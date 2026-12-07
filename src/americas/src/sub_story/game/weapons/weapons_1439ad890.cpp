#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1439ad890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/network/network_140a1c070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/peds/peds_142069cd0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/audio/audio_1426b0980.h"
#include "americas/src/sub_story/game/scene/scene_1426b1c50.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/camera/camera_1430a5900.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/task/ai_143458280.h"
#include "americas/src/sub_story/game/task/ai_143458490.h"
#include "americas/src/sub_story/game/task/ai_143465060.h"
#include "americas/src/sub_story/game/task/ai_1434761a0.h"
#include "americas/src/sub_story/game/camera/camera_1438bfe50.h"
#include "americas/src/sub_story/game/camera/camera_1438c27c0.h"
#include "americas/src/sub_story/game/network/network_143986320.h"
#include "americas/src/sub_story/game/peds/peds_1439afc20.h"
#include "americas/src/sub_story/game/task/ai_143c59400.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc310.h"
#include "americas/src/sub_story/game/task/ai_144b143e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b10.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1453123c0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/network/network_1455c2d20.h"
#include "americas/src/sub_story/game/system/system_145d98610.h"
#include "americas/src/sub_story/game/peds/peds_145d9a950.h"

void sub_1439ad890(void *a1)
{
    struct s_143f69dc0_0 *v1;
    struct s_1439ad890_32 *v2;
    void *v3, *v5;
    struct s_1439ad890_36 *v4;
    uint64_t v6, v7, v8, v9;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    sub_1439adac0(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    v2 = (struct s_1439ad890_32 *)sub_1412ec440();
    v3 = ((char *)((void *)v2)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v3)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v2->f0x160_64)), ((struct class_1461fd800 *)(v3)));
    v2->f0x197_8 = 1;
    v2->f0x195_8 = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 252) = 90;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 248) = 300;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_143f69dc0(((struct class_146567010 *)(v1)), 116);
    *(uint64_u *)a1 = ((uint64_u)(sub_1412ec1f0()));
    sub_1439adad0(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    v4 = (struct s_1439ad890_36 *)sub_1412ec440();
    v5 = ((char *)((void *)v4)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v5)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4->f0x160_64)), ((struct class_1461fd800 *)(v5)));
    v4->f0x197_8 = 1;
    v4->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v1)), 115);
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    sub_1439adae0(((struct s_14179e3c0_0 *)(sub_145d9a950(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(244);
    sub_1412ec180(244, 0, 0);
    v7 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_143f69dc0(((struct class_146567010 *)(v1)), 114);
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(88, 0, 1);
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_1439adaf0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_141c86590(local_48, 0xbfb75497, 0);
    sub_141902fd0(((void *)(v7)), 1);
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    return;
}

void sub_1439adac0(struct s_14179e3c0_0 *a1)
{
    sub_1439afb60(a1); return;
}

void sub_1439adad0(struct s_14179e3c0_0 *a1)
{
    sub_1439af1a0(a1); return;
}

void sub_1439adae0(struct s_14179e3c0_0 *a1)
{
    sub_1439ae3a0(a1); return;
}

int8_t sub_1439adaf0(void)
{
    sub_1439adb10(((struct s_1439adb10_0 *)(*(uint64_u *)&g_149099678)));
    return 1;
}

void sub_1439adb10(struct s_1439adb10_0 *a1)
{
    float v1;
    struct s_1439adb10_32 *v2;
    struct s_1440fc310_0 *v3;
    struct s_1439adb10_33 *v4;
    struct s_1439adb10_34 *v5;
    void *v6, *v19, *v20, *v28, *v29, *v33, *v44;
    int32_t v7, v10, v11, v12, v13, v45;
    struct s_1439adb10_35 *v8;
    struct s_1439adb10_36 *v9;
    uint64_t v14, v15, v16, v17, v27, v30, v32, v34, v41, v42, v43;
    struct s_1439adb10_37 *v18;
    uint32_t v21, v35, v36, v37, v39, v40, v47, v48, v50, v51, v53, v54;
    struct s_1439adb10_38 *v22;
    uint8_t v23, v24;
    struct s_1439adb10_43 *v25;
    struct s_1439adb10_45 *v26;
    struct s_1439adb10_44 *v31;
    struct s_1439adb10_40 *v38;
    struct s_1439adb10_41 *v46;
    struct s_1439adb10_42 *v49;
    struct s_1439adb10_39 *v52;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[12];
    uint8_t local_b8[64];

    v1 = f32_min_x86(f32_fma(*(float_u *)&g_14abbef4c, a1->f0x14_f32, a1->f0x24_f32), a1->f0x18_f32);
    a1->f0x24_f32 = v1;
    v2 = ((struct s_1426b0980_33 *)(*(ptr_u *)&g_14ab56e30));
    v3 = (struct s_1440fc310_0 *)v2->f0x40_64;
    v4 = (struct s_1439adb10_33 *)sub_1440fc310(v3, 0x2001a);
    v5 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149c3b738));
    v6 = (void *)v2->f0xfa8_64;
    v7 = v5->f0xc_32 - (*(uint32_u *)(((char *)(v6)) + (uint64_t)(uint32_t)(int16_t)v4->f0x134_16 * 24 + 20) + v5->f0x10_32);
    v8 = (struct s_1439adb10_35 *)sub_1440fc310(v3, 0x2002c);
    v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab170));
    v10 = f32_to_i32_trunc(v1);
    v11 = v9->f0xc_32 - (*(uint32_u *)(((char *)(v6)) + (uint64_t)(uint32_t)(int16_t)v8->f0x134_16 * 24 + 20) + v9->f0x10_32);
    v12 = v10 > 5 ? v10 : 5;
    v13 = v7 < v12 ? v7 : v12;
    *(uint32_u *)&local_b8[40] = v11 >= v13 ? v13 : v11;
    *(uint32_u *)&local_b8[44] = v13;
    v14 = *(uint64_u *)&g_14a951458 + 656;
    *(uint64_u *)&local_b8[56] = v14;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_149099658, __noarg, (uint8_t)v10);
    if (a1->f0x8_16 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149099658)));
        return;
    }
    local_cc = 0;
    local_d0 = 0;
    v15 = 17;
    v16 = 0;
    do {
        v17 = a1->f0x0_64 + v15;
        v18 = ((struct s_14100fb00_0 *)(*(ptr_u *)(v17 - 17)));
        v19 = (void *)(v18->f0x8_64 & 0xfffffffffffffff0);
        v20 = ((char *)(v19)) + 156;
        v21 = *(uint32_u *)v20;
        v22 = (struct s_1439adb10_38 *)sub_144fdf400(v21);
        if (*(uint8_t *)v17 != 1) {
            if (*(uint8_t *)(v17 - 1) != 1) goto continue_b28;
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                if (a1->f0x20_8 == 1) {
                    if (1.0f > a1->f0x24_f32 || (int32_t)local_cc >= *(int32_u *)&local_b8[44]) goto continue_b28;
                    if ((int32_t)local_d0 >= *(int32_u *)&local_b8[40]) {
                        if ((uint8_t)sub_144ecebe0(v21) == 0) goto continue_b28;
                    }
                }
                if ((uint8_t)sub_1426b1c50(((struct s_140955d50_0 *)(*(uint64_u *)&local_b8[56])), ((struct s_140001440_32 *)(v19))) != 0) {
                    v23 = v18->f0x33_8;
                    v24 = v23;
                    v18->f0x33_8 = 1;
                    if ((uint8_t)sub_144ecebe0(*(uint32_u *)v20) == 0) {
                        v18->f0x34_8 = 1;
                        local_d0 = local_d0 + 1;
                        if (v18->f0x18_32 != 2) goto L_b49;
                        if ((uint8_t)sub_14501cbf0(*(uint32_u *)v20) == 0) {
                            v25 = (struct s_1439adb10_43 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v19)), 0x2002c, 0, 1, 5);
                            if (v25 == NULL) {
                                v26 = (struct s_1439adb10_45 *)sub_14501d140(*(uint32_u *)v20);
                                if (v26 != NULL) {
                                    v26->f0x34_8 = 0;
                                }
                            } else {
                                v27 = v25->f0x70_64;
                                v28 = (void *)(((uint64_t)v25 + 31) & 0xfffffffffffffff0);
                                if (v27 != 0) {
                                    ((fn_t)v27)(v28);
                                }
                                local_d1 = v23;
                                if (v28 != NULL) {
                                    *(ptr_u *)(((char *)(v28)) + 8) = v19;
                                }
                                v25->f0x60_64 = (uint64_t)sub_140004380;
                                v25->f0x68_64 = (uint64_t)sub_1408d04c0;
                                v29 = (void *)(((uint64_t)v25 + 135) & 0xfffffffffffffff0);
                                v25->f0x70_64 = (uint64_t)sub_140004380;
                                v30 = *(uint8_t *)(((char *)(v19)) + 48);
                                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v30 << 3))));
                                v32 = v31->f0x8_32;
                                v33 = (void *)v31->f0x28_64;
                                v34 = v25->f0xb8_64;
                                v35 = (uint32_t)(((uint64_t)v19 - v31->f0x0_64) / v32) & 0x1ffff;
                                v36 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v35 << 2));
                                if (v34 == 0) {
                                    v37 = v36;
                                } else {
                                    *(uint32_u *)&local_b8[36] = v36;
                                    *(uint64_u *)&local_b8[48] = v30;
                                    ((fn_t)v34)(v29, v33, v32, v30);
                                    v30 = *(uint64_u *)&local_b8[48];
                                    v37 = *(uint32_u *)&local_b8[36];
                                }
                                if (v29 != NULL) {
                                    *(uint64_u *)v29 = (uint64_t)(v35 | (((uint32_t)v30 & 0x1f) << 17) | ((v37 << 5) & 0xffc00000)) << 32;
                                }
                                v24 = local_d1;
                                v25->f0xa8_64 = (uint64_t)sub_1439ae320;
                                v25->f0xb0_64 = (uint64_t)sub_1401167b0;
                                v25->f0xb8_64 = (uint64_t)sub_140004380;
                            }
                        }
                    } else if (v18->f0x18_32 != 2) goto L_b49;
                    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v20) == 0) {
                        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v19)), 0x2001a, 0, 1, 5);
                    }
                L_b49:
                    local_cc = local_cc + 1;
                    if (v24 == 0) {
                        a1->f0x24_f32 = f32_max_x86(-1.0f + a1->f0x24_f32, 0.0f);
                        goto continue_b28;
                    }
                    goto continue_b28;
                }
                v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v39 = (uint32_t)(((uint64_t)v19 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
                *(ptr_u *)local_c8 = a1;
                *(uint32_u *)&local_c8[8] = (v40 & 0xfffe0000) | v39;
                *(ptr_u *)local_b8 = local_c8;
                v41 = (uint64_t)sub_1439ae290;
                v42 = (uint64_t)sub_1423b0af0;
                v43 = (uint64_t)sub_140004380;
            } else {
                if (v18->f0x20_32 == 0) {
                    if (a1->f0x20_8 == 1 && 1.0f > a1->f0x24_f32) goto continue_b28;
                    v18->f0x33_8 = 1;
                    sub_14100fb00(v18);
                    a1->f0x24_f32 = f32_max_x86(-1.0f + a1->f0x24_f32, 0.0f);
                }
                v44 = ((char *)((void *)v22)) + 768;
                sub_140004b40(((struct s_140004b40_0 *)(v44)));
                v45 = v22->f0x2fc_32;
                sub_144d9dab0(((struct s_140004b40_0 *)(v44)));
                if (v45 > 0 || v22->f0x1a8_32 != 0) {
                    v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v47 = (uint32_t)(((uint64_t)v19 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_c8 = (*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                    *(ptr_u *)local_b8 = local_c8;
                    v41 = (uint64_t)sub_1439ae150;
                    v42 = (uint64_t)sub_1413b41f0;
                    v43 = (uint64_t)sub_140004380;
                } else {
                    v48 = v18->f0x20_32;
                    if (v48 == 0) goto continue_b28;
                    if ((uint8_t)sub_144db7770(v48) == 0) goto continue_b28;
                    v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v50 = (uint32_t)(((uint64_t)v19 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                    v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                    *(ptr_u *)local_c8 = a1;
                    *(uint32_u *)&local_c8[8] = (v51 & 0xfffe0000) | v50;
                    *(ptr_u *)local_b8 = local_c8;
                    v41 = (uint64_t)sub_1439ae1e0;
                    v42 = (uint64_t)sub_1423b0af0;
                    v43 = (uint64_t)sub_140004380;
                }
            }
            *(uint64_u *)&local_b8[8] = v41;
            *(uint64_u *)&local_b8[16] = v42;
            *(uint64_u *)&local_b8[24] = v43;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
        } else {
            if (a1->f0x20_8 == 1 && 1.0f > a1->f0x24_f32) goto continue_b28;
            v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v53 = (uint32_t)(((uint64_t)v19 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
            v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
            *(ptr_u *)&local_b8[8] = (void *)sub_1439ae150;
            *(ptr_u *)local_b8 = local_c8;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
            *(uint32_u *)local_c8 = (v54 & 0xfffe0000) | v53;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
            a1->f0x24_f32 = f32_max_x86(-1.0f + a1->f0x24_f32, 0.0f);
        }
    continue_b28:
        v16 = v16 + 1;
        v15 = v15 + 24;
    } while (v16 < a1->f0x8_16);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149099658)));
    return;
}

void sub_1439ae150(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439ae150_32 *v2;
    void *v5;
    struct s_14069bc40_0 *v6;

    v1 = *(uint32_u *)a1;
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
            v6 = (struct s_14069bc40_0 *)sub_14501d140(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_140c97620(v6, 1, 0);
                sub_14069bc40(v6, 0); return;
            }
        }
    }
    return;
}

void sub_1439ae1e0(struct s_1439ae1e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439ae1e0_32 *v2;
    void *v5, *v6;
    struct s_1439ae1e0_33 *v7;

    v1 = a1->f0x8_32;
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
    v6 = (void *)a1->f0x0_64;
    v7 = (struct s_1439ae1e0_33 *)sub_14501d140(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x10_8 == 0) {
        sub_140c97620(v7, 1, 0);
    } else {
        sub_142069cd0(v6, v7);
    }
    sub_14069bc40(v7, 1); return;
}

void sub_1439ae290(struct s_1439ae290_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439ae290_32 *v2;
    void *v5, *v6;
    struct s_14069bc40_0 *v7;

    v1 = a1->f0x8_32;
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
            v6 = (void *)a1->f0x0_64;
            v7 = (struct s_14069bc40_0 *)sub_14501d140(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_142069cd0(v6, v7);
                sub_14069bc40(v7, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1439ae320(struct s_1439ae320_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1439ae320_33 *v2;
    struct s_1439ae320_32 *v3;
    void *v6;

    v1 = a1->f0x4_32;
    v2 = (struct s_1439ae320_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_1439ae320_33 *)sub_14501d140(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                v2->f0x34_8 = 0;
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1439ae3a0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439ae3a0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab0f0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455c2d20;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439ae460;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x76cc951f);
    return;
}

int32_t sub_1439ae460(void *a1)
{
    uint64_t rdi;
    struct s_1439ae460_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439ae460_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439ae460_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439ae460_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1439ae460_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1439ae460_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439ae6f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439ae460_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1439aeaa0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1439aeaa0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439ae460_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439ae6f0(struct s_1439ae6f0_0 *a1, struct s_1439ae6f0_1 *a2)
{
    struct s_1439ae6f0_32 *v1;
    int32_t v2, v3, v9, v36;
    void *v4, *v13, *v18, *v40, *v45;
    bool v5, v27, v32;
    uint64_t v6, v10, v15, v29, v33, v37, v42, v47;
    int16_t v7, v12, v17, v30, v34, v39, v44;
    uint128_t v8, v35;
    struct s_1439ae6f0_34 *v11;
    struct s_144e7eea0_0 *v14, *v19, *v41, *v46;
    struct s_1439ae6f0_33 *v16;
    uint32_t v20, v21, v22, v23, v24, v25, v26, v28, v31, v48;
    struct s_1439ae6f0_36 *v38;
    struct s_1439ae6f0_35 *v43;
    uint16_t local_70;
    uint8_t local_6e[22];

    v1 = (struct s_1439ae6f0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_6e[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_6e[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = *(uint32_u *)(v6 + 16);
        v9 = v1->f0x110_32;
        *(uint32_u *)&local_6e[2] = v9;
        if (v9 > 4) {
            v10 = 0;
            do {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                v12 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_6e = v12;
                if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) == 0) {
                    v13 = (void *)v11->f0x0_64;
                    if (v13 != NULL) {
                        sub_1439aec20(((struct class_14651f590 *)(((char *)(v13)) + v12 * v11->f0x8_32)), v8);
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_6e, 1);
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v15 = 0;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v16->f0x0_64;
                if (v18 != NULL) {
                    sub_1439aec20(((struct class_14651f590 *)(((char *)(v18)) + v17 * v16->f0x8_32)), v8);
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (__builtin_expect(!!(((v19 != NULL) & (*(int32_u *)&local_6e[2] < 5)) != 0), 1)) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (__builtin_expect(!!(v1->f0x1a4_32 == v1->f0x1a8_32), 0)) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v28 & v22;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v23 + v21;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_6e[6] : *(uint64_u *)&local_6e[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (v34 != 0) {
                    v35 = *(uint32_u *)(v33 + 16);
                    v36 = v1->f0x110_32;
                    if (__builtin_expect(!!(v36 > 4), 0)) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                            v39 = *(uint16_u *)(*(uint64_u *)v33 + (v37 << 1));
                            local_70 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    sub_1439aec20(((struct class_14651f590 *)(((char *)(v40)) + v39 * v38->f0x8_32)), v35);
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_70, 1);
                            }
                            v37 = v37 + 1;
                        } while (v34 != v37);
                    } else {
                        v42 = 0;
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                        do {
                            v44 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v45 = (void *)v43->f0x0_64;
                            if (__builtin_expect(!!(v45 != NULL), 1)) {
                                sub_1439aec20(((struct class_14651f590 *)(((char *)(v45)) + v44 * v43->f0x8_32)), v35);
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                            }
                        continue_b33:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v46 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v36 < 5) & (v46 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v46, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v33)), v34);
                    }
                }
                if (__builtin_expect(!!(!v32), 0)) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v47 = v1->f0xe0_64 + 160;
                v48 = atomic_add32(v47, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_1439aeaa0(struct s_1439aeaa0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2;
    uint64_t v3, v7, v12;
    uint16_t v4, v9, v14;
    uint128_t v5;
    struct s_1439aeaa0_33 *v8;
    void *v10, *v15;
    struct s_144e7eea0_0 *v11, *v16;
    struct s_1439aeaa0_32 *v13;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = *(uint32_u *)(v3 + 16);
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_5e[2] = v6;
        if (v6 > 4) {
            v7 = 0;
            do {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                v9 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 != NULL) {
                        sub_1439aec20(((struct class_14651f590 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v5);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v12 = 0;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v13->f0x0_64;
                if (__builtin_expect(!!(v15 != NULL), 1)) {
                    sub_1439aec20(((struct class_14651f590 *)(((char *)(v15)) + v14 * v13->f0x8_32)), v5);
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (__builtin_expect(!!(((v16 != NULL) & (*(int32_u *)&local_5e[2] < 5)) != 0), 1)) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439aec20(struct s_1439aec20_0 *a1, uint128_t a2)
{
    uint64_t v1, v5, v7, v9, v10;
    uint8_t v2, v6, v13, v24;
    uint32_t v3;
    void *v4;
    struct s_1439aec20_32 *v8;
    struct s_145d98610_0 *v11;
    struct s_1439aec20_33 *v12;
    struct s_1438bfe50_0 *v14;
    struct s_1434761a0_0 *v15;
    struct s_144b143e0_0 *v16;
    struct s_143c59400_0 *v17;
    struct s_143458280_0 *v18;
    struct s_143458490_0 *v19;
    struct s_143465060_0 *v20;
    struct s_1439aec20_34 *v21;
    struct s_1439aec20_35 *v22;
    struct s_1430a7270_0 *v23;
    uint8_t local_108[152];
    uint8_t local_68[9];
    uint8_t local_58[32];

    if (a1->f0x2a_8 != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    if (a1->f0x10_8 == 0) {
        if ((uint8_t)sub_140a703b0(v1) != 0) {
            sub_14069bb80(a1); return;
        }
    } else {
        if (a1->f0x12_8 == 0) {
            v2 = 0;
        } else {
            v3 = a1->f0x1c_32;
            v4 = (void *)(v1 & 0xfffffffffffffff0);
            v5 = sub_144db7770(v3);
            v6 = a1->f0x32_8;
            if ((uint8_t)v5 == 0) {
                if (v6 == 0) {
                    v2 = 0;
                } else if ((uint8_t)sub_14069bfe0(((struct s_140051d40_34 *)(v4))) == 0) {
                    v2 = 0;
                } else {
                    sub_143986320(a1);
                    v2 = 1;
                }
            } else if (v6 != 0) {
                sub_143986320(a1);
                v2 = 1;
            } else if ((uint8_t)sub_14069bfe0(((struct s_140051d40_34 *)(v4))) != 0) {
                sub_143986320(a1);
                v2 = 1;
            } else {
                a1->f0x1c_32 = v3 + *(uint32_u *)&g_14909960c;
                a1->f0x32_8 = 1;
                v2 = 0;
            }
        }
        *(v256_u *)&local_108[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_1453126b0(a1) != 0) {
            if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x10_8, ((struct s_1405c65c0_1 *)(local_108))) == 0) {
                if (a1->f0x10_8 == 1) goto L_b46;
                v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_1453125d0(a1, v7, ((struct s_1405c65c0_1 *)(local_108))) == 0) goto L_b46;
                sub_140a1c070(a1, 1);
                a1->f0x11_8 = 1;
                sub_143986320(a1);
            } else {
                v7 = __clobbered_rdx;
            }
            a1->f0x30_8 = 0;
            v8 = ((struct s_1439aec20_32 *)(*(ptr_u *)&local_108[104]));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = sub_1438c27c0(((struct s_14006a130_0 *)(v8->f0x20_64)), v8->f0x68_32);
                v7 = __clobbered_rdx;
                v9 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
            }
            v11 = ((struct class_146519440 *)(*(ptr_u *)&local_108[136]));
            if (v11 != NULL) {
                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | ((uint8_t)sub_145d98610(v11, a2) ^ 1));
                v7 = __clobbered_rdx;
            }
            v12 = ((struct s_140321750_0 *)(*(ptr_u *)&local_108[144]));
            if (v12 == NULL) {
                v13 = v9;
            } else if ((uint8_t)sub_140fa98f0(v12, a2) == 0) {
                v7 = __clobbered_rdx;
                v13 = 1;
            } else {
                a1->f0x30_8 = (uint8_t)sub_1405c75b0(v12->f0xb18_32);
                v7 = __clobbered_rdx;
                v13 = v9;
            }
            v14 = ((struct s_1438bfe50_0 *)(*(ptr_u *)&local_108[24]));
            if (v14 != NULL) {
                v13 = v13 | ((uint8_t)sub_1438bfe50(v14) ^ 1);
                v7 = __clobbered_rdx;
            }
            v15 = ((struct class_14640d590 *)(*(ptr_u *)&local_108[72]));
            if (v15 != NULL) {
                v13 = v13 | ((uint8_t)sub_1434761a0(v15, a2) ^ 1);
                v7 = __clobbered_rdx;
            }
            v16 = ((struct class_1466d7820 *)(*(ptr_u *)&local_108[32]));
            if (v16 != NULL) {
                sub_144b143e0(v16);
                v7 = __clobbered_rdx;
            }
            v17 = ((struct class_146537e10 *)(*(ptr_u *)&local_108[96]));
            if (v17 != NULL) {
                sub_143c59400(v17, a2, __noarg, __noarg);
                v7 = __clobbered_rdx;
            }
            v18 = ((struct class_1463ca1c0 *)(*(ptr_u *)&local_108[8]));
            if (v18 != NULL) {
                v13 = v13 | ((uint8_t)sub_143458280(v18, a2, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x2e_8) ^ 1);
                v7 = __clobbered_rdx;
            }
            v19 = ((struct class_146405970 *)(*(ptr_u *)&local_108[40]));
            if (v19 != NULL) {
                v13 = v13 | ((uint8_t)sub_143458490(v19, (v7 & 0xffffffffffffff00) | a1->f0x2e_8) ^ 1);
                v7 = __clobbered_rdx;
            }
            v20 = ((struct class_146409f00 *)(*(ptr_u *)&local_108[128]));
            if (v20 != NULL) {
                v13 = v13 | ((uint8_t)sub_143465060(v20) ^ 1);
                v7 = __clobbered_rdx;
            }
            v21 = ((struct s_1439aec20_34 *)(*(ptr_u *)&local_108[48]));
            if (v21 != NULL) {
                v13 = v13 | ((uint8_t)sub_14309e5e0(((struct s_1405184c0_32 *)(v21->f0x10_64)), (v7 & 0xffffffffffffff00) | v21->f0x320_8) ^ 1);
            }
            v22 = ((struct s_1439aec20_35 *)(*(ptr_u *)&local_108[56]));
            if (v22 != NULL) {
                v13 = v13 | ((uint8_t)sub_1430a5ce0(*(uint32_u *)(v22->f0x10_64 + 156)) ^ 1);
            }
            v23 = ((struct s_14067ec80_0 *)(*(ptr_u *)&local_108[64]));
            if (v23 == NULL) {
                v24 = v13;
            } else {
                v24 = ~(uint8_t)sub_1430a7270(v23) | v13;
            }
            if (__builtin_expect(!!((v24 & 1) == 0), 0)) {
                sub_14069bb80(a1);
                sub_140a1c0c0(a1);
                return;
            }
        }
    L_b46:
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_1439aef40;
        *(ptr_u *)local_68 = a1;
        *(uint8_t *)&local_68[8] = v2;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

uint64_t sub_1439aef40(struct s_1439aef40_0 *a1)
{
    return sub_140c97620(((struct class_14651f590 *)(a1->f0x0_64)), 1, a1->f0x8_8);
}

int32_t sub_1439aef60(uint64_t a1, struct s_1439aef60_1 *a2)
{
    struct s_1439aef60_33 *v1;
    uint32_t v2;
    struct s_1439aef60_34 *v3, *v6;
    uint32_t v4, v5;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 1616)));
    v2 = v1->f0x10_32;
    if (v2 < 0) {
        return 0;
    }
    v3 = ((struct s_1439aef60_34 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 32)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xd0_32;
    if ((v4 & 0x7ff) != 167) {
        v5 = v4;
    } else {
        a2->f0x78_64 = (uint64_t)v3;
        if (v3->f0x68_32 == 0) {
            return 0;
        }
        v3 = (struct s_1439aef60_34 *)v3->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        v5 = v3->f0xd0_32;
    }
    if (__builtin_expect(!!((v5 & 0x7ff) == 5), 0)) {
        a2->f0x68_64 = (uint64_t)v3;
        if (v3->f0x68_32 == 0) {
            return 0;
        }
        v3 = (struct s_1439aef60_34 *)v3->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        v5 = v3->f0xd0_32;
    }
    if ((v5 & 0x7ff) == 73) {
        a2->f0x70_64 = (uint64_t)v3;
        if (v3->f0x68_32 == 0) {
            return 0;
        }
        v3 = (struct s_1439aef60_34 *)v3->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        v5 = v3->f0xd0_32;
    }
    if ((v5 & 0x7ff) != 123) {
        v6 = v3;
    } else {
        if (v3->f0x68_32 != 0) {
            v6 = (struct s_1439aef60_34 *)v3->f0x20_64;
            if (v6 != NULL) goto L_b19;
        }
        v6 = (struct s_1439aef60_34 *)v3->f0x138_64;
        if (v6 == NULL) {
            return 0;
        }
    }
L_b19:
    if ((v6->f0xd0_32 & 0x7ff) == 114) {
        a2->f0x90_64 = (uint64_t)v6;
        return sub_1433d1800(((struct s_14036b000_0 *)(v6->f0x740_64)));
    }
    return 0;
}

int32_t sub_1439af080(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404cb630(v1);
}

int8_t sub_1439af0b0(uint64_t a1)
{
    struct s_1439af0b0_32 *v1;
    struct s_1439af0b0_33 *v2;
    struct s_1439af0b0_35 *v3;
    int32_t v4;
    struct s_1439af0b0_36 *v5;

    v1 = (struct s_1439af0b0_32 *)sub_144dd7540(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1439af0b0_33 *)v1->f0x8e8_64;
    if (((v2 == NULL) | ((v1->f0x11_8 & 8) == 0)) == 0) {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v2->f0x9c_32) + 1632)));
        v4 = v3->f0x10_32;
        if (v4 >= 0) {
            v5 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32)));
            if (v5 != NULL) {
                return (v5->f0xd0_32 & 0x7ff) == 242;
            }
        }
    }
    return 0;
}

void sub_1439af130(uint64_t a1)
{
    sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156))))); return;
}

int8_t sub_1439af150(uint64_t a1)
{
    struct s_1439af150_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1439af150_32 *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)))));
    if (v1 != NULL) {
        v2 = v1->f0xd0_32;
        if ((v2 & 0x7ff) == 274) {
            v3 = v2 & 0x1fc0000;
            return v3 == 0x40000;
        }
    }
    return 0;
}

void sub_1439af1a0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439af1a0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab0f0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455c2d20;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439af260;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9e519629);
    return;
}

int32_t sub_1439af260(void *a1)
{
    uint64_t rdi;
    struct s_1439af260_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439af260_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439af260_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    uint32_t v20, v23;
    struct s_1439af260_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1439af260_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1439af260_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439af4f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439af260_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1439af5f0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1439af5f0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439af260_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439af4f0(struct s_1439af4f0_0 *a1, struct s_1439af4f0_1 *a2)
{
    struct s_1439af4f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439af4f0_32 *)a1->f0x8_64;
    sub_1439af910(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1439af910(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439af5f0(struct s_1439af5f0_0 *a1, uint64_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v19, v22;
    uint64_t v2, v6, v12, v21, v26;
    void *v3, *v4, *v9, *v15, *v25;
    struct s_1439af5f0_34 *v7;
    struct s_144e7eea0_0 *v10, *v27, *v30;
    int32_t v11, v29;
    struct s_1439af5f0_33 *v13;
    uint32_t v16, v17, v18, v20;
    struct s_1439af5f0_32 *v23;
    uint8_t v24, v28;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2 - v1;
    if ((int32_t)a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1439af830(((struct class_14651f590 *)(((char *)(v9)) + v8 * v7->f0x8_32)), ((uint64_t)(v7)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = v14 * v13->f0x8_32;
                sub_1439af830(((struct class_14651f590 *)(((char *)(v15)) + v16)), v16);
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = (r13 & 0xffffffffffffff00) | 1;
        v18 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (__builtin_expect(!!(v19 == 0), 1)) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v20 = 0;
        v21 = a2;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v20 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
            *(uint16_u *)local_46 = v22;
            if (__builtin_expect(!!((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0), 0)) {
                v24 = v17;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v17;
                } else if ((uint8_t)sub_1439af830(((struct class_14651f590 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v21) == 0) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v21 = __clobbered_rdx;
                    v24 = 0;
                    v18 = v18 - 1;
                    v20 = v20 - 1;
                } else {
                    v21 = __clobbered_rdx;
                    v24 = v17;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            v28 = (v27 == NULL) | v24;
            if (!(v28 != 0)) {
                sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                v21 = __clobbered_rdx;
            } else {
                v21 = (v21 & 0xffffffffffffff00) | v28;
            }
            v29 = v20 + 1;
            v20 = v29;
        } while ((int32_t)v20 < (int32_t)v18);
        v11 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b31:
    if ((int32_t)a2 < v11) {
        return;
    }
    v2 = (uint32_t)a2 - a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int32_t sub_1439af830(struct s_1439af830_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[152];

    if (a1->f0x2a_8 != 1) {
        v1 = 0;
    } else {
        v2 = sub_1453125d0(a1, (a2 & 0xffffffffffffff00) | a1->f0x10_8, ((struct s_1405c65c0_1 *)(local_a8)));
        v1 = v2;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            *(ptr_u *)local_c8 = &local_d0;
            local_d0 = (uint64_t)a1;
            *(ptr_u *)&local_c8[8] = (void *)sub_1439af8b0;
            *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
            sub_1439af8c0(a1->f0x8_64);
        }
    }
    return v1;
}

uint64_t sub_1439af8b0(void *a1)
{
    return sub_140c97620(((struct class_14651f590 *)(*(uint64_u *)a1)), 1, 0);
}

uint64_t sub_1439af8c0(uint64_t a1)
{
    struct s_1439af8c0_32 *v1;
    int32_t v2, v3;

    v1 = (struct s_1439af8c0_32 *)sub_144e371c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x10_32;
    v3 = (v1->f0x20_32 & 0x40) | (v2 & 0xffffffbf);
    v1->f0x10_32 = v3;
    if (v2 != v3) {
        sub_1409d2b10(v1, v2, v3);
    }
    v1->f0x63_8 = v1->f0x63_8 & 0xfd;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144ea5b10)(v1, 0.0f)));
}

void sub_1439af910(struct s_1439af910_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v13, v18, v23, v24;
    int16_t v5, v9, v14, v20, v25;
    struct s_1439af910_33 *v8;
    void *v10, *v16, *v21, *v27;
    struct s_144e7eea0_0 *v11, *v17, *v28;
    struct s_1439af910_32 *v15, *v19, *v26;
    uint32_t v22;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1439af830(((struct class_14651f590 *)(((char *)(v10)) + v9 * v8->f0x8_32)), ((uint64_t)(v8)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                v13 = (uint32_t)v6;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                    *(uint16_u *)local_4a = v14;
                    if (__builtin_expect(!!((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0), 0)) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            if ((uint8_t)sub_1439af830(((struct class_14651f590 *)(((char *)(v16)) + v15->f0x8_32 * v14)), v13) != 0) {
                                v13 = __clobbered_rdx;
                            } else {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                                v13 = __clobbered_rdx;
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        v13 = __clobbered_rdx;
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v18 = 0;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v21 = (void *)v19->f0x0_64;
                if (v21 != NULL) {
                    v22 = v20 * v19->f0x8_32;
                    sub_1439af830(((struct class_14651f590 *)(((char *)(v21)) + v22)), v22);
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v23 = 0;
            v24 = (uint32_t)v6;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v23 << 1));
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab0f0));
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1439af830(((struct class_14651f590 *)(((char *)(v27)) + v26->f0x8_32 * v25)), v24) != 0), 0)) {
                    v24 = __clobbered_rdx;
                } else {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    v24 = __clobbered_rdx;
                }
            continue_b8:
                v23 = v23 + 1;
            } while (v5 != v23);
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1439afb60(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1439afb60_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab0f0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455c2d20;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439afc20;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xdf736062);
    return;
}
