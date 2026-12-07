#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400803f0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080aa0.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/audio/audio_140080b30.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140080d50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140083ce0.h"
#include "americas/src/sub_story/game/audio/audio_140083e50.h"
#include "americas/src/sub_story/game/audio/audio_140083f50.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140086200.h"
#include "americas/src/sub_story/game/audio/audio_140086500.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_140746f00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfa70.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8a00.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_14236d460.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/network/network_142f57ec0.h"
#include "americas/src/sub_story/game/peds/peds_14399bf60.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_14399c6a0.h"
#include "americas/src/sub_story/game/peds/peds_14399cae0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef6470.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/animation/animation_144f66310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fbfbd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa210.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/system/system_1451252a0.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cfaa0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

int32_t sub_144ef36c0(struct s_144ef36c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    int32_t v4, v5;

    a1->f0x1084_32 = *(uint32_u *)&g_14abbef40;
    if ((int32_t)a1->f0x570_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 1;
        do {
            sub_144ef3720(a1, sub_144ffa210(a1, v2));
            v4 = a1->f0x570_32;
            v5 = v3;
            v2 = (uint32_t)v5;
            v3 = v3 + 1;
        } while (v4 > v5);
        v1 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)(v4 > 0);
    }
    return v1;
}

void sub_144ef3720(struct s_144ef3720_0 *a1, struct s_144ef3720_1 *a2)
{
    uint8_t v1, v11, v12, v22;
    struct s_144ef3720_32 *v2;
    uint64_t v3, v4, v5, v13, v16, v21, v24, v25, v27, v32, v34, v38, v39, v41, v48, v55, v56;
    uint128_t v6, v7, v8, v28, v29, v30;
    float v9, v10;
    struct s_144ef54e0_1 *v14;
    uint32_t v15, v18, v19, v20, v23, v31, v35, v36, v40, v43, v44, v50, v52, v53, v54;
    struct s_144ef3720_35 *v17;
    void *v26, *v47;
    struct s_144ef3720_38 *v33;
    int32_t v37;
    struct s_144ef3720_33 *v42;
    struct s_144ef3720_37 *v45;
    struct s_144ef3720_34 *v46;
    struct s_144ef41e0_1 *v49;
    struct s_144ef3720_36 *v51;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_144ef3ee0(a2) == 0) {
        return;
    }
    v1 = a2->f0x215_8;
    v2 = (struct s_144ef3720_32 *)a2->f0x178_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_140080ae0(v2->f0xc_32);
        if (v3 != 0 && (a2->f0x216_8 & 1) != 0) {
            sub_144ef3720(a1, v3);
        }
    }
    v4 = a1->f0x8_64;
    if (a2->f0x204_8 == 1) {
        if ((uint8_t)sub_144ef4100(a1, a2) != 0) {
            v5 = sub_140083f50(a1, a2);
            v6 = *(uint32_u *)&g_14abbef4c;
            if ((uint8_t)v5 != 0) goto L_b4;
        } else {
            v6 = *(uint32_u *)&g_14abbef4c;
        }
        if ((uint8_t)sub_144ef4450(a1, a2) != 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = sub_144ef50d0(a1, a2);
            v8 = sub_144ef4bf0(a1, a2);
        }
        v9 = a2->f0x1e8_f32;
        sub_1400804c0(a2, v7, v8, v6);
        if (v9 >= 1.0f) goto L_b5;
        if (!(a2->f0x1e8_f32 >= 1.0f)) goto L_b5;
        sub_140083420(a1, a2);
        goto L_b5;
    }
    v6 = *(uint32_u *)&g_14abbef4c;
L_b4:
    sub_1400803f0(a2, v6);
    sub_144ef3ec0(a1, a2->f0x1e8_32);
L_b5:
    v10 = a2->f0x1f8_f32;
    if (v10 != 0.0f) {
        v11 = a2->f0x215_8;
        if ((v11 & 0x40) != 0) {
            v12 = v11;
            goto L_b8;
        }
    }
    v13 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (__builtin_expect(!!(v13 != (uint64_t)class_1462ea990__vf2), 0)) {
        v14 = (struct s_144ef54e0_1 *)((fn_t)v13)(a2, 0.0);
    } else {
        v15 = a2->f0xc0_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (__builtin_expect(!!(v16 == 0x1ffff), 1)) {
            v12 = a2->f0x215_8;
            goto L_b8;
        }
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            v12 = a2->f0x215_8;
            goto L_b8;
        }
        v18 = v15 >> 22;
        v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if (__builtin_expect(!!(((v19 >> 17) & 0x3ff) != v18), 0)) {
            v12 = a2->f0x215_8;
            goto L_b8;
        }
        v20 = v17->f0x30_32;
        if ((v19 & v20) != v20) {
            v12 = a2->f0x215_8;
            goto L_b8;
        }
        v14 = (struct s_144ef54e0_1 *)((uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64);
    }
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        v12 = a2->f0x215_8;
    } else {
        v21 = sub_144ef54e0(a1, v14);
        v22 = (a2->f0x215_8 & 0xbf) | ((uint8_t)v21 << 6);
        a2->f0x215_8 = v22;
        v12 = v22;
    }
L_b8:
    if (__builtin_expect(!!((v12 & 0x40) == 0), 0)) {
        v23 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        a2->f0x1b0_32 = v23;
    } else if ((v12 & 2) != 0 && (int32_t)a2->f0x208_32 <= 2) {
        v24 = sub_144fd53c0();
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a2->f0x1b0_32, (uint32_t)v24) > 0x240c83ff), 0)) {
            v25 = sub_144fd53c0();
            a2->f0x1b0_32 = v25;
        }
    }
    v26 = (void *)(v4 & 0xfffffffffffffff0);
    v27 = sub_144ef3e20(a2);
    if (v27 != 0) {
        local_a8 = *(uint128_t *)(v27 + 112);
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)(v26 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v28 = v_fsub32x4(local_88, local_98);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (56.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) && (a2->f0x215_8 & 2) != 0 && (int32_t)a2->f0x208_32 <= 2) {
            if (a2->f0x1b4_32 == 0) {
                a2->f0x1b4_32 = (uint32_t)sub_144fd53c0();
            }
        } else {
            a2->f0x1b4_32 = 0;
        }
    }
    v31 = a1->f0x10a4_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (__builtin_expect(!!(v32 != 0x1ffff), 1)) {
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = v33->f0x30_32;
            v36 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            v34 = (((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0;
        }
    } else {
        v34 = 0;
    }
    v37 = a1->f0x10a8_32;
    v38 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v38 != (uint64_t)class_1462ea990__vf2) {
        v39 = ((fn_t)v38)(a2);
    } else {
        v40 = a2->f0xc0_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 == 0x1ffff) {
            v39 = 0;
        } else {
            v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
            if (v42 == NULL) {
                v39 = 0;
            } else {
                v43 = v42->f0x30_32;
                v44 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                v39 = (((v40 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64 : 0;
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x216_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_144ef4ef0(a1->f0x8_64, a2) != 0) {
            if (v37 >= 0) {
                if (v39 == v34) goto L_b23;
                if (v34 != 0) {
                    v45 = (struct s_144ef3720_37 *)sub_1452b35c0(a1, v34);
                    if (v45 != NULL) {
                        if (!(v45->f0x200_f32 + v45->f0x1fc_f32 > a2->f0x200_f32 + a2->f0x1fc_f32)) goto L_b23;
                    }
                }
                sub_140083ae0(a1);
            }
            sub_140083e50(a1, a2);
            goto L_b23;
        }
    }
    if (__builtin_expect(!!(v39 == v34), 0)) {
        sub_140083ae0(a1);
    }
L_b23:
    v46 = (struct s_144ef3720_34 *)sub_144ef3e20(a2);
    if (__builtin_expect(!!((a2->f0x215_8 & 2) == 0), 1)) {
        sub_140080400(a1, a2); return;
    }
    v47 = (void *)a1 + 24;
    v48 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (__builtin_expect(!!(v48 != (uint64_t)class_1462ea990__vf2), 0)) {
        v49 = (struct s_144ef41e0_1 *)((fn_t)v48)(a2);
    } else {
        v50 = a2->f0xc0_32;
        v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
        v52 = v50 & 0x1ffff;
        v53 = v51->f0x30_32;
        v54 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
        v49 = (struct s_144ef41e0_1 *)((((v50 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v52 * v51->f0x8_32 + v51->f0x0_64 : 0);
    }
    v55 = sub_144ef41e0(v47, v49);
    sub_144ef3e10(a2, (uint32_t)v55);
    if (v46 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v46->f0x9c_32) == 0) {
        return;
    }
    if ((v1 & 2) == 0) {
        if ((uint8_t)sub_144ef6160(v26) != 0) {
            v56 = sub_144fdf400(*(uint32_u *)(v26 + 156));
            if (v56 != 0) {
                sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1104), v56);
            }
        }
    }
    if ((uint8_t)sub_145125370(v26, v46) != 0) {
        sub_140081090(a1, a2); return;
    }
    return;
}

void sub_144ef3e10(struct s_144ef3e10_0 *a1, uint32_t a2)
{
    a1->f0x208_32 = a2;
    return;
}

void *sub_144ef3e20(struct s_144ef3e20_0 *a1)
{
    uint64_t v1;
    struct s_144ef3e20_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_144ef3e20_32 *v5;
    uint8_t v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = (struct s_144ef3e20_33 *)((fn_t)v1)(a1, class_1462ea990__vf2);
    } else {
        v3 = a1->f0xc0_32;
        v4 = v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return NULL;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return NULL;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = ~v6 & v5->f0x30_32;
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            v8 = 0;
        } else {
            v8 = v7 == 0;
        }
        if (v8 == 0) {
            return NULL;
        }
        v2 = (struct s_144ef3e20_33 *)(v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = NULL;
    }
    return (void *)v2;
}

void sub_144ef3ec0(struct s_144ef3ec0_0 *a1, float a2)
{
    uint8_t v1;

    v1 = a1->f0x10a0_8;
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        if (0.0f >= a2) {
            a1->f0x10a0_8 = v1 & 0xef;
        }
    }
    return;
}

int32_t sub_144ef3ee0(struct s_144ef3ee0_0 *a1)
{
    uint64_t v1;
    struct s_144ef3f80_0 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_144ef3ee0_32 *v5;
    uint8_t v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462ea990__vf2), 0)) {
        v2 = (struct s_144ef3f80_0 *)((fn_t)v1)(a1, class_1462ea990__vf2);
    } else {
        v3 = a1->f0xc0_32;
        v4 = v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = ~v6 & v5->f0x30_32;
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            v8 = 0;
        } else {
            v8 = v7 == 0;
        }
        if (v8 == 0) {
            return 0;
        }
        v2 = (struct s_144ef3f80_0 *)(v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_144ef3f80(v2);
}

int8_t sub_144ef3f80(struct s_144ef3f80_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144ef3fc0(a1->f0xc0_16) != 0) {
        if ((uint8_t)sub_144ef4040(a1) == 0) {
            v1 = sub_144ef3fe0(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_144ef3fc0(uint16_t a1)
{
    return (a1 != 10) & (a1 != 7);
}

int32_t sub_144ef3fe0(struct s_144ef3fe0_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        return sub_144ef4010(a1);
    }
    if (v1 == 2) {
        return sub_144ef40d0(a1);
    }
    if (v1 == 4) {
        return sub_144f66310(a1);
    }
    return 0;
}

int32_t sub_144ef4010(struct s_144ef4010_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 20) & 2) >> 1;
    }
    return v1;
}

int8_t sub_144ef4040(struct s_144ef4040_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v6, v7;
    void *v4;
    uint32_t v5;

    if ((a1->f0xb0_8 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x30_8;
        if (__builtin_expect(!!(v2 != 3), 0)) {
            if (v2 != 2) {
                if (v2 != 4) {
                    return 0;
                }
                v3 = sub_1450449c0(a1->f0x9c_32);
                if (v3 == 0) {
                    return 0;
                }
                v4 = (void *)(v3 + 16);
                v5 = 1;
            } else {
                v6 = sub_144db6340(a1->f0x9c_32);
                if (v6 == 0) {
                    return 0;
                }
                v4 = (void *)(v6 + 1696);
                v5 = 4;
            }
        } else {
            v7 = sub_144e59150(a1->f0x9c_32);
            if (__builtin_expect(!!(v7 == 0), 0)) {
                return 0;
            }
            v4 = (void *)(v7 + 16);
            v5 = 2;
        }
        v1 = (*(uint32_u *)v4 & v5) != 0;
    }
    return v1;
}

int8_t sub_144ef40d0(struct s_144ef40d0_0 *a1)
{
    struct s_144ef40d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144ef40d0_32 *)sub_144db6340(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x6a4_8 & 1;
        }
    }
    return 0;
}

int32_t sub_144ef4100(struct s_144ef4100_0 *a1, struct s_144ef4100_1 *a2)
{
    uint64_t v1;
    struct s_144ef4100_32 *v2;
    uint32_t v3;

    if ((uint8_t)sub_144fd5390(a2->f0x50_32) != 0) {
        return 0;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144ef4100_32 *)sub_144ef3e20(a2);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v3) != 0) {
            if ((uint8_t)sub_140080aa0((void *)a1 + 24) != 0) {
                return sub_140080e00(v3, v1);
            }
        }
    }
    return 0;
}

uint64_t class_1462ea920__vf2(struct class_1462ea920 *self)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144ef4170_32 *v3;

    v1 = self->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

int32_t sub_144ef41e0(struct s_144ef41e0_0 *a1, struct s_144ef41e0_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    float v6, v7, v9;
    uint32_t v8;
    struct s_144ef41e0_32 *v10;
    struct s_140394a80_0 *v11;
    struct s_144ef41e0_33 *v12;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_58);
    sub_144ef43e0(a1, &local_68);
    v1 = v_fsub32x4(local_68, local_58);
    local_7a = 0;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    sub_140080650(&local_7a, a1->f0x30_64, a2);
    v4 = sub_144ef4340(a2);
    v5 = local_7a;
    v6 = as_f32((uint32_t)sub_140080870(a1, v5, v4, 0, 1));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v6 * v6 >= v7), 1)) {
        v8 = 0;
        return sub_144fbfbd0(v8, a1->f0x30_64, a2);
    }
    v9 = as_f32((uint32_t)sub_140080870(a1, v5, v4, 1, 1));
    if (!(v9 * v9 >= v7)) {
        v8 = 2;
        return sub_144fbfbd0(v8, a1->f0x30_64, a2);
    }
    if (a2->f0x30_8 != 3) {
        v8 = 1;
        return sub_144fbfbd0(v8, a1->f0x30_64, a2);
    }
    v10 = (struct s_144ef41e0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v8 = 1;
        return sub_144fbfbd0(v8, a1->f0x30_64, a2);
    }
    if ((uint8_t)sub_140083460(v10) != 0) {
        v11 = (struct s_140394a80_0 *)sub_144eb3780(v10->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_144ef41e0_33 *)sub_140394a60(v11, a2);
            if (v12 != NULL && (v12->f0x31_8 & 0x20) == 0) {
                v8 = 2;
                return sub_144fbfbd0(v8, a1->f0x30_64, a2);
            }
        }
    }
    v8 = 1;
    return sub_144fbfbd0(v8, a1->f0x30_64, a2);
}

float sub_144ef4340(struct s_144ef4340_0 *a1)
{
    struct s_144ef4340_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144ef4340_32 *)sub_144ef4370(a1->f0x9c_32);
        if (v1 != NULL) {
            return as_f32(v1->f0x140_32);
        }
    }
    return sub_144ef4420();
}

void *sub_144ef4370(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf413 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144ef43e0(struct s_144ef43e0_0 *a1, void *a2)
{
    uint8_t local_5d[1];
    uint8_t local_5c[4];
    uint8_t local_58[64];

    sub_144ef46b0(a1->f0x30_64, a1, local_58, local_5c, local_5d);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return;
}

float sub_144ef4420(void)
{
    return *(float_u *)&g_14ab48d4c * *(float_u *)&g_14ab4a3b4 * *(float_u *)&g_1492a7fbc * f32_max_x86(*(float_u *)&g_14ab4a3a8, *(float_u *)&g_14ab4a3ac);
}

int32_t sub_144ef4450(struct s_144ef4450_0 *a1, struct s_144ef4450_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v4, v8, v13, v17, v18;
    uint32_t v3, v6, v7, v9, v14;
    struct s_144ef4450_32 *v5;
    struct s_144ef4450_33 *v10;
    struct s_144ef4450_34 *v11;
    bool v12;
    struct s_144ef4450_35 *v15;
    struct s_144ef4450_37 *v16;
    struct s_144ef4450_38 *v19;
    struct s_144ef4450_39 *v20;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462ea990__vf2), 0)) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v3 = a2->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return 0;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return 0;
        }
        v2 = (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64;
        rsi = 0;
    }
    if (v2 == 0) {
        return 0;
    }
    v8 = sub_144dc06c0(a2->f0x1b8_32);
    v9 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v8 < 5000) {
        return v9;
    }
    v10 = (struct s_144ef4450_33 *)sub_144ef3e20(a2);
    v11 = (struct s_144ef4450_34 *)sub_144ef4620(a2);
    v12 = v10 == NULL;
    if (__builtin_expect(!!(!v12 && v11 == NULL), 1)) {
        v11 = (struct s_144ef4450_34 *)sub_144dd7510(v10->f0x9c_32);
    }
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        if ((uint8_t)sub_1401781c0(*(uint32_u *)(v11->f0x20_64 + 1036)) != 0) {
            return v9;
        }
    }
    v13 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return 0;
    }
    v14 = *(uint32_u *)(v13 + 156);
    v15 = (struct s_144ef4450_35 *)sub_144dd7510(v14);
    if (v15 != NULL) {
        v16 = (struct s_144ef4450_37 *)sub_144eb3640(v15->f0x9c_32);
        if (v16 != NULL) {
            v17 = sub_144dc3fb0(v16->f0x3e04_32);
            if (((v17 != 0) & (v17 == (uint64_t)v10)) != 0) {
                return v9;
            }
            v18 = sub_144dc3fb0(v16->f0x3e08_32);
            if (((v18 != 0) & (v18 == (uint64_t)v10)) != 0) {
                return v9;
            }
        }
    }
    if ((v12 | (v11 == NULL)) != 0) {
        return 0;
    }
    v19 = (struct s_144ef4450_38 *)sub_144ef6310(v14);
    if (v19 == NULL) {
        return 0;
    }
    v20 = (struct s_144ef4450_39 *)sub_14513b810(v19->f0x2c_32);
    if (v20 == NULL || (v20->f0x8a6_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142f57ec0(v20, v11) == 0) {
        return 0;
    }
    return v9;
}

void *sub_144ef4620(struct s_144ef4620_0 *a1)
{
    uint64_t v1, v4;
    struct s_144ef4620_33 *v2;
    uint32_t v3, v6, v7;
    struct s_144ef4620_32 *v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462ea990__vf2), 0)) {
        v2 = (struct s_144ef4620_33 *)((fn_t)v1)(a1, class_1462ea990__vf2);
    } else {
        v3 = a1->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return NULL;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return NULL;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
            return NULL;
        }
        v2 = (struct s_144ef4620_33 *)((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64);
    }
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    return (void *)v2;
}

void sub_144ef46b0(struct s_144ef46b0_0 *a1, struct s_144ef46b0_1 *a2, struct s_144ef46b0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v13;
    uint8_t v2, v7;
    bool v3;
    struct s_144ef46b0_33 *v4;
    int32_t v5;
    uint32_t v6, v42;
    uint128_t v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    v256_t v10;
    uint64_t v11;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v2 = a2->f0x313_8 | a2->f0x312_8;
        v3 = (a2->f0x311_8 & a2->f0x310_8) != 0;
        if (v3 || v2 != 0) {
            v4 = (struct s_144ef46b0_33 *)sub_144dd7510(a1->f0x9c_32);
            if (v4 != NULL) {
                if (__builtin_expect(!!(v3), 0)) {
                    v5 = a2->f0x308_32;
                    if (v5 >= 0) {
                        VCALL(v4, 29)(v4, (uint32_t)v5, a3);
                        v6 = a2->f0x30c_32;
                        *(uint32_u *)a4 = v6;
                        v7 = 0;
                        *(uint8_t *)v1 = v7;
                        return;
                    }
                }
                if (v2 != 0) {
                    v8 = *(uint128_t *)((void *)v4 + 112);
                    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v10 = *(v256_u *)((void *)v4 + 64);
                    a3->f0x20_64 = v4->f0x60_64;
                    v11 = v4->f0x68_64;
                    a3->f0x28_64 = v11;
                    *(v256_u *)a3 = v10;
                    *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
                    v7 = 1;
                    *(uint8_t *)v1 = v7;
                    return;
                }
            }
        }
    }
    sub_144ef49b0(sub_144fa1020(a1->f0x9c_32), 1, a3);
    v12 = *(uint128_t *)&a3->f0x20_64;
    v13 = (void *)a3 + 16;
    v14 = *(uint128_t *)v13;
    v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12), u128(0x3f800000, 0x0));
    v21 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    *(uint128_t *)&a3->f0x20_64 = v20;
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fmul32x4(v22, v19));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v28 = v_fmuladd32x4(u128(0x3f800000, 0x0), v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v22));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmul32x4(v32, v32), v31);
            v34 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
        } else {
            v35 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v21, v_fmul32x4(v19, 0x3f800000));
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v34 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f800000);
        }
    } else {
        v40 = rsqrtps(v27);
        v41 = v_fmul32x4(v27, v_fmul32x4(v40, v40));
        v34 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v41, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    }
    *(uint128_t *)a3 = v34;
    *(uint128_t *)v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7)), v22, v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v23));
    v42 = *(uint32_u *)(sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32) + 96);
    *(uint32_u *)a4 = v42;
    v7 = 0;
    *(uint8_t *)v1 = v7;
    return;
}

void *sub_144ef49b0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v4, *v10, *v11, *v12;
    uint128_t v3, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_98[64];

    sub_144ef4b20(a1, a2, local_98);
    v1 = *(ptr_u *)a1;
    v2 = v1 + 80;
    v3 = *(uint128_t *)v2;
    v4 = v1 + 96;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)v4, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_fmul32x4(v5, *(uint128_u *)local_98);
    v7 = v_fmul32x4(v5, *(uint128_u *)&local_98[48]);
    v8 = v_fmul32x4(v5, *(uint128_u *)&local_98[32]);
    v9 = v_fmul32x4(v5, *(uint128_u *)&local_98[16]);
    *(uint128_t *)a3 = v6;
    v10 = a3 + 16;
    *(uint128_t *)v10 = v9;
    v11 = a3 + 32;
    *(uint128_t *)v11 = v8;
    v12 = a3 + 48;
    *(uint128_t *)v12 = v7;
    v13 = *(uint128_t *)(v1 + 112);
    v14 = *(uint128_t *)(v1 + 64);
    v15 = *(uint128_t *)v2;
    v16 = *(uint128_t *)v4;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = (uint32_t)v6;
    v19 = (uint32_t)v9;
    *(uint128_t *)a3 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v20 = (uint32_t)v8;
    *(uint128_t *)v10 = v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v21 = (uint32_t)v7;
    *(uint128_t *)v11 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    *(uint128_t *)v12 = v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13))));
    return v1;
}

void sub_144ef4b20(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a2;
    v2 = a1 + (v1 << 4);
    v3 = *(uint128_t *)(v2 + 816);
    v4 = *(uint32_u *)(v2 + 828);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(a1 + *(uint64_u *)(g_1465201f8 + (v1 << 3)));
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 48) = v6;
    return;
}

float sub_144ef4bf0(struct s_144ef4bf0_0 *a1, struct s_144ef4bf0_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_144ef4bf0_32 *v5;
    float v8, v10, v12, v13, v14, v15, v16;
    uint128_t v9, v11, v17;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v3 = a2->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0.0f;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0.0f;
        }
        v6 = v5->f0x30_32;
        v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v2 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
    }
    if (v2 == 0 || a2->f0x1f4_f32 >= 1.0f) {
        return 0.0f;
    }
    if (!(a2->f0x1f0_f32 > 0.0f)) {
        return 0.0f;
    }
    if ((uint8_t)sub_144fd5390(a2->f0x50_32) != 0) {
        return 0.0f;
    }
    sub_140080d50(a1, a2);
    if ((uint8_t)sub_140081520(a1, a2) != 0) {
        v8 = as_f32((uint32_t)sub_1400856c0(a1->f0x8_64, a2));
    } else {
        v8 = 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_140080b90(a1, a2) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140080df0)(a1, a2,   &v9);
        v10 = as_f32((uint32_t)v9);
    } else {
        v10 = 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_140080c20(a1, a2) != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_140083ce0)(a1->f0x8_64, a2,   &v11);
        v12 = as_f32((uint32_t)v11);
    } else {
        v12 = 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_140080cb0(a1->f0x8_64, a2) != 0), 0)) {
        v13 = as_f32((uint32_t)sub_14399c6a0(a1->f0x8_64, a2));
    } else {
        v13 = 0.0f;
    }
    if ((uint8_t)sub_140081330(a1->f0x8_64, a2) != 0) {
        v14 = 12.0f;
    } else {
        v14 = 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_140081150(a1->f0x8_64, a2) != 0), 1)) {
        v15 = 12.0f;
    } else {
        v15 = 0.0f;
    }
    if ((uint8_t)sub_140080eb0(a1->f0x8_64, a2) != 0) {
        v16 = as_f32((uint32_t)sub_140086200(a1->f0x8_64, a2));
    } else {
        v16 = 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_140080b30(a2) != 0), 0)) {
        v17 = sub_14399cae0(a1, a2);
    } else {
        v17 = 0;
    }
    return f32_min_x86((as_f32((uint32_t)v17) + (v10 + v8 + (v12 + v13) + (v16 + (v14 + v15))) + a2->f0x1ec_f32) * a2->f0x1f0_f32, *(float_u *)&g_14a943d80);
}

int32_t sub_144ef4ef0(uint64_t a1, struct s_144ef4ef0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v6, v11, v13;
    struct s_144ef4ef0_34 *v4;
    uint32_t v5, v8, v9, v10, v12;
    struct s_144ef4ef0_33 *v7;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)v2) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        return 0;
    }
    v3 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462ea990__vf2), 0)) {
        v4 = (struct s_144ef4ef0_34 *)((fn_t)v3)(a2);
    } else {
        v5 = a2->f0xc0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            return 0;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
            return 0;
        }
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) {
            return 0;
        }
        v4 = (struct s_144ef4ef0_34 *)((uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64);
    }
    if (v4 == NULL || v4->f0x30_8 != 3) {
        return 0;
    }
    v10 = v4->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v10) == 0) {
        if ((uint8_t)sub_145226d60(v10) == 0) {
            return 0;
        }
    }
    v11 = sub_140080e00(v10, v1);
    v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
        return v12;
    }
    if ((uint8_t)sub_1450a0e20(v1, v4) != 0) {
        return v12;
    }
    if ((uint8_t)sub_140080f90(v4, v1) != 0) {
        return v12;
    }
    v13 = sub_144fdf400(*(uint32_u *)v2);
    if (v13 != 0) {
        if ((uint8_t)sub_1451d0050(v13 + 0x6120, v1, v4, local_1c, local_20) != 0) {
            return v12;
        }
    }
    return 0;
}

int32_t sub_144ef5050(void *a1, uint16_t a2, void *a3)
{
    struct s_144ef5050_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1;
    v3 = (uint32_t)a2 << 3;
    for (;;) {
        v4 = *(uint32_u *)(*(uint64_u *)v2 + 32);
        if (v4 == 0x1ffff) goto continue_144ef50b4;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a3) {
            v7 = (uint32_t)(((uint64_t)v2 - (uint64_t)a1) >> 3);
            break;
        }
    continue_144ef50b4:
        if (v3 == 8) {
            v7 = 0xffffffff;
            break;
        }
        v2 = v2 + 8;
        v3 = v3 - 8;
    }
    return v7;
}

float sub_144ef50d0(struct s_144ef50d0_0 *a1, struct s_144ef50d0_1 *a2)
{
    uint64_t v1, v2, v4, v36, v37, v38;
    uint32_t v3, v6, v7, v16;
    struct s_144ef50d0_32 *v5;
    void *v8, *v15, *v39;
    uint128_t v9, v11, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    float v10, v13, v14, v20, v21, v35, v41, v42;
    uint16_t v12;
    bool v40;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = ((fn_t)v1)(a2, class_1462ea990__vf2);
    } else {
        v3 = a2->f0xc0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return 0.0f;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            return 0.0f;
        }
        v6 = v5->f0x30_32;
        v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v2 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
    }
    if (v2 == 0 || a2->f0x1e8_f32 >= 1.0f) {
        return 0.0f;
    }
    if (!(a2->f0x1e4_f32 > 0.0f)) {
        return 0.0f;
    }
    if ((uint8_t)sub_144fd5390(a2->f0x50_32) != 0) {
        return 0.0f;
    }
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_c8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    sub_144efb3d0(v8, local_a8);
    v9 = *(uint128_t *)&local_a8[16];
    v10 = *(float_u *)&g_14a943d5c;
    v11 = v_fsub32x4(local_b8, *(uint128_u *)&local_a8[48]);
    sub_140080e60((void *)a1 + 24, &local_cc);
    v12 = *(uint16_u *)&g_148fdfb78;
    if (v12 == 0) {
        v13 = 0.0f;
        v14 = 0.0f;
        return f32_min_x86((v13 + v14 + a2->f0x1e0_f32) * a2->f0x1e4_f32, v10);
    }
    v15 = *(ptr_u *)&g_148fdfb70;
    v16 = local_cc;
    v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32(rsqrtss((uint32_t)v19));
    v21 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * as_f32((uint32_t)v19), -0.5f, 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32)));
    v22 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v19);
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v9, v11), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
    v31 = rsqrtps(v30);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    v33 = v_fmul32x4(v28, v28);
    v34 = v_fmuladd32x4(v_fmul32x4(v33, v33), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v35 = as_f32((uint32_t)v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v34), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v32)) & 0x7fffffff) * 57.295776f;
    v36 = v12;
    v37 = (uint64_t)v15;
    do {
        v38 = v36 >> 1;
        v39 = (void *)(v37 + (v38 << 5));
        v40 = *(uint32_u *)v39 >= v16;
        v36 = v40 ? v38 : ~v38 + v36;
        v37 = v40 ? v37 : (uint64_t)v39 + 32;
    } while ((int64_t)v36 > 0);
    if (v37 == (uint64_t)v15 + ((uint32_t)v12 << 5) || *(uint32_u *)v37 != v16) {
        v13 = 0.0f;
        v14 = 0.0f;
        return f32_min_x86((v13 + v14 + a2->f0x1e0_f32) * a2->f0x1e4_f32, v10);
    }
    v41 = *(float_u *)(v37 + 4);
    if (!(v21 > v41)) {
        v13 = 0.0f;
    } else {
        v13 = (v21 - v41) * *(float_u *)(v37 + 8);
    }
    v42 = *(float_u *)(v37 + 16);
    v10 = *(float_u *)(v37 + 28);
    if (!(v35 > v42)) {
        v14 = 0.0f;
        return f32_min_x86((v13 + v14 + a2->f0x1e0_f32) * a2->f0x1e4_f32, v10);
    }
    v14 = (v35 - v42) * *(float_u *)(v37 + ((uint64_t)(*(float_u *)(v37 + 12) >= v21) << 2) + 20);
    return f32_min_x86((v13 + v14 + a2->f0x1e0_f32) * a2->f0x1e4_f32, v10);
}

int32_t sub_144ef54e0(struct s_144ef54e0_0 *a1, struct s_144ef54e0_1 *a2)
{
    uint64_t r12;
    void *v1, *v19, *v23, *v51, *v52;
    uint64_t v2, v7, v10, v17, v24, v25, v26, v32, v37, v54, v57, v61, v67;
    uint8_t v3, v27, v36, v47, v53;
    struct s_144ef54e0_39 *v4;
    struct s_144ef54e0_40 *v5;
    struct s_144ef54e0_43 *v6;
    struct s_144ef54e0_41 *v8;
    struct s_144ef54e0_44 *v9;
    uint32_t v11, v13, v14, v16, v29, v38, v41, v42, v43, v44, v45, v60, v66;
    struct s_144ef54e0_45 *v12;
    struct s_144ef54e0_42 *v15;
    struct s_14399c030_0 *v18;
    struct s_144ef54e0_33 *v20;
    struct s_140081940_0 *v21;
    struct s_144ef54e0_34 *v22;
    struct s_144ef54e0_35 *v28;
    struct s_144ef54e0_36 *v30;
    struct s_144ef54e0_47 *v31;
    struct s_144ef54e0_55 *v33;
    struct s_144ef54e0_56 *v34;
    struct s_144ef54e0_48 *v35;
    struct s_144ef54e0_50 *v39;
    struct s_144ef54e0_49 *v40;
    bool v46;
    struct s_144ef54e0_51 *v48;
    struct s_140081940_0 *v49;
    struct s_144ef54e0_52 *v50;
    struct s_144ef54e0_53 *v55;
    uint16_t v56;
    struct s_140083460_0 *v58;
    struct s_144ef54e0_46 *v59;
    uint128_t v62, v63, v64;
    struct s_144ef6ee0_0 *v65;
    uint8_t local_308[16];
    uint32_t local_2f4;
    uint8_t local_2f0[4];
    uint8_t local_2ec[12];
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[72];

    *(uint32_u *)local_2ec = 0x41000000;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        v2 = sub_144ef60c0(v1);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return r12;
        }
    }
    v3 = a2->f0x30_8;
    if (__builtin_expect(!!(v3 != 3), 0)) {
        if (__builtin_expect(!!(v3 != 2), 0)) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            return r12;
        }
        v4 = (struct s_144ef54e0_39 *)a2->f0x20_64;
        if (__builtin_expect(!!((uint8_t)sub_14506c670(v4, a2->f0x9c_32) != 0), 0)) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            return r12;
        }
        if ((uint8_t)sub_1401781c0(v4->f0x40c_32) != 0) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            return r12;
        }
        v5 = (struct s_144ef54e0_40 *)sub_144ef6310(*(uint32_u *)(v1 + 156));
        if (v5 != NULL) {
            v6 = (struct s_144ef54e0_43 *)sub_14513b810(v5->f0x2c_32);
            if (v6 != NULL && (v6->f0x8a6_8 & 1) == 0) {
                if ((uint8_t)sub_142f57ec0(v6, a2) != 0) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    return r12;
                }
            }
        }
        v7 = sub_1400833d0(a2);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return r12;
        }
        *(uint64_u *)local_278 = 0;
        *(uint32_u *)&local_278[8] = 23;
        *(uint128_u *)&local_278[12] = 0;
        *(uint32_u *)&local_278[28] = 0x1ffff;
        sub_14037d510(local_258);
        *(uint32_u *)&local_258[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_258[16] = 0;
        *(uint8_t *)&local_258[32] = *(uint8_t *)&local_258[32] & 0xf8;
        sub_1401331f0(local_2f0, v1);
        v8 = (struct s_144ef54e0_41 *)sub_144fcdf30(v1);
        if (v8 != NULL) {
            v9 = (struct s_144ef54e0_44 *)sub_1451ad2b0(v8->f0x2a78_32);
            if (v9 != NULL) {
                if (sub_1451ae730(v9, __noarg, __noarg, __noarg) != (uint64_t)a2) {
                    v10 = sub_144f68b80(v9->f0x9c_32);
                    if (v10 == 0) goto L_b44;
                    v11 = *(uint32_u *)(v10 + (uint64_t)v8->f0xb238_32 * 480 + 0x57ec);
                    if (v11 == 0x1ffff) goto L_b44;
                    v12 = *(ptr_u *)&g_14abbe8c8;
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000) || v13 * v12->f0x8_32 + v12->f0x0_64 != (uint64_t)a2) goto L_b44;
                }
                sub_14037d730(local_278, a2, 0);
                if ((uint32_t)sub_14236d460(v9->f0x9c_32, local_278, *(uint32_u *)local_2f0, 1) == 3) {
                    return r12;
                }
            }
        }
    L_b44:
        v15 = (struct s_144ef54e0_42 *)sub_1400834e0(*(uint32_u *)local_2f0, a2, 0, 1);
        if (v15 == NULL || (v15->f0x40_8 & 1) == 0) {
            r12 = 0;
            return r12;
        }
        if ((*(uint8_t *)&local_258[32] & 1) == 0) {
            sub_14037d730(local_278, a2, 0);
        }
        if (as_f32((uint32_t)sub_14037d680(local_278, v15)) >= 0.5f) {
            return r12;
        }
    } else {
        v16 = a2->f0x9c_32;
        v17 = sub_144ef6280(v16);
        if (v17 != 0) {
            if ((*(uint8_t *)(v17 + 147) & 1) != 0 || (*(uint8_t *)(v17 + 287) & 1) != 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                return r12;
            }
        }
        if ((uint8_t)sub_1452cbad0(v16) == 0) {
            if ((uint8_t)sub_144fd55e0(v16) == 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                return r12;
            }
        }
        v18 = (struct s_14399c030_0 *)sub_145226dc0(v16);
        if (v18 != NULL) {
            *(ptr_u *)local_278 = a2;
            *(ptr_u *)&local_278[8] = local_2ec;
            *(ptr_u *)&local_278[16] = a1;
            *(ptr_u *)&local_278[24] = v1;
            *(ptr_u *)local_258 = local_2f0;
            *(uint8_t *)local_2f0 = 0;
            *(ptr_u *)local_298 = local_278;
            *(ptr_u *)&local_298[8] = (void *)sub_14399bf60;
            *(ptr_u *)&local_298[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_298[24] = (void *)sub_140004380;
            sub_14399c030(v18, local_298);
            if (*(uint8_t *)local_2f0 != 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                return r12;
            }
        }
        v19 = v1 + 156;
        v20 = (struct s_144ef54e0_33 *)sub_144ef6380(*(uint32_u *)v19);
        if (v20 != NULL) {
            v21 = (struct s_140081940_0 *)v20->f0x40_64;
            if (v21 != NULL) {
                v22 = (struct s_144ef54e0_34 *)sub_140081940(v21, a2, 0);
                if (__builtin_expect(!!(v22 != NULL), 0)) {
                    if (v22->f0x6e_8 == 1) {
                        v23 = (void *)v22 + 16;
                        *(v256_u *)&local_258[24] = v256(0, 0, 0, 0);
                        *(v256_u *)local_258 = v256(0, 0, 0, 0);
                        *(v256_u *)local_278 = v256(0, 0, 0, 0);
                        v24 = sub_144fd53c0();
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)&local_258[56] = (uint32_t)v24 + 0xdbf37bff;
                        *(uint16_u *)&local_258[60] = 0;
                        *(uint8_t *)&local_258[62] = 0;
                        sub_144fd5630(local_278, a2, 1, 1, 1);
                        if (as_f32((uint32_t)sub_140746f00(local_278, v23)) >= 0.5f) {
                            return r12;
                        }
                        if (as_f32((uint32_t)sub_14037daf0(local_278, v23)) >= 0.5f) {
                            return r12;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1400818b0(a2->f0x9c_32) != 0) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            return r12;
        }
        v25 = sub_14534c870(a2);
        v26 = sub_144ef6800(a2->f0x9c_32, 1);
        v27 = (uint8_t)sub_144ef6470(a2) | (uint8_t)v25 | (uint8_t)v26;
        v28 = (struct s_144ef54e0_35 *)sub_144efb270(a2->f0x9c_32);
        if (v28 != NULL) {
            if (__builtin_expect(!!(sub_144efb2c0(v28->f0x13c_32) != 0), 0)) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    return r12;
                }
                *(v256_u *)&local_258[24] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                *(v256_u *)local_278 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_258[56] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                *(uint16_u *)&local_258[60] = 0;
                *(uint8_t *)&local_258[62] = 0;
                sub_144fd5630(local_278, a2, 1, 1, 1);
                if (__builtin_expect(!!(*(uint8_t *)&local_258[17] != 0), 1)) {
                    return r12;
                }
            }
        }
        sub_1401331f0(local_2f0, v1);
        v29 = *(uint32_u *)local_2f0;
        local_2f4 = v29;
        v30 = (struct s_144ef54e0_36 *)sub_140493a30(a2, v29, 1);
        if (__builtin_expect(!!((uint8_t)sub_144ef60c0(v1) != 0), 0)) {
            v31 = (struct s_144ef54e0_47 *)sub_144ef6110(*(uint32_u *)v19);
            if (v31 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1450a0e20(v1, a2) != 0), 0)) {
                    if (__builtin_expect(!!(sub_144efb210(*(uint32_u *)v19) != 0), 0)) {
                        sub_1400f1800(v31->f0x128_32, &local_2dc);
                        if ((uint8_t)sub_141186f10(a2, local_2dc, &g_14a9d6070, &g_14a9d6070) != 0) {
                            if (v30 != NULL) {
                                if ((v30->f0xb274_8 & 0x20) != 0) {
                                    r12 = ((uint64_t)&local_2dc & 0xffffffffffffff00) | 1;
                                    return r12;
                                }
                            }
                            local_2b8 = *(uint128_t *)(v1 + 112);
                            sub_144dc3790(&local_2b8, local_258);
                            *(v256_u *)local_278 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_258[16] = 0;
                            *(uint8_t *)&local_258[24] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint64_u *)&local_258[56] = 0x20000006d;
                            v32 = *(uint64_u *)&g_14ab76e6c;
                            *(uint128_t *)&local_258[32] = 0;
                            *(uint64_u *)&local_258[48] = 0;
                            *(uint32_u *)&local_258[28] = 0x2000000;
                            *(uint64_u *)&local_258[64] = v32;
                            v33 = (struct s_144ef54e0_55 *)sub_1452afc90(local_278);
                            if (v33 != NULL) {
                                v34 = (struct s_144ef54e0_56 *)sub_144f93d60(v33->f0x24_32, v33->f0x28_64, 25);
                                if (v34 != NULL) {
                                    if ((v34->f0x38_8 & 0x40) != 0) {
                                        r12 = ((uint64_t)local_258 & 0xffffffffffffff00) | 1;
                                        return r12;
                                    }
                                }
                            }
                        }
                    }
                }
                v35 = (struct s_144ef54e0_48 *)sub_144f81f90(v31->f0x128_32);
                if (__builtin_expect(!!(v35 != NULL), 0)) {
                    *(v256_u *)&local_258[24] = v256(0, 0, 0, 0);
                    *(v256_u *)local_258 = v256(0, 0, 0, 0);
                    *(v256_u *)local_278 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_258[56] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    *(uint16_u *)&local_258[60] = 0;
                    *(uint8_t *)&local_258[62] = 0;
                    sub_144fd5630(local_278, a2, 1, 1, 1);
                    v36 = v35->f0x199bc_8;
                    *(uint64_u *)&local_2ec[4] = v36;
                    if (v36 != 0) {
                        v37 = 0;
                        r12 = (uint64_t)v35 + 160;
                        do {
                            if (v37 > 41) goto continue_b88;
                            sub_140004b40(&g_14a9e7c50);
                            v38 = *(uint32_u *)r12;
                            if (v38 == 0x1ffff) {
                                v39 = NULL;
                            } else {
                                v40 = *(ptr_u *)&g_14abb6918;
                                v41 = v38 & 0xfffe0000;
                                v42 = v38 & 0x1ffff;
                                v43 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v42 << 2));
                                v44 = ~v43 & v40->f0x30_32;
                                v45 = v43 & 0x7fe0000;
                                v46 = v45 == v41;
                                v47 = v44 == 0;
                                if (__builtin_expect(!!(v44 != 0 || v45 != v41), 0)) {
                                    if ((v47 & v46) == 1) {
                                        v39 = (struct s_144ef54e0_50 *)(v42 * v40->f0x8_32 + v40->f0x0_64);
                                    } else {
                                        v39 = NULL;
                                    }
                                } else {
                                    v39 = (struct s_144ef54e0_50 *)(v42 * v40->f0x8_32 + v40->f0x0_64);
                                }
                            }
                            sub_144d9dab0(&g_14a9e7c50);
                            if (v39 == NULL || v39 == v1) goto continue_b88;
                            v48 = (struct s_144ef54e0_51 *)sub_144ef6380(v39->f0x9c_32);
                            if (v48 == NULL) goto continue_b88;
                            v49 = (struct s_140081940_0 *)v48->f0x40_64;
                            if (v49 == NULL) goto continue_b88;
                            v50 = (struct s_144ef54e0_52 *)sub_140081940(v49, a2, 0);
                            if (v50 == NULL || v50->f0x6e_8 != 1) goto continue_b88;
                            v51 = (void *)v50 + 16;
                            if (as_f32((uint32_t)sub_140746f00(local_278, v51)) >= 0.5f) {
                                r12 = (r12 & 0xffffffffffffff00) | 1;
                                return r12;
                            }
                            if (as_f32((uint32_t)sub_14037daf0(local_278, v51)) >= 0.5f) {
                                r12 = (r12 & 0xffffffffffffff00) | 1;
                                return r12;
                            }
                        continue_b88:
                            v37 = v37 + 1;
                            r12 = r12 + 24;
                        } while (*(uint64_u *)&local_2ec[4] != v37);
                    }
                }
            }
        }
        v52 = (void *)a2 + 112;
        local_2c8 = *(uint128_t *)v52;
        sub_144dc3790(&local_2c8, local_2a8);
        v53 = (uint8_t)sub_1451ac800(0, a2->f0x9c_32, 0x1ffff, local_2a8);
        if (v53 == 0) {
            if (v30 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 17))(v30)   == 0) goto L_b17;
            }
            v54 = sub_144ef6280(*(uint32_u *)v19);
            if (v54 == 0) {
                r12 = 0;
                return r12;
            }
            if ((*(uint8_t *)(v54 + 25) & 0x20) == 0 && (*(uint8_t *)(v54 + 165) & 0x20) == 0) {
                r12 = 0;
                return r12;
            }
            if ((uint8_t)sub_1452cbad0(a2->f0x9c_32) != 0) {
                r12 = ((uint64_t)local_2a8 & 0xffffffffffffff00) | 1;
                return r12;
            }
            r12 = 0;
            return r12;
        }
    L_b17:
        if ((uint8_t)sub_144e72530(*(uint32_u *)v19) != 0) {
            v55 = (struct s_144ef54e0_53 *)sub_144ffa120(a1, a2);
            if (v55 == NULL) {
                r12 = (uint64_t)local_2a8;
            } else {
                r12 = ((uint64_t)local_2a8 & 0xffffffffffffff00) | 1;
                if ((v55->f0x215_8 & 8) != 0) {
                    return r12;
                }
            }
        } else {
            r12 = (uint64_t)local_2a8;
        }
        if (v30 != NULL) {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if ((v30->f0xb26f_8 & 4) != 0) {
                return r12;
            }
            if ((uint8_t)sub_1452dd4c0(v30->f0xb1b4_32, v30->f0xb1b8_32) != 0 || (v30->f0xb242_8 & 1) != 0) {
                v56 = v30->f0xac00_16;
                if ((uint8_t)sub_144d9d7a0(v56, v30->f0xac02_16) != 0) {
                    if (a2->f0xa0_16 == v56) {
                        return r12;
                    }
                }
            }
        }
        v57 = sub_140082300(a1, v1, a2);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v57 != 0), 0)) {
            return r12;
        }
        v58 = (struct s_140083460_0 *)sub_1402096b0(a2, 0, 0, __noarg);
        if (__builtin_expect(!!(v58 != NULL), 0)) {
            if ((uint8_t)sub_144ef54e0(a1, v58)   != 0) {
                return r12;
            }
            if ((uint8_t)sub_144ec33c0(v58) == 0) {
                if ((uint8_t)sub_140083460(v58) != 0) {
                    v59 = (struct s_144ef54e0_46 *)sub_144ffa120(a1, a2);
                    if (v59 != NULL) {
                        v60 = v59->f0x1b4_32;
                        if (v60 == 0) {
                            r12 = 0;
                            return r12;
                        }
                        v61 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(v60, (uint32_t)v61) < 5000) {
                            r12 = 0;
                            return r12;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v27 != 0), 0)) {
            if (v30 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 17))(v30)   == 0) {
                    if ((v30->f0xb26e_8 & 4) != 0) {
                        return r12;
                    }
                    local_2d8 = *(uint128_t *)v52;
                    sub_144dc3790(&local_2d8, local_278);
                    v62 = v_fsub32x4(*(uint128_t *)local_278, *(uint128_u *)((void *)v30 + 0x2ad0));
                    v63 = v_fmul32x4(v62, v62);
                    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v30,   &v64);
                    if (as_f32((uint32_t)v64) * as_f32((uint32_t)v64) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) {
                        return r12;
                    }
                    goto L_b25;
                }
            }
            if (v53 != 0) {
                return r12;
            }
        }
    L_b25:
        if ((uint8_t)sub_140081770(a2, 0.0f) != 0) {
            return r12;
        }
        if ((uint8_t)sub_1400819b0(a2, local_2f4) != 0) {
            return r12;
        }
        v65 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        *(uint128_u *)local_308 = 0;
        if ((int32_t)sub_144ef66d0(v65, a2, 257, 0, *(uint64_u *)local_308, __unset(stack_30)) > 0) {
            return r12;
        }
        v66 = a2->f0x9c_32;
        v67 = sub_144f68b80(v66);
        if (v67 != 0) {
            if ((*(uint8_t *)(sub_140081740(v67, local_2f4) + 476) & 1) != 0) {
                r12 = 0;
                return r12;
            }
        }
        if ((uint32_t)sub_140081a30(v66, local_2f4, 1, 1, 1) == 3) {
            return r12;
        }
        if ((uint32_t)sub_140086500(a2->f0x9c_32, local_2f4, 1, 1, 1) == 3) {
            return r12;
        }
    }
    r12 = 0;
    return r12;
}
