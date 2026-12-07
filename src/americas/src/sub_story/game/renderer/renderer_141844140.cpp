#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/scene/scene_140986b90.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb1e0.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31d80.h"

void sub_141844140(struct s_141844140_0 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1;

    v1 = a1->f0x60_8;
    sub_141844290(((struct s_141844290_0 *)(a1)));
    sub_1418441d0(a1);
    if (__builtin_expect(!!(v1 > 1), 0)) {
        sub_141846920(a1, a2);
        sub_141844a70(a1, a2);
        sub_1457cad10(a1, a2); return;
    }
    sub_141846070(a1, a2);
    sub_1418c98d0(a1);
    sub_141846920(a1, a2);
    sub_141844a70(a1, a2);
    sub_1418457f0(a1, a2);
    sub_1418447d0(a1, a2); return;
}

void sub_1418441d0(struct s_1418441d0_0 *a1)
{
    if ((a1->f0x1084_8 & 0x10) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141844200(a1) != 0), 0)) {
            a1->f0x1084_8 = a1->f0x1084_8 | 1;
        }
    }
    return;
}

int8_t sub_141844200(struct s_141844200_0 *a1)
{
    struct s_141844200_33 *v1;
    void *v2;
    struct s_141844200_36 *v3;
    struct s_141844200_37 *v4;

    v1 = (struct s_141844200_33 *)a1->f0x20_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v3 = (struct s_141844200_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && a1->f0x1050_32 >= *(uint32_u *)(((char *)((void *)v1)) + ((uint32_t)a1->f0x1089_8 & 4) + 1824)), 0)) {
        v4 = (struct s_141844200_37 *)v3->f0x90_64;
        if ((v4->f0x824_8 & 8) == 0) {
            return (a1->f0x1085_8 & 8) == 0;
        }
    }
    return 0;
}

void sub_141844290(struct s_141844290_0 *a1)
{
    struct s_141844290_33 *v1, *v5;
    void *v2;
    uint64_t v3;
    uint8_t v4, v6;
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_48[24];

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    v1 = (struct s_141844290_33 *)a1->f0xf40_64;
    v2 = ((char *)((void *)v1)) + 560;
    v3 = ((uint64_t)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)))));
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = v2;
    *(uint64_u *)local_54 = 0;
    *(uint64_u *)&local_48[16] = v3;
    *(uint32_u *)&local_54[8] = 0;
    v4 = (v1->f0x4b4_32 == 0) | (v1->f0x4b0_32 == 0);
    if (v4 == 1) {
        sub_1418444a0(((struct s_140a584c0_0 *)(v2)), v1->f0x778_32, 1, ((struct s_1403785b0_1 *)(((char *)((void *)v1)) + 1200)), ((uint64_t)(&local_58)));
        v1 = (struct s_141844290_33 *)a1->f0xf40_64;
    }
    sub_1418444a0(((struct s_140a584c0_0 *)(v2)), a1->f0x40_f32 + v1->f0x778_f32, 1, ((struct s_1403785b0_1 *)(local_54)), ((uint64_t)(&local_58)));
    sub_1418445b0(((struct s_1418445b0_0 *)(local_48)), ((struct s_1403785b0_1 *)(local_54)), ((struct s_1403785b0_1 *)(((char *)((void *)v1)) + 1200)), 0x5b92d4ca, 0x6e24984b, 0x23560905, 0xf8653392, 0x325afba8, local_58, v4, 1);
    *(uint64_u *)local_54 = 0;
    *(uint32_u *)&local_54[8] = 0;
    v5 = (struct s_141844290_33 *)a1->f0xf40_64;
    v6 = (v5->f0x4c0_32 == 0) | (v5->f0x4bc_32 == 0);
    if (v6 == 1) {
        sub_1418444a0(((struct s_140a584c0_0 *)(v2)), v5->f0x77c_32, 0, ((struct s_1403785b0_1 *)(((char *)((void *)v5)) + 1212)), ((uint64_t)(&local_58)));
        v5 = (struct s_141844290_33 *)a1->f0xf40_64;
    }
    sub_1418444a0(((struct s_140a584c0_0 *)(v2)), a1->f0x40_f32 + v5->f0x77c_f32, 0, ((struct s_1403785b0_1 *)(local_54)), ((uint64_t)(&local_58)));
    sub_1418445b0(((struct s_1418445b0_0 *)(local_48)), ((struct s_1403785b0_1 *)(local_54)), ((struct s_1403785b0_1 *)(((char *)((void *)v5)) + 1212)), 0xc546ac79, 0x86992ef7, 0x65e7a9f8, 0xe6ddae60, 0x25fdce91, local_58, v6, 0);
    return;
}

void sub_1418444a0(struct s_140a59320_0 *a1, uint128_t a2, uint8_t a3, struct s_1418444a0_3 *a4, uint64_t a5)
{
    void *v1, *v5, *v9;
    uint128_t v2;
    struct s_1418444a0_32 *v3;
    uint64_t v4;
    uint32_t v6;
    float v7, v8, v10;
    uint32_t local_3c;

    v1 = (void *)a5;
    v2 = sub_141844550(a1, a2, &local_3c);
    v3 = (struct s_1418444a0_32 *)sub_1412eed00(a1, local_3c);
    v4 = (uint32_t)(a3 ^ 1) << 4;
    v5 = ((char *)((void *)v3)) + v4;
    v6 = *(uint32_u *)(((char *)(v5)) + 40);
    if (__builtin_expect(!!(v6 == 0 || *(uint32_u *)(((char *)(v5)) + 44) == 0), 1)) {
        a4->f0x0_64 = 0;
        v7 = 0.0f;
        v8 = 1.0f;
    } else {
        a4->f0x0_32 = v6;
        v9 = ((char *)((void *)v3)) + (v4 | 0x28);
        a4->f0x4_32 = *(uint32_u *)(((char *)(v9)) + 4);
        v10 = *(float_u *)(((char *)(v9)) + 12);
        v7 = f32_fma(v10, as_f32((uint32_t)v2), *(float_u *)(((char *)(v9)) + 8));
        v8 = v10 / v3->f0x140_f32;
    }
    a4->f0x8_f32 = v7;
    *(float_u *)v1 = v8;
    return;
}

float sub_141844550(struct s_140a59320_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1;
    struct s_141844550_32 *v2;

    v1 = sub_140a59320(a1, a2);
    *(uint32_u *)a3 = v1;
    v2 = (struct s_141844550_32 *)sub_1412eed20(a1, (uint32_t)v1);
    return f32_min_x86(f32_max_x86((as_f32((uint32_t)a2) - v2->f0x160_f32) / v2->f0x140_f32, 0.0f), 1.0f);
}

void sub_1418445b0(struct s_1418445b0_0 *a1, struct s_1418445b0_1 *a2, struct s_1418445b0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    uint32_t v1, v2, v3, v4, v8, v9, v14, v15;
    uint8_t v5, v6;
    float v7, v16, v17, v20, v21;
    struct s_1418445b0_32 *v10;
    struct s_1418445b0_34 *v11;
    struct class_1463ce850 *v12;
    struct s_1418445b0_33 *v13;
    uint128_t v18;
    struct s_144e4df70_0 *v19;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a11;
    v6 = a10;
    v7 = as_f32(a9);
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    v10 = (struct s_1418445b0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(((v9 != 0) & (v8 != 0)) == 1), 0)) {
        v11 = (struct s_1418445b0_34 *)v10->f0x28_64;
        sub_141346f70(v11, v8, 7);
        v12 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v13 = (struct s_1418445b0_33 *)v12->vt->vf12(v12, *(uint64_u *)(*(uint64_u *)(v10->f0x28_64 + 56) + 152), a2->f0x0_32, a2->f0x4_32);
        v14 = a2->f0x0_32;
        v15 = a2->f0x4_32;
        a4 = (uint32_t)a4;
    } else {
        v14 = v8;
        v15 = v9;
        v13 = NULL;
    }
    if (v14 == a3->f0x0_32 && v15 == a3->f0x4_32) {
        v17 = a3->f0x8_f32;
        v16 = a2->f0x8_f32;
        v18 = (uint128_t)as_u32(v16 - v17);
        if (__builtin_expect(!!((((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(f32_max_x86(v7, 1.0f) * 0.2f), v18) | v_fcmp_olt32x4(v18, 0)) | v6) & 1) == 0), 0)) {
            if (((v5 ^ 1) | (v13 == NULL)) != 0) goto L_b6;
            sub_144e4df00(((struct s_14003bdc0_0 *)(a1->f0x10_64)), v4, f32_max_x86(v16 - (v17 + v10->f0x40_f32), 0.0f));
            goto L_b6;
        }
    }
    if (__builtin_expect(!!(((v15 != 0) & (v14 != 0)) == 1), 0)) {
        v19 = (struct s_144e4df70_0 *)a1->f0x10_64;
        sub_144ff7ca0(v19, v3);
        sub_144e4df00(((struct s_14003bdc0_0 *)(a1->f0x10_64)), v2, 0.15f);
        sub_144e4e170(((struct s_14003bdc0_0 *)(a1->f0x10_64)), (uint32_t)a4, v13);
        if (v13 != NULL) {
            v20 = a2->f0x8_f32;
            v21 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 4))(v13, a2, a3));
            sub_144e4df00(((struct s_14003bdc0_0 *)(a1->f0x10_64)), v1, (uint128_t)(uint32_t)-(int32_t)(0.0f < v21) & (uint128_t)as_u32(v20 / v21));
        }
    }
L_b6:
    a3->f0x8_32 = a2->f0x8_32;
    a3->f0x0_64 = a2->f0x0_64;
    return;
}

void sub_1418447d0(struct s_1418447d0_0 *a1, struct class_1466998a0 *a2)
{
    int8_t v1, v5;
    bool v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v6, v13;
    struct s_1418447d0_35 *v9;
    uint128_t v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_1418447d0_36 *v29;
    uint8_t local_110[20];
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[28];

    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = 1 - v3;
    v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v3) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, v5, v4);
    *(ptr_u *)local_78 = (void *)&g_14669b0e0;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_78[8] + 0x3b30) + 8))));
    v7 = *(uint32_u *)(v6 + ((int64_t)*(int32_u *)&local_78[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_78[8])), v7, ((struct s_14031f560_33 *)(local_110)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_110)), *(uint64_u *)&local_110[8], ((struct s_14029a420_1 *)(local_b8)));
    v8 = *(uint32_u *)&local_110[16];
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_110));
    v10 = *(uint128_t *)&local_b8[48];
    if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v11 = u128(0x3f80000000000000, 0x0);
        v12 = 0;
    } else {
        v13 = VCALL(v9, 30)(v9, v8);
        VCALL(v9, 33)(v9, (uint32_t)v13, local_f8);
        v11 = *(uint128_t *)local_f8;
        v12 = *(uint128_t *)&local_f8[16];
    }
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fneg32x4(v15);
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v14));
    a2->vt->vf17(a2, local_b8, v19, v15);
    v20 = *(uint128_t *)&local_b8[16];
    v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v20, v_shuffle32x4(v20, *(uint128_u *)&local_b8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v11, v11, 3, 3, 7, 7), v_fadd32x4(v12, v10)), v19));
    a2->vt->vf17(a2, local_f8);
    v22 = *(uint128_t *)&local_f8[48];
    v23 = (uint32_t)v21;
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_f8, v22)));
    v26 = v_shuffle32x4(v25, v22, 0, 1, 2, 7);
    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v26));
    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = (struct s_1418447d0_36 *)sub_141844a60(a1, ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 144)));
    *(uint128_t *)(((char *)((void *)v29)) + 64) = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v22), 0, 1, 2, 7);
    v29->f0x30_32 = 1 - (int32_t)-(int32_t)(0.0f == a1->f0x104c_f32);
    return;
}

uint64_t sub_141844a60(struct s_1415fd070_0 *a1, struct s_140004b40_0 *a2)
{
    return sub_1415fd060(a1, 8, a2);
}

void sub_141844a70(struct s_141844a70_0 *a1, struct class_1466998a0 *a2)
{
    void *v1;
    struct s_141844a70_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129;
    int64_t v81, v85;
    uint64_t v82;
    int8_t v83, v87;
    bool v84, v88;
    float v86;
    uint32_t v89;
    int32_t v90;
    uint8_t local_1b8[64];
    uint8_t local_178[32];
    uint8_t local_158[64];
    uint8_t local_118[64];

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    if (a1->f0x60_8 > 1) {
        return;
    }
    v1 = (void *)sub_141845340(a1, ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 144)));
    v2 = (struct s_141844a70_33 *)a1->f0xf40_64;
    if (__builtin_expect(!!((uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), v2->f0x78c_32 + 1) == -1), 0)) {
        sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 176)), local_1b8, a2, 0);
        v3 = *(uint128_t *)local_1b8;
        v4 = *(uint32_u *)&local_1b8[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_1b8[16];
        v7 = v_fadd32x4(v3, v3);
        v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
        v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        a2->vt->vf17(a2, local_118, v15, v13);
        v17 = *(uint128_t *)&local_118[16];
        v18 = *(uint128_t *)&local_118[32];
        v19 = *(uint128_t *)local_118;
        v20 = v_fmul32x4(v6, v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v17, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
        v26 = rcpps(v25);
        v27 = v_select32x4(v_fcmp_oeq32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26));
        v28 = v_fmul32x4(v27, v16);
        v29 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v27);
        v30 = v_fmul32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v27);
        v31 = (uint32_t)v28;
        v32 = (uint32_t)v29;
        *(uint128_t *)local_158 = v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v19)));
        v33 = (uint32_t)v30;
        v34 = *(uint128_t *)&local_118[48];
        v35 = (uint32_t)v20;
        v36 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34)));
        v37 = v_shuffle32x4(v36, v34, 0, 1, 2, 7);
        v38 = v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v19))), v38, 0, 1, 2, 4);
        *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v19))), v38, 0, 1, 2, 6);
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
        v41 = v_fround_rtz32x4(v_fmul32x4(v40, v37));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0)), 0, 1, 2, 7);
        sub_141845360(v1, 0, local_158);
        sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), local_1b8, a2, 0);
        v43 = *(uint128_t *)local_1b8;
        v44 = *(uint32_u *)&local_1b8[12];
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint128_t *)&local_1b8[16];
        v47 = v_fadd32x4(v43, v43);
        v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v45));
        v53 = v_fmuladd32x4(v_fneg32x4(v45), v51, v_fmul32x4(v48, v47));
        v54 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v55 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
        v56 = v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3);
        a2->vt->vf17(a2, local_118, v55, v53);
        v57 = *(uint128_t *)&local_118[16];
        v58 = *(uint128_t *)&local_118[32];
        v59 = v_fmul32x4(v46, v_fadd32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v57, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v60 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v61 = *(uint128_t *)local_118;
        v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v65 = *(uint128_t *)&local_118[48];
        v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
        v67 = rcpps(v66);
        v68 = v_select32x4(v_fcmp_oeq32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67));
        v69 = v_fmul32x4(v56, v68);
        v70 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v68);
        v71 = v_fmul32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v68);
        v72 = (uint32_t)v59;
        v73 = (uint32_t)v69;
        v74 = (uint32_t)v70;
        v75 = (uint32_t)v71;
        v76 = v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v65)));
        *(uint128_t *)local_158 = v_fmuladd32x4(v58, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        v77 = v_shuffle32x4(v76, v65, 0, 1, 2, 7);
        v78 = v_fadd32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v79 = v_fround_rtz32x4(v_fmul32x4(v40, v77));
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v61))), v78, 0, 1, 2, 4);
        *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v58, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v61))), v78, 0, 1, 2, 6);
        v80 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
        *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v65), 0, 1, 2, 7);
        v81 = 1;
        v82 = (uint64_t)local_158;
    } else {
        *(uint64_u *)local_1b8 = 0x3f800000;
        *(uint64_u *)&local_1b8[8] = 0;
        *(uint64_u *)&local_1b8[24] = 0;
        *(uint64_u *)&local_1b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1b8[32] = 0;
        *(uint64_u *)&local_1b8[40] = 0x3f800000;
        *(uint128_t *)&local_1b8[48] = 0;
        sub_141845390(a1, a2, local_1b8);
        v83 = a1->f0x60_8;
        v84 = v83 == 0;
        if (v83 < 2) {
            v85 = v84;
        } else {
            v85 = a1->f0x1060_32;
        }
        sub_141845360(v1, v85, local_1b8);
        v86 = a1->f0x48_f32;
        if (__builtin_expect(!!(v86 == 0.0f), 0)) {
            if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) == 0) {
                return;
            }
        }
        v87 = a1->f0x60_8;
        v88 = v87 == 0;
        if (v87 < 2) {
            v89 = v88;
        } else {
            v89 = a1->f0x1060_32;
        }
        v90 = 1 - v89;
        sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)v90 * 560 + 176)), local_178, a2, 0);
        v91 = *(uint128_t *)local_178;
        v92 = *(uint32_u *)&local_178[12];
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = *(uint128_t *)&local_178[16];
        v95 = v_fadd32x4(v91, v91);
        v96 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
        v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
        v99 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
        v100 = v_fmuladd32x4(v97, v95, v_fmul32x4(v98, v93));
        v101 = v_fmuladd32x4(v_fneg32x4(v93), v99, v_fmul32x4(v96, v95));
        v102 = v_fmuladd32x4(v_fneg32x4(v99), v97, v_fneg32x4(v_fmuladd32x4(v96, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v103 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
        v104 = v_shuffle32x4(v101, v_shuffle32x4(v102, v100, 0, 5, 2, 3), 4, 5, 2, 3);
        a2->vt->vf17(a2, local_118, v103, v101);
        v105 = *(uint128_t *)&local_118[16];
        v106 = *(uint128_t *)&local_118[32];
        v107 = *(uint128_t *)local_118;
        v108 = *(uint128_t *)&local_118[48];
        v109 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v105, v_shuffle32x4(v106, v105, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v94);
        v110 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v112);
        v115 = rcpps(v114);
        v116 = v_select32x4(v_fcmp_oeq32x4(v114 ^ u128(0x8000000080000000, 0x8000000080000000), v114), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115));
        v117 = (uint32_t)v109;
        v118 = v_fmul32x4(v104, v116);
        v119 = v_fmul32x4(v_shuffle32x4(v100, v_shuffle32x4(v101, v102, 0, 5, 2, 3), 4, 5, 2, 3), v116);
        v120 = v_fmul32x4(v_shuffle32x4(v102, v103, 4, 5, 2, 3), v116);
        v121 = (uint32_t)v118;
        v122 = (uint32_t)v119;
        *(uint128_t *)local_158 = v_fmuladd32x4(v106, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v107)));
        v123 = (uint32_t)v120;
        v124 = v_fmuladd32x4(v106, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmuladd32x4(v107, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v108)));
        v125 = v_shuffle32x4(v124, v108, 0, 1, 2, 7);
        v126 = v_fadd32x4(v114, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v127 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v106, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v107))), v126, 0, 1, 2, 4);
        *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v106, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v107))), v126, 0, 1, 2, 6);
        v128 = v_fround_rtz32x4(v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127)));
        v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
        *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v125), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v108), 0, 1, 2, 7);
        v81 = (uint32_t)v90;
        v82 = (uint64_t)local_158;
    }
    sub_141845360(v1, v81, ((void *)(v82)));
    return;
}

uint64_t sub_141845340(struct s_1415fd070_0 *a1, struct s_140004b40_0 *a2)
{
    return sub_141845350(a1, a2);
}

uint64_t sub_141845350(struct s_1415fd070_0 *a1, struct s_140004b40_0 *a2)
{
    return sub_1415fd070(a1, 9, a2);
}

uint64_t sub_141845360(void *a1, int32_t a2, void *a3)
{
    v256_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(v256_u *)a3;
    v2 = (int64_t)a2 << 6;
    v3 = ((char *)(a1)) + v2;
    *(v256_u *)(((char *)(v3)) + 80) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)(v3)) + 48) = v1;
    return v2;
}

void sub_141845390(struct s_141570d30_0 *a1, struct class_1466998a0 *a2, void *a3)
{
    uint128_t v1;
    void *v2, *v3;
    uint128_t local_68;
    uint8_t local_58[48];

    sub_141570d30(a1, &local_68, ((struct class_146696f80 *)(a2)));
    *(uint128_t *)(((char *)(a3)) + 48) = local_68;
    sub_141845410(a1, a2, local_58);
    *(uint128_t *)a3 = *(uint128_t *)local_58;
    v1 = *(uint128_t *)&local_58[32];
    v2 = ((char *)(a3)) + 16;
    *(uint128_t *)v2 = v_shuffle32x4(*(uint128_t *)&local_58[16], *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = ((char *)(a3)) + 32;
    *(uint128_t *)v3 = v_shuffle32x4(v1, *(uint128_u *)v3, 0, 1, 2, 7);
    return;
}

void sub_141845410(struct s_141845410_0 *a1, struct class_1466998a0 *a2, void *a3)
{
    struct s_141845410_32 *v1;
    uint32_t v2, v10;
    void *v3;
    uint64_t v4, v7, v9;
    uint8_t v5, v8;
    bool v6;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_138[48];
    uint8_t local_100[16];
    uint8_t local_e8[28];
    uint8_t local_c8[44];

    v1 = (struct s_141845410_32 *)a1->f0xf40_64;
    v2 = v1->f0x78c_32;
    v3 = ((char *)((void *)v1)) + 560;
    v4 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v2 + 1);
    if (__builtin_expect(!!((uint32_t)v4 == -1), 0)) {
        v4 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v2);
    }
    sub_141845610(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4, local_138);
    v5 = a1->f0x60_8;
    v6 = v5 == 0;
    if (v5 < 2) {
        v7 = v6;
    } else {
        v7 = a1->f0x1060_32;
    }
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v7 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v8, (uint32_t)v7);
    *(ptr_u *)local_e8 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_e8[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_e8[8])), v10, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_c8)));
    v11 = *(uint32_u *)local_c8;
    v12 = *(uint128_t *)local_138;
    v13 = *(uint32_u *)&local_c8[16];
    v14 = *(uint32_u *)&local_c8[4];
    v15 = *(uint32_u *)&local_c8[8];
    v16 = *(uint128_t *)&local_138[16];
    v17 = *(uint32_u *)&local_c8[20];
    v18 = *(uint32_u *)&local_c8[24];
    v19 = *(uint32_u *)&local_c8[32];
    v20 = *(uint32_u *)&local_c8[36];
    v21 = *(uint32_u *)&local_c8[40];
    v22 = *(uint128_t *)&local_138[32];
    *(uint128_t *)a3 = v_fmuladd32x4(v22, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    return;
}

void sub_141845610(struct s_1412eed20_0 *a1, uint32_t a2, void *a3)
{
    struct s_141845610_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;

    v1 = (struct s_141845610_32 *)sub_1412eed00(a1, a2);
    v2 = v1->f0x8c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = -(v1->f0x14c_32 & 1);
    v5 = v_select32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3, v3 ^ u128(0x8000000080000000, 0x8000000080000000));
    v6 = v1->f0x100_64;
    v7 = v_fmul32x4(v5, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
    v8 = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
    v9 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v7, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
    v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
    v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
    v22 = v_fsub32x4(v21, v20);
    v23 = v_fadd32x4(v20, v21);
    v24 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
    *(uint128_t *)a3 = v_shuffle32x4(v23, v24 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    *(uint64_u *)(((char *)(a3)) + 16) = 0;
    *(uint64_u *)(((char *)(a3)) + 24) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v24, v23, 0, 4, -1, -1) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1418457f0(struct s_1418457f0_0 *a1, struct class_1466998a0 *a2)
{
    struct s_1418457f0_32 *v1;
    uint128_t v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v29, v30,
        v31, v32, v33, v40, v53, v54, v57, v59, v61, v62, v63, v66, v67, v68, v69, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92;
    void *v4;
    struct s_1418457f0_33 *v5;
    struct class_1466998a0 *v6;
    struct s_1418457f0_36 *v7;
    struct class_1466998a0 *v16;
    struct s_1418457f0_37 *v24;
    struct class_1466998a0 *v25;
    float v26, v27, v49;
    uint8_t v28;
    uint32_t v34, v36, v39, v41, v42, v44, v47, v50, v52, v55, v58, v65, v91, v94, v96;
    struct class_146696f80 *v35;
    struct s_140b98260_0 *v37;
    struct s_140004b40_0 *v38;
    struct class_1465e2900 *v43;
    struct class_1465e2900 *v45;
    struct class_1466998a0 *v46;
    struct class_1466998a0 *v48;
    struct class_146696f80 *v51;
    struct s_1418457f0_40 *v56;
    uint64_t v60, v70;
    struct s_1418457f0_41 *v64;
    struct class_1466998a0 *v71;
    struct class_1465e2900 *v93;
    struct class_1466998a0 *v95;
    uint8_t local_229;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[20];
    uint8_t local_1f8[12];
    uint8_t local_1e8[12];
    uint8_t local_1d8[64];
    uint8_t local_198[80];
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (struct s_1418457f0_32 *)a1->f0x20_64;
    if (v1->f0x72c_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1040_f32 > 1.0f), 0)) {
        return;
    }
    v2 = v1->f0x6f0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)(uint64_t)a2->vt;
    local_228 = (uint64_t)a1;
    ((struct class_1466998a0_vtbl *)v4)->vf22(a2, local_1d8);
    v5 = (struct s_1418457f0_33 *)a2->f0x3b30_64;
    local_220 = (uint64_t)a2;
    if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(v5->f0x8_64))) + 123) != 1), 1)) {
        *(uint128_t *)local_148 = *(uint128_t *)local_1d8;
    } else {
        v6 = (struct class_1466998a0 *)local_220;
        v7 = (struct s_1418457f0_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8))));
        v8 = v7->f0x40_32;
        v9 = v7->f0x44_32;
        v10 = v7->f0x48_32;
        v6->vt->vf17(v6, local_198);
        v11 = *(uint128_t *)local_198;
        v12 = *(uint128_t *)&local_198[32];
        v13 = *(uint128_t *)&local_198[16];
        v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        *(uint128_t *)local_148 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v14, v15, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))))), *(uint128_u *)local_1d8);
    }
    v16 = (struct class_1466998a0 *)local_220;
    sub_1415d4110(v16, local_f8, local_148);
    v17 = *(uint32_u *)local_f8;
    v18 = *(uint32_u *)&local_f8[4];
    v19 = *(uint32_u *)&local_f8[8];
    v16->vt->vf17(v16, local_198);
    v20 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_198))), 0, 0, 1, 6, 3);
    v21 = v_fmul32x4(v20, v20);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rcpps(rsqrtps(v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    if ((v_fcmp_uge32x4(v3, v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v24 = (struct s_1418457f0_37 *)local_228;
        v24->f0x1040_f32 = v24->f0x1040_f32 + v24->f0x40_f32;
        return;
    }
    v25 = (struct class_1466998a0 *)local_220;
    v26 = as_f32((uint32_t)*(uint128_u *)(((char *)((void *)v1)) + 1780));
    v27 = as_f32((uint32_t)*(uint128_t *)(local_228 + 64));
    v28 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v25->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_1d8[8] = v25;
    *(uint8_t *)&local_1d8[16] = v28;
    *(ptr_u *)local_1d8 = (void *)&g_14669b1c0;
    local_229 = v28;
    if (((uint32_t (*)(FD_ANYARGS))v25->vt->vf50)(v25, v28)   != 0) {
        v29 = v_shuffle32x4(v21, 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        *(uint64_u *)&local_1d8[48] = local_228 + 144;
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = (uint128_t)as_u32(v27 * v26);
        v34 = 0;
        for (;;) {
            sub_14505efe0(((struct class_14669edf0 *)(local_1d8)), ((struct s_144dfbe50_1 *)(local_1e8)), v34);
            if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_1e8))) == 0) goto continue_b20;
            v35 = ((struct class_146696f80 *)(*(ptr_u *)local_1e8));
            v36 = *(uint32_u *)&local_1e8[8];
            v37 = (struct s_140b98260_0 *)local_228;
            v38 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_1d8[48]));
            *(ptr_u *)local_1f8 = v35;
            *(uint32_u *)&local_1f8[8] = v36;
            *(uint64_u *)&local_1d8[32] = ((uint64_u)(sub_14166d960(v37, 0xffffffff, v38)));
            v39 = (uint32_t)sub_14536b190(v35, v36);
            if (v39 == 0) {
                v40 = 0;
            } else {
                v41 = 0;
                v40 = 0;
                do {
                    sub_1451e9330(v35, v36, ((struct s_14031f560_33 *)(local_198)), v41);
                    sub_14536b780(*(uint64_u *)&local_198[8], local_218);
                    v40 = v_fadd32x4(v40, *(uint128_u *)local_218);
                    v42 = v41 + 1;
                    v41 = v42;
                } while (v39 != v41);
            }
            v43 = ((struct class_1465e2900 *)(*(ptr_u *)&local_1d8[32]));
            *(uint128_t *)(((char *)((void *)v43)) + 32) = 0;
            *(uint128_t *)(((char *)((void *)v43)) + 48) = v_fmul32x4(v40, v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v20, v_fsub32x4(v23, v3)), v_shuffle32x4(v33, v33, 0, 0, 0, 0)), u128(0xc2700000c2700000, 0xc2700000c2700000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)));
            v43->f0x48_16 = 0;
            if (__builtin_expect(!!(v35 == NULL), 0)) {
                v44 = 26;
            } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1f8))) < 0) {
                v44 = 26;
            } else {
                v44 = ((uint32_t (*)(FD_ANYARGS))v35->vt->vf52)(v35, v36);
            }
            v45 = ((struct class_1465e2900 *)(*(ptr_u *)&local_1d8[32]));
            v45->f0x44_32 = v44;
            v45->f0x40_8 = 1;
        continue_b20:
            v46 = (struct class_1466998a0 *)local_220;
            v47 = v34 + 1;
            if (v47 < ((uint32_t (*)(FD_ANYARGS))v46->vt->vf50)(v46, local_229)) {
                v34 = v47;
            } else {
                break;
            }
        }
    }
    v48 = (struct class_1466998a0 *)local_220;
    v49 = v1->f0x6f8_f32;
    if (((uint32_t (*)(FD_ANYARGS))v48->vt->vf50)(v48, local_229)   == 0) {
        v24 = (struct s_1418457f0_37 *)local_228;
        v24->f0x1040_f32 = v24->f0x1040_f32 + v24->f0x40_f32;
        return;
    }
    *(uint64_u *)&local_198[72] = local_228 + 144;
    *(uint64_u *)&local_148[16] = 0x8000000080000000;
    *(uint64_u *)&local_148[24] = 0x8000000080000000;
    *(uint128_t *)&local_148[32] = (uint128_t)as_u32(v49 * -60.0f);
    v50 = 0;
    for (;;) {
        sub_14505efe0(((struct class_14669edf0 *)(local_1d8)), ((struct s_144dfbe50_1 *)(local_1e8)), v50);
        if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_1e8))) == 0) goto continue_b35;
        v51 = ((struct class_146696f80 *)(*(ptr_u *)local_1e8));
        v52 = *(uint32_u *)&local_1e8[8];
        *(ptr_u *)local_1f8 = v51;
        *(uint32_u *)&local_1f8[8] = v52;
        sub_1412bc1d0(((struct s_14001cf40_32 *)(local_1f8)), &local_108);
        if ((uint32_t)sub_14536b190(v51, v52) == 0) {
            v53 = 0;
        } else {
            v54 = local_108;
            *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v55 = 0;
            v53 = 0;
            for (;;) {
                sub_1451e9330(v51, v52, ((struct s_14031f560_33 *)(local_218)), v55);
                sub_1412bca10(*(uint64_u *)&local_218[8], &local_118);
                v56 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_218));
                v57 = local_118;
                v58 = *(uint32_u *)&local_218[16];
                if (v58 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v56->f0x8_64)))) {
                    v59 = u128(0x3f80000000000000, 0x0);
                } else {
                    v60 = VCALL(v56, 30)(v56, v58);
                    VCALL(v56, 33)(v56, (uint32_t)v60, local_198);
                    v56 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_218));
                    v59 = *(uint128_t *)local_198;
                }
                sub_14536b740(v56, *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_198)));
                v61 = *(uint128_t *)local_198;
                v62 = *(uint128_t *)&local_198[16];
                v63 = *(uint128_t *)&local_198[32];
                v64 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_218));
                v65 = *(uint32_u *)&local_218[16];
                sub_14536b740(v64, *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_198)));
                v66 = *(uint128_t *)local_198;
                v67 = *(uint128_t *)&local_198[16];
                v68 = *(uint128_t *)&local_198[32];
                if (v65 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v64->f0x8_64)))) {
                    v69 = u128(0x3f80000000000000, 0x0);
                } else {
                    v70 = VCALL(v64, 30)(v64, v65);
                    VCALL(v64, 33)(v64, (uint32_t)v70, local_198);
                    v69 = *(uint128_t *)local_198;
                }
                v71 = (struct class_1466998a0 *)local_220;
                v72 = v_shuffle32x4(v59 ^ *(uint128_u *)&local_148[16], v59, 0, 1, 2, 7);
                v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v74 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
                v75 = v_fmuladd32x4(v74, *(uint128_u *)&local_1d8[48], v_fmul32x4(v73, *(uint128_u *)&local_1d8[32]));
                v76 = v_fadd32x4(v75, v75);
                v77 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
                v78 = v_fadd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v59, v59, 3, 3, 7, 7), v54), v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v73)));
                v79 = v_shuffle32x4(v61, v63, 0, 4, 1, 5);
                v80 = (uint32_t)v78;
                v81 = v_fmul32x4(v57, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v61, v63, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v79, v77, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v79, v77, 0, 4, 1, 5)))));
                v82 = (uint32_t)v81;
                v83 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                v84 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
                v85 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v68, v_fmuladd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v67, v_fmul32x4(v66, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                v86 = v_fneg32x4(v84);
                v87 = v_fmuladd32x4(v86, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v83, v_shuffle32x4(v85, v85, 2, 0, 5, 7)));
                v88 = v_fadd32x4(v87, v87);
                v89 = v_fadd32x4(v_fmuladd32x4(v88, v_shuffle32x4(v69, v69, 3, 3, 7, 7), v85), v_fmuladd32x4(v86, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v83)));
                v71->vt->vf17(v71, local_198, v84, v88);
                v90 = (uint32_t)v89;
                v91 = v55 + 1;
                v92 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_148[32]) * *(float_u *)(local_228 + 64));
                v53 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)local_198))), v_shuffle32x4(v92, v92, 0, 0, 0, 0), v53);
                if (v91 < (uint32_t)sub_14536b190(v51, v52)) {
                    v55 = v91;
                } else {
                    break;
                }
            }
        }
        v93 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(local_228)), 0xffffffff, ((struct s_140004b40_0 *)(*(uint64_u *)&local_198[72])));
        *(uint128_t *)(((char *)((void *)v93)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v93)) + 48) = v53;
        v93->f0x48_16 = 1;
        if (v51 == NULL) {
            v94 = 26;
        } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1f8))) < 0) {
            v94 = 26;
        } else {
            v94 = ((uint32_t (*)(FD_ANYARGS))v51->vt->vf52)(v51, v52);
        }
        v93->f0x44_32 = v94;
    continue_b35:
        v95 = (struct class_1466998a0 *)local_220;
        v96 = v50 + 1;
        if (__builtin_expect(!!(v96 < ((uint32_t (*)(FD_ANYARGS))v95->vt->vf50)(v95, local_229)), 1)) {
            v50 = v96;
        } else {
            break;
        }
    }
    v24 = (struct s_1418457f0_37 *)local_228;
    v24->f0x1040_f32 = v24->f0x1040_f32 + v24->f0x40_f32;
    return;
}

void sub_141846070(struct s_141846070_0 *a1, struct class_1466998a0 *a2)
{
    float v1, v53, v54, v55, v68, v71, v73, v79, v81, v82, v83;
    int8_t v2, v11, v12, v51;
    bool v3;
    uint32_t v4, v8, v9, v10, v15;
    struct s_141846070_33 *v5;
    int32_t v6;
    void *v7;
    uint64_t v13, v17, v77;
    struct class_146696f80 *v14;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v56, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v72, v74, v75, v76, v78, v84;
    struct s_141846070_40 *v57;
    struct s_141846070_34 *v80;
    uint32_t local_21c;
    uint8_t local_218[12];
    uint8_t local_208[16];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint32_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[28];

    if (a1->f0x60_8 == 3) {
        if ((uint8_t)sub_145f31d80(a1) != 0) {
            v1 = f32_max_x86(f32_fma(a1->f0x48_f32, -2.0f, 1.0f), 0.0f);
            a1->f0x1068_f32 = f32_fma(v1, a1->f0x40_f32, a1->f0x1068_f32);
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1), 1)) {
        v1 = 1.0f;
        a1->f0x1068_f32 = f32_fma(v1, a1->f0x40_f32, a1->f0x1068_f32);
        return;
    }
    v2 = a1->f0x60_8;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        v4 = v3;
    } else {
        v4 = a1->f0x1060_32;
    }
    v5 = (struct s_141846070_33 *)a1->f0xf40_64;
    v6 = 1 - v4;
    v7 = ((char *)((void *)v5)) + 560;
    v8 = a1->f0xf78_64;
    v9 = v8 & 0x82;
    v10 = v8 & 0x31;
    v11 = (v10 != 33) & (v9 != 2) & *(uint8_t *)(((char *)((void *)a1)) + (int64_t)v6 * 560 + 720);
    if (v9 == 2 || v11 != 0) {
        v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v4) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v12, (uint32_t)v6);
        *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
        v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
        v14 = ((struct class_146696f80 *)(*(ptr_u *)&local_f8[8]));
        v15 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
        *(ptr_u *)local_218 = v14;
        *(uint32_u *)&local_218[8] = v15;
        if (__builtin_expect(!!(v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))), 1)) {
            v16 = 0;
        } else {
            v17 = v14->vt->vf30(v14, v15);
            v14->vt->vf33(v14, (uint32_t)v17, local_1e8);
            v16 = *(uint128_t *)&local_1e8[16];
        }
        a2->vt->vf17(a2, local_1e8);
        v18 = *(uint128_u *)&local_1e8[16];
        a2->vt->vf17(a2, local_1e8);
        v19 = (uint32_t)v16;
        v20 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v21 = v_fmuladd32x4(v20, *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_1e8)));
        a2->vt->vf17(a2, local_1e8, v20);
        v22 = *(uint32_u *)&local_1e8[56];
        sub_14069e2c0(((struct s_14001cf40_32 *)(local_218)), local_108);
        v23 = *(uint32_u *)local_108;
        v24 = *(uint32_u *)&local_108[4];
        v25 = *(uint32_u *)&local_108[8];
        a2->vt->vf17(a2, local_1e8);
        v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_1e8)));
        local_21c = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v7)), *(uint32_u *)(a1->f0xf40_64 + 1932));
        sub_1451e9330(v14, v15, ((struct s_14031f560_33 *)(local_208)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_208)), *(uint64_u *)&local_208[8], ((struct s_14029a420_1 *)(local_1e8)));
        v27 = *(uint128_t *)local_1e8;
        v28 = *(uint128_t *)&local_1e8[16];
        v29 = *(uint128_t *)&local_1e8[32];
        v30 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
        v32 = v_fadd32x4(v31, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
        v33 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v30, v31), v32, 0, 1, 2, 7));
        v34 = (uint32_t)v_fcmp_olt32x4(0, v32);
        v35 = rsqrtps(v33);
        v36 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
        v37 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v36, v38);
        v40 = v_fsub32x4(v36, v38);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = *(uint32_u *)&local_1e8[40];
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
        v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
        v46 = (uint32_t)v41;
        v47 = *(uint32_u *)local_1e8;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = *(uint32_u *)&local_1e8[20];
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        local_178 = *(uint128_t *)&local_1e8[48];
        local_168 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v43) & v_fcmp_olt32x4(v48, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v33, 4, 1, 2, 3), v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
        sub_141571fd0(((struct s_140a584c0_0 *)(v7)), local_1e8, local_21c, &local_168, ((uint64_t)(&local_178)));
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v51 = 0;
        } else {
            v51 = (a1->f0xf7b_8 & 8) >> 3;
        }
        v52 = *(uint32_u *)&local_1e8[8];
        if (__builtin_expect(!!(v51 != 0), 1)) {
            a1->f0x106c_32 = 0xbf800000;
        } else {
            v53 = a1->f0x48_f32;
            if (v53 == 0.0f) {
                a1->f0x106c_32 = 0xbf800000;
            }
        }
        local_198 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        local_188 = v_fsub32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fadd32x4(v_shuffle32x4(v18, v18, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
        local_1a8 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
        sub_1457cb1e0(&local_188, &local_198, &local_1a8, local_128, ((uint64_t)(&local_118)));
        v54 = as_f32(local_118);
        if (!(v54 > 0.0f)) {
            v55 = 1.0f;
        } else {
            if (__builtin_expect(!!(0.0f > a1->f0x106c_f32), 0)) {
                a1->f0x106c_f32 = v54;
            }
            a2->vt->vf22(a2, local_208, &local_1a8, local_128);
            if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1), 0)) {
                v56 = *(uint128_t *)local_208;
            } else {
                v57 = (struct s_141846070_40 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v58 = v57->f0x40_32;
                v59 = v57->f0x44_32;
                v60 = v57->f0x48_32;
                a2->vt->vf17(a2, local_1e8);
                v61 = *(uint128_t *)local_1e8;
                v62 = *(uint128_t *)&local_1e8[32];
                v63 = *(uint128_t *)&local_1e8[16];
                v64 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                v65 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
                v56 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v64, v65, 0, 4, 1, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0))))), *(uint128_u *)local_208);
            }
            a2->vt->vf60(a2, &local_138);
            v66 = v_shuffle32x4(v_fmul32x4(v56, local_138), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            a2->vt->vf61(a2, &local_148);
            v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)) & 0x7fffffff);
            v69 = v_shuffle32x4(v_fmul32x4(v56, local_148), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v68 * 0.14999998f / (v68 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & 0x7fffffff)) + 0.6f;
            v72 = sub_141570690(a1);
            v55 = f32_min_x86(f32_max_x86(f32_fma(v71, as_f32((uint32_t)v72), -(v54 + a1->f0x1068_f32)) / a1->f0x106c_f32, 0.5f), 2.0f);
        }
    } else if (v10 == 33) {
        v73 = a1->f0x1068_f32;
        v74 = (uint128_t)as_u32(v5->f0x788_f32 * 2.864789f);
        v75 = v_fmax_x86_32x4(v_shuffle32x4(v74, (uint128_t)as_u32(v73 * 1.4285715f / as_f32((uint32_t)sub_141570690(a1))), 0, 4, 2, 3), 0);
        v76 = v_select32x4(v_fcmp_olt32x4(v75, u128(0x3f8000003f800000, 0x3f8000003f800000)), insert128(v75, as_u32(as_f32((uint32_t)v75) * -0.5f), 0, 32), 0x3f800000bf000000);
        v55 = f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 3, 3)), 1.0f);
    } else {
        v55 = 1.0f;
    }
    v77 = sub_1415707e0(((struct s_140a584c0_0 *)(v7)), *(uint32_u *)(a1->f0xf40_64 + 1932));
    v78 = sub_141570640(a1);
    v79 = v5->f0x488_f32;
    v80 = (struct s_141846070_34 *)sub_1412eed20(((struct s_140a584c0_0 *)(v7)), (uint32_t)v77);
    v81 = v80->f0x160_f32 + v80->f0x140_f32;
    v82 = *(float_u *)(((char *)(sub_1412eed20(((struct s_140a584c0_0 *)(v7)), (uint32_t)v77))) + 352);
    v83 = f32_fma(as_f32((uint32_t)v78), v82 - v81, v79 - v82);
    if (!(v83 >= 0.0f)) {
        v84 = (uint128_t)as_u32(f32_min_x86(f32_fma(f32_min_x86(v83 * -10.0f, 1.0f), -0.16666669f, 1.0f), v55));
    } else {
        v84 = (uint128_t)as_u32(f32_max_x86(f32_fma(f32_min_x86(v83 * 10.0f, 1.0f), 0.20000005f, 1.0f), v55));
    }
    ((struct class_146696f80 *)(a2))->sub_1415ffc50(&local_158, __noarg);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3edf66f3, local_158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & (uint32_t)v_fcmp_olt32x4(v84, 0x3f99999a)) & 1) != 0), 0)) {
        v84 = 0x3f99999a;
    }
    v1 = f32_min_x86(as_f32((uint32_t)v84), as_f32((uint32_t)sub_141570720(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14039dc10_41 *)(a1->f0xf40_64)))) * 4.0f);
    a1->f0x1068_f32 = f32_fma(v1, a1->f0x40_f32, a1->f0x1068_f32);
    return;
}

void sub_141846920(struct s_141846920_0 *a1, struct class_1466998a0 *a2)
{
    struct s_141846920_32 *v1;
    uint32_t v2, v9, v11, v51, v58, v66, v78, v80, v83, v86, v87, v88, v95, v98, v101, v109, v113, v114,
        v124, v126, v129, v132, v139, v140, v143, v146, v149, v163, v165, v168, v171, v178, v179, v183,
        v186, v189, v196, v228, v236, v247;
    int8_t v3, v6, v60, v62, v63, v110, v111, v211, v212, v214, v216, v217, v237, v238, v240;
    float v4, v5, v13, v17, v20, v31, v42, v50, v59, v64, v71, v133, v172, v194, v197, v202, v203, v205,
        v207, v219, v221, v231, v239, v241, v246, v248, v252, v254, v256, v257, v260, v261;
    uint64_t v7, v8, v14, v19, v53, v67, v68, v69, v79, v82, v85, v90, v91, v94, v97, v100, v103, v104,
        v105, v106, v108, v112, v116, v117, v118, v119, v125, v128, v131, v135, v138, v142, v145, v148,
        v151, v152, v153, v154, v156, v157, v158, v159, v164, v167, v170, v174, v177, v180, v182, v185,
        v188, v190, v191, v192, v193, v199, v213, v232, v233, v235, v242;
    struct s_141846920_33 *v10, *v33;
    struct s_1412eed20_0 *v12;
    uint128_t v15, v21, v22, v23, v24, v25, v26, v28, v32, v34, v35, v36, v37, v38, v39, v40, v43, v44,
        v45, v46, v47, v48, v49, v55, v73, v75, v77, v89, v92, v93, v102, v120, v121, v122, v134, v136,
        v137, v150, v155, v161, v162, v173, v175, v176, v222, v224, v226, v229, v230, v243, v244, v245,
        v249, v250, v251;
    struct s_1412eed20_0 *v16, *v27, *v30;
    struct s_141846920_35 *v18;
    struct s_141846920_37 *v29;
    struct s_141846920_39 *v41;
    void *v52, *v57, *v65, *v72, *v74, *v76, *v115, *v200, *v201, *v218, *v220, *v223, *v225, *v227;
    struct class_1465e2ae0 *v54;
    struct s_140004b40_0 *v56;
    struct class_1466998a0 *v61;
    struct s_141846920_73 *v70;
    struct s_141846920_75 *v81;
    struct s_141846920_77 *v84;
    struct s_141846920_81 *v96;
    struct s_141846920_83 *v99;
    struct class_1466998a0 *v107;
    struct s_141846920_58 *v123;
    struct s_141846920_60 *v127;
    struct s_141846920_62 *v130;
    struct s_141846920_64 *v141;
    struct s_141846920_66 *v144;
    struct s_141846920_68 *v147;
    struct s_141846920_41 *v160;
    struct s_141846920_43 *v166;
    struct s_141846920_45 *v169;
    struct s_141846920_47 *v181;
    struct s_141846920_49 *v184;
    struct s_141846920_51 *v187;
    struct s_141846920_93 *v195;
    struct s_141846920_53 *v198;
    bool v204, v206, v208, v258, v262;
    struct class_1465e3520 *v209;
    struct class_1466998a0 *v210;
    struct class_1466998a0 *v215;
    struct class_1466998a0 *v234;
    struct class_1465e36a0 *v253;
    struct s_141846920_91 *v255;
    struct s_141846920_92 *v259;
    uint8_t local_398[96];
    uint8_t local_338[16];
    uint8_t local_328[48];
    uint8_t local_2f8[40];
    uint8_t local_2d0[40];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[60];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141846920_32 *)a1->f0x20_64;
    *(ptr_u *)&local_328[40] = a2;
    v2 = a1->f0xf78_64;
    v3 = v1->f0x731_8;
    if (__builtin_expect(!!(((~v1->f0x635_8 | v3) & 1) == 0), 1)) {
        v4 = a1->f0x1044_f32;
        *(uint32_u *)&local_398[68] = 0x3f800000;
        if (!(v4 > 0.0f)) {
            v5 = 1.0f;
        } else if (v4 > v1->f0x620_f32 || a1->f0x1050_32 - a1->f0x1054_32 >= v1->f0x62c_32) {
            v5 = v1->f0x618_f32;
            *(uint32_u *)&local_398[68] = v1->f0x61c_32;
        } else {
            v5 = 1.0f;
        }
        *(uint64_u *)&local_398[88] = 0x3f8000003f800000;
        *(uint64_u *)&local_398[56] = 0x3f8000003f800000;
    } else {
        *(uint64_u *)&local_398[88] = 0x3f8000003f800000;
        *(uint64_u *)&local_398[56] = 0x3f8000003f800000;
        if (__builtin_expect(!!((v3 & (uint8_t)((v2 >> 12) & 1)) == 1), 0)) {
            v6 = a1->f0x60_8;
            if (__builtin_expect(!!(v6 > 1), 0)) {
                *(uint32_u *)&local_398[56] = 0x3f000000;
                v7 = (uint64_t)&local_398[60];
            } else {
                v8 = (uint64_t)v6 ^ 1;
                *(uint32_u *)(local_398 + (v8 << 2) + 56) = 0x3f000000;
                v7 = (uint64_t)local_398 + ((uint64_t)(uint8_t)(1 - (uint8_t)v8) << 2) + 56;
            }
            *(uint32_u *)v7 = 0x3f000000;
        }
        *(uint32_u *)&local_398[68] = 0x3f800000;
        v5 = 1.0f;
    }
    if (__builtin_expect(!!(a1->f0x2d1_8 == 1), 0)) {
        *(uint32_u *)&local_398[88] = 0x3f4ccccd;
        *(float_u *)&local_398[56] = f32_min_x86(0.6f, *(float_u *)&local_398[56]);
        v9 = 0x3f4ccccd;
    } else {
        v9 = 0x3f800000;
    }
    if (__builtin_expect(!!(a1->f0x501_8 == 1), 0)) {
        *(uint32_u *)&local_398[92] = 0x3f4ccccd;
        *(float_u *)&local_398[60] = f32_min_x86(0.6f, *(float_u *)&local_398[60]);
    }
    if (__builtin_expect(!!((v2 >> 17) & 1), 1)) {
        v10 = (struct s_141846920_33 *)a1->f0xf40_64;
        v11 = v10->f0x78c_32;
        v12 = ((struct s_140a584c0_0 *)(((char *)((void *)v10)) + 560));
        if (__builtin_expect(!!(a1->f0x60_8 > 1), 0)) {
            v13 = *(float_u *)(sub_1415707a0(v12, v11 + 1) + 200);
            v14 = v11;
            v15 = *(uint32_u *)(sub_1415707a0(v12, (uint32_t)(v14 + 1)) + 204);
            v16 = ((struct s_140a584c0_0 *)(((char *)((void *)v10)) + 560));
            v17 = *(float_u *)(sub_1415707a0(v16, (uint32_t)v14 + 1) + 208);
        } else {
            v13 = *(float_u *)(sub_1415707a0(v12, v11) + 200);
            v18 = (struct s_141846920_35 *)sub_1415707a0(v12, v11 + 1);
            if (v18 == NULL) {
                v19 = v11;
            } else {
                v20 = v18->f0xc8_f32;
                v21 = (uint32_t)sub_141570640(a1);
                v10 = (struct s_141846920_33 *)a1->f0xf40_64;
                v19 = v10->f0x78c_32;
                v12 = ((struct s_140a584c0_0 *)(((char *)((void *)v10)) + 560));
                v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = v_fround_rdn32x4(v22);
                v24 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v25 = v_fmul32x4(v24, v24);
                v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v13 = f32_fma(v20 - v13, f32_fma(as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v26, v24))), -0.5f, 0.5f), v13);
                if (__builtin_expect(!!(a1->f0x60_8 > 1), 0)) {
                    v15 = *(uint32_u *)(sub_1415707a0(v12, (uint32_t)(v19 + 1)) + 204);
                    v27 = ((struct s_140a584c0_0 *)(((char *)((void *)v10)) + 560));
                    v17 = *(float_u *)(sub_1415707a0(v27, (uint32_t)v19 + 1) + 208);
                    goto L_b14;
                }
            }
            v28 = *(uint32_u *)(sub_1415707a0(v12, (uint32_t)v19) + 204);
            v15 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v29 = (struct s_141846920_37 *)sub_1415707a0(v12, (uint32_t)(v19 + 1));
            if (v29 == NULL) {
                v30 = ((struct s_140a584c0_0 *)(((char *)((void *)v10)) + 560));
            } else {
                v31 = v29->f0xcc_f32;
                v32 = (uint32_t)sub_141570640(a1);
                v33 = (struct s_141846920_33 *)a1->f0xf40_64;
                v19 = v33->f0x78c_32;
                v30 = ((struct s_140a584c0_0 *)(((char *)((void *)v33)) + 560));
                v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v_fround_rdn32x4(v34);
                v36 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v35, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v37 = v_fmul32x4(v36, v36);
                v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = insert128(0xbf000000, as_u32(f32_fma(v31 - as_f32((uint32_t)v15), f32_fma(as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v35) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v36), v38, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v38, v36))), -0.5f, 0.5f), as_f32((uint32_t)v15))), 0, 32);
                if (a1->f0x60_8 > 1) {
                    v17 = *(float_u *)(sub_1415707a0(v30, (uint32_t)v19 + 1) + 208);
                    goto L_b14;
                }
            }
            v39 = *(uint32_u *)(sub_1415707a0(v30, (uint32_t)v19) + 208);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = (struct s_141846920_39 *)sub_1415707a0(v30, (uint32_t)v19 + 1);
            if (v41 == NULL) {
                v17 = as_f32((uint32_t)v40);
            } else {
                v42 = v41->f0xd0_f32;
                v43 = (uint32_t)sub_141570640(a1);
                v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v45 = v_fround_rdn32x4(v44);
                v46 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v45, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v49 = (uint128_t)as_u32(v42 - as_f32((uint32_t)v40));
                v17 = as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v45) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v48, v46)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v40));
            }
        }
    } else {
        v15 = a1->f0x1020_32;
        v13 = 1.0f;
        v17 = 1.0f;
    }
L_b14:
    v50 = v1->f0x4b4_f32;
    v51 = v1->f0x4b8_32;
    v52 = ((char *)((void *)a1)) + 144;
    *(ptr_u *)&local_398[72] = v52;
    v53 = sub_1415fd060(a1, 6, ((struct s_140004b40_0 *)(v52)));
    if (v53 == 0) {
        v54 = (struct class_1465e2ae0 *)sub_1411b2910(a1, 6, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
        v54->f0x18_32 = 1;
        v54->f0x2c_f32 = v50;
        v55 = sub_1407f4f10(((struct class_1465e3520 *)(v54)));
        *(ptr_u *)&local_328[24] = v54;
        v54->f0x30_32 = v55;
        v51 = 0;
        v50 = 0.0f;
    } else {
        *(uint64_u *)&local_328[24] = v53;
    }
    v56 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_398[72]));
    v57 = ((char *)((void *)v1)) + 688;
    *(uint64_u *)&local_328[32] = sub_1415fd060(a1, 1, v56);
    *(uint64_u *)&local_398[80] = sub_1415fd060(a1, 2, v56);
    v58 = a1->f0xf78_32;
    v59 = a1->f0x48_f32;
    v60 = a1->f0x60_8;
    *(ptr_u *)&local_2d0[32] = a1;
    *(ptr_u *)&local_288[24] = v1;
    *(uint32_u *)&local_2a8[28] = v51;
    *(float_u *)&local_2f8[36] = v59;
    *(uint8_t *)&local_398[55] = (((uint8_t)~v58 & 0x11) == 0) | ((v58 & 0x82) == 2);
    if (__builtin_expect(!!(v60 > 1), 0)) {
        if (__builtin_expect(!!(v60 == 2), 0)) {
            v61 = ((struct class_1466998a0 *)(*(ptr_u *)&local_328[40]));
            v62 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v61->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2d0))->ctor_2(v61, v62, 0);
            *(ptr_u *)local_2d0 = (void *)&g_14669b0e0;
            v63 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v61->f0x3b30_64 + 8)))) + 145);
            a1 = ((struct s_14036ec40_0 *)(*(ptr_u *)&local_2d0[32]));
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v61, v63, 1);
            v64 = *(float_u *)&local_2f8[36];
            *(ptr_u *)local_2f8 = (void *)&g_14669b0e0;
            v65 = *(ptr_u *)&local_288[24];
            v66 = *(uint32_u *)&local_398[56];
            v67 = *(uint64_u *)&local_328[24];
            v68 = *(uint64_u *)&local_328[32];
            v69 = *(uint64_u *)&local_398[80];
            v70 = ((struct s_141846920_73 *)(*(ptr_u *)&local_2d0[8]));
            v71 = f32_min_x86(as_f32((uint32_t)v15), v5);
            v72 = ((char *)(v65)) + 688;
            v73 = *(uint128_t *)v72;
            v74 = ((char *)(v65)) + 704;
            v75 = *(uint128_t *)v74;
            v76 = ((char *)(v65)) + 720;
            v77 = *(uint128_t *)v76;
            *(uint64_u *)local_268 = v67;
            *(float_u *)&local_268[8] = v13;
            *(float_u *)&local_268[12] = v71;
            *(float_u *)&local_268[16] = v17;
            *(uint32_u *)&local_268[20] = v9;
            *(uint32_u *)&local_268[24] = v66;
            *(uint128_t *)local_2a8 = v73;
            v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v50), (uint128_t)as_u32(v64 / v50), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_268[32] = v68;
            *(uint32_u *)&local_268[28] = v78;
            *(uint64_u *)&local_268[40] = v69;
            *(ptr_u *)&local_268[48] = v57;
            v79 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v70->f0x3b30_64 + 8))));
            v80 = *(uint32_u *)(v79 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 60);
            *(uint64_u *)local_328 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_328[8] = v80;
            local_118 = u128(0x3f4ccccd3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_328)), ((struct s_140655c00_0 *)(local_2a8)), &local_118);
            v81 = ((struct s_141846920_75 *)(*(ptr_u *)&local_2d0[8]));
            *(uint128_t *)local_328 = v75;
            v82 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v81->f0x3b30_64 + 8))));
            v83 = *(uint32_u *)(v82 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 68);
            *(uint64_u *)local_338 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_338[8] = v83;
            local_128 = u128(0x3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_338)), ((struct s_140655c00_0 *)(local_328)), &local_128);
            v84 = ((struct s_141846920_77 *)(*(ptr_u *)&local_2d0[8]));
            *(uint128_t *)local_338 = v77;
            v85 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v84->f0x3b30_64 + 8))));
            v86 = *(uint32_u *)(v85 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 76);
            *(uint64_u *)local_288 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_288[8] = v86;
            local_138 = u128(0x3f0000003f800000, 0x3f800000);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_288)), ((struct s_140655c00_0 *)(local_338)), &local_138);
            v87 = *(uint32_u *)&local_398[60];
            v88 = *(uint32_u *)&local_398[92];
            v89 = *(uint128_t *)v72;
            v90 = *(uint64_u *)&local_328[32];
            v91 = *(uint64_u *)&local_398[80];
            v92 = *(uint128_t *)v74;
            v93 = *(uint128_t *)v76;
            *(uint64_u *)local_268 = v67;
            *(float_u *)&local_268[8] = v13;
            *(float_u *)&local_268[12] = v71;
            *(float_u *)&local_268[16] = v17;
            *(uint32_u *)&local_268[20] = v88;
            *(uint32_u *)&local_268[24] = v87;
            *(uint32_u *)&local_268[28] = v78;
            *(uint64_u *)&local_268[32] = v90;
            *(uint64_u *)&local_268[40] = v91;
            *(ptr_u *)&local_268[48] = v57;
            *(uint128_t *)local_2a8 = v89;
            v94 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2f8[8] + 0x3b30) + 8))));
            v95 = *(uint32_u *)(v94 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 60);
            *(uint64_u *)local_328 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_328[8] = v95;
            local_148 = u128(0x3f4ccccd3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_328)), ((struct s_140655c00_0 *)(local_2a8)), &local_148);
            v96 = ((struct s_141846920_81 *)(*(ptr_u *)&local_2f8[8]));
            *(uint128_t *)local_328 = v92;
            v97 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v96->f0x3b30_64 + 8))));
            v98 = *(uint32_u *)(v97 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 68);
            *(uint64_u *)local_338 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_338[8] = v98;
            local_158 = u128(0x3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_338)), ((struct s_140655c00_0 *)(local_328)), &local_158);
            v99 = ((struct s_141846920_83 *)(*(ptr_u *)&local_2f8[8]));
            *(uint128_t *)local_338 = v93;
            v100 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v99->f0x3b30_64 + 8))));
            v101 = *(uint32_u *)(v100 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 76);
            *(uint64_u *)local_288 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_288[8] = v101;
            v102 = u128(0x3f0000003f800000, 0x3f800000);
            v103 = (uint64_t)local_168;
            v104 = (uint64_t)local_268;
            v105 = (uint64_t)local_288;
            *(uint128_t *)v103 = v102;
            v106 = (uint64_t)local_338;
            sub_141848360(((struct s_141848360_0 *)(v104)), ((struct s_14001cf40_32 *)(v105)), ((struct s_140655c00_0 *)(v106)), ((void *)(v103)));
        }
    } else {
        *(ptr_u *)&local_288[16] = v57;
        v107 = ((struct class_1466998a0 *)(*(ptr_u *)&local_328[40]));
        v108 = (uint64_t)v60 ^ 1;
        v109 = 1 - (uint32_t)v108;
        v110 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v107->f0x3b30_64 + 8)))) - v108 + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_2d0))->ctor_2(v107, v110, v109);
        *(ptr_u *)local_2d0 = (void *)&g_14669b0e0;
        v111 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v107->f0x3b30_64 + 8)))) + v108 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v107, v111, v108);
        *(ptr_u *)local_2f8 = (void *)&g_14669b0e0;
        v112 = (uint64_t)local_398 + (v109 << 2);
        v113 = *(uint32_u *)(v112 + 56);
        v114 = *(uint32_u *)(v112 + 88);
        if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
            v115 = ((char *)((void *)v1)) + 832;
            v117 = *(uint64_u *)&local_398[80];
            v116 = *(uint64_u *)&local_328[32];
            v118 = *(uint64_u *)&local_288[16];
            v119 = *(uint8_t *)&local_398[55] != 0 ? (uint64_t)v115 : (uint64_t)v1 + 784;
            v120 = *(uint128_t *)v119;
            v121 = *(uint128_t *)(v119 + 16);
            v122 = *(uint128_t *)(v119 + 32);
            *(uint64_u *)local_268 = *(uint64_u *)&local_328[24];
            v123 = ((struct s_141846920_58 *)(*(ptr_u *)&local_2d0[8]));
            *(float_u *)&local_268[8] = v13;
            *(float_u *)&local_268[12] = f32_min_x86(as_f32((uint32_t)v15), v5);
            *(float_u *)&local_268[16] = v17;
            *(uint32_u *)&local_268[20] = v114;
            *(uint32_u *)&local_268[24] = v113;
            v124 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v50), (uint128_t)as_u32(v59 / v50), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint32_u *)&local_268[28] = v124;
            *(uint64_u *)&local_268[32] = v116;
            *(uint64_u *)&local_268[40] = v117;
            *(uint64_u *)&local_268[48] = v118;
            *(uint128_t *)local_2a8 = v120;
            v125 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v123->f0x3b30_64 + 8))));
            v126 = *(uint32_u *)(v125 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 60);
            *(uint64_u *)local_328 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_328[8] = v126;
            local_178 = u128(0x3f4ccccd3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_328)), ((struct s_140655c00_0 *)(local_2a8)), &local_178);
            v127 = ((struct s_141846920_60 *)(*(ptr_u *)&local_2d0[8]));
            *(uint128_t *)local_328 = v121;
            v128 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v127->f0x3b30_64 + 8))));
            v129 = *(uint32_u *)(v128 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 68);
            *(uint64_u *)local_338 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_338[8] = v129;
            local_188 = u128(0x3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_338)), ((struct s_140655c00_0 *)(local_328)), &local_188);
            v130 = ((struct s_141846920_62 *)(*(ptr_u *)&local_2d0[8]));
            *(uint128_t *)local_338 = v122;
            v131 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v130->f0x3b30_64 + 8))));
            v132 = *(uint32_u *)(v131 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 76);
            *(uint32_u *)&local_288[8] = v132;
            *(uint64_u *)local_288 = *(uint64_u *)&local_2d0[8];
            local_198 = u128(0x3f0000003f800000, 0x3f800000);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_288)), ((struct s_140655c00_0 *)(local_338)), &local_198);
            v133 = f32_min_x86(as_f32((uint32_t)v15), *(float_u *)&local_398[68]);
            v135 = *(uint64_u *)&local_398[80];
            v134 = *(uint128_t *)v115;
            v136 = *(uint128_t *)(((char *)((void *)v1)) + 848);
            v137 = *(uint128_t *)(((char *)((void *)v1)) + 864);
            v138 = (uint64_t)local_398 + ((uint32_t)(uint8_t)v108 << 2);
            v139 = *(uint32_u *)(v138 + 56);
            v140 = *(uint32_u *)(v138 + 88);
            *(uint64_u *)local_268 = *(uint64_u *)&local_328[24];
            *(float_u *)&local_268[8] = v13;
            *(float_u *)&local_268[12] = v133;
            *(float_u *)&local_268[16] = v17;
            *(uint128_t *)local_2a8 = v134;
            *(uint32_u *)&local_268[20] = v140;
            *(uint32_u *)&local_268[24] = v139;
            *(uint32_u *)&local_268[28] = v124;
            *(uint64_u *)&local_268[32] = v116;
            *(uint64_u *)&local_268[40] = v135;
            v141 = ((struct s_141846920_64 *)(*(ptr_u *)&local_2f8[8]));
            *(uint64_u *)&local_268[48] = v118;
            v142 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v141->f0x3b30_64 + 8))));
            v143 = *(uint32_u *)(v142 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 60);
            *(uint64_u *)local_328 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_328[8] = v143;
            local_1a8 = u128(0x3f4ccccd3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_328)), ((struct s_140655c00_0 *)(local_2a8)), &local_1a8);
            v144 = ((struct s_141846920_66 *)(*(ptr_u *)&local_2f8[8]));
            *(uint128_t *)local_328 = v136;
            v145 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v144->f0x3b30_64 + 8))));
            v146 = *(uint32_u *)(v145 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 68);
            *(uint64_u *)local_338 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_338[8] = v146;
            local_1b8 = u128(0x3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_338)), ((struct s_140655c00_0 *)(local_328)), &local_1b8);
            v147 = ((struct s_141846920_68 *)(*(ptr_u *)&local_2f8[8]));
            *(uint128_t *)local_338 = v137;
            v148 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v147->f0x3b30_64 + 8))));
            v149 = *(uint32_u *)(v148 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 76);
            *(uint32_u *)&local_288[8] = v149;
            *(uint64_u *)local_288 = *(uint64_u *)&local_2f8[8];
            v150 = u128(0x3f0000003f800000, 0x3f800000);
            v151 = (uint64_t)local_1c8;
            v152 = (uint64_t)local_268;
            v153 = (uint64_t)local_288;
            *(uint128_t *)v151 = v150;
            v154 = (uint64_t)local_338;
            sub_141848360(((struct s_141848360_0 *)(v152)), ((struct s_14001cf40_32 *)(v153)), ((struct s_140655c00_0 *)(v154)), ((void *)(v151)));
        } else {
            v155 = *(uint128_t *)v57;
            v156 = *(uint64_u *)&local_328[24];
            v157 = *(uint64_u *)&local_328[32];
            v159 = *(uint64_u *)&local_288[16];
            v158 = *(uint64_u *)&local_398[80];
            v160 = ((struct s_141846920_41 *)(*(ptr_u *)&local_2d0[8]));
            v161 = *(uint128_t *)(((char *)((void *)v1)) + 704);
            v162 = *(uint128_t *)(((char *)((void *)v1)) + 720);
            *(uint64_u *)local_268 = v156;
            *(float_u *)&local_268[8] = v13;
            *(float_u *)&local_268[12] = f32_min_x86(as_f32((uint32_t)v15), v5);
            *(float_u *)&local_268[16] = v17;
            *(uint32_u *)&local_268[20] = v114;
            *(uint32_u *)&local_268[24] = v113;
            *(uint128_t *)local_2a8 = v155;
            v163 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v50), (uint128_t)as_u32(v59 / v50), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint32_u *)&local_268[28] = v163;
            *(uint64_u *)&local_268[32] = v157;
            *(uint64_u *)&local_268[40] = v158;
            *(uint64_u *)&local_268[48] = v159;
            v164 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v160->f0x3b30_64 + 8))));
            v165 = *(uint32_u *)(v164 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 60);
            *(uint64_u *)local_328 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_328[8] = v165;
            local_1d8 = u128(0x3f4ccccd3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_328)), ((struct s_140655c00_0 *)(local_2a8)), &local_1d8);
            v166 = ((struct s_141846920_43 *)(*(ptr_u *)&local_2d0[8]));
            *(uint128_t *)local_328 = v161;
            v167 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v166->f0x3b30_64 + 8))));
            v168 = *(uint32_u *)(v167 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 68);
            *(uint64_u *)local_338 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_338[8] = v168;
            local_1e8 = u128(0x3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_338)), ((struct s_140655c00_0 *)(local_328)), &local_1e8);
            v169 = ((struct s_141846920_45 *)(*(ptr_u *)&local_2d0[8]));
            *(uint128_t *)local_338 = v162;
            v170 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v169->f0x3b30_64 + 8))));
            v171 = *(uint32_u *)(v170 + ((int64_t)*(int32_u *)&local_2d0[24] << 2) + 76);
            *(uint64_u *)local_288 = *(uint64_u *)&local_2d0[8];
            *(uint32_u *)&local_288[8] = v171;
            local_1f8 = u128(0x3f0000003f800000, 0x3f800000);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_288)), ((struct s_140655c00_0 *)(local_338)), &local_1f8);
            v172 = f32_min_x86(as_f32((uint32_t)v15), *(float_u *)&local_398[68]);
            v173 = *(uint128_t *)(((char *)((void *)v1)) + 736);
            v174 = *(uint64_u *)&local_398[80];
            v175 = *(uint128_t *)(((char *)((void *)v1)) + 752);
            v176 = *(uint128_t *)(((char *)((void *)v1)) + 768);
            *(float_u *)&local_268[8] = v13;
            *(uint64_u *)local_268 = v156;
            v177 = (uint64_t)local_398 + ((uint32_t)(uint8_t)v108 << 2);
            v178 = *(uint32_u *)(v177 + 56);
            v179 = *(uint32_u *)(v177 + 88);
            v180 = *(uint64_u *)&local_328[32];
            *(float_u *)&local_268[12] = v172;
            *(float_u *)&local_268[16] = v17;
            *(uint128_t *)local_2a8 = v173;
            *(uint32_u *)&local_268[20] = v179;
            *(uint32_u *)&local_268[24] = v178;
            *(uint32_u *)&local_268[28] = v163;
            *(uint64_u *)&local_268[32] = v180;
            *(uint64_u *)&local_268[40] = v174;
            v181 = ((struct s_141846920_47 *)(*(ptr_u *)&local_2f8[8]));
            *(uint64_u *)&local_268[48] = v159;
            v182 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v181->f0x3b30_64 + 8))));
            v183 = *(uint32_u *)(v182 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 60);
            *(uint64_u *)local_328 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_328[8] = v183;
            local_208 = u128(0x3f4ccccd3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_328)), ((struct s_140655c00_0 *)(local_2a8)), &local_208);
            v184 = ((struct s_141846920_49 *)(*(ptr_u *)&local_2f8[8]));
            *(uint128_t *)local_328 = v175;
            v185 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v184->f0x3b30_64 + 8))));
            v186 = *(uint32_u *)(v185 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 68);
            *(uint64_u *)local_338 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_338[8] = v186;
            local_218 = u128(0x3f800000, 0x0);
            sub_141848360(((struct s_141848360_0 *)(local_268)), ((struct s_14001cf40_32 *)(local_338)), ((struct s_140655c00_0 *)(local_328)), &local_218);
            v187 = ((struct s_141846920_51 *)(*(ptr_u *)&local_2f8[8]));
            *(uint128_t *)local_338 = v176;
            v188 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v187->f0x3b30_64 + 8))));
            v189 = *(uint32_u *)(v188 + ((int64_t)*(int32_u *)&local_2f8[24] << 2) + 76);
            *(uint64_u *)local_288 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_288[8] = v189;
            local_228 = u128(0x3f0000003f800000, 0x3f800000);
            v190 = (uint64_t)local_268;
            v191 = (uint64_t)local_288;
            v192 = (uint64_t)local_338;
            v193 = (uint64_t)&local_228;
            sub_141848360(((struct s_141848360_0 *)(v190)), ((struct s_14001cf40_32 *)(v191)), ((struct s_140655c00_0 *)(v192)), ((void *)(v193)));
        }
    }
    v194 = *(float_u *)&local_2a8[28];
    if (__builtin_expect(!!((a1->f0xf79_8 & 0x10) != 0), 0)) {
        v195 = (struct s_141846920_93 *)sub_1415fd060(a1, 5, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
        if (v195 != NULL) {
            v195->f0x2c_32 = 0;
            v195->f0x30_32 = (uint32_t)sub_1407f4f10(v195);
            VCALL(v195, 2)(v195);
        }
    }
    v196 = a1->f0xf78_64;
    v197 = *(float_u *)&local_2f8[36];
    v198 = ((struct s_141846920_53 *)(*(ptr_u *)&local_288[24]));
    v199 = ((v196 & 1) << 7) + (uint64_t)v198;
    v200 = (void *)(v199 + 880);
    v201 = (void *)(v199 + 944);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        if ((a1->f0x1089_8 & 0x10) != 0) goto L_b29;
    } else if ((v196 >> 12) & 1) goto L_b29;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v199 + 896))) & 7) == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v199 + 912))) & 7) == 0), 0)) {
            v202 = *(float_u *)(v199 + 928);
            if (v202 == 0.0f) {
                v203 = *(float_u *)(v199 + 932);
                v204 = f32_unordered(v203, 0.0f);
                if (!f32_lessgreater(v203, 0.0f) && !v204) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v199 + 960))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v199 + 976))) & 7) == 0) {
                            v205 = *(float_u *)(v199 + 992);
                            v206 = f32_unordered(v205, 0.0f);
                            if (!f32_lessgreater(v205, 0.0f) && !v206) {
                                v207 = *(float_u *)(v199 + 996);
                                v208 = f32_unordered(v207, 0.0f);
                                if (!f32_lessgreater(v207, 0.0f) && !v208) goto L_b29;
                            }
                        }
                    }
                }
            }
        }
    }
    v209 = (struct class_1465e3520 *)sub_1415fd060(a1, 5, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
    if (v209 == NULL) {
        v209 = (struct class_1465e3520 *)sub_14148c4c0(a1, 5, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
        v209->f0x2c_f32 = v194;
        v209->f0x30_32 = (uint32_t)sub_1407f4f10(v209);
    }
    v210 = ((struct class_1466998a0 *)(*(ptr_u *)&local_328[40]));
    v211 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v210->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2d0))->ctor_2(v210, v211, 0);
    *(ptr_u *)local_2d0 = (void *)&g_14669b0e0;
    v212 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v210->f0x3b30_64 + 8)))) + 145);
    a1 = ((struct s_14036ec40_0 *)(*(ptr_u *)&local_2d0[32]));
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v210, v212, 1);
    *(ptr_u *)local_2f8 = (void *)&g_14669b0e0;
    local_f8 = u128(0x3f80000000000000, 0x0);
    ((void (*)(FD_ANYARGS))sub_141848800)(local_2d0, &local_f8, local_268, 1);
    ((struct class_1465e3520 *)(v209))->sub_141848330(*(uint8_t *)&local_2d0[16], local_268);
    local_108 = u128(0x3f80000000000000, 0x0);
    sub_141848800(((struct class_14669edf0 *)(local_2f8)), &local_108, local_268);
    ((struct class_1465e3520 *)(v209))->sub_141848330(*(uint8_t *)&local_2f8[16], local_268);
L_b29:
    v213 = sub_1415fd060(a1, 5, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
    if (__builtin_expect(!!(v213 != 0), 0)) {
        v214 = a1->f0x60_8;
        *(uint64_u *)&local_398[80] = v213;
        if (v214 > 1) {
            v215 = ((struct class_1466998a0 *)(*(ptr_u *)&local_328[40]));
            v216 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v215->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2d0))->ctor_2(v215, v216, 0);
            *(ptr_u *)local_2d0 = (void *)&g_14669b0e0;
            v217 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v215->f0x3b30_64 + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v215, v217, 1);
            *(ptr_u *)local_2f8 = (void *)&g_14669b0e0;
            v218 = *(ptr_u *)&local_398[80];
            v219 = f32_min_x86(as_f32((uint32_t)v15) * v17, v5);
            v220 = (void *)(v199 + 1000);
            v221 = v219 * *(float_u *)v220;
            v222 = v_shuffle32x4((uint128_t)as_u32(v219), (uint128_t)as_u32(v219), 0, 0, 0, 0);
            v223 = (void *)(v199 + 976);
            v224 = v_fmul32x4(v222, *(uint128_u *)v223);
            v225 = (void *)(v199 + 960);
            v226 = v_fmul32x4(v222, *(uint128_u *)v225);
            *(ptr_u *)local_268 = (void *)&g_14669b968;
            *(uint128_t *)&local_268[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v226, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_268[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v224, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v227 = (void *)(v199 + 992);
            *(uint64_u *)&local_268[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v222, (uint128_t)*(uint64_u *)v227), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(float_u *)&local_268[56] = f32_min_x86(f32_max_x86(v221, 0.0f), 1.0f);
            v228 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v194), (uint128_t)as_u32(v197 / v194), u128(0x3f8000003f800000, 0x3f8000003f800000));
            sub_141489c90(v218, ((struct s_140fea4a0_35 *)(local_2d0)), v198->f0x4a0_32, local_268, 0x3f800000, v228);
            v229 = v_fmul32x4(v222, *(uint128_u *)v223);
            v230 = v_fmul32x4(v222, *(uint128_u *)v225);
            v231 = v219 * *(float_u *)v220;
            *(ptr_u *)local_268 = (void *)&g_14669b968;
            *(uint128_t *)&local_268[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v230, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_268[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v229, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_268[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v222, (uint128_t)*(uint64_u *)v227), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(float_u *)&local_268[56] = f32_min_x86(f32_max_x86(v231, 0.0f), 1.0f);
            v232 = v198->f0x4a0_32;
            *(uint32_u *)&local_398[40] = v228;
            *(uint32_u *)&local_398[32] = 0x3f800000;
            v233 = (uint64_t)local_2f8;
        } else {
            v234 = ((struct class_1466998a0 *)(*(ptr_u *)&local_328[40]));
            v235 = (uint64_t)v214 ^ 1;
            v236 = 1 - (uint32_t)v235;
            v237 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v234->f0x3b30_64 + 8)))) - v235 + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2d0))->ctor_2(v234, v237, v236);
            *(ptr_u *)local_2d0 = (void *)&g_14669b0e0;
            v238 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v234->f0x3b30_64 + 8)))) + v235 + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(v234, v238, v235);
            v239 = as_f32((uint32_t)v15) * v17;
            v240 = *(uint8_t *)&local_398[55];
            *(ptr_u *)local_2f8 = (void *)&g_14669b0e0;
            v218 = *(ptr_u *)&local_398[80];
            v241 = f32_min_x86(v239, v5);
            v242 = v240 != 0 ? (uint64_t)v200 : (uint64_t)v201;
            v243 = v_shuffle32x4((uint128_t)as_u32(v241), (uint128_t)as_u32(v241), 0, 0, 0, 0);
            v244 = v_fmul32x4(v243, *(uint128_u *)(v242 + 32));
            v245 = v_fmul32x4(v243, *(uint128_u *)(v242 + 16));
            v246 = v241 * *(float_u *)(v242 + 56);
            *(ptr_u *)local_268 = (void *)&g_14669b968;
            *(uint128_t *)&local_268[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v245, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_268[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v244, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_268[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)(v242 + 48), v243), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(float_u *)&local_268[56] = f32_min_x86(f32_max_x86(v246, 0.0f), 1.0f);
            v247 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v194), (uint128_t)as_u32(v197 / v194), u128(0x3f8000003f800000, 0x3f8000003f800000));
            sub_141489c90(v218, ((struct s_140fea4a0_35 *)(local_2d0)), v198->f0x4a0_32, local_268, 0x3f800000, v247);
            v248 = f32_min_x86(v239, *(float_u *)&local_398[68]);
            v249 = v_shuffle32x4((uint128_t)as_u32(v248), (uint128_t)as_u32(v248), 0, 0, 0, 0);
            v250 = v_fmul32x4(v249, *(uint128_u *)(v199 + 912));
            v251 = v_fmul32x4(v249, *(uint128_u *)(v199 + 896));
            v252 = v248 * *(float_u *)(v199 + 936);
            *(ptr_u *)local_268 = (void *)&g_14669b968;
            *(uint128_t *)&local_268[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v251, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_268[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v250, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_268[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)(v199 + 928), v249), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(float_u *)&local_268[56] = f32_min_x86(f32_max_x86(v252, 0.0f), 1.0f);
            v232 = v198->f0x4a0_32;
            *(uint32_u *)&local_398[40] = v247;
            *(uint32_u *)&local_398[32] = 0x3f800000;
            v233 = (uint64_t)local_2f8;
        }
        sub_141489c90(v218, ((struct s_140fea4a0_35 *)(v233)), v232, local_268, *(uint32_u *)&local_398[32], *(uint32_u *)&local_398[40]);
        a1 = ((struct s_14036ec40_0 *)(*(ptr_u *)&local_2d0[32]));
    }
    if ((a1->f0xf78_8 & 1) != 0) {
        if (sub_1415fd060(a1, 29, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72]))) == 0) {
            v253 = (struct class_1465e36a0 *)sub_141a0d5d0(a1, 29, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
            v253->f0x18_32 = 1;
            *(uint64_u *)(((char *)((void *)v253)) + 64) = 0x3c75c28f3c75c28f;
            *(uint64_u *)(((char *)((void *)v253)) + 72) = 0x3f8000003b1d4952;
            *(uint64_u *)(((char *)((void *)v253)) + 80) = 0x3c75c28f3c75c28f;
            *(uint64_u *)(((char *)((void *)v253)) + 88) = 0x3f8000003c75c28f;
            v253->f0x60_64 = 0x4190000042a00000;
            v253->f0x7c_64 = 0x3f8000003f800000;
        }
    } else {
        sub_141372fb0(a1, 29, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
    }
    if (__builtin_expect(!!((uint8_t)sub_1418c9a80(a1) == 0), 1)) {
        return;
    }
    if (a1->f0x60_8 > 1) {
        v254 = f32_max_x86(f32_fma(a1->f0x48_f32, -2.5f, 1.0f), 0.0f);
    } else {
        v254 = 1.0f - as_f32((uint32_t)sub_141570640(a1));
    }
    v255 = (struct s_141846920_91 *)sub_1415fd060(a1, 1, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
    if (v255 != NULL) {
        v256 = f32_min_x86(f32_max_x86(v254, 0.0f), 1.0f);
        v255->f0x34_f32 = v256;
        v257 = v255->f0x20_f32;
        v258 = f32_unordered(v257, 0.0f);
        if (!f32_lessgreater(v257, 0.0f) && !v258) {
            v255->f0x30_f32 = v256;
        }
    }
    v259 = (struct s_141846920_92 *)sub_1415fd060(a1, 2, ((struct s_140004b40_0 *)(*(uint64_u *)&local_398[72])));
    if (v259 != NULL) {
        v260 = f32_min_x86(f32_max_x86(v254, 0.0f), 1.0f);
        v259->f0x34_f32 = v260;
        v261 = v259->f0x20_f32;
        v262 = f32_unordered(v261, 0.0f);
        if (!f32_lessgreater(v261, 0.0f) && !v262) {
            v259->f0x30_f32 = v260;
        }
    }
    return;
}

void class_1465e3520::sub_141848330(uint8_t a2, void *a3)
{
    uint64_t v1;

    v1 = this->vt->vf21(this, a2);
    *(v256_u *)v1 = *(v256_u *)a3;
    return;
}

void sub_141848360(struct s_141848360_0 *a1, struct s_14032bb40_1 *a2, struct s_141848360_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v16, v22;
    uint32_t v8;
    void *v9, *v11, *v13, *v15, *v17, *v19, *v21;
    struct s_141848360_32 *v12, *v18;
    uint64_t v14, v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[40];

    v1 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    v2 = *(uint128_t *)a4;
    v3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, 0x3f800000, 0, 1, 4, 3), v1, 0, 1, 2, 6), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2), v2);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_shuffle32x4(v3, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v3), 0, 5, 2, 3), *(uint128_u *)a3);
    *(uint128_t *)a3 = v6;
    a3->f0x0_f32 = as_f32((uint32_t)v6) * a1->f0x14_f32;
    a3->f0xc_f32 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) * a1->f0x18_f32;
    v7 = *(uint128_t *)a3;
    v9 = (void *)a1->f0x0_64;
    v8 = a1->f0x1c_32;
    v10 = v_shuffle32x4(v7, insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), 0.0f)), 0, 32), 4, 1, 2, 3);
    *(uint128_t *)local_78 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v10), v_fcmp_olt32x4(v10, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v10, u128(0x3a83126f, 0x3f800000));
    sub_14032bb40(v9, a2, local_78, 1.0f, v8);
    v11 = (void *)a1->f0x20_64;
    if (v11 != NULL) {
        local_c8 = 0;
        v12 = (struct s_141848360_32 *)a1->f0x30_64;
        *(ptr_u *)local_78 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[32] = v12->f0x1f4_64;
        sub_141848680(v11, a2, 0x8447c49a);
        v13 = (void *)a1->f0x20_64;
        v14 = sub_1451e8ce0(a2);
        v15 = (void *)a1->f0x0_64;
        v16 = *(uint128_u *)(((char *)(v15)) + (int64_t)(int16_t)sub_1451e8ce0(a2) * 20 + 36);
        local_98 = *(uint128_u *)(((char *)(v13)) + (int64_t)(int16_t)v14 * 20 + 36);
        local_88 = v16;
        sub_141848600(&local_c8, &local_88, &local_98);
        sub_14032bb40(((void *)(a1->f0x20_64)), a2, &local_c8, 1.0f, 0x3f800000);
    }
    v17 = (void *)a1->f0x28_64;
    if (v17 != NULL) {
        local_c8 = 0;
        v18 = (struct s_141848360_32 *)a1->f0x30_64;
        *(ptr_u *)local_78 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[32] = v18->f0x1fc_64;
        sub_141848680(v17, a2, 0x8447c49a);
        v19 = (void *)a1->f0x28_64;
        v20 = sub_1451e8ce0(a2);
        v21 = (void *)a1->f0x0_64;
        v22 = *(uint128_u *)(((char *)(v21)) + (int64_t)(int16_t)sub_1451e8ce0(a2) * 20 + 36);
        local_b8 = *(uint128_u *)(((char *)(v19)) + (int64_t)(int16_t)v20 * 20 + 36);
        local_a8 = v22;
        sub_141848640(&local_c8, &local_a8, &local_b8);
        sub_14032bb40(((void *)(a1->f0x28_64)), a2, &local_c8, 1.0f, 0x3f800000);
    }
    return;
}

void sub_141848600(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fmin_x86_32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v1, insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), 0.0f)), 0, 32), 4, 1, 2, 3);
    *(uint128_u *)a1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v2), v_fcmp_olt32x4(v2, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v2, u128(0x3a83126f, 0x3f800000));
    return;
}

void sub_141848640(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fmax_x86_32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v1, insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), 0.0f)), 0, 32), 4, 1, 2, 3);
    *(uint128_u *)a1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v2), v_fcmp_olt32x4(v2, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v2, u128(0x3a83126f, 0x3f800000));
    return;
}

void sub_141848680(void *a1, struct s_141848680_1 *a2, uint64_t a3)
{
    uint64_t r9;
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5, v13;
    struct s_141848680_32 *v6;
    int16_t v7;
    struct s_141848680_33 *v8, *v10;
    uint64_t v9, v11;
    void *v12, *v14;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v1;
            *(ptr_u *)&g_149fee410 = v2;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        a3 = (uint32_t)a3;
    }
    v6 = ((struct s_141848680_32 *)(*(ptr_u *)&g_149fee408));
    v7 = v6->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_141848680_33 *)v6->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= (uint32_t)a3 ? v11 : ~v11 + v9;
        v10 = (struct s_141848680_33 *)(v13 < (uint32_t)a3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v10->f0x0_32 == (uint32_t)a3) {
        v14 = (void *)v10->f0x8_64;
        if (v14 != NULL) {
            local_40 = a2->f0x0_64;
            sub_140986b90(a1, a2, v14, r9, ((uint64_t)(&local_40)), 0x3f800000);
        }
    }
    return;
}

void sub_141848800(struct s_1406a0ed0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_b0[16];
    uint8_t local_98[64];

    sub_1406a0ed0(a1, ((struct s_14001b020_1 *)(local_98)), 0);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_98)), *(uint32_u *)&local_98[8], ((struct s_14031f560_33 *)(local_b0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_b0)), *(uint64_u *)&local_b0[8], ((struct s_14029a420_1 *)(local_98)));
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)&local_98[32];
    v4 = *(uint128_t *)&local_98[48];
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = *(uint32_u *)&local_98[40];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_98;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_98[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v28, v_shuffle32x4(v4, v4, 2, 0, 5, 7))));
    v31 = v_fadd32x4(v30, v30);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)), v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fneg32x4(v4)));
    *(uint128_t *)a3 = *(uint128_t *)a2;
    return;
}
