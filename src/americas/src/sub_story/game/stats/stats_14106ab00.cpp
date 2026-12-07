#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/stats/stats_14062b9e0.h"
#include "americas/src/sub_story/game/control/control_1406b0380.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141207980.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/audio/audio_14134b7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/renderer/renderer_141411ef0.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/script/script_141adea40.h"
#include "americas/src/sub_story/game/camera/camera_141c063a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f140.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6970.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff69f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ae0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bfb0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_14509bdf0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/system/system_1454ef270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_14572c050.h"

void sub_14106ab00(void)
{
    uint32_t v1, v3, v4;
    struct s_14106ab00_32 *v2;
    void *v5;
    uint8_t local_20[24];

    v1 = *(uint32_u *)&g_14a951b2c;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            sub_14106aba0(((struct s_140064f50_2 *)(local_20)), *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            sub_14106ae60(((struct s_140594db0_1 *)(local_20)));
            sub_14106ac60();
            if (__builtin_expect(!!((uint8_t)sub_14106abf0() != 0), 0)) {
                *(uint32_u *)&g_14a951b28 = *(uint32_u *)&g_14abbef40;
                sub_14106c0f0(); return;
            }
        }
    }
    return;
}

void sub_14106aba0(struct s_14106aba0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_1406b0380(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = VCALL(v1, 1)(v1);
        v3 = VCALL(v1, 2)(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = v2;
    a1->f0x10_64 = v3;
    return;
}

int8_t sub_14106abf0(void)
{
    uint32_t v1, v3;
    struct s_14106abf0_32 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14a951b2c;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            v4 = sub_144dc06c0(*(uint32_u *)&g_14a951b28);
            return (uint32_t)v4 > 199;
        }
    }
    return 0;
}

void sub_14106ac60(void)
{
    uint32_t v1, v3, v4, v8;
    struct s_14106ac60_32 *v2;
    void *v5, *v9, *v11, *v14, *v16;
    float v6, v10;
    uint64_t v7, v12, v13, v19;
    struct s_14106ac60_33 *v15;
    uint128_t v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a951b2c;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(float_u *)&g_149a62fb0;
    v7 = v3 * v2->f0x8_32;
    sub_1454ef270();
    v8 = *(uint32_u *)&g_14a951b7c;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    v9 = *(ptr_u *)&g_14a951b80;
    v10 = v6 * v6;
    v11 = ((char *)(v5)) + v7;
    v12 = (uint64_t)v8 << 7;
    v13 = 0;
    do {
        v14 = ((char *)(v9)) + v13;
        v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v14)) + 40)));
        if (v15 == NULL) goto continue_b8;
        if (!(*(float_u *)(((char *)(v14)) + 116) > 0.0f)) goto continue_b8;
        v16 = ((char *)(v14)) + 120;
        if (!(*(float_u *)v16 > 0.0f)) goto continue_b8;
        VCALL(v15, 18)(v15, &local_78, 1);
        local_98 = *(uint128_t *)(((char *)(v11)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v17 = v_fsub32x4(local_88, local_78);
        v18 = v_fmul32x4(v17, v17);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v10)) {
            v19 = sub_14106adc0(*(uint32_u *)v16);
            sub_14106b800(((struct s_1400016d0_33 *)(v11)), ((struct s_14001cf20_0 *)(v15)), (uint32_t)v19);
        }
    continue_b8:
        v13 = v13 + 128;
    } while (v12 != v13);
    return;
}

int32_t sub_14106adc0(float a1)
{
    return 16.0f > a1 ? (uint32_t)!(6.25f > a1) : 2;
}

void *class_1465a4360::vf18(void *a2, uint8_t a3)
{
    void *v1;
    uint128_t local_28;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 144);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = (void *)this->vt->vf30__purecall(this);
        if (v1 != NULL) {
            VCALL(v1, 18)(v1, &local_28, 1);
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, local_28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    return a2;
}

void sub_14106ae60(struct s_14106ae60_0 *a1)
{
    uint32_t v1, v3, v6, v9, v10, v11, v14, v15, v20, v21, v24, v31, v34, v35, v37, v40, v41, v44, v47,
        v51, v52;
    struct s_14106ae60_32 *v2;
    void *v4, *v5, *v13, *v16, *v29, *v30, *v42, *v46, *v48, *v53, *v57, *v59;
    uint64_t v7, v12, v22, v25, v27, v32, v36, v38, v45, v49, v54, v55, v56, v58, v61;
    struct s_14106ae60_33 *v8;
    struct s_14106ae60_34 *v17;
    uint8_t v18;
    struct s_14106ae60_35 *v19;
    struct s_14106ae60_38 *v23;
    struct s_14106ae60_40 *v26;
    struct s_1450cb0e0_0 *v28;
    struct s_14106ae60_36 *v33;
    struct s_14106ae60_37 *v39;
    struct s_14106ae60_41 *v43;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v60;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_a0;

    v1 = *(uint32_u *)&g_14a951b2c;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v3 & v2->f0x30_32) != 0), 0)) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a951b88)));
    *(uint128_t *)local_d8 = 0;
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)a1->f0x10_64;
    if (v4 == v5) {
        a1->f0x0_64 = (uint64_t)v4;
    } else {
        do {
            v6 = *(uint32_u *)v4;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_14106b1da;
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_14106b1da;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10) || v8->f0x0_64 == 0) goto continue_14106b1da;
            a1->f0x0_64 = (uint64_t)v4;
            v11 = *(uint32_u *)v4;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto L_b47;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 == NULL) goto L_b47;
            v14 = *(uint32_u *)(*(uint64_u *)(((char *)(v13)) + 40) + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto L_b47;
            v15 = *(uint32_u *)(((char *)(v13)) + 48);
            if ((v14 & v15) != v15) goto L_b47;
            v16 = *(ptr_u *)v13;
            if (v16 == NULL) goto L_b47;
            v17 = ((struct s_140051d40_34 *)(((char *)(v16)) + (uint32_t)v12 * *(uint32_u *)(((char *)(v13)) + 8)));
            for (;;) {
                v18 = v17->f0x30_8;
                v19 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) << 2;
                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v18 << 4)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1) {
                    v21 = v17->f0x9c_32;
                    v22 = ((uint64_t)(sub_14106b3a0(v21)));
                    if (v22 != 0) {
                        v23 = (struct s_14106ae60_38 *)sub_144fbbe70(v21);
                        if (v23 != NULL) {
                            v24 = *(uint32_u *)&g_14a951b7c;
                            v25 = *(uint64_u *)(v23->f0x40_64 + 16);
                            if (__builtin_expect(!!(v24 != 0), 0)) {
                                v26 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
                                v27 = (uint64_t)v24 << 7;
                                for (;;) {
                                    sub_140198500(v26->f0x20_64, &local_c8);
                                    if (local_c8 == v25) break;
                                    if (v27 == 128) goto L_b42;
                                    v26 = ((struct s_1401b1440_32 *)(((char *)((void *)v26)) + 128));
                                    v27 = v27 - 128;
                                }
                                if ((uint8_t)sub_140c84110(v26) != 0) {
                                    sub_14106b3f0(((struct s_14106b3f0_0 *)(local_d8)), v26);
                                    goto L_b18;
                                }
                            }
                        L_b42:
                            sub_14106ce80(((struct s_14106ce80_0 *)(&local_c8)), v25, ((struct s_1400016d0_33 *)(v22 + 16)));
                            sub_14106b3f0(((struct s_14106b3f0_0 *)(local_d8)), ((struct s_1401b1440_32 *)(&local_c8)));
                            v28 = (struct s_1450cb0e0_0 *)local_a0;
                            if (v28 != NULL) {
                                sub_1450cb0e0(v28, &local_a0);
                            }
                        }
                    }
                }
            L_b18:
                v29 = (void *)a1->f0x10_64;
                v30 = (void *)(a1->f0x0_64 + 4);
                for (;;) {
                    if (v30 == v29) {
                        a1->f0x0_64 = (uint64_t)v30;
                        goto L_b47;
                    }
                    v31 = *(uint32_u *)v30;
                    v32 = (uint64_t)v31 & 0x1ffff;
                    if (v32 != 0x1ffff) {
                        v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                        if (v33 != NULL) {
                            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                            if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                                v35 = v33->f0x30_32;
                                if ((v34 & v35) != v35) {
                                    v36 = 0;
                                    goto continue_b25;
                                }
                                v36 = (uint32_t)v32 * v33->f0x8_32 + v33->f0x0_64;
                                goto continue_b25;
                            }
                        }
                    }
                    v36 = 0;
                continue_b25:
                    if (v36 == 0) {
                        v30 = ((char *)(v30)) + 4;
                    } else {
                        break;
                    }
                }
                v37 = *(uint32_u *)v30;
                a1->f0x0_64 = (uint64_t)v30;
                v38 = (uint64_t)v37 & 0x1ffff;
                if (v38 == 0x1ffff) goto L_b47;
                v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v39 == NULL) goto L_b47;
                v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                if (((v40 >> 17) & 0x3ff) != v37 >> 22) goto L_b47;
                v41 = v39->f0x30_32;
                if ((v40 & v41) != v41) goto L_b47;
                v42 = (void *)v39->f0x0_64;
                if (v42 == NULL) goto L_b47;
                v17 = ((struct s_140051d40_34 *)(((char *)(v42)) + (uint32_t)v38 * v39->f0x8_32));
            }
        continue_14106b1da:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
        a1->f0x0_64 = (uint64_t)v4;
    }
L_b47:
    v43 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
    v44 = *(uint32_u *)&g_14a951b7c;
    if (v44 != 0) {
        v45 = (uint64_t)v44 << 7;
        do {
            v46 = (void *)v43->f0x28_64;
            if (v46 == NULL) goto continue_b51;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v46, 19))(v46)   != 0), 0)) {
                sub_14106b3f0(((struct s_14106b3f0_0 *)(local_d8)), v43);
            }
        continue_b51:
            v43 = ((struct s_1401b1440_32 *)(((char *)((void *)v43)) + 128));
            v45 = v45 - 128;
        } while (v45 != 0);
        v47 = *(uint32_u *)&g_14a951b7c;
        v43 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
        if (v47 != 0) {
            v48 = ((char *)((void *)v43)) + 40;
            v49 = (uint64_t)v47 << 7;
            do {
                v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v48));
                if (v50 != NULL) {
                    sub_1450cb0e0(v50, v48);
                }
                *(uint64_u *)v48 = 0;
                v48 = ((char *)(v48)) + 128;
                v49 = v49 - 128;
            } while (v49 != 0);
            v43 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
        }
    }
    *(uint32_u *)&g_14a951b7c = 0;
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    v51 = *(uint32_u *)&local_d8[4];
    v52 = *(uint32_u *)local_d8;
    *(uint64_u *)&g_14a951b80 = 0;
    *(uint32_u *)&g_14a951b78 = 0;
    if (__builtin_expect(!!(((v52 != 0) | (v51 == 0)) != 1), 0)) {
        sub_1430b9ef0(v51);
        v53 = *(ptr_u *)&local_d8[8];
        v54 = *(uint64_u *)&g_14a951b80;
        v55 = (uint64_t)v51 << 7;
        v56 = 0;
        do {
            v57 = (void *)(v54 + v56);
            if (v57 != NULL) {
                sub_14106b500(((struct s_1401b1440_32 *)(v57)), ((struct s_1401b1440_32 *)(((char *)(v53)) + v56)));
            }
            v56 = v56 + 128;
        } while (v55 != v56);
        v58 = 40;
        for (;;) {
            v59 = ((char *)(v53)) + v58;
            v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)v59));
            if (v60 != NULL) {
                sub_1450cb0e0(v60, v59);
            }
            *(uint64_u *)v59 = 0;
            if (v58 - v55 != -88) {
                v58 = v58 + 128;
            } else {
                break;
            }
        }
        v61 = *(uint64_u *)&g_14a951b80;
        *(uint32_u *)&g_14a951b78 = 0;
        *(uint32_u *)&g_14a951b7c = v51;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    } else {
        v53 = *(ptr_u *)&local_d8[8];
        *(uint32_u *)&g_14a951b78 = v52;
        *(uint32_u *)&g_14a951b7c = v51;
    }
    *(ptr_u *)&g_14a951b80 = v53;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a951b88)));
    return;
}

void *sub_14106b3a0(uint32_t a1)
{
    uint16_t v1;
    struct s_14106b3a0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140045f20_0 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x8_64 + v2->f0x0_64);
        }
    }
    return NULL;
}

struct s_14106b500_0 *sub_14106b3f0(struct s_14106b3f0_0 *a1, struct s_14106b620_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v13;
    struct s_14106b500_0 *v3, *v6, *v8, *v9;
    void *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_14106b500_0 *v14;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = (struct s_14106b500_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_14106b500_0 *)sub_144d9c140(16, (uint64_t)v4 << 7);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (struct s_14106b500_0 *)a1->f0x8_64;
            local_48 = (uint64_t)a2;
            v7 = (uint64_t)v5 << 7;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_14106b500(v8, v9);
                }
                v8 = ((struct s_1401b1440_32 *)(((char *)((void *)v8)) + 128));
                v9 = ((struct s_1401b1440_32 *)(((char *)((void *)v9)) + 128));
                v10 = v10 - 128;
            } while (v10 != 0);
            v11 = ((char *)((void *)v6)) + 40;
            do {
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
                if (v12 != NULL) {
                    sub_1450cb0e0(v12, v11);
                }
                *(uint64_u *)v11 = 0;
                v11 = ((char *)(v11)) + 128;
                v7 = v7 - 128;
            } while (v7 != 0);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v14 = ((struct s_1401b1440_32 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 7)));
    if (v3 != NULL) {
        sub_14106b500(v14, a2);
    }
    return v14;
}

void sub_14106b500(struct s_14106b500_0 *a1, struct s_14106b620_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 48)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x70_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x71_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x70_16 = 0;
    a1->f0x74_64 = 0xbf80000000000000;
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xf8) | 4;
    a1->f0x72_8 = 0;
    sub_14106b620(a1, a2); return;
}

struct s_14106b620_0 *sub_14106b620(struct s_14106b620_0 *a1, struct s_14106b620_1 *a2)
{
    if ((void *)a1 != a2) {
        a1->f0x20_64 = a2->f0x20_64;
        sub_14106b6a0(((char *)((void *)a1)) + 40, ((struct s_1400016d0_33 *)(a2->f0x28_64)));
        a1->f0x3d_64 = a2->f0x3d_64;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 72)));
        a1->f0x60_64 = a2->f0x60_64;
        a1->f0x70_8 = a2->f0x70_8;
        a1->f0x71_8 = a2->f0x71_8;
        a1->f0x72_8 = a2->f0x72_8;
        a1->f0x7c_8 = a2->f0x7c_8;
        a1->f0x74_64 = a2->f0x74_64;
    }
    return a1;
}

void sub_14106b6a0(void *a1, struct s_14106b6a0_1 *a2)
{
    struct s_14106b6a0_1 *v1;
    struct s_14106b6a0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_14106b6a0_33 *v12;
    uint16_t v15, v16;

    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_14106b800(struct s_1400d0320_1 *a1, struct s_14106b950_0 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_14106b800_32 *v2;
    uint32_t v3;
    bool v5;
    int8_t v6;
    uint128_t v7;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    local_80 = 0;
    v1 = sub_14106b950(a2, &local_80);
    v2 = (struct s_14106b800_32 *)local_80;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint32_u *)&g_14abbef40 - v2->f0x130_32;
        v4 = sub_14106b910(a2, a3);
        v5 = (uint32_t)v1 < 2;
        v6 = v3 > (uint32_t)v4;
        if ((uint32_t)v1 == 3 || (v5 & v6) != 0) {
            sub_14106c990(v2, a1, ((struct s_1400016d0_33 *)(a2)));
            local_58 = 0;
            local_68 = 0;
            sub_14106c710(a1, a2, 0, ((struct s_140014c20_0 *)(&local_58)), ((uint64_t)(&local_68)));
            ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v7);
            sub_14106c060(local_78, a2, &local_58, &local_68);
            sub_14106cfa0(v2, a1, a2, &local_58, ((uint64_t)(local_78)), (uint32_t)v7);
        }
    }
    return;
}

int32_t sub_14106b910(void *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = (void *)&g_149a62f94;
    } else if (a2 == 0) {
        v1 = ((char *)((void *)&g_149a62f98)) + ((uint64_t)(*(uint64_u *)&g_14a951b70 == (uint64_t)a1) << 2);
    } else {
        v1 = (void *)&g_149a62f90;
    }
    return *(uint32_u *)v1;
}

int32_t sub_14106b950(struct s_14106b950_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    struct s_14106b950_32 *v3;
    void *v4;
    uint32_t local_14;

    v1 = a1->f0x48_32;
    v2 = *(uint32_u *)&g_14a951b38;
    local_14 = v1;
    if (v2 == 0) {
        v3 = (struct s_14106b950_32 *)sub_14106dfc0(&local_14);
    } else {
        v3 = ((struct s_14106b950_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a951b30 + ((uint64_t)(v1 % v2) << 3))));
        for (;;) {
            if (v3 == NULL) {
                v3 = (struct s_14106b950_32 *)sub_14106dfc0(&local_14);
                break;
            }
            if (v1 == v3->f0x0_32) break;
            v3 = (struct s_14106b950_32 *)v3->f0x140_64;
        }
    }
    v4 = ((char *)((void *)v3)) + 8;
    *(ptr_u *)a2 = v4;
    if (v3->f0x138_32 == 0) {
        v5 = 3;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14106b9e0(((struct s_14106b9e0_0 *)(v4))) != 0), 1)) {
            return sub_14083e670(v3->f0x13c_8);
        }
        v5 = 2;
    }
    return v5;
}

int8_t sub_14106b9e0(struct s_14106b9e0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 19)(v1);
    }
    if (__builtin_expect(!!(a1->f0x38_32 - 3 > 1 || a1->f0x60_32 - 3 > 1 || a1->f0x88_32 - 3 > 1 || a1->f0xb0_32 - 3 > 1 || a1->f0xd8_32 - 3 > 1), 0)) {
        v3 = 0;
    } else {
        v3 = ((uint8_t)v2 | (a1->f0x100_32 - 3 < 2)) & ((a1->f0x137_8 ^ 1) | (a1->f0x128_32 - 3 < 2));
    }
    return v3;
}

void sub_14106ba80(struct s_14106ba80_0 *a1)
{
    uint32_t v1, v4, v5, v15, v16;
    struct s_14106bcb0_2 *v2;
    struct s_14106ba80_32 *v3;
    uint64_t v6, v7, v8;
    bool v9;
    uint8_t v10, v11, v13;
    struct s_14106ba80_33 *v12;
    struct s_14106ba80_34 *v14;
    uint8_t local_49;
    uint64_t local_48;

    if ((uint8_t)sub_14106bc30(a1) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14106bcb0_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    local_48 = 0;
    local_49 = (uint8_t)sub_14106bcb0(((struct s_1400ea130_2 *)(((char *)((void *)a1)) + 64)), 0, v2, 0, ((uint64_t)(&local_48)));
    v6 = sub_14106bcb0(((struct s_1400ea130_2 *)(((char *)((void *)a1)) + 104)), 0, v2, 0, ((uint64_t)(&local_48)));
    v7 = sub_14106bcb0(((struct s_1400ea130_2 *)(((char *)((void *)a1)) + 144)), 0, v2, 0, ((uint64_t)(&local_48)));
    v8 = sub_14106bcb0(((struct s_1400ea130_2 *)(((char *)((void *)a1)) + 24)), 1, v2, 1, ((uint64_t)(&local_48)));
    v9 = a1->f0xd6_16 != 0;
    v10 = (a1->f0x137_8 ^ 1) | (a1->f0x126_16 != 0);
    v11 = ((uint8_t)sub_14106bcb0(((struct s_1400ea130_2 *)(((char *)((void *)a1)) + 224)), 0, v2, 0, ((uint64_t)(&local_48))) ^ 1) & v10;
    a1->f0x134_8 = ~((uint8_t)v8 | (uint8_t)v7 | ((uint8_t)v6 | local_49)) & v9 & v10;
    a1->f0x135_8 = v11;
    v12 = (struct s_14106ba80_33 *)local_48;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = v12->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    } else {
        v16 = 0x1ffff;
    }
    a1->f0x10_32 = v16;
    return;
}

int32_t sub_14106bc30(struct s_14106bc30_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 19)(v1);
    }
    if (a1->f0x38_32 != 4 || a1->f0x60_32 != 4 || a1->f0x88_32 != 4 || a1->f0xb0_32 != 4 || a1->f0xd8_32 != 4) {
        v3 = 0;
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (a1->f0x100_32 == 4)) & ((a1->f0x137_8 ^ 1) | (a1->f0x128_32 == 4)));
    }
    return v3;
}

int32_t sub_14106bcb0(struct s_14106bcb0_0 *a1, uint8_t a2, struct s_14106bcb0_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v17, *v25, *v27, *v28, *v31;
    uint64_t v2, v3, v5, v23, v29, v32, v33;
    uint32_t v4, v10, v22, v26, v30;
    struct s_14106bcb0_33 *v6;
    bool v7;
    uint8_t v8;
    struct s_14106bcb0_36 *v9;
    struct s_14106bcb0_37 *v11;
    struct s_14106bcb0_38 *v12, *v15;
    float v13, v19, v20, v34;
    struct s_14106bcb0_41 *v14;
    struct s_14106bcb0_39 *v16;
    uint128_t v18;
    struct s_14537e3a0_0 *v21;
    struct s_14106bcb0_34 *v24;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1->f0x1e_16 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(a1->f0x0_64 + v2 + 32);
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16) || *(uint64_u *)v5 == 0) goto continue_b23;
            v6 = (struct s_14106bcb0_33 *)sub_14540d1f0(v4);
            if (v6 != NULL) {
                if ((void *)v6 == a3) goto continue_b23;
                v7 = a3 == NULL;
                if (!v7) {
                    if (((uint64_t)(sub_144de6230(v6->f0x9c_32))) == (uint64_t)a3) goto continue_b23;
                }
                if (__builtin_expect(!!(a4 != 0), 0)) {
                    v8 = v6->f0x30_8;
                    if (__builtin_expect(!!(v8 == 3), 1)) {
                        *(ptr_u *)v1 = v6;
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    if (v8 != 4) goto L_b11;
                    v9 = (struct s_14106bcb0_36 *)sub_144fbbe70(v6->f0x9c_32);
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        v10 = *(uint32_u *)(v9->f0x40_64 + 52);
                        if ((((v10 & 0x80001) == 1) | ((v10 & 0x300000) != 0)) == 0) {
                            if ((uint8_t)sub_1415140c0(v9, 1) == 0) {
                                *(ptr_u *)v1 = v6;
                                return (rbp & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    v11 = (struct s_14106bcb0_37 *)sub_144e258f0(v6);
                    if (__builtin_expect(!!(v11 != NULL), 1)) {
                        v12 = (struct s_14106bcb0_38 *)v11->f0x1a8_64;
                        if (v12 != NULL) {
                            v13 = v12->f0xbc_f32;
                            goto L_b32;
                        }
                    }
                    v14 = (struct s_14106bcb0_41 *)v6->f0x20_64;
                    if (v14 == NULL) {
                        v13 = 0.0f;
                    } else {
                        v15 = (struct s_14106bcb0_38 *)sub_144e4c850(v14->f0x58_32, v14->f0x84_8);
                        if (v15 != NULL) {
                            v13 = v15->f0xbc_f32;
                        } else {
                            v13 = 0.0f;
                        }
                    }
                L_b32:
                    if (!(v13 >= 0.0f) || !(250.0f >= v13)) goto L_b11;
                    v16 = (struct s_14106bcb0_39 *)v6->f0x38_64;
                    if (v16 == NULL || (v16->f0x18_8 & 0x20) != 0) goto L_b11;
                    v17 = *(ptr_u *)(v16->f0x8_64 + 32);
                    v18 = v_fsub32x4(*(uint128_t *)(((char *)(v17)) + 32), *(uint128_u *)(((char *)(v17)) + 48));
                    v19 = f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)));
                    v20 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
                    if (!(0.5f > v19 * v20)) goto L_b11;
                    if (!(10.0f > f32_max_x86(v19, v20))) goto L_b11;
                    *(ptr_u *)v1 = v6;
                    if (v7) goto continue_b23;
                    v21 = (struct s_14537e3a0_0 *)sub_144eda700(a3->f0x9c_32);
                    if (v21 == NULL) goto continue_b23;
                    if (sub_1406d37f0(v21, v6) != 0) {
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    goto continue_b23;
                }
            }
        L_b11:
            v22 = (rbp & 0xffffffffffffff00) | 1;
            if (a2 == 0) {
                return v22;
            }
            v23 = a1->f0x0_64 + v2;
            if ((uint8_t)sub_14509bdf0(*(uint64_u *)(v23 + 32), *(uint32_u *)(v23 + 28)) != 0) goto continue_b23;
            if (a3 == NULL) {
                return v22;
            }
            v24 = (struct s_14106bcb0_34 *)sub_144e63d10(a3->f0x9c_32);
            if (v24 == NULL) {
                return v22;
            }
            v25 = (void *)a1->f0x0_64;
            v26 = *(uint32_u *)(((char *)(v25)) + v2 + 32);
            v27 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v28 = ((char *)(v27)) + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(((char *)(v28)) + 8) != (uint16_t)(v26 >> 16)) {
                v29 = 0;
            } else {
                v29 = *(uint64_u *)v28;
            }
            v30 = v24->f0x688_32;
            v31 = ((char *)(v27)) + ((uint32_t)(uint16_t)v30 << 4);
            if (*(uint16_u *)(((char *)(v31)) + 8) != (uint16_t)(v30 >> 16)) {
                v32 = 0;
            } else {
                v32 = *(uint64_u *)v31;
            }
            if (v29 != v32) {
                v33 = sub_14540d1f0(v26);
                if (v33 != ((uint64_t)(sub_1450021b0(v24->f0x688_64)))) {
                    return v22;
                }
                v25 = (void *)a1->f0x0_64;
            }
            v34 = v24->f0x648_f32 - *(float_u *)(((char *)(v25)) + v2 + 8);
            if (!(*(float_u *)&g_149a630ac >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000))), v34))) {
                return v22;
            }
        continue_b23:
            v3 = v3 + 1;
            v2 = v2 + 64;
            rbp = 0;
        } while (v3 < a1->f0x1e_16);
        v22 = 0;
    } else {
        v22 = 0;
    }
    return v22;
}

void sub_14106c060(void *a1, void *a2, void *a3, void *a4)
{
    float v1;
    struct s_14106c060_32 *v2;
    struct s_14106c060_33 *v3;

    if (VCALL(a2, 1)(a2)   == 0) {
        v1 = 0.15f;
    } else {
        v2 = (struct s_14106c060_32 *)VCALL(a2, 1)(a2);
        if (v2 == NULL) {
            v1 = 0.15f;
        } else {
            v3 = (struct s_14106c060_33 *)sub_144fbbe70(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 0.15f;
            } else {
                v1 = as_f32((uint32_t)sub_141668f50(v3->f0x8_64)) * 0.5f;
            }
        }
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)a3);
    return;
}

void sub_14106c0f0(void)
{
    uint32_t v1, v3, v4, v18, v28, v32, v36, v39, v40, v41, v42, v49;
    struct s_14106c0f0_32 *v2;
    void *v5, *v6, *v11, *v13, *v19, *v26, *v33, *v43, *v61, *v62;
    uint32_t v7;
    int64_t v8;
    uint64_t v9, v10, v12, v15, v16, v23, v25, v29, v30, v35, v37, v48, v52, v60;
    struct s_14106b620_0 *v14, *v17;
    struct s_1450cb0e0_0 *v20;
    float v21, v27, v47, v58, v59;
    struct s_14106b6a0_1 *v22;
    uint8_t v24, v34;
    struct s_14106c0f0_33 *v31;
    struct s_14106c0f0_34 *v38;
    struct s_14106c0f0_35 *v44;
    struct s_14106c0f0_36 *v45;
    struct s_1450cb0e0_0 *v46;
    uint128_t v50, v55, v56, v57;
    struct s_14106c0f0_37 *v51;
    struct s_1412c6a60_1 *v53;
    struct class_1462e6510 *v54;
    struct s_140fed470_0 *v63;
    uint8_t local_1968[40];
    uint32_t local_193c;
    uint128_t local_1938;
    uint128_t local_1928;
    uint128_t local_1918;
    uint64_t local_1908;
    uint64_t local_18e0;
    uint8_t local_1888[32];

    __chkstk();
    v1 = *(uint32_u *)&g_14a951b2c;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    local_1928 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_1928, &local_1938);
    sub_141ff69f0();
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a951b88)));
    v7 = *(uint32_u *)&g_14a951b7c - 1;
    if (v7 >= 0) {
        v8 = (uint32_t)v7;
        v9 = ~(uint64_t)(uint32_t)v7 << 7;
        for (;;) {
            v10 = v8 << 7;
            v11 = *(ptr_u *)(*(uint64_u *)&g_14a951b80 + v10 + 40);
            if (v11 == NULL) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 19))(v11)   == 0) goto continue_b12;
            v12 = *(uint32_u *)&g_14a951b7c;
            v13 = *(ptr_u *)&g_14a951b80;
            v14 = ((struct s_1401b1440_32 *)(((char *)(v13)) + v10));
            v15 = v12 << 7;
            if (__builtin_expect(!!((uint64_t)v14 + 128 != (uint64_t)v13 + v15), 0)) {
                v16 = v15 + v9;
                do {
                    v17 = ((struct s_1401b1440_32 *)(((char *)((void *)v14)) + 128));
                    sub_14106b620(v14, v17);
                    v14 = v17;
                    v16 = v16 - 128;
                } while (v16 != 0);
                v13 = *(ptr_u *)&g_14a951b80;
                v12 = *(uint32_u *)&g_14a951b7c;
            }
            v18 = (uint32_t)v12 - 1;
            *(uint32_u *)&g_14a951b7c = v18;
            v19 = ((char *)(v13)) + ((uint64_t)v18 << 7) + 40;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, v19);
            }
            *(uint64_u *)v19 = 0;
        continue_b12:
            if (v8 > 0) {
                v8 = v8 - 1;
                v9 = v9 + 128;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a951b88)));
    sub_141c57ac0();
    if (*(uint32_u *)&g_14a951b7c == 0) {
        v21 = 1.1754944e-38f;
        v22 = NULL;
    } else {
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v21 = 1.1754944e-38f;
        v22 = NULL;
        do {
            v26 = (void *)(*(uint64_u *)&g_14a951b80 + v23);
            sub_140e7be90(((struct s_1401b1440_32 *)(v26)), v6);
            if (v24 <= 5) {
                sub_141124140(((struct s_1401b1440_32 *)(v26)), ((struct s_1400016d0_33 *)(v6)));
                v27 = *(float_u *)(((char *)(v26)) + 116);
                if (v27 > 0.0f) {
                    v24 = v24 + 1;
                    if (v27 > v21) {
                        v21 = v27;
                        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v26)) + 40)));
                        goto continue_b24;
                    }
                }
            }
        continue_b24:
            v25 = v25 + 1;
            v23 = v23 + 128;
        } while (v25 < *(uint32_u *)&g_14a951b7c);
    }
    local_1918 = local_1938;
    if ((uint8_t)sub_14134b7f0(&local_1918, local_1888, &local_193c) != 0) {
        v28 = local_193c;
        if (v28 != 0) {
            *(uint64_u *)&local_1968[32] = 0;
            v29 = 0;
            v30 = __clobbered_rdx;
            do {
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9f78));
                v32 = *(uint32_u *)(local_1968 + (v29 << 2) + 224) & 0x1ffff;
                v33 = (void *)v31->f0x0_64;
                v34 = (v33 == NULL) | ((~*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & v31->f0x30_32) != 0);
                if (v34 == 0) {
                    v35 = v32 * v31->f0x8_32;
                    if ((uint8_t)sub_1409d3e70(0x1c50576b, (v30 & 0xffffffffffffff00) | 1) != 0) {
                        v36 = *(uint32_u *)(((char *)(v33)) + v35 + 12);
                        v37 = (uint64_t)v36 & 0x1ffff;
                        if (v37 == 0x1ffff) {
                            v30 = v36;
                            goto L_b31;
                        }
                        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                        if (v38 == NULL) {
                            v30 = v36;
                            goto L_b31;
                        }
                        v39 = v36 >> 22;
                        v40 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (((v40 >> 17) & 0x3ff) != v39) {
                            v30 = v39;
                            goto L_b31;
                        }
                        v41 = v38->f0x30_32;
                        if ((v40 & v41) != v41) {
                            v30 = v41;
                            goto L_b31;
                        }
                        v30 = v38->f0x0_64;
                        if (v30 == 0) goto L_b31;
                        v42 = *(uint32_u *)(v30 + (uint32_t)v37 * v38->f0x8_32 + 204);
                        if ((~v42 & 0x3fffff) == 0) goto L_b31;
                        if ((uint8_t)sub_141f6f140(v42) != 0) {
                            v30 = __clobbered_rdx;
                            goto L_b31;
                        }
                    }
                    v43 = ((char *)(v33)) + v35;
                    if (*(uint32_u *)(((char *)(v43)) + 8) == -1) {
                        v30 = __clobbered_rdx;
                    } else {
                        v44 = ((struct s_14106c0f0_35 *)(*(ptr_u *)v43));
                        if (__builtin_expect(!!(v44 == NULL || v44->f0xf8_32 == 0), 1)) {
                            v30 = __clobbered_rdx;
                        } else {
                            sub_141c063a0(((struct s_141c063a0_0 *)(v44)));
                            sub_14106ce80(((struct s_14106ce80_0 *)(&local_1908)), v44->f0x48_32, ((struct s_1400016d0_33 *)(v44)));
                            v45 = (struct s_14106c0f0_36 *)sub_14106b3f0(((struct s_14106b3f0_0 *)(&g_14a951b78)), ((struct s_1401b1440_32 *)(&local_1908)));
                            v46 = (struct s_1450cb0e0_0 *)local_18e0;
                            if (v46 != NULL) {
                                sub_1450cb0e0(v46, &local_18e0);
                            }
                            sub_140e7be90(v45, v6);
                            if (*(uint8_t *)&local_1968[32] > 3) {
                                v30 = __clobbered_rdx;
                            } else {
                                sub_141124140(v45, ((struct s_1400016d0_33 *)(v6)));
                                v47 = v45->f0x74_f32;
                                if (!(v47 > 0.0f)) {
                                    v30 = __clobbered_rdx;
                                } else {
                                    v48 = *(uint64_u *)&local_1968[32];
                                    *(uint64_u *)&local_1968[32] = (v48 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v48 + 1);
                                    if (v47 > v21) {
                                        v21 = v47;
                                        v30 = __clobbered_rdx;
                                        v22 = (struct s_14106b6a0_1 *)v45->f0x28_64;
                                        goto continue_b32;
                                    }
                                    v30 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                } else {
                    v30 = (v30 & 0xffffffffffffff00) | v34;
                }
            L_b31:
            continue_b32:
                v29 = v29 + 1;
            } while (v28 != v29);
        }
    }
    v49 = *(uint32_u *)&g_14a951b7c;
    if (v49 != 0) {
        v50 = local_1938;
        v51 = ((struct s_14106c0f0_37 *)(*(ptr_u *)&g_14a951b80));
        v52 = (uint64_t)v49 << 7;
        do {
            v53 = (struct s_1412c6a60_1 *)v51->f0x28_64;
            if (v53 == NULL) goto continue_b62;
            if ((uint8_t)sub_1414133f0(v51->f0x71_8) != 0) {
                v54 = (struct class_1462e6510 *)sub_140c81e50(v51->f0x20_64);
                if (v54 != NULL) {
                    if ((uint8_t)class_1462e6510__vf81(v54) == 0) {
                        sub_144fa06a0(((struct s_1401013c0_1 *)(sub_1401ec990(v51))), local_1888);
                        v55 = v_fsub32x4(*(uint128_t *)local_1888, v50);
                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = as_f32((uint32_t)sub_140c824d0(((struct s_1400016d0_33 *)(v54))));
                        if (v58 * v58 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                            local_1908 = (uint64_t)v54;
                            *(ptr_u *)local_1888 = &local_1908;
                            *(ptr_u *)&local_1888[8] = (void *)sub_1430b9e60;
                            *(ptr_u *)&local_1888[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_1888[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1888)));
                        }
                    }
                }
            }
            if (!(v51->f0x74_f32 > 0.0f)) goto continue_b62;
            v59 = v51->f0x78_f32;
            if (v59 > 0.0f) {
                v60 = sub_14106adc0(v59);
                sub_1412c6710(((struct s_1400016d0_33 *)(v6)), v53, (uint32_t)v60);
            }
        continue_b62:
            v51 = ((struct s_14106c0f0_37 *)(((char *)((void *)v51)) + 128));
            v52 = v52 - 128;
        } while (v52 != 0);
    }
    if (v22 != NULL) {
        sub_14106b6a0(&g_14a951b70, v22);
        if ((uint8_t)sub_141207a30(((struct s_140fed470_0 *)(*(uint64_u *)&g_14a951b70))) != 0) {
            if ((uint8_t)sub_141ff6ae0(((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_141adea40(((struct s_140fed470_0 *)(*(uint64_u *)&g_14a951b70)));
                v61 = *(ptr_u *)&g_14a951b70;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 29))(v61)   != 0) {
                    v62 = *(ptr_u *)&g_14a951b70;
                    v63 = (struct s_140fed470_0 *)VCALL(v62, 30)(v62);
                    if (v63 != NULL) {
                        sub_141adea40(v63);
                    }
                }
            }
        }
    }
    sub_1412c6740();
    sub_14501bfb0();
    return;
}

void sub_14106c710(void *a1, void *a2, uint32_t a3, struct s_14106c710_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint128_t v3, v4, v5, v7;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[64];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a5;
    VCALL(a2, 2)(a2, local_88);
    v2 = ((char *)(a1)) + 112;
    v3 = *(uint128_t *)v2;
    v5 = *(uint128_t *)&local_88[48];
    v4 = *(uint128_t *)&local_88[16];
    local_b8 = v4;
    local_a8 = v3;
    local_c8 = v5;
    if ((uint8_t)sub_14106c890(&local_a8, &local_b8, &local_c8) != 0) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)v1 = v4;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 32))(a2)   != 0), 0)) {
        local_d8 = *(uint128_t *)v2;
        sub_144dc3790(&local_d8, local_98);
        v6 = *(ptr_u *)a2;
        local_f8 = 0;
        VTCALL(v6, 16)(a2, &local_e8, local_98, 0, 0, 0x3e4ccccd);
    } else {
        VCALL(a2, 18)(a2, &local_e8, (uint8_t)a3 ^ 1);
    }
    *(uint128_t *)a4 = local_e8;
    v7 = *(uint32_u *)(g_149a63090 + ((uint64_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   << 2));
    a4->f0x8_32 = *(uint32_u *)&local_88[56];
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)v1, *(uint128_u *)a4);
    return;
}

int8_t sub_14106c890(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_38);
    v3 = local_38;
    local_68 = v2;
    local_58 = v3;
    local_78 = v1;
    return sub_140c84c60(&local_58, &local_68, &local_78);
}

void *sub_14106c910(struct s_14106c910_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_14106c910_32 *v2;
    void *v5;
    struct s_144fbdf60_0 *v6;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return a2;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_144fbdf60(v6, a2);
            }
        }
    }
    return a2;
}

void sub_14106c990(struct s_14106c990_0 *a1, void *a2, struct s_14106cd20_1 *a3)
{
    uint32_t v1, v3;
    struct s_14106c990_32 *v2;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28;
    uint64_t v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29,
        v30, v31;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x0_32 = v1;
    sub_14106cd20(((char *)((void *)a1)) + 8, a3);
    a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
    sub_144e71130(a1->f0x30_32);
    a1->f0x36_16 = 0;
    a1->f0x38_32 = 0;
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        memset(v4, 0, (uint32_t)a1->f0x34_16 << 6);
        if (a1->f0x34_16 != 0) {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a1->f0x18_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < a1->f0x34_16);
        }
    }
    sub_144e71130(a1->f0x58_32);
    a1->f0x5e_16 = 0;
    a1->f0x60_32 = 0;
    v8 = (void *)a1->f0x40_64;
    if (v8 != NULL) {
        memset(v8, 0, (uint32_t)a1->f0x5c_16 << 6);
        if (a1->f0x5c_16 != 0) {
            v9 = 0;
            v10 = 42;
            do {
                v9 = v9 + 1;
                v11 = a1->f0x40_64 + v10;
                *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                *(uint8_t *)v11 = 0;
                *(uint16_u *)(v11 - 2) = 0xffff;
                v10 = v10 + 64;
            } while (v9 < a1->f0x5c_16);
        }
    }
    sub_144e71130(a1->f0x80_32);
    a1->f0x86_16 = 0;
    a1->f0x88_32 = 0;
    v12 = (void *)a1->f0x68_64;
    if (v12 != NULL) {
        memset(v12, 0, (uint32_t)a1->f0x84_16 << 6);
        if (a1->f0x84_16 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = a1->f0x68_64 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < a1->f0x84_16);
        }
    }
    sub_144e71130(a1->f0xa8_32);
    a1->f0xae_16 = 0;
    a1->f0xb0_32 = 0;
    v16 = (void *)a1->f0x90_64;
    if (v16 != NULL) {
        memset(v16, 0, (uint32_t)a1->f0xac_16 << 6);
        if (a1->f0xac_16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = a1->f0x90_64 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < a1->f0xac_16);
        }
    }
    sub_144e71130(a1->f0xd0_32);
    a1->f0xd6_16 = 0;
    a1->f0xd8_32 = 0;
    v20 = (void *)a1->f0xb8_64;
    if (v20 != NULL) {
        memset(v20, 0, (uint32_t)a1->f0xd4_16 << 6);
        if (a1->f0xd4_16 != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = a1->f0xb8_64 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < a1->f0xd4_16);
        }
    }
    sub_144e71130(a1->f0xf8_32);
    a1->f0xfe_16 = 0;
    a1->f0x100_32 = 0;
    v24 = (void *)a1->f0xe0_64;
    if (v24 != NULL) {
        memset(v24, 0, (uint32_t)a1->f0xfc_16 << 6);
        if (a1->f0xfc_16 != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = a1->f0xe0_64 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < a1->f0xfc_16);
        }
    }
    sub_144e71130(a1->f0x120_32);
    a1->f0x126_16 = 0;
    a1->f0x128_32 = 0;
    v28 = (void *)a1->f0x108_64;
    if (v28 != NULL) {
        memset(v28, 0, (uint32_t)a1->f0x124_16 << 6);
        if (a1->f0x124_16 != 0) {
            v29 = 0;
            v30 = 42;
            do {
                v29 = v29 + 1;
                v31 = a1->f0x108_64 + v30;
                *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                *(uint8_t *)v31 = 0;
                *(uint16_u *)(v31 - 2) = 0xffff;
                v30 = v30 + 64;
            } while (v29 < a1->f0x124_16);
        }
    }
    return;
}

void sub_14106cd20(void *a1, struct s_14106cd20_1 *a2)
{
    struct s_14106cd20_1 *v1;
    struct s_14106cd20_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_14106cd20_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct s_14106ce80_0 *sub_14106ce80(struct s_14106ce80_0 *a1, uint64_t a2, struct s_1450caf90_0 *a3)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    a1->f0x20_64 = a2;
    a1->f0x28_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)a1)) + 40);
    }
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 48)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x70_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x71_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x70_16 = 0;
    a1->f0x74_64 = 0xbf80000000000000;
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xf8) | 4;
    a1->f0x72_8 = 0;
    return a1;
}

void sub_14106cfa0(struct s_14106cfa0_0 *a1, struct s_1400d0320_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v69;
    uint64_t v2, v9, v10, v12, v14, v37, v39, v50, v52, v63, v65, v70, v80, v83, v87, v90, v92, v104,
        v105;
    v256_t v3, v4, v5, v6, v7, v8, v71, v72, v73, v74, v75, v76;
    struct s_14106cfa0_33 *v11;
    uint16_t v13, v18, v38, v51, v64, v82, v91;
    struct s_14106cfa0_52 *v15, *v17;
    void *v16, *v41, *v54, *v67, *v85, *v94;
    struct s_14106cfa0_35 *v19;
    bool v20;
    struct s_14106cfa0_45 *v21;
    struct s_14106cfa0_46 *v22;
    struct s_14106cfa0_58 *v23;
    struct s_14106cfa0_47 *v24;
    struct s_14106cfa0_48 *v25;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v43, v44, v45, v46, v47, v48, v56,
        v57, v58, v59, v60, v61, v62, v77, v78, v88, v89, v97, v98, v99, v100, v101, v102;
    struct s_14106cfa0_53 *v40, *v42;
    struct s_14106cfa0_37 *v49;
    struct s_14106cfa0_54 *v53, *v55;
    struct s_14106cfa0_55 *v66, *v68;
    struct s_14106cfa0_41 *v79;
    struct s_1400d0320_1 *v81;
    struct s_14106cfa0_56 *v84, *v86;
    struct s_14106cfa0_57 *v93, *v95;
    struct s_14106cfa0_50 *v96;
    struct s_14106cfa0_51 *v103;
    uint128_t local_16e8;
    uint8_t local_16d8[32];
    uint64_t local_16b8;
    uint64_t local_16b0;
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint8_t local_1668[1173];
    uint8_t local_11c8[400];
    uint8_t local_1038[572];
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    local_16b0 = 0;
    local_16b8 = 0;
    sub_14106df50(&local_16b0, &local_16b8);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1668)));
    if (*(uint8_t *)(*(uint64_u *)local_1668 + 30) != 3) {
        memcpy(local_8e8, local_1668, 1296);
    } else {
        v1 = *(uint32_u *)&local_1668[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_1668;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, &local_1668[40], v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_1668[1096];
        v4 = *(v256_u *)&local_1668[1128];
        v5 = *(v256_u *)&local_1668[1064];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_1668[1141];
        *(v256_u *)&local_8c0[1088] = v4;
        *(v256_u *)&local_8c0[1056] = v3;
        v6 = *(v256_u *)local_11c8;
        v7 = *(v256_u *)&local_11c8[32];
        *(v256_u *)&local_8c0[1024] = v5;
        *(v256_u *)local_448 = v6;
        *(v256_u *)&local_448[32] = v7;
        v8 = *(v256_u *)&local_11c8[80];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_11c8[64];
        *(v256_u *)&local_448[80] = v8;
    }
    v9 = local_16b0;
    v10 = local_16b8;
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = v9;
    *(uint64_u *)&local_8c0[1112] = v10;
    *(uint8_t *)&local_448[31] = *(uint8_t *)&local_448[31] | 0x20;
    v11 = (struct s_14106cfa0_33 *)sub_144febb80(local_8e8);
    v11->f0x60_8 = 0;
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 24;
    if (__builtin_expect(!!(a1->f0x38_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 24)));
    }
    v12 = a1->f0x18_64;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        sub_144ec6720();
        v13 = a1->f0x34_16;
        v14 = (uint32_t)v13 << 6;
        v15 = (struct s_14106cfa0_52 *)sub_144f97130(v14);
        if (__builtin_expect(!!(v13 != 0 && v15 != NULL), 1)) {
            v16 = ((char *)((void *)v15)) + v14;
            v17 = v15;
            do {
                *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                v17->f0x20_64 = 0xffffffff00000000;
                v17->f0x28_16 = 0xffff;
                v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
            } while (v17 != v16);
        }
        a1->f0x18_64 = (uint64_t)v15;
        sub_144ec6670();
        a1->f0x3c_8 = 1;
        v12 = a1->f0x18_64;
    }
    v18 = a1->f0x34_16;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v12)), v18, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 24;
    *(uint64_u *)local_1668 = 0;
    *(ptr_u *)&local_1668[8] = (void *)sub_141ff6970;
    sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_1668);
    v19 = (struct s_14106cfa0_35 *)VCALL(a3, 1)(a3, local_1668, v18, 0);
    *(ptr_u *)&local_16d8[24] = a2;
    v20 = v19 != NULL;
    if (__builtin_expect(!!(v20), 0)) {
        v21 = (struct s_14106cfa0_45 *)sub_140c82270(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v19->f0x9c_32))) + 64) + 24));
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), a2, 0);
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(VCALL(a3, 1)(a3))), 0);
        if (v21 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v21, 0);
        }
        v22 = (struct s_14106cfa0_46 *)sub_1450ed6c0(v19->f0x9c_32);
        if (v22 != NULL) {
            v23 = (struct s_14106cfa0_58 *)v22->f0x18_64;
            while (v23 != NULL) {
                if (__builtin_expect(!!(v23->f0x30_8 == 4), 0)) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v23, 0);
                }
                v23 = (struct s_14106cfa0_58 *)sub_144f99dc0(v23->f0x9c_32);
            }
        }
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_16d8[24]));
        if (v21 != NULL) {
            v24 = (struct s_14106cfa0_47 *)sub_1450ed6c0(v21->f0x9c_32);
            if (v24 != NULL) {
                v25 = (struct s_14106cfa0_48 *)v24->f0x18_64;
                if (v25 != NULL) {
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_16d8[24]));
                    do {
                        if (v25->f0x30_8 == 4) {
                            sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v25, 0);
                        }
                        v25 = (struct s_14106cfa0_48 *)sub_144f99dc0(v25->f0x9c_32);
                    } while (v25 != NULL);
                }
            }
        }
    } else {
        sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), a2, 0);
    }
    local_1678 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1678, &local_16a8);
    v26 = local_16a8;
    v27 = *(uint32_u *)&g_149a63074;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    local_16a8 = v_shuffle32x4(v26, v_fadd32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, 1, 6, 3);
    v29 = *(uint128_t *)local_16d8;
    *(uint128_t *)local_16d8 = local_16a8;
    v30 = *(uint128_t *)a4;
    v31 = *(uint32_u *)&g_149a63078;
    *(uint128_t *)local_1668 = v_shuffle32x4(v29, v_fadd32x4(v28, v29), 0, 1, 6, 3);
    *(uint128_t *)&local_1668[16] = v_shuffle32x4(v30, v_fadd32x4(v28, v30), 0, 1, 6, 3);
    *(uint128_t *)local_df8 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    sub_1453159b0(v11, local_1668, local_df8);
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    v32 = *(uint32_u *)&g_149a6307c;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = *(uint32_u *)&g_149a63080;
    *(uint128_t *)local_16d8 = local_16a8;
    v35 = *(uint128_t *)local_16d8;
    v36 = *(uint128_t *)a4;
    *(uint128_t *)local_df8 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    *(uint128_t *)local_1668 = v_shuffle32x4(v35, v_fadd32x4(v33, v35), 0, 1, 6, 3);
    *(uint128_t *)&local_1668[16] = v_shuffle32x4(v36, v_fadd32x4(v36, v33), 0, 1, 6, 3);
    sub_1453159b0(v11, local_1668, local_df8);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 104;
    if (__builtin_expect(!!(a1->f0x88_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 104)));
    }
    v37 = a1->f0x68_64;
    if (__builtin_expect(!!(v37 == 0), 0)) {
        sub_144ec6720();
        v38 = a1->f0x84_16;
        v39 = (uint32_t)v38 << 6;
        v40 = (struct s_14106cfa0_53 *)sub_144f97130(v39);
        if (__builtin_expect(!!(v38 != 0 && v40 != NULL), 1)) {
            v41 = ((char *)((void *)v40)) + v39;
            v42 = v40;
            do {
                *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v42 = v256(0, 0, 0, 0);
                v42->f0x20_64 = 0xffffffff00000000;
                v42->f0x28_16 = 0xffff;
                v42 = ((struct s_1400dd220_37 *)(((char *)((void *)v42)) + 64));
            } while (v42 != v41);
        }
        a1->f0x68_64 = (uint64_t)v40;
        sub_144ec6670();
        a1->f0x8c_8 = 1;
        v37 = a1->f0x68_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v37)), a1->f0x84_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 104;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    v43 = *(uint32_u *)&g_149a63084;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = *(uint32_u *)&g_149a63088;
    v46 = *(uint128_t *)local_16d8;
    *(uint128_t *)local_16d8 = local_16a8;
    v47 = *(uint128_t *)a4;
    *(uint128_t *)local_df8 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    *(uint128_t *)local_1668 = v_shuffle32x4(v46, v_fadd32x4(v44, v46), 0, 1, 6, 3);
    *(uint128_t *)&local_1668[16] = v_shuffle32x4(v47, v_fadd32x4(v47, v44), 0, 1, 6, 3);
    sub_1453159b0(v11, local_1668, local_df8);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 64;
    if (__builtin_expect(!!(a1->f0x60_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 64)));
    }
    v48 = a6;
    v49 = (struct s_14106cfa0_37 *)a5;
    v50 = a1->f0x40_64;
    if (__builtin_expect(!!(v50 == 0), 0)) {
        sub_144ec6720();
        v51 = a1->f0x5c_16;
        v52 = (uint32_t)v51 << 6;
        v53 = (struct s_14106cfa0_54 *)sub_144f97130(v52);
        if (__builtin_expect(!!(v51 != 0 && v53 != NULL), 1)) {
            v54 = ((char *)((void *)v53)) + v52;
            v55 = v53;
            do {
                *(v256_u *)(((char *)((void *)v55)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v55 = v256(0, 0, 0, 0);
                v55->f0x20_64 = 0xffffffff00000000;
                v55->f0x28_16 = 0xffff;
                v55 = ((struct s_1400dd220_37 *)(((char *)((void *)v55)) + 64));
            } while (v55 != v54);
        }
        a1->f0x40_64 = (uint64_t)v53;
        sub_144ec6670();
        a1->f0x64_8 = 1;
        v50 = a1->f0x40_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v50)), a1->f0x5c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 64;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    v56 = *(uint32_u *)&g_149a63084;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    *(uint128_t *)local_16d8 = *(uint128_t *)v49;
    v59 = *(uint128_t *)local_16d8;
    v60 = v_shuffle32x4(v59, v_fadd32x4(v57, v59), 0, 1, 6, 3);
    *(uint128_t *)local_16d8 = v60;
    v61 = insert128(0x3ea8f5c3, as_u32(f32_fma(as_f32((uint32_t)v57), 0.33f, v49->f0x8_f32)), 0, 32);
    v62 = *(uint128_t *)v49;
    *(uint128_t *)local_df8 = v58;
    *(uint128_t *)local_1668 = v60;
    *(uint128_t *)&local_1668[16] = v_shuffle32x4(v62, v61, 0, 1, 4, 3);
    sub_1453159b0(v11, local_1668, local_df8);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 144;
    if (__builtin_expect(!!(a1->f0xb0_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 144)));
    }
    v63 = a1->f0x90_64;
    if (__builtin_expect(!!(v63 == 0), 0)) {
        sub_144ec6720();
        v64 = a1->f0xac_16;
        v65 = (uint32_t)v64 << 6;
        v66 = (struct s_14106cfa0_55 *)sub_144f97130(v65);
        if (__builtin_expect(!!(v64 != 0 && v66 != NULL), 1)) {
            v67 = ((char *)((void *)v66)) + v65;
            v68 = v66;
            do {
                *(v256_u *)(((char *)((void *)v68)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v68 = v256(0, 0, 0, 0);
                v68->f0x20_64 = 0xffffffff00000000;
                v68->f0x28_16 = 0xffff;
                v68 = ((struct s_1400dd220_37 *)(((char *)((void *)v68)) + 64));
            } while (v68 != v67);
        }
        a1->f0x90_64 = (uint64_t)v66;
        sub_144ec6670();
        a1->f0xb4_8 = 1;
        v63 = a1->f0x90_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v63)), a1->f0xac_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 144;
    v11->f0x60_8 = 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint32_u *)&local_11c8[368] = 0;
    *(uint128_u *)&local_11c8[376] = 0;
    *(ptr_u *)&local_11c8[392] = local_1038;
    *(uint32_u *)&local_11c8[384] = 6;
    *(uint64_u *)&local_1038[48] = 128;
    *(uint32_u *)&local_1038[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_1668, local_df8, 1296);
    } else {
        v69 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_1668 = *(v256_u *)local_df8;
        *(uint64_u *)&local_1668[32] = 256;
        if (v69 != 0) {
            v70 = (uint64_t)v69 << 2;
            if (v69 >= 257) {
                *(uint32_u *)&local_1668[32] = v69;
            }
            memcpy(&local_1668[40], local_dd0, v70);
            *(uint32_u *)&local_1668[36] = v69;
        }
        v71 = *(v256_u *)&local_dd0[1056];
        v72 = *(v256_u *)&local_dd0[1088];
        v73 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_1668[1141] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_1668[1128] = v72;
        *(v256_u *)&local_1668[1096] = v71;
        v74 = *(v256_u *)&local_dd0[1144];
        v75 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_1668[1064] = v73;
        *(v256_u *)local_11c8 = v74;
        *(v256_u *)&local_11c8[32] = v75;
        v76 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_11c8[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_11c8[80] = v76;
    }
    *(ptr_u *)local_1668 = local_11c8;
    *(uint64_u *)&local_1668[1136] = 4;
    *(uint8_t *)&local_11c8[31] = *(uint8_t *)&local_11c8[31] | 0x20;
    v77 = *(uint128_t *)local_16d8;
    *(uint128_t *)local_16d8 = *(uint128_t *)v49;
    v78 = v_shuffle32x4(v77, (uint128_t)as_u32(v49->f0x8_f32 - *(float_u *)&g_149a63014), 0, 1, 4, 3);
    v79 = (struct s_14106cfa0_41 *)sub_144febb80(local_1668);
    *(uint128_t *)local_df8 = v77;
    local_1698 = v58;
    *(uint128_t *)&local_df8[16] = v78;
    sub_1453159b0(v79, local_df8, &local_1698);
    *(ptr_u *)&local_11c8[376] = ((char *)((void *)a1)) + 184;
    if (__builtin_expect(!!(a1->f0xd8_32 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 184)));
    }
    v80 = a1->f0xb8_64;
    v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_16d8[24]));
    if (__builtin_expect(!!(v80 == 0), 0)) {
        sub_144ec6720();
        v82 = a1->f0xd4_16;
        v83 = (uint32_t)v82 << 6;
        v84 = (struct s_14106cfa0_56 *)sub_144f97130(v83);
        if (__builtin_expect(!!(v82 != 0 && v84 != NULL), 1)) {
            v85 = ((char *)((void *)v84)) + v83;
            v86 = v84;
            do {
                *(v256_u *)(((char *)((void *)v86)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v86 = v256(0, 0, 0, 0);
                v86->f0x20_64 = 0xffffffff00000000;
                v86->f0x28_16 = 0xffff;
                v86 = ((struct s_1400dd220_37 *)(((char *)((void *)v86)) + 64));
            } while (v86 != v85);
        }
        a1->f0xb8_64 = (uint64_t)v84;
        sub_144ec6670();
        a1->f0xdc_8 = 1;
        v80 = a1->f0xb8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1668)), ((void *)(v80)), a1->f0xd4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_1668 + 16) = ((char *)((void *)a1)) + 184;
    v79->f0x60_8 = 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_1668)), 1);
    *(uint64_u *)&local_1038[48] = 128;
    *(uint32_u *)&local_11c8[388] = 0;
    v87 = *(uint64_u *)&local_11c8[392];
    if (__builtin_expect(!!((uint64_t)local_1038 != v87 && v87 != 0), 1)) {
        sub_144d9c130(v87);
    }
    *(uint32_u *)&local_11c8[384] = 6;
    *(uint64_u *)&local_11c8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1668)));
    if (v20) {
        local_1688 = *(uint128_t *)(((char *)((void *)v81)) + 112);
        sub_144dc3790(&local_1688, local_16d8);
        local_16e8 = 0;
        sub_140c848e0(((struct s_140014c20_0 *)(&local_1668[16])), v19, local_16d8, 0, 1, 0x3f000000, __unset(stack_38), __unset(stack_40));
        v88 = *(uint128_t *)local_16d8;
        v89 = *(uint32_u *)&g_149a6308c;
        *(uint128_t *)local_df8 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        *(uint128_t *)local_1668 = v88;
        sub_1453159b0(v11, local_1668, local_df8);
        *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 224;
        if (__builtin_expect(!!(a1->f0x100_32 == 3), 0)) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 224)));
        }
        v90 = a1->f0xe0_64;
        if (__builtin_expect(!!(v90 == 0), 0)) {
            sub_144ec6720();
            v91 = a1->f0xfc_16;
            v92 = (uint32_t)v91 << 6;
            v93 = (struct s_14106cfa0_57 *)sub_144f97130(v92);
            if (__builtin_expect(!!(v91 != 0 && v93 != NULL), 1)) {
                v94 = ((char *)((void *)v93)) + v92;
                v95 = v93;
                do {
                    *(v256_u *)(((char *)((void *)v95)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v95 = v256(0, 0, 0, 0);
                    v95->f0x20_64 = 0xffffffff00000000;
                    v95->f0x28_16 = 0xffff;
                    v95 = ((struct s_1400dd220_37 *)(((char *)((void *)v95)) + 64));
                } while (v95 != v94);
            }
            a1->f0xe0_64 = (uint64_t)v93;
            sub_144ec6670();
            a1->f0x104_8 = 1;
            v90 = a1->f0xe0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v90)), a1->f0xfc_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 224;
        v11->f0x60_8 = 1;
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
        v96 = (struct s_14106cfa0_50 *)sub_144fbbe70(v19->f0x9c_32);
        if (v96 != NULL) {
            if ((uint8_t)sub_14106df70(v96->f0x8_64) != 0) {
                a1->f0x137_8 = 1;
                sub_140e7cef0(v96, local_1668);
                v97 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_1668[16], *(uint128_u *)local_1668), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v98 = (uint32_t)v97;
                v99 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_1668[64], v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), *(uint128_u *)&local_1668[48], v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)&local_1668[32])));
                v100 = sub_1411243c0(v96->f0x8_64);
                v101 = insert128(v100, as_u32(as_f32((uint32_t)v100) * 0.125f), 0, 32);
                *(uint32_u *)&local_11c8[368] = 0;
                v102 = v_shuffle32x4(v101, v101, -1, -1, 4, -1);
                *(uint128_u *)&local_11c8[376] = 0;
                *(ptr_u *)&local_11c8[392] = local_1038;
                *(uint32_u *)&local_11c8[384] = 6;
                *(uint64_u *)&local_1038[48] = 128;
                *(uint32_u *)&local_1038[568] = 0;
                sub_1415c8a40(((struct s_14129fec0_0 *)(local_1668)));
                v103 = (struct s_14106cfa0_51 *)sub_144febb80(local_1668);
                *(uint128_t *)local_df8 = v_fadd32x4(v102, v99);
                local_1698 = v58;
                *(uint128_t *)&local_df8[16] = v_fsub32x4(v99, v102);
                sub_1453159b0(v103, local_df8, &local_1698);
                *(uint64_u *)&local_1668[1136] = 0x2007fb3fc4;
                *(uint64_u *)&local_1668[1144] = 8192;
                v103->f0x60_8 = 1;
                sub_144f65410(((struct s_140095710_0 *)(local_1668)), ((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 264)));
                sub_140ea2430(((struct s_1407f7ed0_32 *)(local_1668)), ((struct s_1400016d0_33 *)(v19)), 0);
                sub_144f64030(((struct s_140095710_0 *)(local_1668)), v81, 0);
                *(uint32_u *)&local_11c8[368] = 1;
                sub_1400d0610(((struct s_140095710_0 *)(local_1668)), 1);
                *(uint64_u *)&local_1038[48] = 128;
                *(uint32_u *)&local_11c8[388] = 0;
                v104 = *(uint64_u *)&local_11c8[392];
                if (__builtin_expect(!!((uint64_t)local_1038 != v104 && v104 != 0), 0)) {
                    sub_144d9c130(v104);
                }
                *(uint32_u *)&local_11c8[384] = 6;
                *(uint64_u *)&local_11c8[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1668)));
            }
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v105 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v105 && v105 != 0), 1)) {
        sub_144d9c130(v105);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_14106df50(void *a1, void *a2)
{
    *(uint64_u *)a1 = 0x2002003ec4;
    *(uint64_u *)a2 = 0xd0000;
    return;
}

int8_t sub_14106df70(uint64_t a1)
{
    struct s_144e258f0_0 *v1;
    struct s_14106df70_32 *v2;
    struct s_14106df70_33 *v3;

    v1 = (struct s_144e258f0_0 *)sub_145310cd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14106df70_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14106df70_33 *)v2->f0x170_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!((v3->f0x51a_8 & 2) != 0), 0)) {
            return 1;
        }
        return v3->f0x154_16 != v3->f0x188_16;
    }
    return 0;
}

void *sub_14106dfc0(void *a1)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7, v8;
    void *v6;
    struct s_14106dfc0_32 *v9;

    v1 = *(uint32_u *)&g_14a951b38;
    if (v1 == 0) {
        sub_14572c050();
        v2 = *(uint32_u *)&g_14a951b38;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_14a951b40 + 1;
    *(uint32_u *)&g_14a951b40 = v3;
    if (__builtin_expect(!!(v3 == v2 && *(uint8_t *)&g_14a951b47 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_1430b9cd0((uint32_t)v4);
        v2 = *(uint32_u *)&g_14a951b38;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(ptr_u *)&g_14a951b30;
    v7 = (uint64_t)(v5 % v2) << 3;
    v8 = *(uint64_u *)(((char *)(v6)) + v7);
    v9 = (struct s_14106dfc0_32 *)sub_144f97130(328);
    if (v9 != NULL) {
        v9->f0x0_32 = v5;
        v9->f0x8_32 = 0x1ffff;
        v9->f0x10_64 = 0;
        v9->f0x18_32 = 0x1ffff;
        *(uint128_u *)(((char *)((void *)v9)) + 32) = 0;
        v9->f0x30_64 = 0;
        v9->f0x38_32 = 0xffffffff;
        v9->f0x3c_16 = 8;
        v9->f0x3e_16 = 0;
        v9->f0x40_32 = 0;
        v9->f0x44_8 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 72) = 0;
        v9->f0x58_64 = 0;
        v9->f0x60_64 = 0x1ffffffff;
        v9->f0x68_32 = 0;
        v9->f0x6c_8 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 112) = 0;
        v9->f0x80_64 = 0;
        v9->f0x88_64 = 0x1ffffffff;
        v9->f0x90_32 = 0;
        v9->f0x94_8 = 0;
        v9->f0xa8_64 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 152) = 0;
        v9->f0xb0_64 = 0x1ffffffff;
        v9->f0xb8_32 = 0;
        v9->f0xbc_8 = 0;
        v9->f0xd0_64 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 192) = 0;
        v9->f0xd8_64 = 0x1ffffffff;
        v9->f0xe0_32 = 0;
        v9->f0xe4_8 = 0;
        v9->f0xf8_64 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 232) = 0;
        v9->f0x100_64 = 0x1ffffffff;
        v9->f0x108_32 = 0;
        v9->f0x10c_8 = 0;
        v9->f0x120_64 = 0;
        *(uint128_u *)(((char *)((void *)v9)) + 272) = 0;
        v9->f0x128_64 = 0x1ffffffff;
        v9->f0x130_32 = 0;
        v9->f0x134_8 = 0;
        sub_14106e1b0(((struct s_14106e1b0_0 *)(((char *)((void *)v9)) + 8)));
        v6 = *(ptr_u *)&g_14a951b30;
        v9->f0x140_64 = v8;
    }
    *(ptr_u *)(((char *)(v6)) + v7) = v9;
    return *(ptr_u *)(*(uint64_u *)&g_14a951b30 + v7);
}

void sub_14106e1b0(struct s_14106e1b0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v26;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27,
        v28, v29;

    a1->f0x0_32 = 0x1ffff;
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x133_32 = 0;
    a1->f0x130_32 = 0;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x137_8 = 0;
    sub_144e71130(a1->f0x30_32);
    a1->f0x36_16 = 0;
    a1->f0x38_32 = 0;
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0x34_16 << 6);
        if (a1->f0x34_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x18_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x34_16);
        }
    }
    sub_144e71130(a1->f0x58_32);
    a1->f0x5e_16 = 0;
    a1->f0x60_32 = 0;
    v6 = (void *)a1->f0x40_64;
    if (v6 != NULL) {
        memset(v6, 0, (uint32_t)a1->f0x5c_16 << 6);
        if (a1->f0x5c_16 != 0) {
            v7 = 0;
            v8 = 42;
            do {
                v7 = v7 + 1;
                v9 = a1->f0x40_64 + v8;
                *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                *(uint8_t *)v9 = 0;
                *(uint16_u *)(v9 - 2) = 0xffff;
                v8 = v8 + 64;
            } while (v7 < a1->f0x5c_16);
        }
    }
    sub_144e71130(a1->f0x80_32);
    a1->f0x86_16 = 0;
    a1->f0x88_32 = 0;
    v10 = (void *)a1->f0x68_64;
    if (v10 != NULL) {
        memset(v10, 0, (uint32_t)a1->f0x84_16 << 6);
        if (a1->f0x84_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = a1->f0x68_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < a1->f0x84_16);
        }
    }
    sub_144e71130(a1->f0xa8_32);
    a1->f0xae_16 = 0;
    a1->f0xb0_32 = 0;
    v14 = (void *)a1->f0x90_64;
    if (v14 != NULL) {
        memset(v14, 0, (uint32_t)a1->f0xac_16 << 6);
        if (a1->f0xac_16 != 0) {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = a1->f0x90_64 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v16 = v16 + 64;
            } while (v15 < a1->f0xac_16);
        }
    }
    sub_144e71130(a1->f0xd0_32);
    a1->f0xd6_16 = 0;
    a1->f0xd8_32 = 0;
    v18 = (void *)a1->f0xb8_64;
    if (v18 != NULL) {
        memset(v18, 0, (uint32_t)a1->f0xd4_16 << 6);
        if (a1->f0xd4_16 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = a1->f0xb8_64 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < a1->f0xd4_16);
        }
    }
    sub_144e71130(a1->f0xf8_32);
    a1->f0xfe_16 = 0;
    a1->f0x100_32 = 0;
    v22 = (void *)a1->f0xe0_64;
    if (v22 != NULL) {
        memset(v22, 0, (uint32_t)a1->f0xfc_16 << 6);
        if (a1->f0xfc_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a1->f0xe0_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a1->f0xfc_16);
        }
    }
    sub_144e71130(a1->f0x120_32);
    a1->f0x126_16 = 0;
    a1->f0x128_32 = 0;
    v26 = (void *)a1->f0x108_64;
    if (v26 != NULL) {
        memset(v26, 0, (uint32_t)a1->f0x124_16 << 6);
        if (a1->f0x124_16 != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = a1->f0x108_64 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < a1->f0x124_16);
        }
    }
    return;
}
