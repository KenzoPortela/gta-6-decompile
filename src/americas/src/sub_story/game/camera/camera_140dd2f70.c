#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/camera/camera_1405e8cb0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/network/network_143ddd250.h"
#include "americas/src/sub_story/game/network/network_143ddd2c0.h"
#include "americas/src/sub_story/game/camera/camera_1440f3d50.h"
#include "americas/src/sub_story/game/camera/camera_1440f5a20.h"
#include "americas/src/sub_story/game/camera/camera_1440f7010.h"
#include "americas/src/sub_story/game/camera/camera_1440f7080.h"
#include "americas/src/sub_story/game/camera/camera_14420f0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140dd2f70(struct s_140dd2f70_0 *a1)
{
    uint32_t v1;
    struct s_140dd2f70_32 *v2;
    float v3;
    struct s_140dd3b80_0 *v4;
    struct s_140dd3010_0 *v5;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140dd2f70_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x1630_f32;
        if (__builtin_expect(!!(v3 == 0.0f), 0)) {
            sub_140dd3000(v1, 8);
        }
    }
    v4 = (struct s_140dd3b80_0 *)a1->f0x10b0_64;
    if (v4 != NULL) {
        sub_140dd3b80(v4);
    }
    v5 = (struct s_140dd3010_0 *)a1->f0x10c8_64;
    if (v5 != NULL) {
        sub_140dd3010(v5);
    }
    sub_140dd2ff0((void *)a1 + 160); return;
}

void sub_140dd2ff0(struct s_140dd2ff0_0 *a1)
{
    if (a1->f0x268_64 != 0) {
        sub_140dd3370(a1); return;
    }
    return;
}

void sub_140dd3000(uint32_t a1, uint32_t a2)
{
    sub_140dd3320(a1, a2, *(uint32_u *)&g_14abbef40); return;
}

void sub_140dd3010(struct s_140dd3010_0 *a1)
{
    uint32_t v1;
    struct s_1400d0320_1 *v2;
    void *v3;
    uint64_t v4;
    uint8_t local_11[1];

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0xfc0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, a1->f0x1010_8) != 0), 0)) {
        if ((uint8_t)sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8) == 0 && a1->f0x1674_32 == *(uint32_u *)&g_14abbef44 && a1->f0x12e0_8 == 0) {
            v2 = (struct s_1400d0320_1 *)sub_144de7c70(v1);
            if (v2 != NULL) {
                sub_14351aa00(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | ((a1->f0x106f_8 & 0x10) >> 4), local_11, 0);
            }
        }
    }
    v3 = (void *)sub_144e76200();
    v4 = VCALL(v3, 16)(v3, 1, 0);
    a1->f0x1745_8 = (a1->f0x1745_8 & 0xef) | ((uint8_t)v4 << 4);
    sub_140dd30f0(a1); return;
}

void sub_140dd30f0(struct s_140dd30f0_0 *a1)
{
    int64_t v1, v3;
    uint32_t v2, v4, v5, v6;
    uint8_t local_2d;
    uint32_t local_2c;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)class_1466127d0__vf4() != 0), 0)) {
        local_28 = 0;
        if (__builtin_expect(!!((uint8_t)sub_14352d090(a1, &local_2c, &local_28) == 0), 0)) {
            v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_140dd3270(a1, v1); return;
        }
        local_2d = 1;
        if ((uint8_t)sub_14352d630(a1, &local_2c, &local_2d) == 0) {
            if (local_2d == 1) {
                a1->f0x1870_32 = *(uint32_u *)&g_14a943768;
            }
            a1->f0x1840_32 = local_2c;
            v1 = 0;
            sub_140dd3270(a1, v1); return;
        }
        if ((uint8_t)sub_14352d810(a1->f0x1874_8) == 0) {
            sub_140dd3270(a1, 1);
            a1->f0x1840_32 = local_2c;
        } else {
            v2 = a1->f0x1834_32;
            v3 = sub_140dd32c0();
            if (__builtin_expect(!!(v2 != 1), 0)) {
                v4 = local_2c;
                if ((uint8_t)v3 != 0) {
                    if (a1->f0x183c_32 == v4) {
                        return;
                    }
                    sub_140dd3270(a1, 1);
                }
                a1->f0x1870_32 = 0;
                a1->f0x1840_32 = v4;
                a1->f0x183c_32 = v4;
            } else {
                if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                    v5 = local_2c;
                    if (a1->f0x183c_32 == v5) {
                        return;
                    }
                    sub_143ddd250(0x151aa2c3, &local_28, 1);
                    a1->f0x1840_32 = v5;
                    a1->f0x183c_32 = v5;
                    return;
                }
                a1->f0x1870_32 = 0;
                v6 = local_2c;
                a1->f0x1840_32 = v6;
                a1->f0x183c_32 = v6;
            }
            sub_14352d840(&local_28);
        }
        return;
    }
    a1->f0x1848_32 = 0;
    v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_140dd3270(a1, v1); return;
}

int8_t class_1466127d0__vf4(void)
{
    struct s_140dd3250_32 *v1;

    v1 = *(ptr_u *)&g_14a02d008;
    return sub_140450900(v1->f0x8_64, v1->f0x10_16, 0xa69693e6);
}

uint64_t sub_140dd3270(struct s_140dd3270_0 *a1, uint8_t a2)
{
    int64_t v1;

    if (a2 != 0) {
        a1->f0x183c_64 = 0;
        a1->f0x1870_32 = 0;
        a1->f0x1874_8 = 0;
    }
    v1 = sub_140dd32c0();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_143ddd2c0(0x39dd20a5, 0x151aa2c3);
    }
    return v1;
}

int32_t sub_140dd32c0(void)
{
    if (sub_145073c10() == 0) {
        return 0;
    }
    return sub_140dd32f0(0x151aa2c3);
}

int8_t sub_140dd32f0(uint32_t a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = insert128(u128(0x39dd20a539dd20a5, 0x39dd20a539dd20a5), a1, 32, 32);
    v1 = sub_1405e8cb0(&local_18) != 0;
    return v1;
}

void sub_140dd3320(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140dd3320_32 *v1;
    void *v2;

    v1 = (struct s_140dd3320_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1088_64;
        if (v2 != NULL) {
            sub_140dd3360(v2 + 16, a2, a3); return;
        }
    }
    return;
}

void sub_140dd3360(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 <= 70) {
        *(uint32_u *)(a1 + ((uint64_t)a2 << 2)) = a3;
    }
    return;
}

void sub_140dd3370(struct s_140dd3370_0 *a1)
{
    struct s_140dd3370_32 *v1, *v22;
    uint32_t v2, v8, v10, v46;
    void *v3, *v26;
    int32_t v4, v6, v7;
    uint8_t v5, v19, v21;
    struct s_140dd3370_33 *v9;
    struct s_1406b8d70_0 *v11;
    uint64_t v12, v27, v43, v44, v45;
    bool v13;
    uint128_t v14, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_140dd3370_36 *v15;
    struct s_140dd3370_37 *v16;
    struct s_14420f0a0_0 *v17;
    struct s_140dd3370_38 *v18;
    struct s_140dd3370_39 *v20;
    float v23;
    struct s_140cb97b0_0 *v24;
    struct s_140439150_0 *v47;
    struct s_145224ba0_1 *v48;
    uint8_t local_4dc[4];
    uint64_t local_4d8;
    uint32_t local_4cc;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[148];
    uint8_t local_2e0[24];
    uint128_t local_2c8;
    uint8_t local_140[216];

    v1 = (struct s_140dd3370_32 *)a1->f0x268_64;
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144f99170(v2);
    v4 = a1->f0xf30_32;
    if (__builtin_expect(!!(((v3 == NULL) | (v4 < 0)) == 0), 0)) {
        v5 = (uint8_t)sub_140d90500(v3, (uint32_t)v4);
    } else {
        v5 = 0;
    }
    v6 = a1->f0xf34_32;
    v7 = v6 == -1 ? (uint32_t)v6 : *(uint32_u *)&g_14abbef40 - v6;
    v8 = (uint32_t)sub_140dd3940(a1);
    if (__builtin_expect(!!(v8 != 2), 0)) {
        v9 = (struct s_140dd3370_33 *)a1->f0xf28_64;
        local_4cc = v8;
        v10 = v9->f0x9c_32;
        local_4d8 = (uint64_t)v9;
        v11 = (struct s_1406b8d70_0 *)sub_144fab120(v10);
        v12 = sub_144da28f0(v2);
        v13 = v11 == NULL;
        if ((v13 | ((uint8_t)v12 ^ 1)) == 0) {
            if (*(float_u *)(sub_1406b8d70(v11) + 436) > 0.0f) {
                v14 = *(uint32_u *)(sub_1406b8d70(v11) + 436);
                v15 = (struct s_140dd3370_36 *)sub_144da10f0(v10);
                if (__builtin_expect(!!(v15 != NULL), 1)) {
                    v16 = (struct s_140dd3370_37 *)sub_144f3ea40(v15->f0x650_64, 403);
                    if (v16 != NULL && (uint32_t)(((int32_t)(v16->f0xd0_32 << 7) >> 25) - 1) <= 1) {
                        v17 = (struct s_14420f0a0_0 *)sub_145073c10();
                        sub_14420f0a0(v17, local_4d8, v1, v14);
                    }
                }
            }
        }
        v18 = (struct s_140dd3370_38 *)a1->f0xf18_64;
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            v19 = 0;
        } else {
            v20 = (struct s_140dd3370_39 *)sub_144ed0b20(v18->f0xc_32);
            if (v20 == NULL) {
                v19 = v18->f0x18_8;
            } else {
                v21 = v20->f0x204_8;
                if (__builtin_expect(!!(v21 == 1), 0)) {
                    v22 = (struct s_140dd3370_32 *)a1->f0x268_64;
                    local_4d8 = a1->f0xf28_64;
                    if (v13) {
                        v23 = 20.0f;
                    } else {
                        v24 = (struct s_140cb97b0_0 *)sub_1406b8d70(v11);
                        v25 = sub_140cb97b0(v24, local_4d8, v22);
                        v22 = (struct s_140dd3370_32 *)a1->f0x268_64;
                        local_4d8 = a1->f0xf28_64;
                        v23 = as_f32((uint32_t)v25);
                    }
                    v26 = (void *)v22 + 112;
                    local_498 = *(uint128_t *)v26;
                    sub_144dc3790(&local_498, &local_2c8);
                    v27 = local_4d8;
                    local_4a8 = *(uint128_t *)(v27 + 112);
                    sub_144dc3790(&local_4a8, local_468);
                    v28 = v_fsub32x4(local_2c8, *(uint128_u *)local_468);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (__builtin_expect(!!(local_4cc == 0), 0)) {
                        *(uint32_u *)local_4dc = (v27 & 0xffffffffffffff00) | 1;
                        if (!(as_f32((uint32_t)v31) > v23 * v23)) goto L_140dd3627;
                    } else if (!(225.0f > as_f32((uint32_t)v31))) {
                        *(uint32_u *)local_4dc = 0;
                        goto L_140dd3627;
                    }
                    *(uint32_u *)local_4dc = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(local_4d8, 1);
                L_140dd3627:
                    v32 = *(uint128_t *)((void *)v22 + 80);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(rsqrtps(v35), v32);
                    local_4b8 = *(uint128_t *)(local_4d8 + 112);
                    sub_144dc3790(&local_4b8, &local_478);
                    local_4c8 = *(uint128_t *)v26;
                    sub_144dc3790(&local_4c8, &local_488);
                    v37 = v_fsub32x4(local_478, local_488);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v40) & v_fmul32x4(rsqrtps(v40), v37), v36), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (__builtin_expect(!!(-0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))), 1)) {
                        if (v7 == -1) {
                            if (!(*(float_u *)(sub_144d9f7c0(v22->f0x9c_32) + 5280) >= 2.0f)) goto L_b32;
                        } else if (!((float)v7 > a1->f0xf38_f32 * 1000.0f)) {
                            v19 = 0;
                            goto L_b46;
                        }
                        v43 = *(uint64_u *)&g_146df5b88;
                        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                        v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                        a1->f0xf34_32 = *(uint32_u *)&g_14abbef40;
                        *(uint64_u *)&g_146df5b88 = v45;
                        a1->f0xf38_f32 = f32_fma((float)(int32_t)((uint32_t)v45 & 0x7fff), 4.5777764e-5f, 1.5f);
                        v46 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v44 & 0x7fff) * 0.022888184f) + 250;
                        goto L_b33;
                    }
                    if (v7 != -1) {
                        if (*(uint8_t *)local_4dc == 0) {
                            v19 = 0;
                            goto L_b46;
                        }
                        a1->f0xf34_32 = 0xffffffff;
                        v46 = 1500;
                        goto L_b33;
                    }
                L_b32:
                    if (*(uint8_t *)local_4dc == 0) {
                        v19 = 0;
                        goto L_b6;
                    }
                    v46 = 1500;
                L_b33:
                    v47 = (struct s_140439150_0 *)sub_144eda820(v22->f0x9c_32);
                    if (local_4cc == 0 && v47 != NULL) {
                        sub_140439150(v47, 1, 1, 3.0f, 0);
                        local_4d8 = a1->f0xf28_64;
                    }
                    sub_1452a2590(local_468);
                    v48 = (struct s_145224ba0_1 *)local_4d8;
                    *(uint32_u *)&local_468[144] = 0xe4df46d5;
                    sub_145224ba0(local_468, v48, 0);
                    sub_140908a10(&local_2c8, 0, 121, v46, local_468, 1, 1);
                    sub_1452a2530(a1->f0x268_64, (void *)a1 + 3888, &local_2c8, 1);
                    sub_1452a2430(local_140);
                    sub_1452a2430(local_2e0);
                    return;
                }
                v19 = v21 == 2;
            }
        }
    } else if (v5 != 0) {
        a1->f0xf30_32 = 0xffffffff;
        v19 = 0;
    } else {
        v19 = 0;
    }
    if (v7 != -1) {
    L_b46:
        if ((!((float)v7 > a1->f0xf38_f32 * 1000.0f) | v5) == 0) {
            a1->f0xf30_64 = 0xffffffffffffffff;
        }
    }
L_b6:
    if (((v5 | v19) & 1) != 0 || a1->f0xf34_32 != -1) {
        return;
    }
    sub_140dd3a50(a1, 0, 0);
    a1->f0xf30_32 = 0xffffffff;
    return;
}

int32_t sub_140dd3940(struct s_140dd3940_0 *a1)
{
    struct s_140dd3940_32 *v1;
    uint32_t v2, v3;
    struct s_140dd3940_36 *v4;
    struct s_140dd3940_37 *v5;
    uint16_t v6;
    int32_t v7, v9;
    uint64_t v8, v10;

    if (__builtin_expect(!!(a1->f0xf11_8 != 1), 1)) {
        return 2;
    }
    v1 = (struct s_140dd3940_32 *)a1->f0xf28_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = *(uint32_u *)(a1->f0x268_64 + 156);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        return 2;
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v2) + 4264) + 3250) & 0x84) != 0) {
        return 2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140dd3940_36 *)sub_144fab120(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_1439884f0(*(uint32_u *)v4->f0x1a0_64) != 0) {
            return 2;
        }
    }
    v5 = (struct s_140dd3940_37 *)sub_144da10f0(v3);
    v6 = v5->f0x3c0_64;
    if (__builtin_expect(!!(((uint8_t)v6 & 8) != 0), 0)) {
        v7 = v5->f0x3b8_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v8 << 2) + 850) << 16 == 0x1830000) {
                    return 0;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if (!((v6 >> 13) & 1)) {
        return 2;
    }
    v9 = v5->f0x3b8_32;
    if (v9 < 1) {
        return 2;
    }
    v10 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v5 + (v10 << 2) + 850) << 16 != 0xcd0000) {
        v10 = v10 + 1;
        if ((uint64_t)v9 == v10) {
            return 2;
        }
    }
    return 1;
}

void sub_140dd3a50(struct s_140dd3a50_0 *a1, uint8_t a2, struct s_1408b0940_1 *a3)
{
    struct s_140dd3a50_33 *v1, *v4;
    struct s_140dd3a50_35 *v2;
    struct s_140dd3a50_34 *v3;

    a1->f0xf11_8 = a2;
    if (a2 == 0) {
        a1->f0xf12_8 = 0;
    }
    sub_144fdb1c0((void *)a1 + 3872, a3);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = (struct s_140dd3a50_33 *)a1->f0xf18_64;
        if (v1 != NULL) {
            sub_14048aae0(v1);
            v2 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
        a1->f0xf18_64 = 0;
        return;
    }
    v3 = (struct s_140dd3a50_34 *)a1->f0x268_64;
    v4 = (struct s_140dd3a50_33 *)a1->f0xf18_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        sub_14048b180(v4, a3, v3->f0x9c_32, 1); return;
    }
    v4 = (struct s_140dd3a50_33 *)sub_141551060();
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        a1->f0xf18_64 = (uint64_t)v4;
        sub_14048b180(v4, a3, v3->f0x9c_32, 1); return;
    }
    v4->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v4->f0x8_32 = 0;
    }
    v4->f0xc_64 = 0x1ffff0001ffff;
    v4->f0x14_32 = 0x1ffff;
    v4->f0x18_8 = v4->f0x18_8 & 0xfc;
    a1->f0xf18_64 = (uint64_t)v4;
    sub_14048b180(v4, a3, v3->f0x9c_32, 1); return;
}

void sub_140dd3b80(struct s_140dd3b80_0 *a1)
{
    uint32_t v1, v13, v16, v23, v26, v33, v36, v45;
    void *v2, *v4, *v5, *v12, *v15, *v17, *v18, *v19, *v25, *v27, *v28, *v29, *v35, *v37, *v38, *v39,
        *v46, *v47, *v53;
    uint64_t v3, v6, v10, v20, v30, v40, v48, v54;
    struct s_14103b250_0 *v7, *v11;
    struct s_14103b600_2 *v8;
    struct s_14103b600_1 *v9;
    v256_t v14, v21, v22, v24, v31, v32, v34, v41, v42;
    uint8_t v43;
    struct s_140dd3b80_42 *v44;
    uint128_t v49, v50;
    struct s_145560970_0 *v51;
    struct s_140dd4530_3 *v52;
    struct s_140dd4530_3 *v55;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_36c[4];
    uint8_t local_368[32];
    uint8_t local_348[40];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[88];
    uint8_t local_2a0[544];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x16a4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 5896;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 9);
        for (;;) {
            *(uint32_u *)(v2 - 12) = 0;
            v4 = v2 - 8;
            v5 = *(ptr_u *)v4;
            if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 1)) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(v2 - 16) = 15;
            *(uint64_u *)v4 = 0;
            v2 = v2 + 640;
            v6 = v3 - 640;
            if (v3 == 640) break;
            v3 = v6;
        }
    }
    a1->f0x16a4_32 = 0;
    if (__builtin_expect(!!((a1->f0x4d0_8 & 4) == 0), 1)) {
        return;
    }
    v7 = (struct s_14103b250_0 *)a1->f0x8_64;
    v8 = (struct s_14103b600_2 *)sub_14103d610(v7);
    local_398 = 0;
    local_388 = 0;
    v9 = (struct s_14103b600_1 *)sub_144f3e740(v7, 0);
    v10 = sub_14103b250(a1->f0x8_64);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    if ((uint32_t)v10 == -1) {
        return;
    }
    sub_14012ac40(a1, 1);
    v11 = (struct s_14103b250_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_1440f5a20(v11, (uint32_t)v10, &local_388, &local_398);
    } else {
        sub_14103b600(v11, v9, v8, &local_388, &local_398);
    }
    v12 = (void *)a1 + 5808;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2f8[80] = local_2a0;
    *(uint64_u *)&local_2f8[72] = 15;
    *(uint64_u *)&local_2f8[60] = 0;
    *(v256_u *)&local_2a0[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[480] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = local_388;
    *(uint128_t *)&local_2f8[32] = 0;
    *(uint128_u *)&local_2f8[43] = 0;
    *(uint128_t *)&local_2f8[16] = local_398;
    v13 = a1->f0x16a4_32;
    a1->f0x16a4_32 = v13 + 1;
    v14 = *(v256_u *)local_2f8;
    v15 = v12 + (uint64_t)v13 * 640;
    *(v256_u *)(v15 + 27) = *(v256_u *)&local_2f8[27];
    *(v256_u *)v15 = v14;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v16 = *(uint32_u *)&local_2f8[76];
        v17 = *(ptr_u *)&local_2f8[80];
        *(uint64_u *)(v15 + 60) = *(uint64_u *)&local_2f8[60];
        v18 = v15 + 80;
        *(ptr_u *)v18 = v15 + 88;
        v19 = v15 + 72;
        *(uint64_u *)v19 = 15;
        if (v16 != 0) {
            v20 = (uint64_t)v16 << 5;
            sub_1440f7010(v19, v16);
            memcpy(*(uint64_u *)v18, v17, v20);
            *(uint32_u *)(v15 + 76) = v16;
            v17 = *(ptr_u *)&local_2f8[80];
        }
        v21 = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v15 + 600) = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v15 + 568) = v21;
        *(uint32_u *)&local_2f8[76] = 0;
        if (((v17 == NULL) | ((void *)local_2a0 == v17)) == 0) {
            sub_144d9c130(v17);
        }
    } else {
        *(uint64_u *)(v15 + 60) = *(uint64_u *)&local_2f8[60];
        *(ptr_u *)(v15 + 80) = v15 + 88;
        *(uint64_u *)(v15 + 72) = 15;
        v22 = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v15 + 568) = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v15 + 600) = v22;
        *(uint32_u *)&local_2f8[76] = 0;
    }
    *(uint8_t *)&local_2f8[58] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2f8[80] = local_2a0;
    *(uint64_u *)&local_2f8[72] = 15;
    *(uint64_u *)&local_2f8[60] = 0;
    *(v256_u *)&local_2a0[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[480] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = local_388;
    *(uint128_u *)&local_2f8[43] = 0;
    *(uint128_t *)&local_2f8[32] = 0;
    *(uint128_t *)&local_2f8[16] = local_398;
    v23 = a1->f0x16a4_32;
    a1->f0x16a4_32 = v23 + 1;
    v24 = *(v256_u *)local_2f8;
    v25 = v12 + (uint64_t)v23 * 640;
    *(v256_u *)(v25 + 27) = *(v256_u *)&local_2f8[27];
    *(v256_u *)v25 = v24;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v26 = *(uint32_u *)&local_2f8[76];
        v27 = *(ptr_u *)&local_2f8[80];
        *(uint64_u *)(v25 + 60) = *(uint64_u *)&local_2f8[60];
        v28 = v25 + 80;
        *(ptr_u *)v28 = v25 + 88;
        v29 = v25 + 72;
        *(uint64_u *)v29 = 15;
        if (v26 != 0) {
            v30 = (uint64_t)v26 << 5;
            sub_1440f7010(v29, v26);
            memcpy(*(uint64_u *)v28, v27, v30);
            *(uint32_u *)(v25 + 76) = v26;
            v27 = *(ptr_u *)&local_2f8[80];
        }
        v31 = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v25 + 600) = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v25 + 568) = v31;
        *(uint32_u *)&local_2f8[76] = 0;
        if (((v27 == NULL) | ((void *)local_2a0 == v27)) == 0) {
            sub_144d9c130(v27);
        }
    } else {
        *(uint64_u *)(v25 + 60) = *(uint64_u *)&local_2f8[60];
        *(ptr_u *)(v25 + 80) = v25 + 88;
        *(uint64_u *)(v25 + 72) = 15;
        v32 = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v25 + 568) = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v25 + 600) = v32;
        *(uint32_u *)&local_2f8[76] = 0;
    }
    *(uint8_t *)&local_2f8[58] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2f8[80] = local_2a0;
    *(uint64_u *)&local_2f8[72] = 15;
    *(uint64_u *)&local_2f8[60] = 0;
    *(v256_u *)&local_2a0[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[480] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = local_388;
    *(uint128_u *)&local_2f8[43] = 0;
    *(uint128_t *)&local_2f8[32] = 0;
    *(uint128_t *)&local_2f8[16] = local_398;
    v33 = a1->f0x16a4_32;
    a1->f0x16a4_32 = v33 + 1;
    v34 = *(v256_u *)local_2f8;
    v35 = v12 + (uint64_t)v33 * 640;
    *(v256_u *)(v35 + 27) = *(v256_u *)&local_2f8[27];
    *(v256_u *)v35 = v34;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v36 = *(uint32_u *)&local_2f8[76];
        v37 = *(ptr_u *)&local_2f8[80];
        *(uint64_u *)(v35 + 60) = *(uint64_u *)&local_2f8[60];
        v38 = v35 + 80;
        *(ptr_u *)v38 = v35 + 88;
        v39 = v35 + 72;
        *(uint64_u *)v39 = 15;
        if (v36 != 0) {
            v40 = (uint64_t)v36 << 5;
            sub_1440f7010(v39, v36);
            memcpy(*(uint64_u *)v38, v37, v40);
            *(uint32_u *)(v35 + 76) = v36;
            v37 = *(ptr_u *)&local_2f8[80];
        }
        v41 = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v35 + 600) = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v35 + 568) = v41;
        *(uint32_u *)&local_2f8[76] = 0;
        if (((v37 == NULL) | ((void *)local_2a0 == v37)) == 0) {
            sub_144d9c130(v37);
        }
    } else {
        *(uint64_u *)(v35 + 60) = *(uint64_u *)&local_2f8[60];
        *(ptr_u *)(v35 + 80) = v35 + 88;
        *(uint64_u *)(v35 + 72) = 15;
        v42 = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v35 + 568) = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v35 + 600) = v42;
        *(uint32_u *)&local_2f8[76] = 0;
    }
    v43 = a1->f0x4d0_8;
    if (__builtin_expect(!!((v43 & 1) != 0), 0)) {
        v44 = (struct s_140dd3b80_42 *)sub_1440f3d50(a1);
        v45 = v44->f0x4_32;
        if ((v43 & 8) != 0) {
            if (v45 != 0) {
                v47 = (void *)a1 + 7728;
                v46 = (void *)v44 + 8;
                v48 = 0;
                do {
                    v50 = local_398;
                    v49 = local_388;
                    v51 = *(ptr_u *)&g_14a210cb0;
                    *(uint128_t *)local_348 = 0;
                    *(uint32_u *)&local_348[24] = 4;
                    *(uint64_u *)&local_348[32] = 0;
                    *(ptr_u *)local_2f8 = a1;
                    *(ptr_u *)&local_2f8[8] = v46;
                    *(ptr_u *)&local_2f8[16] = v12;
                    *(ptr_u *)&local_2f8[24] = v47;
                    *(ptr_u *)local_368 = local_2f8;
                    *(ptr_u *)&local_368[8] = (void *)sub_1440f7080;
                    *(uint64_u *)&local_348[16] = 0x400000010;
                    *(uint32_u *)&local_348[8] = 12;
                    *(ptr_u *)&local_368[16] = (void *)sub_14226c570;
                    *(ptr_u *)&local_368[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_2f8[32] = v49;
                    *(uint128_t *)&local_2f8[48] = v50;
                    sub_1400548c0(v51, local_36c, local_368, local_348);
                    v48 = v48 + 1;
                    v12 = v12 + 640;
                    v46 = v46 + 40;
                    v47 = v47 + 128;
                } while (v48 < v44->f0x4_32);
            }
        } else if (v45 != 0) {
            v52 = (void *)v44 + 8;
            v53 = (void *)a1 + 7728;
            v54 = 0;
            do {
                local_308 = *(uint128_t *)(v12 + 16);
                local_318 = *(uint128_t *)v12;
                sub_140dd4530(a1, &local_318, &local_308, v52, v12, v53);
                v54 = v54 + 1;
                v12 = v12 + 640;
                v52 = (void *)v52 + 40;
                v53 = v53 + 128;
            } while (v54 < v44->f0x4_32);
        }
    } else {
        v55 = (struct s_140dd4530_3 *)sub_140d79430(a1);
        local_68 = *(uint128_t *)((void *)a1 + 5824);
        local_78 = *(uint128_t *)v12;
        sub_140dd4530(a1, &local_78, &local_68, v55, v12, (void *)a1 + 7728);
    }
    sub_140dd4510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 16), a1);
    sub_140dd4510(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088), a1);
    return;
}

void sub_140dd4510(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140dd4510_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaa18;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
