#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/system/system_140b60410.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d437b0.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_140ef6600.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "americas/src/sub_story/game/script/script_1410732a0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/audio/audio_14115c840.h"
#include "americas/src/sub_story/game/audio/audio_14116f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0850.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcb0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/network/network_141514f30.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d80a0.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_14186f180.h"
#include "americas/src/sub_story/game/text/text_1418a1780.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c25c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ce80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2d190.h"
#include "americas/src/sub_story/game/control/control_144d30150.h"
#include "americas/src/sub_story/game/control/control_144d30350.h"
#include "americas/src/sub_story/game/streaming/streaming_144d30560.h"
#include "americas/src/sub_story/game/text/text_144d30770.h"
#include "americas/src/sub_story/game/streaming/streaming_144d30800.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145710af0.h"
#include "americas/src/sub_story/game/audio/audio_1457c0bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de110.h"
#include "americas/src/sub_story/game/scene/scene_145853670.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58340.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1bb10.h"

int32_t sub_140d3cc50(struct s_140d3cc50_0 *a1, uint32_t a2, struct s_140d3cc50_2 *a3, uint32_t a4)
{
    uint64_t r13;
    uint32_t v1, v2, v6, v9, v14, v18, v22, v27, v32, v36, v38, v39, v41;
    struct s_140d3cc50_32 *v3;
    uint64_t v4, v19, v21, v24, v26, v35, v42, v44, v45;
    struct s_140d3d260_0 *v5;
    struct s_140d3cc50_33 *v7;
    uint8_t v8;
    struct s_141072e90_1 *v10;
    struct s_140d3cc50_35 *v11;
    struct s_140d3cc50_36 *v12;
    int32_t v13;
    struct s_140d3cc50_37 *v15, *v28, *v31;
    void *v16, *v20, *v23, *v29, *v33;
    struct s_140bd6df0_0 *v17;
    struct s_140d3cc50_40 *v25;
    struct s_140bd6df0_0 *v30;
    struct s_140bd6df0_0 *v34;
    struct class_14663bde0 *v37;
    struct s_140d3cc50_43 *v40;
    struct s_140d41640_0 *v43;
    uint8_t local_128[8];
    uint64_t local_108;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[40];

    v1 = a3->f0x88_32;
    v2 = a2;
    v3 = (struct s_140d3cc50_32 *)a1->f0x50_64;
    v4 = a4;
    v5 = ((struct s_140bdbff0_33 *)(((char *)((void *)v3)) + 328));
    if (__builtin_expect(!!((v1 & 3) != 1), 0)) {
        if ((v1 & 0xc) == 0) {
            v6 = a3->f0x18_32;
            if (((uint8_t)v1 & 2) != 0 || a3->f0x90_64 != 0) {
                local_c8 = 0;
                local_d8 = (uint64_t)v5;
                local_e0 = (uint64_t)v3;
                local_e4 = v6;
                v7 = (struct s_140d3cc50_33 *)v3->f0x18_64;
                v8 = (a2 == 78) | (a2 == 69);
                v9 = (r13 & 0xffffffffffffff00) | v8;
                v10 = (struct s_141072e90_1 *)a3->f0xc8_64;
                local_f0 = *(uint64_u *)(v7->f0x18_64 + 40);
                v11 = (struct s_140d3cc50_35 *)sub_141072e90(((struct s_140d05190_34 *)(v7)), v10, v8);
                if (__builtin_expect(!!(v11 != NULL && (v11->f0x88_8 & 4) == 0), 1)) {
                    v12 = (struct s_140d3cc50_36 *)sub_141126050(((struct s_1402bc1e0_32 *)(local_f0)), ((struct class_14663e220 *)(v11)), ((struct s_141126050_2 *)(((char *)((void *)a3)) + 136)), &local_c8, 0);
                    if (v12 != NULL) {
                        v13 = v12->f0x4_32;
                        if (v13 >= 0) {
                            v14 = v12->f0x0_32;
                            if (__builtin_expect(!!((((v14 & 0x7c0) != 704) & ((v14 & 0x740) != 768)) == 0), 1)) {
                                v15 = (struct s_140d3cc50_37 *)v11->f0xb0_64;
                                local_fc = a2;
                                local_e8 = a4;
                                if (__builtin_expect(!!(v15 == NULL), 0)) {
                                    v16 = *(ptr_u *)(v11->f0x98_64 + 72);
                                    v17 = (struct s_140bd6df0_0 *)VCALL(v16, 10)(v16, 32, 0);
                                    if (v17 != NULL) {
                                        sub_140bd6df0(v17, ((struct class_14663e220 *)(v11)));
                                    }
                                    sub_1410732a0(((struct s_1410732a0_0 *)(((char *)((void *)v11)) + 176)), v17);
                                    v15 = (struct s_140d3cc50_37 *)v11->f0xb0_64;
                                    v18 = v12->f0x4_32;
                                } else {
                                    v18 = v13;
                                }
                                v19 = v15->f0x0_64;
                                v20 = (void *)v15->f0x8_64;
                                local_108 = (uint64_t)a1;
                                sub_140d3d280(v19, v20, ((struct s_140d3d280_2 *)(local_c0)), v18);
                                v21 = sub_140d3df40(((struct s_1402bc1e0_32 *)(local_f0)), ((struct s_140d3df40_1 *)(local_c0)));
                                v22 = *(uint32_u *)local_c0;
                                if (__builtin_expect(!!((v22 & 0x1e) > 9), 0)) {
                                    if ((v22 >> 9) & 1) {
                                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
                                    } else {
                                        sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
                                    }
                                }
                                v23 = (void *)(*(uint64_u *)(local_108 + 80) + 328);
                                if (v21 == 0) {
                                    v24 = sub_140d3d260(((struct s_140bdbff0_33 *)(v23)), 0);
                                } else {
                                    local_d0 = (uint64_t)v12;
                                    v25 = ((struct s_140d3cc50_40 *)(*(ptr_u *)v23));
                                    if ((uint8_t)sub_140d41690(((struct s_140d41690_0 *)(v25)), ((void *)(v21))) != 0) {
                                        v26 = 2;
                                    } else {
                                        v26 = (uint32_t)(*(uint64_u *)(v25->f0x220_64 + 208) == v21) << 1;
                                    }
                                    v24 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(v23)), ((void *)(v21)), v26, 0)));
                                    v12 = (struct s_140d3cc50_36 *)local_d0;
                                    v9 = v9;
                                }
                                local_f8 = v24;
                                v27 = v12->f0x0_32;
                                a1 = (struct s_140d3cc50_0 *)local_108;
                                if (__builtin_expect(!!((v27 & 0x7c0) == 704), 1)) {
                                    v28 = (struct s_140d3cc50_37 *)v11->f0xb0_64;
                                    if (__builtin_expect(!!(v28 == NULL), 0)) {
                                        v29 = *(ptr_u *)(v11->f0x98_64 + 72);
                                        v30 = (struct s_140bd6df0_0 *)VCALL(v29, 10)(v29, 32, 0);
                                        if (v30 != NULL) {
                                            sub_140bd6df0(v30, ((struct class_14663e220 *)(v11)));
                                        }
                                        sub_1410732a0(((struct s_1410732a0_0 *)(((char *)((void *)v11)) + 176)), v30);
                                        a1 = (struct s_140d3cc50_0 *)local_108;
                                        v28 = (struct s_140d3cc50_37 *)v11->f0xb0_64;
                                    }
                                    sub_140d3d5c0(a1, local_c0, ((struct s_140d3d5c0_2 *)(((uint64_t)v12->f0x4_32 << 5) + v28->f0x8_64)), a3);
                                    if (*(uint8_t *)local_c0 != 1) {
                                        return 0;
                                    }
                                    v31 = (struct s_140d3cc50_37 *)v11->f0xb0_64;
                                    v32 = (uint32_t)(uint8_t)v9 + 7;
                                    if (v31 == NULL) {
                                        v33 = *(ptr_u *)(v11->f0x98_64 + 72);
                                        v34 = (struct s_140bd6df0_0 *)VCALL(v33, 10)(v33, 32, 0);
                                        if (v34 != NULL) {
                                            sub_140bd6df0(v34, ((struct class_14663e220 *)(v11)));
                                        }
                                        sub_1410732a0(((struct s_1410732a0_0 *)(((char *)((void *)v11)) + 176)), v34);
                                        a1 = (struct s_140d3cc50_0 *)local_108;
                                        v31 = (struct s_140d3cc50_37 *)v11->f0xb0_64;
                                    }
                                    v35 = sub_140d40440(a1, ((struct s_140d40440_1 *)(((uint64_t)v12->f0x4_32 << 5) + v31->f0x8_64)), a3);
                                    v36 = local_e4;
                                    sub_140d3f980(((struct s_140d3f980_0 *)(local_c0)), a3, (uint32_t)v35 - v36);
                                    sub_140d3d2f0(a1, v32, ((struct s_140d3cc50_2 *)(local_c0)), a3->f0xc8_64, 0, local_f8, v12->f0x4_32, v36);
                                    if ((local_fc & 0xfffffffe) == 78) {
                                        sub_1410f15d0(a1, 2, 0);
                                    }
                                    v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v37->vt->vf12__purecall(v37, *(uint64_u *)&local_c0[32]);
                                    v4 = (uint64_t)local_c0;
                                    return (v4 & 0xffffffffffffff00) | 1;
                                }
                                v38 = local_fc;
                                v4 = local_e8;
                                if ((v27 & 0x740) == 768) {
                                    sub_140d3d2f0(a1, (uint32_t)(uint8_t)v9 + 9, a3, a3->f0xc8_64, 0, local_f8, v12->f0x4_32, 0);
                                    v39 = (v4 & 0xffffffffffffff00) | 1;
                                    if ((v38 & 0xfffffffe) != 78) {
                                        return v39;
                                    }
                                    sub_1410f15d0(((struct s_140bdbaf0_0 *)(local_108)), 2, 0);
                                    return v39;
                                }
                                v2 = v38;
                            }
                        }
                    }
                }
                v40 = (struct s_140d3cc50_43 *)sub_141126ad0(((struct s_1402bc1e0_32 *)(local_f0)), ((struct s_141126ad0_1 *)(((char *)((void *)a3)) + 136)), ((struct s_1402bfcf0_34 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 48))));
                if (v40 != NULL) {
                    v41 = v2 & 0xfffffffe;
                    if (__builtin_expect(!!((v11->f0x88_8 & 0x20) != 0), 0)) {
                        if (v41 != 78) {
                            v42 = sub_140d41640(((struct s_140bdbff0_33 *)(a1->f0x50_64 + 328)), ((void *)(v40->f0xd0_64)));
                            sub_140d3d2f0(a1, 5, a3, a3->f0xc8_64, 0, v42, 0, 0);
                            return (v4 & 0xffffffffffffff00) | 1;
                        }
                        sub_140d3d2f0(a1, 5, a3, a3->f0xc8_64, 0, local_e0 + 368, 0, 0);
                        sub_1410f15d0(a1, 2, 0);
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                    v43 = (struct s_140d41640_0 *)local_d8;
                    if (__builtin_expect(!!(v41 == 78), 0)) {
                        v44 = local_e0 + 368;
                    } else {
                        v44 = sub_140d41640(v43, ((void *)(v40->f0xd0_64)));
                    }
                    *(uint32_u *)local_128 = v4;
                    v45 = v2;
                    sub_140d41970(a1, v45, a3, v44, *(uint64_u *)local_128);
                    return (v4 & 0xffffffffffffff00) | 1;
                }
                v5 = (struct s_140d3d260_0 *)local_d8;
            }
        }
    }
    v44 = sub_140d3d260(v5, 0);
    *(uint32_u *)local_128 = v4;
    v45 = v2;
    sub_140d41970(a1, v45, a3, v44, *(uint64_u *)local_128);
    return (v4 & 0xffffffffffffff00) | 1;
}

uint64_t sub_140d3d260(struct s_140d3d260_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_140d416d0(a1, ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 512) + 208))), a2, 0)));
}

__regs_t sub_140d3d280(uint64_t a1, void *a2, struct s_140d3d280_2 *a3, uint32_t a4)
{
    uint128_t xmm0;
    void *v1, *v3;
    uint32_t v2;

    v1 = ((char *)(a2)) + ((uint64_t)a4 << 5);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((v2 & 0x1f) == 6), 0)) {
        a3->f0x0_32 = 7;
        a3->f0x8_64 = 0;
        a3->f0x18_64 = a1;
        a3->f0x10_32 = a4;
    } else {
        a3->f0x0_32 = v2;
        v3 = *(ptr_u *)(((char *)(v1)) + 8);
        a3->f0x8_64 = (uint64_t)v3;
        xmm0 = *(uint128_u *)(((char *)(v1)) + 16);
        *(uint128_u *)&a3->f0x10_32 = xmm0;
        if (__builtin_expect(!!((v2 & 0x1e) > 9), 0)) {
            if ((v2 >> 9) & 1) {
                return __tailcall(sub_140d069b0(v3));
            }
            return __tailcall(sub_145490100(((struct s_14041fc70_0 *)(v1))));
        }
    }
    return __regs(  v2,   xmm0);
}

void sub_140d3d2f0(struct s_140d3d2f0_0 *a1, uint32_t a2, struct s_140d3d430_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7;
    struct s_140d3d2f0_32 *v5;
    struct s_140d3d2f0_33 *v8, *v9;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    v5 = (struct s_140d3d2f0_32 *)a1->f0x50_64;
    v6 = sub_140d3d400(v5, a2);
    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc88c0(a2) << 1)) & 0x10) == 0), 0)) {
        v7 = 0;
    } else {
        v7 = sub_140bdbe70(((struct s_140bdbe70_0 *)(a1)));
    }
    v8 = (struct s_140d3d2f0_33 *)sub_140d3d430(((struct s_1400032a0_0 *)(v5->f0x268_64)), v5->f0x270_64, a2, a3, v6, a4, v3, v4, v1, v2, v7);
    if (v6 != 0) {
        v5->f0x88_64 = (uint64_t)v8 + 152;
    }
    if (a2 != 4) {
        sub_140f6b790(((struct s_140f59790_0 *)(((char *)((void *)v5)) + 112)), ((char *)((void *)v8)) + 184);
    }
    v9 = (struct s_140d3d2f0_33 *)(a1->f0x58_64 + 64);
    v8->f0x0_64 = v9->f0x0_64;
    v8->f0x8_64 = (uint64_t)v9;
    *(ptr_u *)(v9->f0x0_64 + 8) = v8;
    v9->f0x0_64 = (uint64_t)v8;
    return;
}

uint64_t sub_140d3d400(struct s_140d3d400_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc88c0(a2) << 1)) & 0x20) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x88_64;
    }
    return v1;
}

struct s_140d3d430_16 *sub_140d3d430(struct s_140d3d430_0 *a1, uint64_t a2, uint32_t a3, struct s_140d3d430_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    uint128_t xmm6;
    struct s_140bdbfb0_2 *v1;
    struct s_140bdbfb0_2 *v2;
    uint64_t v3, v5, v12, v14, v15;
    struct s_140bdbfb0_2 *v4;
    uint32_t v6, v7, v8;
    bool v9;
    struct s_140d3d430_16 *v10;
    uint128_t v11;
    void *v13, *v17;
    struct s_140bdbfb0_0 *v16;

    v1 = (struct s_140bdbfb0_2 *)a6;
    v2 = (struct s_140bdbfb0_2 *)a7;
    v3 = a8;
    v4 = (struct s_140bdbfb0_2 *)a5;
    v5 = a11;
    v6 = a9;
    v7 = a10;
    v8 = a4->f0x18_32;
    v9 = v8 == 0;
    v10 = (struct s_140d3d430_16 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(a1)), ((uint64_t)(v9 ? 0 : v8 - 1) << 5) + 248, a1->f0x0_8);
    if (v10 != NULL) {
        v11 = v_eq32x4(xmm6, xmm6);
        v12 = a2 + 88;
        *(uint128_u *)v10 = v11;
        v10->f0x10_32 = 8;
        v10->f0x18_32 = a3;
        v10->f0x1c_32 = v6;
        v10->f0x20_32 = v7;
        v10->f0x28_64 = v5;
        v10->f0x30_32 = v8;
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v10)) + 56)), v10, v4);
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v10)) + 88)), v10, v1);
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v10)) + 120)), v10, v2);
        v10->f0x98_64 = (uint64_t)v10;
        v10->f0xa0_64 = v12;
        v10->f0xa8_64 = (uint64_t)&v10->f0xa8_64;
        v10->f0xb0_64 = (uint64_t)&v10->f0xa8_64;
        v10->f0xb8_64 = (uint64_t)v10;
        v10->f0xc0_64 = v3;
        v10->f0xc8_64 = (uint64_t)&v10->f0xc8_64;
        v10->f0xd0_64 = (uint64_t)&v10->f0xc8_64;
        *(uint128_u *)(((char *)((void *)v10)) + 216) = v11;
        *(uint128_u *)(((char *)((void *)v10)) + 232) = 0;
    }
    if (v9) {
        return v10;
    }
    v13 = ((char *)((void *)a4)) + 64;
    v14 = (uint64_t)v8 << 3;
    v15 = 0;
    v16 = ((struct s_140bdbfb0_0 *)(((char *)((void *)v10)) + 216));
    do {
        if (a4->f0x28_64 < a4->f0x18_32) {
            v17 = v13;
        } else {
            v17 = (void *)a4->f0x20_64;
        }
        sub_140bdbfb0(v16, v10, ((struct s_140bdbfb0_2 *)(*(uint64_u *)(((char *)(v17)) + v15))));
        v15 = v15 + 8;
        v16 = ((struct s_140bdbfb0_0 *)(((char *)((void *)v16)) + 32));
    } while (v14 != v15);
    return v10;
}

void sub_140d3d5c0(struct s_140d3d5c0_0 *a1, void *a2, struct s_140d3d5c0_2 *a3, struct s_140d3d5c0_3 *a4)
{
    void *v1, *v11, *v17;
    uint64_t v2, v9, v12, v14, v16, v18, v19;
    struct s_140d3d5c0_32 *v3;
    int32_t v4, v5, v6, v7, v8, v13;
    struct s_140d3d720_0 *v10;
    struct s_140d3d720_1 *v15;

    if (__builtin_expect(!!((a3->f0x0_32 & 0x1f) == 6), 0)) {
        v1 = (void *)a3->f0x18_64;
        v2 = VCALL(v1, 8)(v1);
        sub_140d3e340(((uint64_t)(a1)), ((uint64_t)(a2)), ((struct class_14663ea80 *)(v2)), a3->f0x10_32, ((uint64_t)(a4)));
    } else {
        v3 = (struct s_140d3d5c0_32 *)a3->f0x10_64;
        v4 = v3->f0x20_64;
        if ((v4 >> 21) & 1) {
            *(uint8_t *)a2 = 1;
            return;
        }
        v5 = a4->f0x18_32;
        v6 = (v4 >> 9) & 0xfff;
        v7 = v6 != 4095 ? v6 : (v4 >> 6) & 7;
        v8 = v5 < v7 ? v5 : v7;
        if (v8 == 0) {
            *(uint8_t *)a2 = 1;
            return;
        }
        v9 = (uint64_t)v8 << 3;
        v10 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40)));
        v11 = ((char *)((void *)a4)) + 64;
        v12 = 0;
        v13 = v8 - 1;
        v14 = 0;
        do {
            v15 = ((struct s_14005c700_37 *)(*(ptr_u *)(v3->f0x8_64 + v12 + 8)));
            if (v15 == NULL) goto continue_b10;
            v16 = ((uint64_t)(sub_140d3d720(v10, v15)));
            if (a4->f0x28_64 < a4->f0x18_32) {
                v17 = v11;
            } else {
                v17 = (void *)a4->f0x20_64;
            }
            v18 = sub_140d3f0a0(a1, ((struct s_140bdbfb0_2 *)(*(uint64_u *)(((char *)(v17)) + v12))), ((struct s_140d3f0a0_2 *)(v16)), v13);
            if (a4->f0x28_64 >= a4->f0x18_32) {
                v19 = a4->f0x20_64 + v12;
            } else {
                v19 = (uint64_t)a4 + (v14 << 3) + 64;
            }
            *(uint64_u *)v19 = v18;
        continue_b10:
            v12 = v12 + 8;
            v13 = v13 - 1;
            v14 = v14 + 1;
        } while (v9 != v12);
        *(uint8_t *)a2 = 1;
    }
    return;
}

uint64_t class_146728ed0::vf8()
{
    return *(uint64_u *)(*(uint64_u *)(this->f0xe0_64 + 40) + 248);
}

void *sub_140d3d720(struct s_140d3d720_0 *a1, struct s_140d3d720_1 *a2)
{
    void *v1, *v5, *v9;
    uint64_t v2;
    struct s_140d3da50_0 *v3, *v6;
    struct s_140d3d720_33 *v4;
    struct s_140d3d720_34 *v7;
    struct s_140d3e660_2 *v8;
    uint32_t v10, v11;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)a2->f0x10_64;
    v2 = a1->f0x10_64 + 536;
    v3 = ((struct class_146634c98 *)(*(ptr_u *)v2));
    v4 = (struct s_140d3d720_33 *)sub_140d3da50(v3, v1, strlen(v1), 0);
    local_30 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (void *)a2->f0x18_64;
    v6 = ((struct class_146634c98 *)(*(ptr_u *)v2));
    v7 = (struct s_140d3d720_34 *)sub_140d3da50(v6, v5, strlen(v5), 0);
    local_38 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140d3d8d0(a1, &local_48, 0, &local_38);
    v8 = (struct s_140d3e660_2 *)local_48;
    local_40 = (uint64_t)v8;
    v9 = (void *)sub_140d3e660(a1, &local_30, v8, ((struct s_1402bfcf0_34 *)(a1->f0x1c8_64)));
    sub_140d3d810(&local_40);
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        sub_140d0a190(v7, __noarg);
    }
    v11 = v4->f0x18_32;
    v4->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        sub_140d0a190(v4, __noarg);
    }
    return v9;
}

void sub_140d3d810(void *a1)
{
    struct s_140d3d810_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void sub_140d3d8d0(struct s_140d3d8d0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140d3d8d0_32 *v1;
    void *v2;
    struct s_140d3d8d0_33 *v3;
    struct s_140d3d8d0_35 *v4, *v7;
    struct s_140d3dc70_0 *v5;
    uint64_t v6;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = ((struct s_14003b570_1 *)(*(ptr_u *)a4));
        if (__builtin_expect(!!(v1->f0x20_32 != 0), 0)) {
            v2 = (void *)v1->f0x0_64;
            if (__builtin_expect(!!((uint32_t)strcmp(v2, ((void *)("http://adobe.com/AS3/2006/builtin"))) == 0), 0)) {
                v3 = (struct s_140d3d8d0_33 *)a1->f0x1e0_64;
            } else if ((uint32_t)strcmp(v2, ((void *)("__AS3__.vec"))) == 0) {
                v3 = (struct s_140d3d8d0_33 *)a1->f0x1e8_64;
            } else {
                if ((uint32_t)strcmp(v2, ((void *)("http://www.w3.org/XML/1998/namespace"))) != 0) {
                    v4 = ((struct s_140d3d8d0_35 *)(*(ptr_u *)(a1->f0x210_64 + 208)));
                    sub_140d3d9e0();
                    v5 = (struct s_140d3dc70_0 *)v4->f0xf8_64;
                    v6 = 0;
                    sub_140d3dc70(v5, a2, v6, a4); return;
                }
                v3 = (struct s_140d3d8d0_33 *)a1->f0x1f8_64;
            }
            *(ptr_u *)a2 = v3;
        } else {
            v3 = (struct s_140d3d8d0_33 *)a1->f0x1d8_64;
            *(ptr_u *)a2 = v3;
        }
        if (v3 != NULL) {
            v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        }
        return;
    }
    v7 = ((struct s_140d3d8d0_35 *)(*(ptr_u *)(a1->f0x210_64 + 208)));
    sub_140d3d9e0();
    v5 = (struct s_140d3dc70_0 *)v7->f0xf8_64;
    v6 = a3;
    sub_140d3dc70(v5, a2, v6, a4); return;
}

void sub_140d3d9e0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e31280 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e31280);
        if (*(uint32_u *)&g_149e31280 == -1) {
            *(uint32_u *)&g_149e31260 = 0;
            *(uint64_u *)&g_149e31268 = 0;
            atexit(sub_1445d9f30);
            sub_1455db934(&g_149e31280); return;
        }
    }
    return;
}

void *sub_140d3da50(struct s_140d3da50_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v16, v17, v18, v19, v23, v25, v30;
    struct s_140d3da50_32 *v2, *v14;
    int32_t v3, v4, v8, v10, v13, v20, v29;
    void *v5, *v6, *v9, *v15, *v21, *v22, *v24, *v26, *v27, *v31;
    struct s_140d3da50_33 *v7;
    int64_t v11;
    struct s_140d3da50_34 *v12;
    struct s_140d3da50_36 *v28;
    uint32_t local_4c;
    uint64_t local_48;

    local_4c = a4;
    v1 = sub_140ea97b0(a2, a3);
    v2 = (struct s_140d3da50_32 *)a1->f0x18_64;
    local_48 = (uint64_t)a1;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = v3 & (uint32_t)v1;
        v5 = ((char *)((void *)v2)) + (v4 << 4);
        v6 = ((char *)(v5)) + 16;
        if (*(uint64_u *)v6 != -2) {
            v7 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v5)) + 24)));
            v8 = v7->f0x1c_32;
            if ((v3 & v8) == v4) {
                v9 = ((char *)((void *)v2)) + 16;
                v10 = v8;
                v11 = v4;
                for (;;) {
                    if ((v10 & v3) == v4) {
                        if ((uint8_t)sub_140ea97d0(((struct s_14003b570_1 *)(v7)), a2, a3) != 0) {
                            if (v11 < 0) break;
                            v12 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v9)) + (v11 << 4) + 8)));
                            v12->f0x1c_32 = v12->f0x1c_32 | a4;
                            return (void *)v12;
                        }
                    }
                    v11 = *(uint64_u *)v6;
                    if (v11 == -1) break;
                    v6 = ((char *)(v9)) + (v11 << 4);
                    v7 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v6)) + 8)));
                    v10 = v7->f0x1c_32;
                }
            }
        }
    }
    v12 = (struct s_140d3da50_34 *)a1->f0x28_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        sub_140d3f8e0(a1);
        v12 = (struct s_140d3da50_34 *)a1->f0x28_64;
        if (v12 == NULL) {
            return ((char *)((void *)a1)) + 72;
        }
    }
    a1->f0x28_64 = *(uint64_u *)(((char *)((void *)v12)) + 16);
    *(uint32_u *)(((char *)((void *)v12)) + 24) = 0;
    *(uint32_u *)(((char *)((void *)v12)) + 32) = a3;
    *(ptr_u *)v12 = a2;
    v13 = (uint32_t)v1 | a4 | 0x40000000;
    v12->f0x1c_32 = v13;
    *(uint64_u *)(((char *)((void *)v12)) + 16) = 0;
    v14 = (struct s_140d3da50_32 *)a1->f0x18_64;
    v15 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v16 = 8;
        sub_140eb88d0(((char *)((void *)a1)) + 24, v15, ((void *)(v16)));
        v14 = (struct s_140d3da50_32 *)a1->f0x18_64;
        v17 = v14->f0x8_64;
        v18 = v14->f0x0_64;
    } else {
        v18 = v14->f0x0_64;
        v17 = v14->f0x8_64;
        if (v18 * 5 > (v17 << 2) + 4) {
            v19 = (v17 + 1) << 1;
            sub_140eb88d0(((char *)((void *)a1)) + 24, v15, ((void *)(v19)));
            v14 = (struct s_140d3da50_32 *)a1->f0x18_64;
            v17 = v14->f0x8_64;
            v18 = v14->f0x0_64;
        }
    }
    v20 = v13 & (uint32_t)v17;
    v14->f0x0_64 = v18 + 1;
    v21 = ((char *)((void *)v14)) + ((uint64_t)v20 << 4);
    v22 = ((char *)(v21)) + 16;
    v23 = *(uint64_u *)v22;
    if (v23 == -2) {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v21)) + 24) = v12;
        return (void *)v12;
    }
    v24 = ((char *)((void *)v14)) + 16;
    v25 = v20;
    do {
        v25 = (v25 + 1) & v17;
        v26 = ((char *)(v24)) + (v25 << 4);
    } while (*(uint64_u *)v26 != -2);
    v27 = ((char *)(v21)) + 24;
    v28 = ((struct s_140057c80_38 *)(*(ptr_u *)v27));
    v29 = (uint32_t)v17 & v28->f0x1c_32;
    if (v29 != v20) {
        v30 = v29;
        do {
            v31 = ((char *)(v24)) + (v30 << 4);
            v30 = *(uint64_u *)v31;
        } while (v30 != v20);
        *(uint64_u *)v26 = v23;
        *(ptr_u *)(((char *)(v26)) + 8) = v28;
        *(uint64_u *)v31 = v25;
        v25 = 0xffffffffffffffff;
    } else {
        *(uint64_u *)v26 = v23;
        *(ptr_u *)(((char *)(v26)) + 8) = v28;
    }
    *(uint64_u *)v22 = v25;
    *(ptr_u *)v27 = v12;
    return (void *)v12;
}

void sub_140d3dc70(struct s_140d3dc70_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140d3dc70_32 *v1;
    int32_t v2, v4, v5, v9, v10, v12, v16;
    struct s_140d3dc70_33 *v3;
    void *v6, *v7, *v11, *v20, *v22;
    struct s_140d3dc70_34 *v8;
    int64_t v13;
    uint64_t v14;
    struct s_140d3dc70_36 *v15;
    struct s_140d3dc70_37 *v17;
    struct class_14663bde0 *v18;
    struct s_140d3dc70_38 *v19;
    struct s_140d3dc70_39 *v21;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)a4));
    local_68 = (uint64_t)a2;
    local_60 = (uint64_t)a4;
    local_58 = (uint64_t)a1;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 + 1;
    v3 = (struct s_140d3dc70_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = (((v1->f0x1c_32 << 2) & 0x3fffffc) ^ a3) & v4;
        v6 = ((char *)((void *)v3)) + ((uint64_t)v5 << 4);
        v7 = ((char *)(v6)) + 16;
        if (*(uint64_u *)v7 != -2) {
            v8 = ((struct s_140d3dc70_34 *)(*(ptr_u *)(((char *)(v6)) + 24)));
            v9 = v8->f0x28_64;
            v10 = *(uint32_u *)(v8->f0x38_64 + 28);
            if (((((v10 << 2) & 0x3fffffc) ^ ((int32_t)(v9 << 28) >> 28)) & v4) == v5) {
                v11 = ((char *)((void *)v3)) + 16;
                v12 = v10;
                v13 = v5;
                for (;;) {
                    if (((((v12 << 2) & 0x3fffffc) ^ ((int32_t)(v9 << 28) >> 28)) & v4) == v5) {
                        v14 = a3;
                        if ((uint8_t)sub_140d3de70(v8, a3, v1) != 0) {
                            if (v13 < 0) break;
                            v15 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v11)) + (v13 << 4) + 8)));
                            *(ptr_u *)local_68 = v15;
                            if (v15 == NULL) {
                                v16 = v2;
                                goto L_b11;
                            }
                            v15->f0x8_32 = (v15->f0x8_32 + 1) & 0x8fffffff;
                            v16 = v2;
                            goto L_b11;
                        }
                    }
                    v13 = *(uint64_u *)v7;
                    if (v13 == -1) break;
                    v7 = ((char *)(v11)) + (v13 << 4);
                    v8 = ((struct s_140d3dc70_34 *)(*(ptr_u *)(((char *)(v7)) + 8)));
                    v9 = v8->f0x28_64;
                    v12 = *(uint32_u *)(v8->f0x38_64 + 28);
                }
            }
        }
    }
    v17 = (struct s_140d3dc70_37 *)local_58;
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_4c = 328;
    v19 = (struct s_140d3dc70_38 *)v17->f0x18_64;
    v20 = ((char *)((void *)v17)) + 16;
    v21 = (struct s_140d3dc70_39 *)v18->vt->vf14__purecall(v18, v19, 104, &local_4c);
    if (v21 != NULL) {
        ((struct class_146727bd0 *)((struct class_146727bd0 *)v21))->ctor(((struct s_1402bc1e0_32 *)(v19->f0x98_64)), ((struct class_146568df0 *)(v19->f0xf8_64)), a3, local_60);
    }
    v22 = (void *)local_68;
    local_48 = (uint64_t)v21;
    *(ptr_u *)v22 = v21;
    sub_140d3ffd0(v20, v20, &local_48, ((*(uint32_u *)(v21->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(v21->f0x28_32 << 28) >> 28));
    v16 = v1->f0x18_32 - 1;
    v14 = __clobbered_rdx;
L_b11:
    v1->f0x18_32 = v16;
    if (v16 == 0) {
        sub_140d0a190(v1, v14);
    }
    return;
}

int8_t sub_140d3de70(struct s_140d3de70_0 *a1, uint32_t a2, void *a3)
{
    if ((uint32_t)((int32_t)(a1->f0x28_32 << 28) >> 28) != a2) {
        return 0;
    }
    return a1->f0x38_64 == (uint64_t)a3;
}

struct class_146727bd0 *class_146727bd0::ctor(struct s_1402bc1e0_32 *a2, struct class_146568df0 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2;
    struct s_140d3de90_32 *v3;
    uint32_t v4;

    v1 = (void *)a5;
    v2 = a2->f0x30_64;
    this->f0x8_32 = 1;
    this->f0x20_64 = v2;
    this->vt = ((struct class_146727bd0_vtbl *)((void *)&g_146727bd0));
    this->f0x28_64 = (this->f0x28_64 & 0xffffffffffffffe0) | (a4 & 0xf);
    this->f0x30_64 = (uint64_t)a2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)v1));
    this->f0x38_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    this->f0x40_64 = (uint64_t)a3;
    v4 = *(uint32_u *)&g_149e31260;
    this->f0x48_32 = v4;
    v5 = *(ptr_u *)&g_149e31268;
    this->f0x50_64 = (uint64_t)v5;
    *(uint128_u *)(((char *)((void *)this)) + 88) = *(uint128_u *)&g_149e31270;
    if (__builtin_expect(!!((v4 & 0x1e) > 9), 0)) {
        if ((v4 >> 9) & 1) {
            sub_140d069b0(v5);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
        }
    }
    return this;
}

uint64_t sub_140d3df40(struct s_140d3df40_0 *a1, struct s_140d3df40_1 *a2)
{
    int32_t v1, v5, v11;
    void *v2, *v8, *v10;
    struct s_140d3df40_32 *v3, *v12;
    struct s_140d3df40_33 *v4, *v6;
    struct s_140d3df40_34 *v7;
    struct s_140bd6df0_0 *v9;
    struct s_140d3df40_36 *v13;
    struct s_140d3df40_35 *v14;
    uint8_t local_31;
    uint64_t local_30;

    v1 = (a2->f0x0_32 & 0x1f) - 5;
    if (v1 > 9) {
        return 0;
    }
    v2 = ((char *)((void *)g_14676a304)) + *(int32_u *)(g_14676a304 + ((uint64_t)v1 << 2));
    switch ((uint64_t)v1) {
    case 0: case 8:
        v3 = (struct s_140d3df40_32 *)a2->f0x10_64;
        return sub_140d3e0d0(a1, ((struct s_140001140_32 *)(v3)));
    case 1:
        v4 = (struct s_140d3df40_33 *)a2->f0x18_64;
        v5 = a2->f0x10_32;
        break;
    case 2: case 9:
        v6 = (struct s_140d3df40_33 *)a2->f0x18_64;
        v7 = (struct s_140d3df40_34 *)v6->f0xb0_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = *(ptr_u *)(v6->f0x98_64 + 72);
            v9 = (struct s_140bd6df0_0 *)VCALL(v8, 10)(v8, 32, 0, g_14676a304);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_140bd6df0(v9, ((struct class_14663e220 *)(v6)));
            }
            sub_1410732a0(((struct s_1410732a0_0 *)(((char *)((void *)v6)) + 176)), v9);
            v7 = (struct s_140d3df40_34 *)v6->f0xb0_64;
        }
        v2 = (void *)v7->f0x8_64;
        v10 = ((char *)(v2)) + ((uint64_t)a2->f0x10_32 << 5);
        v11 = *(uint32_u *)v10 & 0x1f;
        if (__builtin_expect(!!(v11 != 6), 0)) {
            v3 = ((struct s_140d3df40_32 *)(*(ptr_u *)(((char *)(v10)) + 16)));
            return sub_140d3e0d0(a1, ((struct s_140001140_32 *)(v3)));
        }
        v4 = ((struct s_140d3df40_33 *)(*(ptr_u *)(((char *)(v10)) + 24)));
        a2 = (struct s_140d3df40_1 *)(uint64_t)v11;
        v5 = *(uint32_u *)(((char *)(v10)) + 16);
        break;
    case 3: case 4: case 5: case 6:
        return 0;
    case 7:
        v12 = (struct s_140d3df40_32 *)a2->f0x10_64;
        if (v12 == NULL) {
            return 0;
        }
        v13 = (struct s_140d3df40_36 *)v12->f0x28_64;
        if ((v13->f0x88_8 & 0x20) != 0) {
            return v13->f0xd0_64;
        }
        if (v13->f0x90_32 != 10) {
            v14 = (struct s_140d3df40_35 *)a1->f0x208_64;
            return v14->f0xd0_64;
        }
        return VCALL(v12, 26)(v12, v13, v2, g_14676a304);
    default:
        __unreachable();
    }
    sub_140d3e170(&local_31, ((struct class_14663ea80 *)(VCALL(v4, 8)(v4, a2, v2))), v5, &local_30);
    if (local_31 == 1) {
        v14 = (struct s_140d3df40_35 *)local_30;
        if (v14 != NULL) {
            return v14->f0xd0_64;
        }
    }
    return 0;
}

uint64_t sub_140d3e0d0(struct s_140d3e0d0_0 *a1, struct s_140d3e0d0_1 *a2)
{
    struct s_140d3e240_2 *v1;
    uint64_t v2;
    struct s_140d3e0d0_32 *v3;
    uint32_t v4;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[24];

    v1 = ((struct s_14005c700_37 *)(*(ptr_u *)a2->f0x8_64));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_140d3e240(((struct s_140a869e0_0 *)(local_40)), a1, v1);
        if ((uint8_t)sub_141126d10(*(uint32_u *)local_30, ((struct s_1402bd670_32 *)(*(uint64_u *)&local_30[16]))) != 0) {
            v2 = 0;
        } else {
            v3 = (struct s_140d3e0d0_32 *)sub_141126b80(a1, ((struct s_141126ad0_1 *)(local_40)), ((struct s_1402bfcf0_34 *)(a1->f0x1c8_64)));
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v2 = v3->f0xd0_64;
            }
        }
        v4 = *(uint32_u *)local_30;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_30)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_30)));
            }
        }
        sub_140a86af0(local_38);
    }
    return v2;
}

void sub_140d3e170(void *a1, struct s_140d3e170_1 *a2, uint32_t a3, void *a4)
{
    struct s_140d3e170_32 *v1;
    struct s_140d3e170_33 *v2;
    void *v3, *v4;
    uint8_t v5;
    uint64_t v6;
    struct s_140d3e170_35 *v7;
    uint32_t v8;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[16];

    v1 = (struct s_140d3e170_32 *)a2->f0xa0_64;
    v2 = (struct s_140d3e170_33 *)a2->f0x28_64;
    local_50 = *(uint64_u *)(v1->f0x30_64 + ((uint64_t)a3 << 3));
    sub_140bd4af0(&local_50, ((struct s_140bd4a50_1 *)(local_48)));
    v3 = (void *)v1->f0x148_64;
    v4 = ((char *)(v3)) + ((uint64_t)*(uint32_u *)&local_48[4] << 4);
    if ((*(uint32_u *)(((char *)(v4)) + 8) | *(uint32_u *)(((char *)(v4)) + 12)) == 0 && *(uint32_u *)v4 == 0) {
        *(uint64_u *)a4 = 0;
        v5 = 1;
    } else {
        v6 = ((uint64_t)(sub_140d3e510(v2, a2, ((struct s_14007c4d0_32 *)(v4)))));
        *(uint64_u *)a4 = v6;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_145b86540(v2, local_40);
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            v5 = 0;
        } else {
            v5 = 1;
        }
    }
    *(uint8_t *)a1 = v5;
    return;
}

struct s_140d3e240_0 *sub_140d3e240(struct s_140d3e240_0 *a1, struct s_140d3e240_1 *a2, struct s_140d3e240_2 *a3)
{
    void *v1, *v7;
    uint64_t v2, v5;
    struct s_140d3da50_0 *v3, *v8;
    struct s_140d3e240_33 *v4;
    uint32_t v6, v10;
    struct s_140d3e240_34 *v9;
    uint64_t local_40;
    uint64_t local_38;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = (void *)a3->f0x18_64;
    v2 = a2->f0x10_64 + 536;
    v3 = ((struct class_146634c98 *)(*(ptr_u *)v2));
    v4 = (struct s_140d3e240_33 *)sub_140d3da50(v3, v1, strlen(v1), 0);
    local_40 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140d3d8d0(a2, &local_38, 0, &local_40);
    v5 = local_38;
    if (a1->f0x8_64 != v5) {
        sub_140a86af0(((char *)((void *)a1)) + 8);
        a1->f0x8_64 = v5;
    }
    v6 = v4->f0x18_32;
    v4->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v4, __noarg);
    }
    v7 = (void *)a3->f0x10_64;
    v8 = ((struct class_146634c98 *)(*(ptr_u *)v2));
    v9 = (struct s_140d3e240_34 *)sub_140d3da50(v8, v7, strlen(v7), 0);
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140a86ad0(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 16)), v9);
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        sub_140d0a190(v9, ((uint64_t)(v9)));
    }
    sub_140a86bb0(a1, 0);
    return a1;
}

void sub_140d3e340(uint64_t a1, uint64_t a2, struct s_140d3e340_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140d3e340_32 *v1;
    struct s_140d3e340_33 *v2;
    uint32_t v3, v5, v6, v10;
    uint64_t v4, v8, v9, v11, v12, v13;
    void *v7;
    uint8_t local_89[9];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (struct s_140d3e340_32 *)a3->f0xa0_64;
    v2 = (struct s_140d3e340_33 *)a5;
    *(uint64_u *)&local_89[1] = a2;
    v3 = v2->f0x18_32;
    v4 = *(uint64_u *)(v1->f0x30_64 + ((uint64_t)a4 << 3));
    *(uint32_u *)&local_68[12] = 0;
    *(uint128_u *)&local_68[24] = 0;
    local_70 = v4;
    sub_140bd4a50(&local_70, ((struct s_140bd4a50_1 *)(local_68)));
    v5 = *(uint32_u *)local_68;
    local_78 = *(uint64_u *)&local_68[16];
    v6 = v3 < v5 ? v3 : v5;
    if (v6 == 0) {
        *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
        return;
    }
    v7 = ((char *)((void *)v2)) + 64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    v10 = v6 - 1;
    for (;;) {
        sub_140d3e460(local_89, a3, &local_78, &local_80);
        if (*(uint8_t *)local_89 != 1) break;
        v11 = (uint64_t)v7 + v9;
        v12 = sub_140d3f0a0(((struct s_140bdbaf0_0 *)(a1)), ((struct s_140bdbfb0_2 *)(*(uint64_u *)(v2->f0x28_64 < v2->f0x18_32 ? v11 : v2->f0x20_64 + v9))), ((struct s_140d3f0a0_2 *)(local_80)), v10);
        v13 = v9 + 8;
        *(uint64_u *)(v2->f0x28_64 < v2->f0x18_32 ? v11 : v2->f0x20_64 + v9) = v12;
        if (__builtin_expect(!!(v8 == v13), 1)) {
            *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
            return;
        }
        v9 = v13;
        v10 = v10 - 1;
    }
    *(uint8_t *)*(uint64_u *)&local_89[1] = 0;
    return;
}

void sub_140d3e460(void *a1, struct s_140d3e460_1 *a2, void *a3, void *a4)
{
    struct s_140d3e460_32 *v1;
    struct s_140d3e460_33 *v2;
    uint64_t v3, v7;
    void *v4, *v5;
    uint8_t v6;
    struct s_140d3e460_35 *v8;
    uint32_t v9;
    uint8_t local_38[16];

    v1 = (struct s_140d3e460_32 *)a2->f0x28_64;
    v2 = (struct s_140d3e460_33 *)a2->f0xa0_64;
    v3 = sub_145490040(a3);
    v4 = (void *)v2->f0x148_64;
    v5 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 4);
    if (__builtin_expect(!!((*(uint32_u *)(((char *)(v5)) + 8) | *(uint32_u *)(((char *)(v5)) + 12)) == 0 && *(uint32_u *)v5 == 0), 1)) {
        *(uint64_u *)a4 = 0;
        v6 = 1;
    } else {
        v7 = ((uint64_t)(sub_140d3e510(v1, a2, ((struct s_14007c4d0_32 *)(v5)))));
        *(uint64_u *)a4 = v7;
        if (v7 == 0) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
            sub_145b86540(v1, local_38);
            v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_140d0a190(v8, __noarg);
            }
            v6 = 0;
        } else {
            v6 = 1;
        }
    }
    *(uint8_t *)a1 = v6;
    return;
}

void *sub_140d3e510(struct s_140d3e510_0 *a1, struct s_140d3e510_1 *a2, struct s_140d3e510_2 *a3)
{
    int32_t v1, v4;
    struct s_140d3e660_2 *v2;
    struct s_140d3e510_32 *v3;
    struct s_140d3e510_34 *v5;
    uint64_t v6;
    int32_t v7, v9;
    struct s_140d3e510_33 *v8;
    uint64_t local_28;

    v1 = a3->f0x8_32;
    if (a3->f0xc_32 != 0 || v1 != 0 || a3->f0x0_32 != 0) {
        sub_140d3e9b0(a2, &local_28, (int64_t)v1);
        v2 = (struct s_140d3e660_2 *)sub_140d3eba0(a2, (int64_t)(int32_t)a3->f0x0_32);
        v3 = (struct s_140d3e510_32 *)sub_140d3e660(a1, &local_28, v2, ((struct s_1402bfcf0_34 *)(a2->f0x30_64)));
        if (__builtin_expect(!!((uint64_t)v3 == a1->f0x260_64), 0)) {
            v4 = a3->f0x4_32;
            if (v4 < 1) {
                v5 = (struct s_140d3e510_34 *)a1->f0x208_64;
                v6 = v4;
            } else {
                v5 = (struct s_140d3e510_34 *)sub_140d3e510(a1, a2, ((struct s_14007c4d0_32 *)(VCALL(a2, 3)(a2, (int64_t)v4))));
                v6 = __clobbered_rdx;
            }
            if (v5 != NULL) {
                v7 = v5->f0x90_32 - 2;
                if (v7 > 3) {
                    if (v5->f0xd0_64 != 0) {
                        v3 = (struct s_140d3e510_32 *)sub_140d42460(((struct class_14672f820 *)(sub_140d64af0(((struct class_14663e220 *)(v3->f0xd0_64))))), ((struct class_14663e220 *)(v5)));
                        v6 = __clobbered_rdx;
                    }
                } else {
                    switch ((uint64_t)v7) {
                    case 0:
                        v3 = (struct s_140d3e510_32 *)a1->f0x268_64;
                        break;
                    case 1:
                        v3 = (struct s_140d3e510_32 *)a1->f0x270_64;
                        break;
                    case 2:
                        v3 = (struct s_140d3e510_32 *)a1->f0x278_64;
                        break;
                    case 3:
                        v3 = (struct s_140d3e510_32 *)a1->f0x280_64;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        } else {
            v6 = __clobbered_rdx;
        }
        v8 = (struct s_140d3e510_33 *)local_28;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, v6);
        }
    } else {
        v3 = (struct s_140d3e510_32 *)a1->f0x200_64;
    }
    return (void *)v3;
}

void *sub_140d3e660(struct s_140d3e660_0 *a1, void *a2, struct s_140d3e660_2 *a3, struct s_140d3e790_0 *a4)
{
    void *v1;
    struct s_140d3e660_34 *v2;
    struct s_140d3e660_32 *v3;
    struct s_140d3e660_35 *v4;
    uint32_t v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (void *)sub_140d3e760(a2, a3, a4);
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)sub_140d3f4c0(((struct s_140d3f4c0_0 *)(a1->f0x2c0_64)), ((void *)(*(uint64_u *)a2)), a3->f0x28_64, ((void *)(a3->f0x38_64)));
    if (v1 != NULL) {
        v2 = (struct s_140d3e660_34 *)a1->f0x1c8_64;
        local_48 = (uint64_t)v1;
        v3 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
        local_40 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        local_38 = (uint64_t)a3;
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
        *(ptr_u *)local_30 = &local_40;
        *(ptr_u *)&local_30[8] = &local_48;
        sub_140d437b0(((char *)((void *)v2)) + 48, ((void *)(v2->f0x38_64)), ((struct s_140d437b0_2 *)(local_30)), ((*(uint32_u *)(a3->f0x38_64 + 28) << 2) & 0x3fffffc) ^ (((int32_t)(a3->f0x28_32 << 28) >> 28) ^ (v3->f0x1c_32 & 0xffffff)));
        sub_140d3e8f0(&local_38);
        v4 = (struct s_140d3e660_35 *)local_40;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
    }
    return v1;
}

uint64_t sub_140d3e760(void *a1, struct s_140d3e7e0_2 *a2, struct s_140d3e790_0 *a3)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140d3e790(a3, a1, a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    return v2;
}

void *sub_140d3e790(struct s_140d3e790_0 *a1, void *a2, struct s_140d3e7e0_2 *a3)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)sub_140d3e790(((struct s_1402bfcf0_34 *)(v1)), a2, a3);
        if (v2 != NULL) {
            return v2;
        }
    }
    return ((void *)(sub_140d3e7e0(((char *)((void *)a1)) + 48, ((struct s_1402bd670_32 *)(*(uint64_u *)a2)), a3)));
}

uint64_t sub_140d3e7e0(void *a1, struct s_140d3e7e0_1 *a2, struct s_140d3e7e0_2 *a3)
{
    struct s_140d3e7e0_32 *v1;
    int64_t v2, v5, v9;
    struct s_140d3e7e0_33 *v3;
    uint32_t v4, v12;
    void *v6, *v8;
    struct s_140d3e7e0_34 *v7;
    struct s_140d3e7e0_35 *v10;
    struct s_140d3e7e0_36 *v11;
    bool v13;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)a2;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    local_20 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = (struct s_140d3e7e0_33 *)a3->f0x38_64;
        v4 = a3->f0x28_64;
        v5 = (((v3->f0x1c_32 << 2) & 0x3fffffc) ^ (((int32_t)(v4 << 28) >> 28) ^ (a2->f0x1c_32 & 0xffffff))) & v1->f0x8_32;
        v6 = ((char *)((void *)v1)) + v5 * 40;
        v7 = ((struct s_140d3e7e0_34 *)(((char *)(v6)) + 16));
        if (v7->f0x0_64 == -2) {
            v2 = 0xffffffffffffffff;
        } else if (*(uint64_u *)(((char *)(v6)) + 24) != (uint64_t)v5) {
            v2 = 0xffffffffffffffff;
        } else {
            v8 = ((char *)((void *)v1)) + 16;
            v9 = v5;
            v2 = v5;
            for (;;) {
                if (v9 == v5 && v7->f0x10_64 == (uint64_t)a2) {
                    v10 = (struct s_140d3e7e0_35 *)v7->f0x18_64;
                    if (v10->f0x38_64 == (uint64_t)v3 && ((uint8_t)(v10->f0x28_32 ^ v4) & 0xf) == 0) break;
                }
                v2 = v7->f0x0_64;
                if (v2 == -1) break;
                v7 = ((struct s_140d3e7e0_34 *)(((char *)(v8)) + v2 * 40));
                v9 = *(uint64_u *)(((char *)((void *)v7)) + 8);
            }
        }
    }
    sub_140d3e8f0(&local_20);
    v11 = (struct s_140d3e7e0_36 *)local_28;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (__builtin_expect(!!(v12 == 1), 0)) {
        sub_140d0a190(v11, __noarg);
    }
    v13 = v2 < 0;
    return v13 ? 0 : (v13 ? 0 : (uint64_t)v1 + v2 * 40 + 32) + 16;
}

void sub_140d3e8f0(void *a1)
{
    struct s_140d3e8f0_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 0)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void sub_140d3e9b0(struct s_140d3e9b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v10, v11, v14, v16;
    void *v3, *v12, *v13, *v17;
    v256_t v5, v8, v9, v15;
    struct s_140d3e9b0_32 *v18;
    struct s_140d3e9b0_33 *v19, *v21;
    struct s_140d3e9b0_34 *v20;
    uint32_t v22, v23;
    uint64_t local_60;

    v1 = a1->f0x60_64;
    if (__builtin_expect(!!(v1 <= a3), 0)) {
        v2 = a3 + 1;
        sub_140d3ef20(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((uint64_t)(((char *)((void *)a1)) + 88)), v2);
        v3 = (void *)a1->f0x58_64;
        v4 = v2 - v1;
        if (v2 > v1) {
            v5 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v6 = v4 + (v2 == v1);
            v7 = (v6 + 3) & 0xfffffffffffffffc;
            v8 = zext256_64(v6 - 1);
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = v1 << 3;
            v11 = 0;
            do {
                v12 = ((char *)(v3)) + v10;
                v13 = ((char *)(v12)) + 24;
                v10 = v10 + 32;
                v14 = v11 + 4;
                v15 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
                __unknown("unlifted vpmaskmovq mem=rw",   v13,   0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
                v11 = v14;
            } while (v7 != v11);
        }
    } else {
        v3 = (void *)a1->f0x58_64;
    }
    v16 = a3 << 3;
    v17 = ((char *)(v3)) + v16;
    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v17));
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        VCALL(a1, 8)(a1, &local_60);
        v19 = (struct s_140d3e9b0_33 *)local_60;
        v20 = ((struct s_1402bd670_32 *)(*(ptr_u *)v17));
        if (__builtin_expect(!!((void *)v20 == v19), 1)) {
            v21 = v19;
        } else {
            if (v19 != NULL) {
                v19->f0x18_32 = v19->f0x18_32 + 1;
            }
            if (v20 != NULL && ((uint8_t)(uint64_t)v20 & 1) == 0) {
                v22 = v20->f0x18_32;
                v20->f0x18_32 = v22 - 1;
                if (v22 != 1) {
                    v21 = v19;
                } else {
                    sub_140d0a190(v20, ((uint64_t)(a2)));
                    v21 = (struct s_140d3e9b0_33 *)local_60;
                }
            } else {
                v21 = v19;
            }
            *(ptr_u *)v17 = v19;
        }
        v23 = v21->f0x18_32;
        v21->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_140d0a190(v21, ((uint64_t)(a2)));
        }
        v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x58_64 + v16)));
    }
    *(ptr_u *)a2 = v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    return;
}

void *sub_140d3eba0(struct s_140d3eba0_0 *a1, uint64_t a2)
{
    struct s_140d3eba0_32 *v1, *v13;
    uint64_t v2, v4, v5, v12, v14, v15, v19;
    uint64_t v3, v6, v10;
    void *v7, *v9, *v11, *v16, *v18;
    struct s_140d3eba0_33 *v8;
    struct s_140d3eba0_34 *v17;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = (struct s_140d3eba0_32 *)a1->f0x38_64;
    v2 = a2 >> 56;
    if (v1 == NULL) {
        v3 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + ((((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + 0xe2130d407d2d09bb + (((a2 >> 48) & 0xff) + v2 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)a2 >> 24)) * 0x1003f) * 0x1003f;
        v4 = (uint8_t)a2 + (uint64_t)(v3 * 65599);
    } else {
        v5 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + (((uint32_t)a2 >> 24) + (((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + 0xe2130d407d2d09bb + (((a2 >> 48) & 0xff) + v2 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v4 = (uint8_t)a2 + v5 * 0x1003f;
        v6 = v1->f0x8_64 & v4;
        v3 = v6 * 5;
        v7 = ((char *)((void *)v1)) + v6 * 40;
        v8 = ((struct s_1400c2400_33 *)(((char *)(v7)) + 16));
        if (v8->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v7)) + 24) == (uint64_t)v6) {
                v9 = ((char *)((void *)v1)) + 16;
                v10 = v6;
                v3 = v6;
                for (;;) {
                    if (__builtin_expect(!!(v10 == v6 && v8->f0x10_64 == a2 && v8->f0x18_64 == -1), 1)) {
                        if (v3 < 0) break;
                        v11 = *(ptr_u *)(((char *)(v9)) + v3 * 40 + 32);
                        if (v11 == NULL) break;
                        return v11;
                    }
                    v3 = v8->f0x0_64;
                    if (v3 == -1) break;
                    v8 = ((struct s_1400c2400_33 *)(((char *)(v9)) + v3 * 40));
                    v10 = *(uint64_u *)(((char *)((void *)v8)) + 8);
                }
            }
        }
    }
    VCALL(a1, 4)(a1, &local_60, a2, v3);
    v12 = local_60;
    *(uint64_u *)local_50 = a2;
    *(ptr_u *)local_40 = local_50;
    *(uint64_u *)&local_50[8] = 0xffffffffffffffff;
    *(ptr_u *)&local_40[8] = &local_58;
    local_58 = v12;
    sub_140d3f700(((char *)((void *)a1)) + 56, ((char *)((void *)a1)) + 56, ((struct s_140095400_0 *)(local_40)), v4);
    sub_140d3d810(&local_58);
    v13 = (struct s_140d3eba0_32 *)a1->f0x38_64;
    if (v13 == NULL) {
        v14 = 0xffffffffffffffff;
        return *(ptr_u *)(((char *)((void *)v13)) + v14 * 40 + 48);
    }
    v15 = v4 & v13->f0x8_64;
    v16 = ((char *)((void *)v13)) + v15 * 40;
    v17 = ((struct s_1400c2400_33 *)(((char *)(v16)) + 16));
    if (__builtin_expect(!!(v17->f0x0_64 == -2), 1)) {
        v14 = 0xffffffffffffffff;
        return *(ptr_u *)(((char *)((void *)v13)) + v14 * 40 + 48);
    }
    if (*(uint64_u *)(((char *)(v16)) + 24) != v15) {
        v14 = 0xffffffffffffffff;
        return *(ptr_u *)(((char *)((void *)v13)) + v14 * 40 + 48);
    }
    v18 = ((char *)((void *)v13)) + 16;
    v19 = v15;
    v14 = v15;
    for (;;) {
        if (v19 == v15 && v17->f0x10_64 == a2 && v17->f0x18_64 == -1) {
            return *(ptr_u *)(((char *)((void *)v13)) + v14 * 40 + 48);
        }
        v14 = v17->f0x0_64;
        if (v14 == -1) break;
        v17 = ((struct s_1400c2400_33 *)(((char *)(v18)) + v14 * 40));
        v19 = *(uint64_u *)(((char *)((void *)v17)) + 8);
    }
    v14 = 0xffffffffffffffff;
    return *(ptr_u *)(((char *)((void *)v13)) + v14 * 40 + 48);
}

void *class_14663ea80::vf8(void *a2, uint32_t a3)
{
    struct s_140d3ee50_35 *v1;
    uint8_t local_28[16];

    sub_140d3eeb0(*(uint64_u *)(*(uint64_u *)(this->f0xa0_64 + 256) + ((uint64_t)a3 << 3)), ((struct s_140045f20_0 *)(local_28)));
    v1 = (struct s_140d3ee50_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 16) + 536))), ((void *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a2;
}

void sub_140d3eeb0(uint64_t a1, struct s_140d3eeb0_1 *a2)
{
    uint64_t local_18;

    local_18 = a1;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        a2->f0x0_64 = (uint64_t)&g_14678d1bb;
        a2->f0x8_64 = 0;
    } else {
        sub_140d3ef00(a2, &local_18, (int64_t)(int32_t)sub_145490040(&local_18));
    }
    return;
}

void sub_140d3ef00(struct s_140d3ef00_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a3;
    *(uint64_u *)a2 = v1 + a3;
    return;
}

void sub_140d3ef20(struct s_140d3ef20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v3 = (void *)((a3 << 3) + a1->f0x0_64);
        sub_140d41ef0(v3, v2);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145710c00(a1, a2, a3);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = (a3 >> 2) + a3;
        if (v4 == v5) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a3;
                return;
            }
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 3;
            if (v11 == 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 344;
                v14 = v13->vt->vf14__purecall(v13, a2, v12, &local_1c);
                a1->f0x0_64 = v14;
            } else {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v15->vt->vf11__purecall(v15, v11, v12);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}

void *class_14663ea80::vf4(void *a2, uint64_t a3)
{
    struct s_140d3f040_32 *v1;
    uint64_t v2;

    v1 = (struct s_140d3f040_32 *)this->f0xa0_64;
    v2 = a3 != 0 ? a3 * 24 + v1->f0x118_64 : (uint64_t)v1 + 352;
    sub_140d08610(((struct s_140d08610_0 *)(this->f0x28_64)), a2, *(uint32_u *)v2, ((void *)(*(uint64_u *)(v2 + 8))), *(uint64_u *)(v2 + 16));
    return a2;
}

uint64_t sub_140d3f0a0(struct s_140d3f0a0_0 *a1, struct s_140d3f0a0_1 *a2, struct s_140d3f0a0_2 *a3, uint32_t a4)
{
    struct s_140d3f0a0_32 *v1;
    struct s_140d3f0a0_33 *v2;
    int32_t v3, v4, v5, v15;
    struct s_140d3f0a0_34 *v6, *v14;
    uint64_t v7, v10, v11, v18;
    uint128_t v8, v13;
    struct s_140d3f0a0_35 *v9, *v12, *v17, *v19;
    void *v16;
    struct s_140d3f0a0_38 *v20, *v21;
    uint32_t local_60;

    v1 = (struct s_140d3f0a0_32 *)a1->f0x50_64;
    v2 = (struct s_140d3f0a0_33 *)a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140d3f310(a2, a3) == 0), 0)) {
        v3 = v2->f0x0_32;
        v4 = v3 & 6;
        if (__builtin_expect(!!((((v3 & 0x70) > 79) & (v4 != 2)) != 0), 0)) {
            v5 = 2;
        } else if (a2->f0x18_64 != (uint64_t)&a2->f0x10_64) {
            v5 = 2;
        } else {
            v6 = (struct s_140d3f0a0_34 *)a2->f0x0_64;
            if ((v6->f0x10_32 & 0x1f) == 1) {
                v5 = 2;
            } else {
                v7 = a3->f0xd0_64;
                if (__builtin_expect(!!((v3 & 0x78) == 8 || v4 == 2), 0)) {
                    if ((uint8_t)sub_140d40920(((struct s_1402bc1e0_32 *)(v1->f0x148_64)), v7) == 0) {
                        a2 = (struct s_140d3f0a0_1 *)((void * (*)(FD_ANYARGS))sub_140d3f960)(a1->f0x50_64, v7,   &v8);
                        v9 = (struct s_140d3f0a0_35 *)a2->f0x0_64;
                        *(ptr_u *)(v6->f0x0_64 + 8) = v9;
                        *(ptr_u *)v6->f0x8_64 = v9;
                        v9->f0x0_64 = v6->f0x0_64;
                        v9->f0x8_64 = v6->f0x8_64;
                        *(uint128_u *)v6 = v_eq32x4(v8, v8);
                        return (uint64_t)a2;
                    }
                }
                sub_140bdc3f0(((struct s_140596330_34 *)(&local_60)), v2);
                v10 = VCALL(a3, 12)(a3, &local_60);
                if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
                    v11 = v10;
                } else {
                    v12 = (struct s_140d3f0a0_35 *)((void * (*)(FD_ANYARGS))sub_140d3fed0)(a1->f0x50_64, &local_60,   &v13);
                    v14 = (struct s_140d3f0a0_34 *)a2->f0x0_64;
                    *(ptr_u *)(v14->f0x0_64 + 8) = v12;
                    *(ptr_u *)v14->f0x8_64 = v12;
                    v12->f0x0_64 = v14->f0x0_64;
                    v12->f0x8_64 = v14->f0x8_64;
                    *(uint128_u *)v14 = v_eq32x4(v13, v13);
                    v11 = (uint64_t)v12 + 24;
                }
                v15 = local_60;
                if ((v15 & 0x1e) > 9) {
                    if (__builtin_expect(!!((v15 >> 9) & 1), 0)) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
                    }
                }
                if ((uint8_t)v10 != 0) {
                    a2 = (struct s_140d3f0a0_1 *)v11;
                    return (uint64_t)a2;
                }
                v5 = 2;
            }
        }
    } else {
        if (__builtin_expect(!!(a3 == NULL || v2->f0x8_64 == (uint64_t)a3 || (a3->f0x88_8 & 4) == 0), 1)) {
            return (uint64_t)a2;
        }
        v5 = 3;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if ((*(uint32_u *)(a2->f0x0_64 + 16) & 0x1f) != 1 && a2->f0x18_64 == a2->f0x10_64) {
            v16 = (void *)sub_1413b5470(a1, v5, a2, ((uint64_t)(a3)), 0);
            v17 = ((struct s_140d3f0a0_35 *)(*(ptr_u *)v16));
            v18 = a2->f0x0_64 + 8;
            v17->f0x0_64 = *(uint64_u *)*(uint64_u *)v18;
            v19 = ((struct s_140d3f0a0_35 *)(*(ptr_u *)v18));
            v17->f0x8_64 = (uint64_t)v19;
            v19->f0x0_64 = (uint64_t)v17;
            *(ptr_u *)v18 = v17;
            a2 = (struct s_140d3f0a0_1 *)v16;
            return (uint64_t)a2;
        }
    }
    a2 = (struct s_140d3f0a0_1 *)sub_1413b5470(a1, v5, a2, ((uint64_t)(a3)), a4);
    v20 = (struct s_140d3f0a0_38 *)a2->f0x0_64;
    v21 = (struct s_140d3f0a0_38 *)(a1->f0x58_64 + 64);
    v20->f0x0_64 = v21->f0x0_64;
    v20->f0x8_64 = (uint64_t)v21;
    *(ptr_u *)(v21->f0x0_64 + 8) = v20;
    v21->f0x0_64 = (uint64_t)v20;
    return (uint64_t)a2;
}

int8_t sub_140d3f310(struct s_140d3f310_0 *a1, struct s_140d3f330_1 *a2)
{
    if (a2 == NULL) {
        return 1;
    }
    return sub_140d3f330(((struct class_14663e220 *)(*(uint64_u *)(a1->f0x8_64 + 8))), a2);
}

int8_t sub_140d3f330(struct s_140d3f330_0 *a1, struct s_140d3f330_1 *a2)
{
    if ((a1->f0x88_8 & 0x20) == 0) {
        a2 = (struct s_140d3f330_1 *)a2->f0xd0_64;
    }
    return sub_140d64990(((struct class_146732990 *)(a2)), a1);
}

int32_t class_146728190__vf12(uint64_t a1, struct s_140d3f3e0_0 *a2, struct s_140d3f360_1 *a3)
{
    return sub_140d3f360(a2, a3);
}

int32_t sub_140d3f360(struct s_140d3f3e0_0 *a1, struct s_140d3f360_1 *a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3, v5;
    uint8_t local_31;
    uint64_t local_30;

    ((void (*)(FD_ANYARGS))sub_140d3f3e0)(a1, &local_31, &local_30,   &v1);
    v2 = local_31;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return v3;
    }
    v4 = local_30;
    v5 = a2->f0x0_32;
    if ((v5 & 0x1e) > 9) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
        v3 = v3;
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 4;
    a2->f0x10_64 = v4;
    return v3;
}

void sub_140d3f3e0(struct s_140d3f3e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    double v2;

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 != 4) {
        if (v1 > 3) {
            sub_140d41040(((struct s_14041fc70_0 *)(a1)), a2, a3, v1); return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = as_f64(0xfff8000000000000);
            break;
        case 1:
            if (a1->f0x10_8 != 0) {
                v2 = 1.0;
            } else {
                v2 = 0.0;
            }
            break;
        case 2:
            v2 = (double)(int32_t)a1->f0x10_32;
            break;
        case 3:
            v2 = (double)(int64_t)(uint64_t)a1->f0x10_32;
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = as_f64(a1->f0x10_64);
    }
    *(double_u *)a3 = v2;
    *(uint8_t *)a2 = 1;
    return;
}

int32_t class_1467291f0__vf12(uint64_t a1, struct s_140d5fa90_0 *a2, struct s_140d3f460_1 *a3)
{
    return sub_140d3f460(a2, a3);
}

int32_t sub_140d3f460(struct s_140d5fa90_0 *a1, struct s_140d3f460_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint8_t local_1d;
    uint32_t local_1c;

    sub_140d5fa90(a1, &local_1d, &local_1c);
    v1 = local_1d;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = a2->f0x0_32;
    v4 = local_1c;
    if ((v3 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x10_32 = v4;
    return v2;
}

uint64_t sub_140d3f4c0(struct s_140d3f4c0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    struct s_140d3f4c0_32 *v1;
    void *v2, *v5, *v7, *v14;
    int64_t v3, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23;
    int64_t v4, v8, v9;
    struct s_140d3f4c0_33 *v6;
    struct s_140d3f4c0_34 *v10;
    struct s_140d3f4c0_37 *v11;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v25;
    uint64_t local_50;
    uint32_t local_44;

    if (__builtin_expect(!!((a3 & 0xf) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140d3f4c0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)a2;
    v3 = sub_141514f30(v2, strlen(v2));
    v4 = v3 & v1->f0x8_64;
    v5 = ((char *)((void *)v1)) + (v4 << 5);
    v6 = ((struct s_1401850f0_32 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v5)) + 24) != (uint64_t)v4) {
        return 0;
    }
    v7 = ((char *)((void *)v1)) + 16;
    v8 = v4;
    v9 = v4;
    for (;;) {
        if (v8 == v4) {
            if ((uint32_t)strcmp(((void *)(v6->f0x10_64)), v2) == 0) {
                if (v9 < 0) break;
                v10 = ((struct s_140d3f4c0_34 *)(*(ptr_u *)(((char *)(v7)) + (v9 << 5) + 24)));
                if (v10 == NULL) break;
                if ((uint32_t)strcmp(((void *)(*(uint64_u *)a4)), ((void *)(*(uint64_u *)(v10->f0x0_64 + 24)))) != 0) break;
                ((fn_t)v10->f0x8_64)(&local_50, *(uint64_u *)(a1->f0x28_64 + 152));
                v11 = (struct s_140d3f4c0_37 *)local_50;
                local_50 = (uint64_t)v11;
                v12 = a1->f0xd0_64;
                v13 = v12 + 1;
                if (__builtin_expect(!!(v12 == -1), 0)) {
                    v14 = (void *)(a1->f0xc8_64 - 16);
                    v15 = 0xffffffffffffffff;
                    do {
                        sub_140bd5320(v14);
                        v14 = ((char *)(v14)) - 8;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    if (a1->f0xd8_64 >> 1 > v13) {
                        sub_145853670(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 200)), ((char *)((void *)a1)) + 200, v13);
                    }
                } else {
                    v16 = a1->f0xd8_64;
                    if (__builtin_expect(!!(v16 < v13), 0)) {
                        v17 = (v13 >> 2) + v13;
                        if (v16 != v17) {
                            if (__builtin_expect(!!(v17 == 0), 0)) {
                                v18 = a1->f0xc8_64;
                                if (v18 == 0) {
                                    v19 = 0;
                                    goto L_b24;
                                }
                                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v20->vt->vf12__purecall(v20, v18);
                                v21 = 0;
                                v19 = 0;
                            } else {
                                v22 = a1->f0xc8_64;
                                v19 = (v17 + 3) & 0xfffffffffffffffc;
                                v23 = v19 << 3;
                                if (v22 == 0) {
                                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 2;
                                    v21 = v24->vt->vf14__purecall(v24, ((char *)((void *)a1)) + 200, v23, &local_44);
                                } else {
                                    v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v21 = v25->vt->vf11__purecall(v25, v22, v23);
                                }
                            }
                            a1->f0xc8_64 = v21;
                        L_b24:
                            a1->f0xd8_64 = v19;
                        }
                    }
                }
                a1->f0xd0_64 = v13;
                *(ptr_u *)(a1->f0xc8_64 + (v13 << 3) - 8) = v11;
                if (v11 != NULL) {
                    v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140bd5320(&local_50);
                return (uint64_t)v11;
            }
        }
        v9 = v6->f0x0_64;
        if (v9 == -1) {
            return 0;
        }
        v6 = ((struct s_1401850f0_32 *)(((char *)(v7)) + (v9 << 5)));
        v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
    }
    return 0;
}

void sub_140d3f700(void *a1, void *a2, struct s_140d3f700_2 *a3, uint64_t a4)
{
    struct s_140d3f700_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14, v20;
    void *v7, *v8, *v10, *v12, *v15, *v16, *v17, *v19, *v22;
    struct s_140d3f700_35 *v18;
    struct s_140d3f700_33 *v21, *v24;
    struct s_140d3f700_34 *v23;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_140d43060(a1, ((uint64_t)(a2)), ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140d43060(a1, ((uint64_t)(a2)), ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 40;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v9 != -2), 0)) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 40;
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (__builtin_expect(!!(v13 != v6), 0)) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + v14 * 40;
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            v16 = ((char *)(v7)) + 32;
            v17 = ((char *)(v7)) + 48;
            *(uint128_u *)(((char *)(v12)) + 16) = *(uint128_u *)v16;
            v18 = ((struct s_140014c20_0 *)(*(ptr_u *)v17));
            *(ptr_u *)(((char *)(v12)) + 32) = v18;
            if (v18 != NULL) {
                v18->f0x8_32 = (v18->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)v15 = v11;
            *(uint128_u *)v16 = *(uint128_u *)a3->f0x0_64;
            v19 = (void *)a3->f0x8_64;
            if (__builtin_expect(!!(v19 == v17), 1)) {
                v20 = 0xffffffffffffffff;
                *(uint64_u *)v8 = v20;
                *(uint64_u *)(((char *)(v7)) + 24) = v6;
                return;
            }
            v21 = ((struct s_140014c20_0 *)(*(ptr_u *)v19));
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            v22 = ((char *)(v7)) + 32;
            v17 = ((char *)(v7)) + 48;
            *(uint128_u *)(((char *)(v12)) + 16) = *(uint128_u *)v22;
            v23 = ((struct s_140014c20_0 *)(*(ptr_u *)v17));
            *(ptr_u *)(((char *)(v12)) + 32) = v23;
            if (v23 != NULL) {
                v23->f0x8_32 = (v23->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint128_u *)v22 = *(uint128_u *)a3->f0x0_64;
            v19 = (void *)a3->f0x8_64;
            if (v19 == v17) {
                *(uint64_u *)v8 = v11;
                *(uint64_u *)(((char *)(v7)) + 24) = v6;
                return;
            }
            v21 = ((struct s_140014c20_0 *)(*(ptr_u *)v19));
        }
        if (v21 != NULL) {
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d3d810(v17);
        *(uint64_u *)v17 = *(uint64_u *)v19;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint128_u *)(((char *)(v7)) + 32) = *(uint128_u *)a3->f0x0_64;
        v24 = ((struct s_140014c20_0 *)(*(ptr_u *)a3->f0x8_64));
        *(ptr_u *)(((char *)(v7)) + 48) = v24;
        if (v24 != NULL) {
            v24->f0x8_32 = (v24->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return;
}

void sub_140d3f8e0(struct s_140d3f8e0_0 *a1)
{
    void *v1, *v6;
    struct s_140d3f8e0_32 *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_140d3f8e0_32 *)VCALL(v1, 10)(v1, 7120, 0);
    if (v2 != NULL) {
        v2->f0x1bc8_64 = a1->f0x30_64;
        a1->f0x30_64 = (uint64_t)v2;
        v3 = 0;
        v4 = 0;
        v5 = a1->f0x28_64;
        do {
            v6 = ((char *)((void *)v2)) + v4;
            *(uint64_u *)v6 = 0;
            *(ptr_u *)(((char *)(v6)) + 8) = a1;
            *(uint64_u *)(((char *)(v6)) + 40) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v6)) + 48) = 0;
            *(uint64_u *)(((char *)(v6)) + 16) = v5;
            a1->f0x28_64 = (uint64_t)v6;
            v4 = v4 + 56;
            v5 = v3 * 56 + (uint64_t)v2;
            v3 = v3 + 1;
        } while (v4 != 7112);
    }
    return;
}

void *sub_140d3f960(void *a1, uint64_t a2)
{
    return (void *)(sub_140d40980(((struct s_140d40980_0 *)(((char *)(a1)) + 608)), a2) + 24);
}

void sub_140d3f980(struct s_140d3f980_0 *a1, struct s_140d3f980_1 *a2, uint64_t a3)
{
    struct s_140d3f980_32 *v1;
    struct s_140d3f980_33 *v2;
    uint32_t v3, v6, v7, v35, v37;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v38, v39;
    void *v14, *v23;
    struct class_14663bde0 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140d3f980_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct s_140d3f980_33 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_32 = 0;
    v3 = a2->f0x18_32 + (uint32_t)a3;
    a1->f0x18_32 = v3;
    v4 = v1->f0x48_64;
    *(uint128_u *)&a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = v4;
    if (v3 == 0) {
        return;
    }
    v5 = v2->f0x10_32;
    v6 = a2->f0x18_32;
    if (__builtin_expect(!!(v3 > 8), 0)) {
        local_58 = (uint64_t)a1;
        local_50 = (uint64_t)&a1->f0x20_64;
        if (__builtin_expect(!!(v6 < 9), 0)) {
            if (v6 == 0) {
                v7 = a3;
                a1 = (struct s_140d3f980_0 *)local_58;
                v8 = 0;
            } else {
                a1 = (struct s_140d3f980_0 *)local_58;
                v8 = 0;
                v9 = 0;
                do {
                    v10 = v8 + 1;
                    sub_145f1bb10(((struct s_140064f50_2 *)(local_50)), ((void *)(a1->f0x38_64)), v10);
                    a1 = (struct s_140d3f980_0 *)local_58;
                    v11 = v9 + 1;
                    v8 = a1->f0x28_64;
                    *(uint64_u *)(a1->f0x20_64 + (v8 << 3) - 8) = *(uint64_u *)(((char *)((void *)a2)) + (v9 << 3) + 64);
                    v9 = v11;
                } while (v6 != v9);
                v7 = a3;
            }
        } else {
            v12 = 0;
            v13 = 1;
            v7 = a3;
            do {
                v14 = (void *)a2->f0x20_64;
                v15 = a1->f0x30_64;
                if (v15 > v12) goto continue_b18;
                v16 = v13 >> 2;
                v17 = v16 + 1 + v12;
                if (v17 == v15) goto continue_b18;
                v18 = (v16 + 4 + v12) & 0xfffffffffffffffc;
                v19 = v18 << 3;
                v20 = *(uint64_u *)local_50;
                if (__builtin_expect(!!(v20 != 0), 1)) {
                    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v22 = v21->vt->vf11__purecall(v21, v20, v19, v17);
                } else {
                    v23 = (void *)a1->f0x38_64;
                    local_44 = 2;
                    v22 = VCALL(v23, 10)(v23, v19, &local_44, v17);
                }
                a1 = (struct s_140d3f980_0 *)local_58;
                a1->f0x20_64 = v22;
                a1->f0x30_64 = v18;
                v7 = a3;
            continue_b18:
                v8 = v12 + 1;
                a1->f0x28_64 = v8;
                v24 = v12 << 3;
                *(uint64_u *)(a1->f0x20_64 + v24) = *(uint64_u *)(((char *)(v14)) + v24);
                v12 = v8;
                v13 = v13 + 1;
            } while (v6 != v12);
        }
        v25 = v7;
        if (v5 - v25 >= v5) {
            a3 = v7;
        } else {
            v26 = v5 << 3;
            v27 = -v25;
            for (;;) {
                v28 = v8 + 1;
                v29 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + v26 + (v27 << 3));
                sub_145f1bb10(((struct s_140064f50_2 *)(local_50)), ((void *)(a1->f0x38_64)), v28);
                a1 = (struct s_140d3f980_0 *)local_58;
                v30 = v27 + 1;
                v8 = a1->f0x28_64;
                *(uint64_u *)(a1->f0x20_64 + (v8 << 3) - 8) = v29;
                if (__builtin_expect(!!(v27 == -1), 0)) {
                    a3 = (uint32_t)a3;
                    break;
                }
                v27 = v30;
            }
        }
    } else {
        if (v6 != 0) {
            v31 = 0;
            do {
                v32 = v31 << 3;
                *(uint64_u *)(((char *)((void *)a1)) + v32 + 64) = *(uint64_u *)(((char *)((void *)a2)) + v32 + 64);
                v31 = v31 + 1;
            } while (v6 != v31);
        }
        v33 = (uint32_t)a3;
        if (__builtin_expect(!!(v5 - v33 < v5), 0)) {
            v34 = v5 << 3;
            v35 = v6;
            v36 = -v33;
            for (;;) {
                v37 = v35 + 1;
                v38 = v36 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v35 << 3) + 64) = *(uint64_u *)(v2->f0x40_64 + v34 + (v36 << 3));
                if (v36 == -1) break;
                v35 = v37;
                v36 = v38;
            }
        }
    }
    v39 = a1->f0x8_64 + 16;
    *(uint32_u *)v39 = *(uint32_u *)v39 - (uint32_t)a3;
    return;
}

int32_t class_146736050__vf12(uint64_t a1, struct s_140d3fc30_0 *a2, struct s_140d3fbd0_1 *a3)
{
    return sub_140d3fbd0(a2, a3);
}

int32_t sub_140d3fbd0(struct s_140d3fc30_0 *a1, struct s_140d3fbd0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint8_t local_1d;
    uint32_t local_1c;

    sub_140d3fc30(a1, &local_1d, &local_1c);
    v1 = local_1d;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = a2->f0x0_32;
    v4 = local_1c;
    if ((v3 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 2;
    a2->f0x10_32 = v4;
    return v2;
}

uint64_t sub_140d3fc30(struct s_140d3fc30_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_140d3fc30_32 *v2;
    uint8_t v3;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 <= 12) {
        v2 = ((struct s_140001140_32 *)(((char *)((void *)g_146769ed4)) + *(int32_u *)(g_146769ed4 + ((uint64_t)v1 << 2))));
        switch ((uint64_t)v1) {
        case 12:
            if (a1->f0x10_64 != 0) goto L_b13;
        case 0: case 5:
            *(uint32_u *)a3 = 0;
            *(uint8_t *)a2 = 1;
            return (uint64_t)v2;
        case 1:
            v2 = (struct s_140d3fc30_32 *)(uint64_t)a1->f0x10_8;
            break;
        case 2: case 3: case 7:
            v2 = (struct s_140d3fc30_32 *)(uint64_t)a1->f0x10_32;
            break;
        case 4:
            v2 = (struct s_140d3fc30_32 *)sub_140d3fd90(a1->f0x10_64);
            *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
            *(uint8_t *)a2 = 1;
            return (uint64_t)v2;
        case 6: case 8: case 9: case 11:
            goto L_b13;
        case 10:
            v2 = (struct s_140d3fc30_32 *)a1->f0x10_64;
            if (v2 == NULL || v2->f0x8_64 + 128 == (uint64_t)v2) {
                *(uint32_u *)a3 = 0;
            } else {
                v2 = (struct s_140d3fc30_32 *)((struct s_140001140_32 * (*)(FD_ANYARGS))sub_140d3f3e0)(((struct s_140aa0d40_1 *)(a1)), &local_39, local_38);
                if (local_39 != 1) {
                    *(uint8_t *)a2 = 0;
                    return (uint64_t)v2;
                }
                v2 = (struct s_140d3fc30_32 *)sub_140d3fd90(*(uint64_u *)local_38);
                *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
            }
            *(uint8_t *)a2 = 1;
            return (uint64_t)v2;
        default:
            __unreachable();
        }
        *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
        *(uint8_t *)a2 = 1;
        return (uint64_t)v2;
    }
L_b13:
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_14115c840(((struct s_14041fc70_0 *)(a1)), &local_39, ((struct s_14041fc70_0 *)(local_38)));
    if (local_39 != 1) {
        *(uint8_t *)a2 = 0;
        v3 = 0;
    } else {
        sub_140d3fc30(((struct s_140d3fc30_0 *)(local_38)), &local_39, a3);
        if (local_39 != 0) {
            v3 = 1;
        } else {
            *(uint8_t *)a2 = 0;
            v3 = 0;
        }
    }
    v4 = *(uint32_u *)local_38;
    if ((v4 & 0x1e) < 10) {
        v2 = (struct s_140d3fc30_32 *)(uint64_t)v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_38,   &v2);
    } else {
        v2 = (struct s_140d3fc30_32 *)sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
    }
    if (v3 != 0) {
        *(uint8_t *)a2 = 1;
        return (uint64_t)v2;
    }
    return (uint64_t)v2;
}

int32_t sub_140d3fd90(uint128_t a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    int32_t v5;

    if ((int64_t)((uint64_t)a1 & 0x7fffffffffffffff) > 9218868437227405311) {
        return 0;
    }
    if ((uint8_t)sub_140d3fe80(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d3fe90(a1) != 0) {
        v1 = 0;
    } else {
        v2 = a1 ^ u128(0x8000000000000000, 0x8000000000000000);
        v3 = v_select64x2(insert128(a1, (uint64_t)-(int32_t)(as_f64((uint64_t)a1) < as_f64((uint64_t)v2)), 0, 64), insert128(v2, as_u64(f64_round_floor(as_f64((uint64_t)v2))), 0, 64), insert128(a1, as_u64(f64_round_floor(as_f64((uint64_t)a1))), 0, 64));
        v4 = v_select64x2(insert128(0x41efffffffe00000, (uint64_t)-(int32_t)(4294967295.0 < as_f64((uint64_t)v3)), 0, 64), insert128(v3, as_u64(f64_fma(-f64_round_trunc(as_f64((uint64_t)v3) * 2.3283064365386963e-10), 4294967296.0, as_f64((uint64_t)v3))), 0, 64), v3);
        if (__builtin_expect(!!(as_f64((uint64_t)v4) >= 2147483648.0), 0)) {
            v5 = f64_to_i32_trunc(as_f64((uint64_t)v4) + -2147483648.0);
            v1 = 0.0 > as_f64((uint64_t)a1) ? (uint32_t)(INT32_MIN - v5) : (uint32_t)v5 ^ 0x80000000;
        } else {
            v1 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2(insert128(a1, (uint64_t)-(int32_t)(as_f64((uint64_t)a1) < 0.0), 0, 64), v4 ^ u128(0x8000000000000000, 0x8000000000000000), v4)));
        }
    }
    return v1;
}

int8_t sub_140d3fe80(double a1)
{
    return sub_overflow_s64(0, as_u64(a1));
}

int8_t sub_140d3fe90(double a1)
{
    return as_u64(a1) == 0;
}

struct class_146727bd0 *class_146727bd0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void *sub_140d3fed0(struct s_140d3fed0_0 *a1, struct s_140d3fed0_1 *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2, v7;
    struct s_140d41ac0_0 *v3;
    struct s_140d3fed0_32 *v5;
    uint64_t local_10;

    v1 = ((char *)((void *)a1)) + 608;
    v2 = a2->f0x0_32 & 0x1f;
    if (v2 == 4) {
        return sub_141181050(((struct s_140d40e30_0 *)(v1)), a2->f0x10_64);
    }
    if (v2 > 12) {
        return NULL;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_140d41ac0_0 *)a1->f0x268_64;
        v4 = ((char *)((void *)a1)) + 384;
        break;
    case 1:
        v3 = (struct s_140d41ac0_0 *)a1->f0x268_64;
        v4 = (void *)((a2->f0x10_8 != 0 ? (uint64_t)a1 + 104 : (uint64_t)a1 + 128) + 328);
        break;
    case 2:
        return sub_140ef6660(((struct s_140d40e30_0 *)(v1)), a2->f0x10_32);
    case 3:
        return sub_140d40e30(((struct s_140d40e30_0 *)(v1)), a2->f0x10_32);
    case 4: case 5: case 6: case 7: case 8: case 9: case 11:
        return NULL;
    case 10:
        v5 = (struct s_140d3fed0_32 *)a2->f0x10_64;
        local_10 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = (void *)sub_1416d80f0(a1, &local_10);
        v7 = v5->f0x18_32;
        v5->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v5, __noarg);
        }
        return v6;
    case 12:
        if (a2->f0x10_64 != 0) {
            return ((void *)(sub_140f6b780(a1, ((struct s_140f6b6e0_2 *)(a2)))));
        }
        v3 = (struct s_140d41ac0_0 *)a1->f0x268_64;
        v4 = ((char *)((void *)a1)) + 352;
        break;
    default:
        __unreachable();
    }
    return sub_140d41ac0(v3, v4);
}

void sub_140d3ffd0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_140d3ffd0_32 *v1, *v41;
    uint64_t v2, v4, v5, v6, v7, v9, v11, v13, v15, v17, v19, v21, v23, v27, v35, v42, v43, v44, v49,
        v50, v53, v55, v59;
    uint8_t v3, v12, v14, v16, v18, v20, v22, v24, v25;
    void *v8, *v33, *v45, *v46, *v51, *v52, *v54, *v56, *v57, *v60;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v26;
    uint128_t v28, v30, v32, v34, v36, v39;
    v256_t v29, v31, v37, v38, v40;
    struct s_140d3ffd0_35 *v47;
    struct class_14663bde0 *v48;
    struct s_140d3ffd0_33 *v58;
    uint8_t local_90[16];
    uint32_t local_7c;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 7;
        v3 = *(uint8_t *)(g_14674a6f0 + v2);
        v4 = (uint64_t)2 << (v3 & 0x3f);
    } else {
        v5 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 <= (v5 << 2) + 4) goto L_b2;
        v6 = v5 + 1;
        v7 = v6 << 1;
        if (v7 == 0) {
            v8 = ((char *)((void *)v1)) + 16;
            v9 = v6 + (v5 == -1);
            do {
                if (*(uint64_u *)v8 != -2) {
                    *(uint64_u *)v8 = 0xfffffffffffffffe;
                }
                v8 = ((char *)(v8)) + 16;
                v9 = v9 - 1;
            } while (v9 != 0);
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, v1);
            a4 = __clobbered_r9;
            a3 = (void *)__clobbered_r8;
        } else if (v7 >= 8) {
            v11 = v7 - 1;
            if (v7 > 0x100000000) {
                if (v7 > 0x1000000000000) {
                    if (v7 > 0x100000000000000) {
                        v12 = *(uint8_t *)(g_14674a6f0 + (v11 >> 56)) + 56;
                        v4 = (uint64_t)2 << (v12 & 0x3f);
                        goto L_b19;
                    }
                    v13 = v11 >> 48;
                    v14 = *(uint8_t *)(g_14674a6f0 + v13) + 48;
                    v4 = (uint64_t)2 << (v14 & 0x3f);
                    goto L_b19;
                }
                if (v7 > 0x10000000000) {
                    v15 = v11 >> 40;
                    v16 = *(uint8_t *)(g_14674a6f0 + v15) + 40;
                    v4 = (uint64_t)2 << (v16 & 0x3f);
                    goto L_b19;
                }
                v17 = v11 >> 32;
                v18 = *(uint8_t *)(g_14674a6f0 + v17) + 32;
                v4 = (uint64_t)2 << (v18 & 0x3f);
                goto L_b19;
            }
            if (v7 > 0x10000) {
                if (v7 > 0x1000000) {
                    v19 = v11 >> 24;
                    v20 = *(uint8_t *)(g_14674a6f0 + v19) + 24;
                    v4 = (uint64_t)2 << (v20 & 0x3f);
                    goto L_b19;
                }
                v21 = v11 >> 16;
                v22 = *(uint8_t *)(g_14674a6f0 + v21) + 16;
                v4 = (uint64_t)2 << (v22 & 0x3f);
                goto L_b19;
            }
            if (v7 > 256) {
                v23 = v11 >> 8;
                v24 = *(uint8_t *)(g_14674a6f0 + v23) + 8;
                v4 = (uint64_t)2 << (v24 & 0x3f);
                goto L_b19;
            }
            v25 = *(uint8_t *)(g_14674a6f0 + v11);
            v4 = (uint64_t)2 << (v25 & 0x3f);
            goto L_b19;
        }
        v4 = 8;
    }
L_b19:
    v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_7c = 2;
    v1 = (struct s_140d3ffd0_32 *)v26->vt->vf14__purecall(v26, a2, (v4 << 4) | 0x10, &local_7c);
    v27 = v4 - 1;
    *(ptr_u *)local_90 = v1;
    v1->f0x0_64 = 0;
    v28 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v1->f0x8_64 = v27;
    v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
    v30 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
    v31 = xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v32 = u128(0x1, 0x0);
    v33 = ((char *)((void *)v1)) + 64;
    v34 = u128(0x3, 0x2);
    v35 = (v4 + 3) & 0xfffffffffffffffc;
    do {
        v36 = v_sgt64x2(v32 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
        if (((uint8_t)~(uint32_t)v36 & 1) != 0) {
            *(uint64_u *)(((char *)(v33)) - 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v36, v36, 2, 2, 2, 2) ^ v28) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v33)) - 32) = 0xfffffffffffffffe;
        }
        v37 = concat256_128(v34, v32);
        v38 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31);
        v39 = extract64_256(v38, 128);
        if (((uint8_t)((v_shuffle64x2(v39, v39, 0, 0) ^ v28) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v33)) - 16) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v38, 128), extract128_256(v38, 128), 2, 2, 2, 2) ^ v28) >> 96) & 1) != 0) {
            *(uint64_u *)v33 = 0xfffffffffffffffe;
        }
        v40 = v_add64x4(v37, v256(0x4, 0x4, 0x4, 0x4));
        v32 = trunc128_256(v40);
        v33 = ((char *)(v33)) + 64;
        v34 = extract128_256(v40, 128);
        v35 = v35 - 4;
    } while (v35 != 0);
    v41 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v41 == NULL) {
        *(ptr_u *)a1 = v1;
    } else {
        v42 = v41->f0x8_64;
        *(uint64_u *)&local_90[8] = a4;
        v43 = 24;
        v44 = 0;
        do {
            v45 = (void *)(*(uint64_u *)a1 + v43);
            v46 = ((char *)(v45)) - 8;
            if (*(uint64_u *)v46 != -2) {
                v47 = ((struct s_140d3ffd0_35 *)(*(ptr_u *)v45));
                sub_140d3ffd0(local_90, a2, v45, ((*(uint32_u *)(v47->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(v47->f0x28_32 << 28) >> 28));
                *(uint64_u *)v46 = 0xfffffffffffffffe;
            }
            v44 = v44 + 1;
            v43 = v43 + 16;
        } while (v44 <= v42);
        v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v48->vt->vf12__purecall(v48, *(uint64_u *)a1);
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
        a4 = *(uint64_u *)&local_90[8];
        *(ptr_u *)a1 = v1;
    }
L_b2:
    v49 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v50 = a4 & v49;
    v51 = ((char *)((void *)v1)) + (v50 << 4);
    v52 = ((char *)(v51)) + 16;
    v53 = *(uint64_u *)v52;
    if (v53 == -2) {
        *(uint64_u *)v52 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v51)) + 24) = *(uint64_u *)a3;
    } else {
        v54 = ((char *)((void *)v1)) + 16;
        v55 = v50;
        do {
            v55 = (v55 + 1) & v49;
            v56 = ((char *)(v54)) + (v55 << 4);
        } while (*(uint64_u *)v56 != -2);
        v57 = ((char *)(v51)) + 24;
        v58 = ((struct s_140d3ffd0_33 *)(*(ptr_u *)v57));
        v59 = (uint32_t)v49 & (((*(uint32_u *)(v58->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(v58->f0x28_32 << 28) >> 28));
        if (v59 != v50) {
            do {
                v60 = ((char *)(v54)) + (v59 << 4);
                v59 = *(uint64_u *)v60;
            } while (v59 != v50);
            *(uint64_u *)v56 = v53;
            *(ptr_u *)(((char *)(v56)) + 8) = v58;
            *(uint64_u *)v60 = v55;
            v55 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v56 = v53;
            *(ptr_u *)(((char *)(v56)) + 8) = v58;
        }
        *(uint64_u *)v52 = v55;
        *(uint64_u *)v57 = *(uint64_u *)a3;
    }
    return;
}

int32_t sub_140d40440(struct s_140d40440_0 *a1, struct s_140d40440_1 *a2, struct s_140d40440_2 *a3)
{
    void *v1, *v23, *v33, *v34, *v38, *v39, *v43;
    struct s_140d409e0_1 *v2;
    struct s_140d40440_32 *v3;
    uint32_t v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v26, v44;
    struct s_140d40440_36 *v7;
    struct s_140d40440_39 *v11;
    uint64_t v17, v18, v19, v20, v22, v24, v27, v28, v30, v31, v35, v36, v37, v40, v41;
    uint16_t v21;
    struct s_140d40440_43 *v25, *v45;
    uint128_t v29, v46;
    struct s_140d40440_37 *v32;
    struct s_140d40440_42 *v42;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_88[8];
    uint8_t local_68[20];

    if ((a2->f0x0_32 & 0x1f) == 6) {
        v1 = (void *)a2->f0x18_64;
        v2 = (struct s_140d409e0_1 *)VCALL(v1, 8)(v1);
        return sub_140d409e0(a1, v2, a2->f0x10_32, a3->f0x18_32);
    }
    v3 = (struct s_140d40440_32 *)a2->f0x10_64;
    v4 = a3->f0x18_32;
    v5 = v3->f0x20_64;
    if (__builtin_expect(!!((v5 >> 21) & 1), 0)) {
        v6 = 0;
    } else {
        v7 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40)));
        v8 = (v5 >> 9) & 0xfff;
        v9 = (v5 >> 6) & 7;
        v10 = v8 == 4095 ? v9 : v8;
        if (__builtin_expect(!!(v4 < v9), 0)) {
            *(uint32_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[8] = 0;
            v11 = (struct s_140d40440_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v7->f0x10_64 + 536))), ((void *)("Error #1063: Argument count mismatch.")), 37, 0);
            local_b0 = (uint64_t)v11;
            v11->f0x18_32 = v11->f0x18_32 + 1;
            sub_140ea9340(((struct s_140ea9340_0 *)(local_88)), &local_b0);
            *(uint32_u *)local_68 = 2;
            *(uint64_u *)&local_68[8] = 0;
            *(uint32_u *)&local_68[16] = 1063;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (__builtin_expect(!!(v12 == 1), 0)) {
                sub_140d0a190(v11, ((uint64_t)(&local_b0)));
            }
            sub_1445e86e0(v7, &local_b0, ((struct s_1400065c0_32 *)(local_a8)), ((uint64_t)(local_88)));
            sub_140f6b730(a1, ((struct s_140f6b6e0_2 *)(local_a8)));
            sub_1411d0850(a1, 0);
            v13 = *(uint32_u *)local_68;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                }
            }
            v14 = *(uint32_u *)local_88;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v15 = *(uint32_u *)local_a8;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            return v4;
        }
        if (__builtin_expect(!!(v4 >= v10), 0)) {
            v6 = v10;
            return v4 > v6 ? v4 : v6;
        }
        v16 = v5 >> 22;
        local_b8 = (uint64_t)v7;
        v17 = v16 - v10;
        v18 = v10 - v16;
        v19 = v4;
        for (;;) {
            if (__builtin_expect(!!(v19 >= v18), 0)) {
                v20 = v3->f0x28_64 + ((uint64_t)(uint32_t)(v17 + v19) << 2);
                v21 = *(uint16_u *)v20;
                if (v21 <= 12) {
                    v22 = *(int32_u *)(g_14676ae10 + ((uint64_t)v21 << 2)) + (uint64_t)g_14676ae10;
                    switch ((uint64_t)v21) {
                    case 0:
                        sub_145e58340(a1);
                        break;
                    case 1:
                        v23 = *(ptr_u *)(g_146735700 + ((uint64_t)*(uint16_u *)(v20 + 2) << 3));
                        local_c0 = *(uint64_u *)(*(uint64_u *)(local_b8 + 16) + 536);
                        v24 = strlen(v23);
                        v25 = (struct s_140d40440_43 *)sub_140d3da50(((struct class_146634c98 *)(local_c0)), v23, v24, 0);
                        *(ptr_u *)local_88 = v25;
                        v25->f0x18_32 = v25->f0x18_32 + 1;
                        sub_1416d80a0(a1, local_88);
                        v26 = v25->f0x18_32;
                        v25->f0x18_32 = v26 - 1;
                        if (v26 == 1) {
                            sub_140d0a190(v25, __noarg);
                        }
                        break;
                    case 2: case 5: case 7: case 8: case 9:
                        break;
                    case 3:
                        v27 = *(uint32_u *)(g_1467356c0 + ((uint64_t)*(uint16_u *)(v20 + 2) << 2));
                        sub_140ef6600(a1, v27);
                        break;
                    case 4:
                        v28 = *(uint32_u *)(g_1467356e0 + ((uint64_t)*(uint16_u *)(v20 + 2) << 2));
                        sub_1445e7670(a1, v28);
                        break;
                    case 6:
                        v29 = *(uint64_u *)(g_14abcbec0 + ((uint64_t)*(uint16_u *)(v20 + 2) << 3));
                        sub_141180ff0(a1, v29);
                        break;
                    case 10:
                        v30 = 0;
                        sub_140d41a50(a1, v30);
                        break;
                    case 11:
                        v31 = (v22 & 0xffffffffffffff00) | 1;
                        sub_140d41a50(a1, v31);
                        break;
                    case 12:
                        sub_140d408c0(a1);
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v32 = ((struct s_14005c700_37 *)(*(ptr_u *)(v3->f0x8_64 + (v19 << 3) + 8)));
                if (__builtin_expect(!!(v32 == NULL), 0)) {
                    sub_145e58340(a1);
                } else {
                    v33 = (void *)v32->f0x18_64;
                    if (v33 == NULL) {
                        v34 = (void *)v32->f0x10_64;
                        if ((uint32_t)strcmp(v34, ((void *)("Boolean"))) == 0) {
                            v35 = 0;
                            sub_140d41a50(a1, v35);
                            goto L_b19;
                        }
                        if ((uint32_t)strcmp(v34, ((void *)("int"))) == 0) {
                            v36 = 0;
                            goto L_b67;
                        }
                        if ((uint32_t)strcmp(v34, ((void *)("uint"))) == 0) {
                            v37 = 0;
                            sub_1445e7670(a1, v37);
                            goto L_b19;
                        }
                        v38 = (void *)"String";
                        v39 = v34;
                    } else {
                        if (__builtin_expect(!!(*(uint8_t *)v33 != 0), 0)) {
                            sub_140d408c0(a1);
                            goto L_b19;
                        }
                        v34 = (void *)v32->f0x10_64;
                        if (__builtin_expect(!!((uint32_t)strcmp(v34, ((void *)("Boolean"))) == 0), 1)) {
                            v40 = 0;
                            sub_140d41a50(a1, v40);
                            goto L_b19;
                        }
                        if ((uint32_t)strcmp(v34, ((void *)("int"))) == 0) {
                            v36 = 0;
                            goto L_b67;
                        }
                        if ((uint32_t)strcmp(v34, ((void *)("uint"))) == 0) {
                            v41 = 0;
                            sub_1445e7670(a1, v41);
                            goto L_b19;
                        }
                        v38 = (void *)"String";
                        v39 = v34;
                    }
                    if ((uint32_t)strcmp(v34, v38) == 0) {
                        v42 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(local_b8 + 16) + 536)));
                        v43 = ((char *)((void *)v42)) + 72;
                        *(ptr_u *)local_88 = v43;
                        v42->f0x60_32 = v42->f0x60_32 + 1;
                        local_c0 = (uint64_t)v43;
                        sub_1416d80a0(a1, local_88);
                        v44 = v42->f0x60_32;
                        v42->f0x60_32 = v44 - 1;
                        if (v44 != 1) goto L_b19;
                        v45 = (struct s_140d40440_43 *)local_c0;
                        sub_140d0a190(v45, __noarg);
                        goto L_b19;
                    }
                    if ((uint32_t)strcmp(v39, ((void *)("Number"))) != 0) {
                        sub_140d408c0(a1);
                        goto L_b19;
                    }
                    v46 = 0xfff8000000000000;
                    sub_141180ff0(a1, v46);
                    goto L_b19;
                L_b67:
                    sub_140ef6600(a1, v36);
                }
            }
        L_b19:
            v19 = v19 + 1;
            if (v10 == v19) {
                v6 = v10;
                break;
            }
        }
    }
    return v4 > v6 ? v4 : v6;
}

void sub_140d408c0(struct s_140d408c0_0 *a1)
{
    struct s_140d408c0_32 *v1;
    void *v2;
    struct s_140d408c0_33 *v3, *v4;

    v1 = (struct s_140d408c0_32 *)a1->f0x50_64;
    v2 = ((char *)((void *)v1)) + 112;
    v3 = (struct s_140d408c0_33 *)sub_140d41ac0(((struct s_1400032a0_0 *)(v1->f0x268_64)), ((char *)((void *)v1)) + 352);
    sub_140f6b790(((struct s_140f59790_0 *)(v2)), ((char *)((void *)v3)) + 24);
    v4 = (struct s_140d408c0_33 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

int8_t sub_140d40920(struct s_140d40920_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140d40920_34 *v3;

    v1 = sub_140d41690(((struct s_140d41690_0 *)(a1)), ((void *)(a2)));
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        if (*(uint64_u *)(a1->f0x220_64 + 208) != a2 && *(uint64_u *)(a1->f0x298_64 + 208) != a2) {
            v3 = (struct s_140d40920_34 *)a1->f0x240_64;
            v2 = v3->f0xd0_64 == a2;
        }
    }
    return v2;
}

struct s_140d40980_16 *sub_140d40980(struct s_140d40980_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140d40980_32 *v2;
    struct s_140d40980_16 *v3;
    uint128_t v4;

    v1 = sub_140d41f40(((struct s_140bdbff0_33 *)(a1->f0x10_64)), a2);
    v2 = (struct s_140d40980_32 *)a1->f0x8_64;
    v3 = (struct s_140d40980_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(v2, 56, v2->f0x0_8,   &v4);
    if (v3 != NULL) {
        *(uint128_u *)v3 = v_eq32x4(v4, v4);
        v3->f0x10_32 = 2;
        v3->f0x18_64 = (uint64_t)v3;
        v3->f0x20_64 = v1;
        v3->f0x28_64 = (uint64_t)&v3->f0x28_64;
        v3->f0x30_64 = (uint64_t)&v3->f0x28_64;
    }
    return v3;
}

int32_t sub_140d409e0(void *a1, struct s_140d409e0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140d409e0_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v10, v14, v18, v19, v22, v24, v25, v26, v28, v29, v30, v31;
    uint64_t v3, v5, v6, v21;
    uint8_t v11, v17, v20;
    bool v12;
    uint128_t v13, v27;
    void *v15;
    struct s_140d409e0_33 *v16;
    struct s_140d409e0_34 *v23;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (struct s_140d409e0_32 *)a2->f0xa0_64;
    *(ptr_u *)&local_b8[8] = a1;
    v2 = a4;
    v3 = *(uint64_u *)(v1->f0x30_64 + ((uint64_t)a3 << 3));
    *(uint32_u *)&local_68[12] = 0;
    *(uint128_u *)&local_68[24] = 0;
    local_70 = v3;
    sub_140bd4a50(&local_70, ((struct s_140bd4a50_1 *)(local_68)));
    v4 = *(uint32_u *)local_68;
    v5 = *(uint64_u *)&local_68[16];
    v6 = *(uint64_u *)&local_68[24];
    *(uint8_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[4] = 0xffffffff;
    v7 = v4 - *(uint32_u *)&local_68[12];
    local_98 = v5;
    local_a0 = v6;
    v8 = a4 < v4 ? a4 : v4;
    if (__builtin_expect(!!(v8 == 0), 1)) {
    } else {
        v9 = 0;
        do {
            sub_145490040(&local_98);
            if (v9 >= v7) {
                sub_140bd4b20(&local_a0, ((struct s_1400feec0_32 *)(local_b8)));
            }
            v10 = v9 + 1;
            v9 = v10;
        } while (v8 != v9);
    }
    if (__builtin_expect(!!(v4 > a4), 0)) {
        v11 = 1;
        do {
            sub_140d3e460(local_d8, a2, &local_98, &local_a8);
            if (*(uint8_t *)local_d8 == 0) break;
            v12 = v2 < v7;
            if (__builtin_expect(!!(!v12), 1)) {
                sub_140bd4b20(&local_a0, ((struct s_1400feec0_32 *)(local_b8)));
            }
            sub_140d3d9e0();
            v13 = *(uint128_u *)&g_149e31270;
            v14 = *(uint32_u *)&g_149e31260;
            v15 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_d8 = v14;
            *(ptr_u *)&local_d8[8] = v15;
            *(uint128_u *)&local_d8[16] = v13;
            if ((v14 & 0x1e) > 9) {
                if ((v14 >> 9) & 1) {
                    sub_140d069b0(v15);
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                }
            }
            if (__builtin_expect(!!(v12), 0)) {
                v16 = (struct s_140d409e0_33 *)local_a8;
                if (v16 == NULL) {
                    sub_140d41cc0(((struct s_140bdbaf0_0 *)(*(uint64_u *)&local_b8[8])), ((struct s_140aa0d40_1 *)(local_d8)));
                    v17 = 1;
                    goto L_b20;
                }
                v18 = v16->f0x90_32 - 1;
                if (__builtin_expect(!!(v18 > 4), 0)) {
                    *(uint64_u *)&local_d8[16] = 0;
                    *(uint32_u *)local_d8 = (*(uint32_u *)local_d8 & 0xffffffe0) | 0xc;
                    goto L_b16;
                }
                switch ((uint64_t)v18) {
                case 0:
                    goto L_b27;
                case 1:
                    v19 = (*(uint32_u *)local_d8 & 0xffffffe0) | 2;
                    break;
                case 2:
                    v19 = (*(uint32_u *)local_d8 & 0xffffffe0) | 3;
                    break;
                case 3:
                    *(uint32_u *)local_d8 = (*(uint32_u *)local_d8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_d8[16] = 0xfff8000000000000;
                    goto L_b16;
                case 4:
                    goto L_b17;
                default:
                    __unreachable();
                }
                *(uint32_u *)local_d8 = v19;
                *(uint32_u *)&local_d8[16] = 0;
                goto L_b16;
            }
            v20 = *(uint8_t *)local_b8;
            v21 = *(int32_u *)&local_b8[4];
            if (v20 != 3) {
                v22 = (uint32_t)v20 - 1;
                if (v22 > 11) goto L_b16;
                switch ((uint64_t)v22) {
                case 0:
                    sub_140d3e9b0(a2, local_90, v21);
                    v23 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_90));
                    sub_140a86ad0(((struct s_14041fc70_0 *)(local_d8)), v23);
                    v24 = v23->f0x18_32;
                    v23->f0x18_32 = v24 - 1;
                    if (v24 != 1) goto L_b16;
                    sub_140d0a190(v23, ((uint64_t)(v23)));
                    goto L_b16;
                case 1: case 2: case 4: case 6: case 7: case 8:
                    goto L_b16;
                case 3:
                    v25 = (*(uint32_u *)local_d8 & 0xffffffe0) | 3;
                    v26 = *(uint32_u *)(v1->f0xe8_64 + (v21 << 2));
                    break;
                case 5:
                    ((void (*)(FD_ANYARGS))sub_141180fb0)(v1->f0xc8_64, v21,   &v27);
                    *(uint32_u *)local_d8 = (*(uint32_u *)local_d8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_d8[16] = v27;
                    goto L_b16;
                case 9:
                    goto L_b27;
                case 10:
                    *(uint32_u *)local_d8 = (*(uint32_u *)local_d8 & 0xffffffe0) + 1;
                    *(uint8_t *)&local_d8[16] = 1;
                    goto L_b16;
                case 11:
                    *(uint32_u *)local_d8 = (*(uint32_u *)local_d8 & 0xffffffe0) | 0xc;
                    *(uint64_u *)&local_d8[16] = 0;
                    goto L_b16;
                default:
                    __unreachable();
                }
            } else {
                v25 = (*(uint32_u *)local_d8 & 0xffffffe0) | 2;
                v26 = *(uint32_u *)(v1->f0xd0_64 + (v21 << 2));
            }
            *(uint32_u *)local_d8 = v25;
            *(uint32_u *)&local_d8[16] = v26;
            goto L_b16;
        L_b27:
            *(uint32_u *)local_d8 = (*(uint32_u *)local_d8 & 0xffffffe0) + 1;
            *(uint8_t *)&local_d8[16] = 0;
        L_b16:
            v16 = (struct s_140d409e0_33 *)local_a8;
            if (v16 == NULL) {
                sub_140d41cc0(((struct s_140bdbaf0_0 *)(*(uint64_u *)&local_b8[8])), ((struct s_140aa0d40_1 *)(local_d8)));
                v17 = 1;
                goto L_b20;
            }
        L_b17:
            *(uint32_u *)local_90 = 0;
            *(uint64_u *)&local_90[8] = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 12))(v16, local_d8, local_90)   == 0) {
                v28 = *(uint32_u *)local_90;
                if ((v28 & 0x1e) >= 10) {
                    if ((v28 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                    }
                }
                v17 = 0;
            } else {
                sub_140d41cc0(((struct s_140bdbaf0_0 *)(*(uint64_u *)&local_b8[8])), ((struct s_140aa0d40_1 *)(local_90)));
                v29 = *(uint32_u *)local_90;
                if ((v29 & 0x1e) > 9) {
                    if ((v29 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                        v17 = 1;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                        v17 = 1;
                    }
                } else {
                    v17 = 1;
                }
            }
        L_b20:
            v30 = *(uint32_u *)local_d8;
            if (__builtin_expect(!!((v30 & 0x1e) > 9), 0)) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                }
            }
            if (v17 == 0) break;
            v31 = v2 + 1;
            v11 = v31 < v4;
            v2 = v31;
        } while (v2 != v4);
        if ((v11 & 1) == 0) {
            v2 = v4;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

struct s_140d40e30_16 *sub_140d40e30(struct s_140d40e30_0 *a1, uint32_t a2)
{
    struct s_140d40e30_32 *v1;
    struct s_140d40e30_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_140d40e30_32 *)a1->f0x8_64;
    v2 = (struct s_140d40e30_16 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v1)), 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_140d42e30)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}

void class_146727bd0::ctor_2()
{
    uint64_t rdx;
    struct s_140d40ea0_32 *v1, *v15;
    struct s_140d40ea0_33 *v2;
    int32_t v3, v4, v14, v17;
    void *v5, *v9;
    struct s_140d40ea0_35 *v6, *v13;
    uint64_t v7, v10, v11;
    struct s_140d40ea0_36 *v8;
    struct s_140d40ea0_38 *v12;
    struct s_140d40ea0_34 *v16;

    this->vt = ((struct class_146727bd0_vtbl *)((void *)&g_146727bd0));
    v1 = (struct s_140d40ea0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_140d40ea0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            v4 = (((*(uint32_u *)(this->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(this->f0x28_32 << 28) >> 28)) & v3;
            v5 = ((char *)((void *)v2)) + ((uint64_t)v4 << 4);
            v6 = ((struct s_140007b80_0 *)(((char *)(v5)) + 16));
            v7 = v6->f0x0_64;
            if (v7 == -2) {
                rdx = v4;
            } else {
                v8 = ((struct s_140d40ea0_36 *)(*(ptr_u *)(((char *)(v5)) + 24)));
                if (((((*(uint32_u *)(v8->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(v8->f0x28_32 << 28) >> 28)) & v3) != v4) {
                    rdx = v4;
                } else {
                    v9 = ((char *)((void *)v2)) + 16;
                    if (__builtin_expect(!!((void *)v8 != this), 0)) {
                        v10 = v4;
                        for (;;) {
                            v11 = v6->f0x0_64;
                            if (v11 == -1) {
                                rdx = v4;
                                goto L_b7;
                            }
                            v6 = ((struct s_140007b80_0 *)(((char *)(v9)) + (v11 << 4)));
                            v12 = (struct s_140d40ea0_38 *)v6->f0x8_64;
                            if ((void *)v12 == this && ((((*(uint32_u *)(v12->f0x38_64 + 28) << 2) & 0x3fffffc) ^ ((int32_t)(v12->f0x28_32 << 28) >> 28)) & v3) == v4) {
                                v7 = v6->f0x0_64;
                                if (v4 == v11) break;
                                *(uint64_u *)(((char *)(v9)) + (v10 << 4)) = v7;
                                rdx = v4;
                                goto L_b6;
                            }
                            v10 = v11;
                        }
                    }
                    if (__builtin_expect(!!(v7 != -1), 0)) {
                        v6->f0x0_64 = 0xfffffffffffffffe;
                        v13 = ((struct s_140007b80_0 *)(((char *)(v9)) + (v7 << 4)));
                        v6->f0x0_64 = v13->f0x0_64;
                        rdx = v13->f0x8_64;
                        v6->f0x8_64 = rdx;
                        v6 = v13;
                    } else {
                        rdx = v4;
                    }
                L_b6:
                    v6->f0x0_64 = 0xfffffffffffffffe;
                    v2->f0x0_64 = v2->f0x0_64 - 1;
                }
            }
        }
    }
L_b7:
    v14 = this->f0x48_32;
    if ((v14 & 0x1e) > 9) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72)));
            rdx = __clobbered_rdx;
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 72)));
            rdx = __clobbered_rdx;
        }
    }
    v15 = (struct s_140d40ea0_32 *)this->f0x40_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
        rdx = __clobbered_rdx;
    }
    v16 = (struct s_140d40ea0_34 *)this->f0x38_64;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v16, rdx);
    }
    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor(); return;
}

uint64_t sub_140d41040(struct s_140d41040_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v7, v10, v19, v29, v32, v38, v40;
    struct s_140d41040_32 *v2, *v4;
    uint64_t v3, v5, v8, v9, v13, v20, v26, v35, v41;
    uint8_t v6, v14, v17;
    void *v11, *v24, *v27, *v28, *v33, *v36, *v37;
    uint128_t v12, v22, v23, v31;
    bool v15, v16, v21;
    double v18;
    int64_t v25, v34;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v39;
    uint8_t local_7c[4];
    uint8_t local_78[16];

    if (__builtin_expect(!!(a4 != 10), 0)) {
        v1 = a1->f0x0_32 & 0x1f;
        if (__builtin_expect(!!(v1 == 10), 1)) {
            v2 = (struct s_140d41040_32 *)a1->f0x10_64;
            v4 = v2;
            v3 = v2->f0x8_64 + 128;
        } else {
            if (v1 != 12) goto L_140d411a5;
            v3 = a1->f0x10_64;
            v2 = NULL;
            v4 = (struct s_140d41040_32 *)(uint64_t)v1;
        }
        if (v3 == (uint64_t)v2) {
            v5 = 0;
            *(uint8_t *)a2 = 1;
            *(uint64_u *)a3 = v5;
            return (uint64_t)v4;
        }
    L_140d411a5:
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        sub_14115c840(a1, local_7c, ((struct s_14041fc70_0 *)(local_78)));
        if (*(uint8_t *)local_7c != 1) {
            *(uint8_t *)a2 = 0;
            v6 = 0;
        } else {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_78)), local_7c, a3);
            if (*(uint8_t *)local_7c != 0) {
                v6 = 1;
            } else {
                *(uint8_t *)a2 = 0;
                v6 = 0;
            }
        }
        v7 = *(uint32_u *)local_78;
        if ((v7 & 0x1e) < 10) {
            v4 = (struct s_140d41040_32 *)(uint64_t)v7;
        } else if ((v7 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_78,   &v4);
        } else {
            v4 = (struct s_140d41040_32 *)sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
        if (v6 == 0) {
            return (uint64_t)v4;
        }
    } else {
        v4 = (struct s_140d41040_32 *)a1->f0x10_64;
        if (v4 == NULL) {
            v8 = 0;
            *(uint64_u *)a3 = v8;
        } else if (v4->f0x8_64 + 128 == (uint64_t)v4) {
            v9 = 0;
            *(uint64_u *)a3 = v9;
        } else {
            v10 = v4->f0x20_32;
            if (v10 == 0) {
                *(uint64_u *)a3 = 0;
            } else {
                v11 = (void *)v4->f0x0_64;
                ((void (*)(FD_ANYARGS))sub_140d412a0)(v11, v10, local_7c,   &v12);
                v13 = ~(uint64_t)v12 & 0x7ff0000000000000;
                v14 = v13 == 0;
                v4 = (struct s_140d41040_32 *)((v13 & 0xffffffffffffff00) | v14);
                v15 = (uint64_t)v12 << 12 != 0;
                v16 = f64_lessgreater(as_f64((uint64_t)v12), 0.0);
                if (v16 || f64_unordered(as_f64((uint64_t)v12), 0.0)) {
                    v17 = v14 & v15;
                    if (v17 == 0) {
                        v18 = as_f64((uint64_t)v12);
                        goto L_b7;
                    }
                    v4 = (struct s_140d41040_32 *)((v13 & 0xffffffffffffff00) | v17);
                }
                v19 = *(uint32_u *)local_7c;
                if (v10 == v19) {
                    v20 = 0;
                    *(uint64_u *)a3 = v20;
                    *(uint8_t *)a2 = 1;
                    return (uint64_t)v4;
                }
                v21 = f64_unordered(as_f64((uint64_t)v12), 0.0);
                if (v16) {
                    ((double (*)(FD_ANYARGS))sub_1445c25c0)(v11, v10, 0, local_7c,   &v22);
                    v18 = as_f64((uint64_t)v22);
                } else if (v21) {
                    ((double (*)(FD_ANYARGS))sub_1445c25c0)(v11, v10, 0, local_7c,   &v23);
                    v18 = as_f64((uint64_t)v23);
                } else {
                    v24 = ((char *)(v11)) + v19;
                    v25 = v10 - v19;
                    sub_140d074e0(local_78, v24);
                    v26 = sub_140d41520((uint32_t)sub_140d41420(local_78), v24, v25);
                    v27 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
                    v28 = ((char *)(v27)) + 8;
                    v29 = atomic_add32((uint64_t)v28, 0xffffffff);
                    if (v29 != 1) {
                        v4 = (struct s_140d41040_32 *)v26;
                    } else {
                        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v4 = (struct s_140d41040_32 *)v30->vt->vf12__purecall(v30, v27);
                    }
                    if (v19 + (uint32_t)v26 >= v10) {
                        *(uint64_u *)a3 = v12;
                        *(uint8_t *)a2 = 1;
                        return (uint64_t)v4;
                    }
                    ((double (*)(FD_ANYARGS))sub_1445c25c0)(v11, v10, 0, local_7c,   &v31);
                    v18 = as_f64((uint64_t)v31);
                }
            L_b7:
                v32 = *(uint32_u *)local_7c;
                v33 = ((char *)(v11)) + v32;
                v34 = v10 - v32;
                sub_140d074e0(local_78, v33);
                v35 = sub_140d41520((uint32_t)sub_140d41420(local_78), v33, v34);
                v36 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
                v37 = ((char *)(v36)) + 8;
                v38 = atomic_add32((uint64_t)v37, 0xffffffff);
                if (v38 == 1) {
                    v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v39->vt->vf12__purecall(v39, v36);
                }
                v40 = (uint32_t)v35 + v32;
                if (v40 < v10) {
                    v41 = 0xfff8000000000000;
                    v4 = (struct s_140d41040_32 *)(uint64_t)v40;
                    *(uint64_u *)a3 = v41;
                } else {
                    *(double_u *)a3 = v18;
                    v4 = (struct s_140d41040_32 *)(uint64_t)v40;
                }
            }
        }
    }
    *(uint8_t *)a2 = 1;
    return (uint64_t)v4;
}

void sub_140d412a0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v6, *v9;
    uint32_t v3, v5, v8;
    struct class_14663bde0 *v4;
    uint8_t v7;
    uint64_t v10, v11;
    uint64_t local_30;

    *(uint32_u *)a3 = 0;
    sub_140d074e0(&local_30, a1);
    *(uint32_u *)a3 = (uint32_t)sub_140d41520((uint32_t)sub_140d41420(&local_30), a1, a2);
    v1 = (void *)(local_30 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = *(uint32_u *)a3;
    if (__builtin_expect(!!(a2 == v5), 1)) {
        return;
    }
    v6 = ((char *)(a1)) + v5;
    local_30 = 0;
    if (a2 - v5 > 1) {
        v7 = *(uint8_t *)v6;
        if (__builtin_expect(!!(v7 == 43), 0)) {
            if ((uint32_t)strncmp(v6, ((void *)("+Infinity")), 9) == 0) {
                v8 = v5 + 9;
                *(uint32_u *)a3 = v8;
                return;
            }
            v9 = (void *)"+infinity";
            v10 = 9;
        } else if (v7 == 45) {
            if ((uint32_t)strncmp(v6, ((void *)("-Infinity")), 9) == 0) {
                v8 = v5 + 9;
                *(uint32_u *)a3 = v8;
                return;
            }
            v9 = (void *)"-infinity";
            v10 = 9;
        } else {
            if (v7 != 73) goto L_140d41329;
            if ((uint32_t)strncmp(v6, ((void *)("Infinity")), 8) == 0) {
                v8 = v5 + 8;
                *(uint32_u *)a3 = v8;
                return;
            }
            v9 = (void *)"infinity";
            v10 = 8;
        }
        if ((uint32_t)strncmp(v6, v9, v10) == 0) {
            return;
        }
    }
L_140d41329:
    sub_140d415c0(v6, &local_30);
    v11 = local_30;
    *(uint32_u *)a3 = *(uint32_u *)a3 + ((uint32_t)v11 - (uint32_t)(uint64_t)v6);
    if (v11 != (uint64_t)v6) {
        return;
    }
    return;
}

int32_t sub_140d41420(void *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_140d41470(*(uint64_u *)a1);
    v2 = 0;
    while ((uint32_t)v1 != v2) {
        v3 = sub_1418a1780(*(uint64_u *)a1, v2);
        if ((uint8_t)sub_140d414d0((uint32_t)v3) == 0) {
            v1 = v2;
            break;
        }
        v2 = v2 + 1;
    }
    return v1;
}

uint64_t sub_140d41470(uint64_t a1)
{
    uint64_t v1, v4;
    int64_t v2, v3;

    v1 = a1 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1;
    v3 = (uint64_t)v2 & 0x7fffffffffffffff;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        v4 = sub_140d427b0(((void *)(v1 + 12)), v3);
        if (__builtin_expect(!!(v4 != (uint64_t)v3), 0)) {
            v3 = v4;
        } else {
            *(uint64_u *)v1 = v2 + INT64_MIN;
        }
    }
    return v3;
}

int8_t sub_140d414d0(uint64_t a1)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    v1 = a1 - 9;
    if (__builtin_expect(!!(v1 > 23), 0)) {
        v2 = a1 - 8192;
        if (v2 < 12) {
            return 1;
        }
        v3 = v2;
    } else {
        v3 = 1;
        if (__builtin_expect(!!(((uint32_t)0x80001f >> (v1 & 0x1f)) & 1), 1)) {
            return v3;
        }
    }
    v3 = 1;
    v4 = a1 - 8232;
    if (__builtin_expect(!!((v4 > 55 || !(((uint64_t)0x80000000000003 >> ((uint64_t)v4 & 0x3f)) & 1)) && (uint32_t)a1 != 0x3000), 1)) {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_140d41520(uint64_t a1, void *a2, int64_t a3)
{
    int64_t v1, v2;
    uint64_t v3;
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 == -1), 0)) {
        v1 = a1 + 1;
        do {
            v1 = v1 - 1;
            if (v1 < 1) break;
        } while ((uint32_t)sub_140d42820(&local_28) != 0);
        v2 = local_28 - (uint64_t)a2;
    } else {
        if (__builtin_expect(!!((((int64_t)a1 < 1) | (a3 < 1)) == 0), 0)) {
            for (;;) {
                sub_140d42820(&local_28);
                v2 = local_28 - (uint64_t)a2;
                v3 = a1 - 1;
                if (__builtin_expect(!!(((v2 < a3) & (a1 > 1)) == 0), 1)) {
                    return v2;
                }
                a1 = v3;
            }
        }
        v2 = 0;
    }
    return v2;
}

double sub_140d415c0(void *a1, void *a2)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint8_t local_188[360];

    v1 = *(uint8_t *)*(uint64_u *)localeconv();
    if (v1 == 46) {
        return strtod(a1, a2);
    }
    strcpy(local_188, a1);
    v2 = (uint64_t)local_188;
    for (;;) {
        v3 = *(uint8_t *)v2;
        if (v3 == 0) break;
        if (v3 == 46) {
            *(uint8_t *)v2 = v1;
            break;
        }
        v2 = v2 + 1;
    }
    return as_f64((uint64_t)strtod(local_188, a2));
}

uint64_t sub_140d41640(struct s_140d41640_0 *a1, void *a2)
{
    struct s_140d41640_32 *v1;
    uint64_t v2;

    v1 = (struct s_140d41640_32 *)a1->f0x0_64;
    if ((uint8_t)sub_140d41690(((struct s_140d41690_0 *)(v1)), a2) != 0) {
        v2 = 2;
    } else {
        v2 = (uint32_t)(*(uint64_u *)(v1->f0x220_64 + 208) == (uint64_t)a2) << 1;
    }
    return ((uint64_t)(sub_140d416d0(a1, a2, v2, 0)));
}

int8_t sub_140d41690(struct s_140d41690_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_140d41690_34 *v2;

    v1 = 1;
    if (*(uint64_u *)(a1->f0x230_64 + 208) != (uint64_t)a2 && *(uint64_u *)(a1->f0x238_64 + 208) != (uint64_t)a2) {
        v2 = (struct s_140d41690_34 *)a1->f0x228_64;
        v1 = v2->f0xd0_64 == (uint64_t)a2;
    }
    return v1;
}

void *sub_140d416d0(struct s_140d416d0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_140d416d0_32 *v1, *v13;
    uint64_t v2, v12, v14, v15, v16, v17, v18, v21, v23, v25, v26;
    int64_t v3, v7, v8;
    void *v4, *v6, *v9, *v11, *v19, *v20, *v22, *v24, *v27;
    struct s_140d416d0_33 *v5;
    struct s_140d416d0_34 *v10;
    uint8_t local_40[16];

    *(uint32_u *)&local_40[4] = 0;
    *(ptr_u *)&local_40[8] = a2;
    *(uint32_u *)local_40 = a4 + ((uint64_t)(a3 & 3) << 1) + 80;
    v1 = (struct s_140d416d0_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = sub_140cf9d40(local_40);
        v3 = v2 & v1->f0x8_64;
        v4 = ((char *)((void *)v1)) + v3 * 24;
        v5 = ((struct s_140d416d0_33 *)(((char *)(v4)) + 16));
        if (v5->f0x0_64 != -2 && *(uint64_u *)(((char *)(v4)) + 24) == (uint64_t)v3) {
            v6 = ((char *)((void *)v1)) + 16;
            v7 = v3;
            v8 = v3;
            for (;;) {
                if (v7 == v3) {
                    if ((uint8_t)sub_140d418d0(((struct s_140d418d0_0 *)(v5->f0x10_64)), ((struct s_140d418d0_0 *)(local_40))) != 0) {
                        if (v8 < 0) break;
                        v9 = *(ptr_u *)(((char *)(v6)) + v8 * 24 + 16);
                        if (v9 == NULL) break;
                        return v9;
                    }
                }
                v8 = v5->f0x0_64;
                if (v8 == -1) break;
                v5 = ((struct s_140d416d0_33 *)(((char *)(v6)) + v8 * 24));
                v7 = *(uint64_u *)(((char *)((void *)v5)) + 8);
            }
        }
    }
    v10 = (struct s_140d416d0_34 *)a1->f0x10_64;
    v9 = (void *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v10)), 16, v10->f0x0_8);
    if (v9 != NULL) {
        *(uint128_u *)v9 = *(uint128_u *)local_40;
    }
    v11 = (void *)a1->f0xf0_64;
    v12 = sub_140cf9d40(v9);
    v13 = (struct s_140d416d0_32 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v11, ((void *)(v14)));
        v13 = (struct s_140d416d0_32 *)a1->f0xe8_64;
        v15 = v13->f0x0_64;
        v16 = v13->f0x8_64;
    } else {
        v15 = v13->f0x0_64;
        v16 = v13->f0x8_64;
        if (v15 * 5 > (v16 << 2) + 4) {
            v17 = (v16 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v11, ((void *)(v17)));
            v13 = (struct s_140d416d0_32 *)a1->f0xe8_64;
            v15 = v13->f0x0_64;
            v16 = v13->f0x8_64;
        }
    }
    v18 = v12 & v16;
    v13->f0x0_64 = v15 + 1;
    v19 = ((char *)((void *)v13)) + v18 * 24;
    v20 = ((char *)(v19)) + 16;
    v21 = *(uint64_u *)v20;
    if (v21 == -2) {
        *(uint64_u *)v20 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v19)) + 32) = v9;
    } else {
        v22 = ((char *)((void *)v13)) + 16;
        v23 = v18;
        do {
            v23 = (v23 + 1) & v16;
            v24 = ((char *)(v22)) + v23 * 24;
        } while (*(uint64_u *)v24 != -2);
        v25 = *(uint64_u *)(((char *)(v19)) + 24);
        if (v25 != v18) {
            v26 = v25;
            do {
                v27 = ((char *)(v22)) + v26 * 24;
                v26 = *(uint64_u *)v27;
            } while (v26 != v18);
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v25;
            *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v19)) + 32);
            *(uint64_u *)v27 = v23;
            v23 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v18;
            *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v19)) + 32);
        }
        *(ptr_u *)(((char *)(v19)) + 32) = v9;
        *(uint64_u *)v20 = v23;
    }
    *(uint64_u *)(((char *)(v19)) + 24) = v18;
    return v9;
}

int8_t sub_140d418d0(struct s_140d418d0_0 *a1, struct s_140d418d0_1 *a2)
{
    int32_t v1, v2, v3, v4, v6, v13;
    uint8_t v5, v7;
    bool v8, v11, v12;
    double v9, v10;

    v1 = a1->f0x0_32;
    v2 = a2->f0x0_32;
    v3 = (v1 >> 3) & 0xf;
    if (v3 != ((v2 >> 3) & 0xf) || a1->f0x8_64 != a2->f0x8_64) {
        return 0;
    }
    v4 = v2 ^ v1;
    if (__builtin_expect(!!(((uint8_t)v4 & 6) != 0), 1)) {
        return 0;
    }
    if (((uint8_t)v4 & 1) != 0) {
        return 0;
    }
    v5 = 1;
    v6 = v3 - 4;
    if (v6 > 5) {
        return v5;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = a1->f0x10_8;
        v8 = v7 == a2->f0x10_8;
        v9 = as_f64(((uint64_t)v4 & 0xffffffffffffff00) | v7);
        break;
    case 1:
        v9 = a1->f0x10_f64;
        v10 = a2->f0x10_f64;
        v11 = f64_unordered(v9, v10);
        if (f64_lessgreater(v9, v10) || v11) {
            return 0;
        }
        v12 = f64_unordered(v9, 0.0);
        if (f64_lessgreater(v9, 0.0) || v12) {
            return v5;
        }
        v8 = as_u64(v9) == as_u64(v10);
        break;
    case 2: case 3:
        v13 = a1->f0x10_32;
        v8 = v13 == a2->f0x10_32;
        v9 = as_f64((uint64_t)v13);
        break;
    case 4: case 5:
        v9 = a1->f0x10_f64;
        v8 = as_u64(v9) == a2->f0x10_64;
        break;
    default:
        __unreachable();
    }
    return v8;
}

void sub_140d41970(struct s_140d3d2f0_0 *a1, uint32_t a2, struct s_140d41970_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a5;
    if ((uint8_t)sub_140d41a10(a2) == 0) {
        v2 = a3->f0xc8_64;
        v3 = sub_1445e8690(a2);
        sub_140d3d2f0(a1, (uint32_t)v3, a3, v2, 0, a4, v1, 0);
        return;
    }
    v4 = sub_140d41a30(a2);
    sub_140d41b10(a1, (uint32_t)v4, a3, a4, a5); return;
}

uint64_t sub_140d41a10(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 69;
    v2 = (uint32_t)1699 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 11));
}

int32_t sub_140d41a30(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 69;
    if (v1 > 10) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14663fc24 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_140d41a50(struct s_140d41a50_0 *a1, uint8_t a2)
{
    struct s_140d41a50_32 *v1;
    void *v2;
    struct s_140d41a50_33 *v3, *v4;

    v1 = (struct s_140d41a50_32 *)a1->f0x50_64;
    v2 = ((char *)((void *)v1)) + 112;
    v3 = (struct s_140d41a50_33 *)sub_140d41ac0(((struct s_1400032a0_0 *)(v1->f0x268_64)), ((void *)((a2 != 0 ? (uint64_t)v1 + 104 : (uint64_t)v1 + 128) + 328)));
    sub_140f6b790(((struct s_140f59790_0 *)(v2)), ((char *)((void *)v3)) + 24);
    v4 = (struct s_140d41a50_33 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_140d41ac0_16 *sub_140d41ac0(struct s_140d41ac0_0 *a1, void *a2)
{
    struct s_140d41ac0_16 *v1;
    uint128_t v2;

    v1 = (struct s_140d41ac0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 56, a1->f0x0_8,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x10_32 = 2;
        v1->f0x18_64 = (uint64_t)v1;
        v1->f0x20_64 = (uint64_t)a2;
        v1->f0x28_64 = (uint64_t)&v1->f0x28_64;
        v1->f0x30_64 = (uint64_t)&v1->f0x28_64;
    }
    return v1;
}

void sub_140d41b10(struct s_140d41b10_0 *a1, uint32_t a2, struct s_140d41c30_3 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140d41b10_32 *v2;
    uint64_t v3, v4;
    struct s_140d41b10_33 *v5, *v6;

    v1 = a5;
    v2 = (struct s_140d41b10_32 *)a1->f0x50_64;
    v3 = sub_140d41c00(v2, a2);
    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dca0e0(a2) << 1)) & 0x10) == 0), 0)) {
        v4 = 0;
    } else {
        v4 = sub_140bdbe70(((struct s_140bdbe70_0 *)(a1)));
    }
    v5 = (struct s_140d41b10_33 *)sub_140d41c30(((struct s_1400032a0_0 *)(v2->f0x268_64)), v2->f0x270_64, a2, a3, v3, a4, v1, v4);
    if (v3 != 0) {
        v2->f0x88_64 = (uint64_t)v5 + 176;
    }
    if (a2 != 2 && a2 != 5) {
        sub_140f6b790(((struct s_140f59790_0 *)(((char *)((void *)v2)) + 112)), ((char *)((void *)v5)) + 208);
    }
    v6 = (struct s_140d41b10_33 *)(a1->f0x58_64 + 64);
    v5->f0x0_64 = v6->f0x0_64;
    v5->f0x8_64 = (uint64_t)v6;
    *(ptr_u *)(v6->f0x0_64 + 8) = v5;
    v6->f0x0_64 = (uint64_t)v5;
    return;
}

uint64_t sub_140d41c00(struct s_140d41c00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dca0e0(a2) << 1)) & 0x20) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x88_64;
    }
    return v1;
}

struct s_140d41d90_0 *sub_140d41c30(struct s_140d41c30_0 *a1, uint64_t a2, uint32_t a3, struct s_140d41c30_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140bdbfb0_2 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    struct s_140d41d90_0 *v6;

    v1 = (struct s_140bdbfb0_2 *)a5;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    v5 = a4->f0x18_32;
    v6 = (struct s_140d41d90_0 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(a1)), ((uint64_t)(v5 == 0 ? 0 : v5 - 1) << 5) + 272, a1->f0x0_8);
    if (v6 != NULL) {
        sub_140d41d90(v6, a3, a4, v1, a2 + 88, v3, v4, v2);
    }
    return v6;
}

void sub_140d41cc0(struct s_140d41cc0_0 *a1, struct s_140d41cc0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_140d41cc0_32 *v4;
    uint64_t local_10;

    v1 = a2->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 == 4), 1)) {
        sub_141180ff0(a1, a2->f0x10_64); return;
    }
    if (__builtin_expect(!!(v1 > 12), 1)) {
        return;
    }
    v2 = a1->f0x50_64;
    switch ((uint64_t)v1) {
    case 0:
        v3 = v2 + 384;
        break;
    case 1:
        v3 = (a2->f0x10_8 != 0 ? v2 + 104 : v2 + 128) + 328;
        break;
    case 2:
        sub_140ef6600(a1, a2->f0x10_32); return;
    case 3:
        sub_1445e7670(a1, a2->f0x10_32); return;
    case 4: case 5: case 6: case 7: case 8: case 9: case 11:
        return;
    case 10:
        v4 = (struct s_140d41cc0_32 *)a2->f0x10_64;
        local_10 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_1416d80a0(a1, &local_10);
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 != 1) {
            return;
        }
        sub_140d0a190(v4, __noarg);
        return;
    case 12:
        if (__builtin_expect(!!(a2->f0x10_64 != 0), 0)) {
            sub_140f6b730(a1, ((struct s_140f6b6e0_2 *)(a2))); return;
        }
        v3 = v2 + 352;
        break;
    default:
        __unreachable();
    }
    sub_1457de110(a1, ((void *)(v3))); return;
}

struct s_140d41d90_0 *sub_140d41d90(struct s_140d41d90_0 *a1, uint32_t a2, struct s_140d41d90_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t xmm6;
    uint64_t v1, v2, v4, v8, v9;
    uint32_t v3;
    uint128_t v5;
    struct s_140bdbfb0_0 *v6;
    void *v7, *v10;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = v_eq32x4(xmm6, xmm6);
    *(uint128_u *)a1 = v5;
    a1->f0x10_32 = 9;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = v3;
    a1->f0x20_64 = v4;
    a1->f0x28_32 = a3->f0x18_32;
    sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 48)), a1, a4);
    sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 80)), a1, ((struct s_140bdbfb0_2 *)(a3->f0xc8_64)));
    sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 112)), a1, ((struct s_140bdbfb0_2 *)(a3->f0xb8_64)));
    sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 144)), a1, ((struct s_140bdbfb0_2 *)(a3->f0xc0_64)));
    a1->f0xb0_64 = (uint64_t)a1;
    a1->f0xb8_64 = v1;
    a1->f0xc0_64 = (uint64_t)&a1->f0xc0_64;
    a1->f0xc8_64 = (uint64_t)&a1->f0xc0_64;
    a1->f0xd0_64 = (uint64_t)a1;
    a1->f0xd8_64 = v2;
    a1->f0xe0_64 = (uint64_t)&a1->f0xe0_64;
    a1->f0xe8_64 = (uint64_t)&a1->f0xe0_64;
    v6 = ((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 240));
    *(uint128_u *)v6 = v5;
    *(uint128_u *)(((char *)((void *)a1)) + 256) = 0;
    if (a1->f0x28_32 == 0) {
        return a1;
    }
    v7 = ((char *)((void *)a3)) + 64;
    v8 = 0;
    v9 = 0;
    do {
        if (a3->f0x28_64 < a3->f0x18_32) {
            v10 = v7;
        } else {
            v10 = (void *)a3->f0x20_64;
        }
        sub_140bdbfb0(v6, a1, ((struct s_140bdbfb0_2 *)(*(uint64_u *)(((char *)(v10)) + v8))));
        v9 = v9 + 1;
        v8 = v8 + 8;
        v6 = ((struct s_140bdbfb0_0 *)(((char *)((void *)v6)) + 32));
    } while (v9 < a1->f0x28_32);
    return a1;
}

void sub_140d41ef0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_140d41ef0_32 *v3;
    uint32_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = (uint64_t)a1 + (a2 << 3) - 8;
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b5;
        if (__builtin_expect(!!(((uint8_t)(uint64_t)v3 & 1) != 0), 0)) {
            *(ptr_u *)v2 = ((char *)((void *)v3)) - 1;
        } else {
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_140d0a190(v3, v1);
                v1 = __clobbered_rdx;
            }
        }
    continue_b5:
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}

uint64_t sub_140d41f40(struct s_140d41f40_0 *a1, uint64_t a2)
{
    struct s_140d41f40_32 *v1, *v13;
    uint64_t v2, v12, v14, v15, v16, v17, v18, v21, v23, v25, v26;
    int64_t v3, v7, v8;
    void *v4, *v6, *v11, *v19, *v20, *v22, *v24, *v27;
    struct s_140d41f40_33 *v5;
    struct s_140d41f40_35 *v9;
    struct s_140d41f40_34 *v10;
    uint8_t local_48[16];

    *(uint64_u *)local_48 = 82;
    *(uint64_u *)&local_48[8] = a2;
    v1 = (struct s_140d41f40_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = sub_140cf9d40(local_48);
        v3 = v2 & v1->f0x8_64;
        v4 = ((char *)((void *)v1)) + v3 * 24;
        v5 = ((struct s_140d416d0_33 *)(((char *)(v4)) + 16));
        if (v5->f0x0_64 != -2 && *(uint64_u *)(((char *)(v4)) + 24) == (uint64_t)v3) {
            v6 = ((char *)((void *)v1)) + 16;
            v7 = v3;
            v8 = v3;
            for (;;) {
                if (v7 == v3) {
                    if ((uint8_t)sub_140d418d0(((struct s_140d418d0_0 *)(v5->f0x10_64)), ((struct s_140d418d0_0 *)(local_48))) != 0) {
                        if (v8 <= -1) break;
                        v9 = ((struct s_140007b80_0 *)(*(ptr_u *)(((char *)(v6)) + v8 * 24 + 16)));
                        if (v9 != NULL) {
                            return (uint64_t)v9;
                        }
                        break;
                    }
                }
                v8 = v5->f0x0_64;
                if (v8 == -1) break;
                v5 = ((struct s_140d416d0_33 *)(((char *)(v6)) + v8 * 24));
                v7 = *(uint64_u *)(((char *)((void *)v5)) + 8);
            }
        }
    }
    v10 = (struct s_140d41f40_34 *)a1->f0x10_64;
    v9 = (struct s_140d41f40_35 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v10)), 16, v10->f0x0_8);
    if (v9 != NULL) {
        v9->f0x0_64 = 82;
        v9->f0x8_64 = a2;
    }
    v11 = (void *)a1->f0xf0_64;
    v12 = sub_140cf9d40(v9);
    v13 = (struct s_140d41f40_32 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v11, ((void *)(v14)));
        v13 = (struct s_140d41f40_32 *)a1->f0xe8_64;
        v15 = v13->f0x0_64;
        v16 = v13->f0x8_64;
    } else {
        v15 = v13->f0x0_64;
        v16 = v13->f0x8_64;
        if (v15 * 5 > (v16 << 2) + 4) {
            v17 = (v16 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v11, ((void *)(v17)));
            v13 = (struct s_140d41f40_32 *)a1->f0xe8_64;
            v15 = v13->f0x0_64;
            v16 = v13->f0x8_64;
        }
    }
    v18 = v12 & v16;
    v13->f0x0_64 = v15 + 1;
    v19 = ((char *)((void *)v13)) + v18 * 24;
    v20 = ((char *)(v19)) + 16;
    v21 = *(uint64_u *)v20;
    if (v21 == -2) {
        *(uint64_u *)v20 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v19)) + 32) = v9;
    } else {
        v22 = ((char *)((void *)v13)) + 16;
        v23 = v18;
        do {
            v23 = (v23 + 1) & v16;
            v24 = ((char *)(v22)) + v23 * 24;
        } while (*(uint64_u *)v24 != -2);
        v25 = *(uint64_u *)(((char *)(v19)) + 24);
        if (v25 != v18) {
            v26 = v25;
            do {
                v27 = ((char *)(v22)) + v26 * 24;
                v26 = *(uint64_u *)v27;
            } while (v26 != v18);
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v25;
            *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v19)) + 32);
            *(uint64_u *)v27 = v23;
            v23 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v18;
            *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v19)) + 32);
        }
        *(ptr_u *)(((char *)(v19)) + 32) = v9;
        *(uint64_u *)v20 = v23;
    }
    *(uint64_u *)(((char *)(v19)) + 24) = v18;
    return (uint64_t)v9;
}

void *sub_140d42130(void *a1, struct s_140d42130_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_14673c710 *v3;
    struct class_146729cc0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673c710 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673c710 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146729cc0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146729cc0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor(struct class_14663eae8 *a2)
{
    this->ctor_5(a2, ((struct s_140df03f0_2 *)(&g_146733358)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 34;
    return this;
}

struct class_14673c710 *class_14673c710::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146738390 *)((struct class_146738390 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733358)));
    this->vt = ((struct class_14673c710_vtbl *)((void *)&g_14673c710));
    this->f0x90_32 = 34;
    return this;
}

void *sub_140d42260(void *a1, struct s_140d42260_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_146728230 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_2(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146728230 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146728230 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146734438)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_146728230 *class_146728230::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_3(a2, a3);
    this->vt = ((struct class_146728230_vtbl *)((void *)&g_146728230));
    this->f0x80_32 = 64;
    this->f0x88_8 = this->f0x88_8 | 4;
    return this;
}

struct class_146728580 *class_146728580::ctor_2(struct class_14663eae8 *a2)
{
    this->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734438)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

void *sub_140d42380(void *a1, struct s_140d42380_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_146728230 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_3(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146728230 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146728230 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146734468)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor_3(struct class_14663eae8 *a2)
{
    this->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734468)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

void *sub_140d42460(struct s_140d42460_0 *a1, struct s_140d42460_1 *a2)
{
    struct s_140d42460_33 *v1;
    struct s_140d42460_34 *v2;
    struct s_140d42460_35 *v3;
    struct s_140d42460_36 *v4;
    uint32_t v5, v6, v8, v20;
    struct s_140d42460_37 *v7;
    struct s_140d3e790_0 *v9;
    struct s_140d42460_40 *v10;
    void *v11;
    bool v12;
    struct s_140d42460_41 *v13;
    struct s_140d42460_38 *v14, *v17;
    struct s_140d43710_1 *v15;
    struct s_141126ff0_2 *v16;
    struct s_141127150_0 *v18;
    struct s_140d42460_39 *v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    VCALL(a1, 15)(a1, &local_40);
    sub_140d42d30(((struct s_1402bd670_32 *)(local_40)), &local_38, ((void *)(&g_146789eff)));
    VCALL(a2, 6)(a2, &local_30, 0);
    v2 = (struct s_140d42460_34 *)local_30;
    v3 = (struct s_140d42460_35 *)local_38;
    sub_141a324b0(v3, &local_48, ((void *)(v2->f0x0_64)), v2->f0x20_32);
    v4 = (struct s_140d42460_36 *)local_30;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v7 = (struct s_140d42460_37 *)local_40;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    v9 = (struct s_140d3e790_0 *)sub_140d07210(a2);
    v10 = (struct s_140d42460_40 *)sub_140d3e760(&local_48, ((struct s_1402c0250_2 *)(v1->f0x1e8_64)), v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = (void *)v1->f0x48_64;
        v10 = (struct s_140d42460_40 *)VCALL(v11, 10)(v11, 224, 0);
        v12 = v10 == NULL;
        if (!v12) {
            ((struct class_1467302b0 *)((struct class_1467302b0 *)v10))->ctor_2(v1, &local_48, ((struct s_140014c20_0 *)(a2)));
        }
        local_40 = (uint64_t)v10;
        v13 = (struct s_140d42460_41 *)VCALL(a2, 8)(a2);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_140bd7f00(((struct s_1401ca7b0_38 *)(((char *)((void *)v13)) + 120)), ((uint64_t)(((char *)((void *)v13)) + 120)), v13->f0x80_64 + 1);
            *(ptr_u *)(v13->f0x78_64 + (v13->f0x80_64 << 3) - 8) = v10;
            if (!v12) {
                v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
            }
            v14 = (struct s_140d42460_38 *)v1->f0x1e8_64;
            v15 = (struct s_140d43710_1 *)local_48;
            local_38 = (uint64_t)v10;
            sub_140d43710(((struct s_140001140_32 *)(((char *)((void *)v9)) + 48)), v15, v14, ((uint64_t)(&local_38)));
        } else {
            v16 = (struct s_141126ff0_2 *)sub_140d64af0(((struct class_14663e220 *)(v10->f0xd0_64)));
            v17 = (struct s_140d42460_38 *)v1->f0x1e8_64;
            v18 = (struct s_141127150_0 *)v1->f0x2c0_64;
            if (v17 != NULL) {
                v17->f0x8_32 = (v17->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_141126ff0(v18, v9, v16, v17, ((uint64_t)(&local_38)));
        }
        sub_140bd5320(&local_40);
    }
    v19 = (struct s_140d42460_39 *)local_48;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v19, __noarg);
    }
    return (void *)v10;
}

uint64_t sub_140d42640(struct s_140d42640_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0xd0_64;
    VCALL(v1, 6)(v1);
    return a2;
}

void *class_14663e1a0::vf6(void *a2, uint32_t a3)
{
    struct s_140d42660_32 *v1;
    struct s_140d42660_35 *v2, *v5;
    int32_t v3;
    uint64_t v4, v9, v11, v12, v13;
    struct s_140d42660_34 *v6;
    bool v7;
    void *v8;
    struct s_140ea9840_0 *v10;
    uint64_t local_40;

    v1 = (struct s_140d42660_32 *)this->f0xd0_64;
    this->vt->vf4__purecall(this, &local_40);
    if (__builtin_expect(!!(*(uint32_u *)(v1->f0x38_64 + 32) == 0), 0)) {
        v2 = (struct s_140d42660_35 *)local_40;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 + 1;
        v4 = v3;
        v5 = v2;
    } else {
        v7 = a3 == 0;
        v6 = (struct s_140d42660_34 *)local_40;
        v8 = v7 ? (void *)"::" : (void *)&g_146789c21;
        v9 = (uint64_t)v7 + 1;
        v10 = (struct s_140ea9840_0 *)v6->f0x8_64;
        v11 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(v6)));
        v12 = *(uint64_u *)local_40;
        v13 = sub_140d42760(((struct s_140d42660_33 *)(v1->f0x38_64)));
        v2 = (struct s_140d42660_35 *)sub_140d42c40(v10, ((void *)(*(uint64_u *)v1->f0x38_64)), (uint32_t)v13, v8, v9, v12, v11);
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v5 = (struct s_140d42660_35 *)local_40;
        v4 = v5->f0x18_32 - 1;
    }
    *(ptr_u *)a2 = v2;
    v5->f0x18_32 = v4;
    if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
        sub_140d0a190(v5, v4);
    }
    return a2;
}

void *class_14663e2a0::vf4(void *a2)
{
    struct s_140d42740_32 *v1;

    v1 = (struct s_140d42740_32 *)this->f0xd8_64;
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a2;
}

uint64_t sub_140d42760(struct s_140d42760_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x20_32;
    if (__builtin_expect(!!(!((v1 >> 27) & 1)), 0)) {
        v3 = a1->f0x28_32;
        if (v3 != -1) {
            return v3;
        }
        v4 = sub_140d427b0(((void *)(a1->f0x0_64)), v2);
        a1->f0x28_32 = v4;
        if (v2 != (uint32_t)v4) {
            return v4;
        }
        a1->f0x1c_32 = v1 | 0x8000000;
    }
    return v2;
}

uint64_t sub_140d427b0(void *a1, int64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_28;

    local_28 = (uint64_t)a1;
    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = 0xffffffffffffffff;
        do {
            v2 = sub_140d42820(&local_28);
            v1 = v1 + 1;
        } while ((uint32_t)v2 != 0);
    } else {
        if (__builtin_expect(!!(a2 >= 1), 1)) {
            v1 = 0;
            for (;;) {
                sub_140d42820(&local_28);
                v1 = v1 + 1;
                if ((int64_t)(local_28 - (uint64_t)a1) >= a2) {
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_140d42820(void *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v15, *v17, *v19, *v23, *v25, *v29;
    int8_t v2;
    int8_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v33;
    uint32_t v13, v21, v27, v31, v32, v34;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(v1)) + 1;
    *(ptr_u *)a1 = v3;
    if (v2 == 0) {
        return 0;
    }
    if (v2 < 0) {
        if (((uint32_t)(uint8_t)v2 & 0xe0) != 192) {
            if (((uint32_t)(uint8_t)v2 & 0xf0) != 224) {
                if (((uint32_t)(uint8_t)v2 & 0xf8) != 240) {
                    if (((uint32_t)(uint8_t)v2 & 0xfc) != 248) {
                        if (((uint32_t)(uint8_t)v2 & 0xfe) != 252) {
                            return 0xfffd;
                        }
                        v4 = *(uint8_t *)v3;
                        if (v4 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v4 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v5 = ((char *)(v1)) + 2;
                        v6 = *(uint8_t *)v5;
                        *(ptr_u *)a1 = v5;
                        if (v6 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v6 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v7 = ((char *)(v1)) + 3;
                        *(ptr_u *)a1 = v7;
                        v8 = *(uint8_t *)v7;
                        if (v8 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v8 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v9 = ((char *)(v1)) + 4;
                        *(ptr_u *)a1 = v9;
                        v10 = *(uint8_t *)v9;
                        if (v10 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v10 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v11 = ((char *)(v1)) + 5;
                        *(ptr_u *)a1 = v11;
                        v12 = *(uint8_t *)v11;
                        if (v12 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v12 & 0xffffffc0) == 128) {
                            *(ptr_u *)a1 = ((char *)(v1)) + 6;
                            v13 = (((uint32_t)v4 & 0x3f) << 24) | ((int32_t)v2 << 30);
                            if (v13 < 0x4000000) {
                                return 0xfffd;
                            }
                            return ((uint32_t)v12 & 0x3f) | (((uint32_t)v10 & 0x3f) << 6) | ((((uint32_t)v8 & 0x3f) << 12) | (((uint32_t)v6 & 0x3f) << 18)) | v13;
                        }
                    } else {
                        v14 = *(uint8_t *)v3;
                        if (v14 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v14 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v15 = ((char *)(v1)) + 2;
                        *(ptr_u *)a1 = v15;
                        v16 = *(uint8_t *)v15;
                        if (v16 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v16 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v17 = ((char *)(v1)) + 3;
                        *(ptr_u *)a1 = v17;
                        v18 = *(uint8_t *)v17;
                        if (v18 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v18 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        v19 = ((char *)(v1)) + 4;
                        *(ptr_u *)a1 = v19;
                        v20 = *(uint8_t *)v19;
                        if (v20 == 0) {
                            return 0;
                        }
                        if (((uint32_t)v20 & 0xffffffc0) == 128) {
                            *(ptr_u *)a1 = ((char *)(v1)) + 5;
                            v21 = (((uint32_t)v14 & 0x3f) << 18) | (((uint32_t)(uint8_t)v2 & 3) << 24);
                            if (v21 < 0x200000) {
                                return 0xfffd;
                            }
                            return ((uint32_t)v20 & 0x3f) | ((((uint32_t)v18 & 0x3f) << 6) | (((uint32_t)v16 & 0x3f) << 12)) | v21;
                        }
                    }
                } else {
                    v22 = *(uint8_t *)v3;
                    if (v22 == 0) {
                        return 0;
                    }
                    if (((uint32_t)v22 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v23 = ((char *)(v1)) + 2;
                    *(ptr_u *)a1 = v23;
                    v24 = *(uint8_t *)v23;
                    if (v24 == 0) {
                        return 0;
                    }
                    if (((uint32_t)v24 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v25 = ((char *)(v1)) + 3;
                    *(ptr_u *)a1 = v25;
                    v26 = *(uint8_t *)v25;
                    if (v26 == 0) {
                        return 0;
                    }
                    if (((uint32_t)v26 & 0xffffffc0) == 128) {
                        *(ptr_u *)a1 = ((char *)(v1)) + 4;
                        v27 = (((uint32_t)v22 & 0x3f) << 12) | (((uint32_t)(uint8_t)v2 & 7) << 18);
                        if (v27 < 0x10000) {
                            return 0xfffd;
                        }
                        return ((uint32_t)v26 & 0x3f) | (((uint32_t)v24 & 0x3f) << 6) | v27;
                    }
                }
            } else {
                v28 = *(uint8_t *)v3;
                if (v28 == 0) {
                    return 0;
                }
                if (((uint32_t)v28 & 0xc0) != 128) {
                    return 0xfffd;
                }
                v29 = ((char *)(v1)) + 2;
                *(ptr_u *)a1 = v29;
                v30 = *(uint8_t *)v29;
                if (v30 == 0) {
                    return 0;
                }
                if (((uint32_t)v30 & 0xffffffc0) == 128) {
                    *(ptr_u *)a1 = ((char *)(v1)) + 3;
                    v31 = (((uint32_t)v28 & 0x3f) << 6) | (uint16_t)((int32_t)v2 << 12);
                    if (v31 < 2048) {
                        return 0xfffd;
                    }
                    return ((uint32_t)v30 & 0x3f) | v31;
                }
            }
            v32 = 0xfffd;
        } else {
            v33 = *(uint8_t *)v3;
            if (v33 == 0) {
                v32 = 0;
            } else if (((uint32_t)v33 & 0xffffffc0) != 128) {
                v32 = 0xfffd;
            } else {
                v34 = ((uint32_t)(uint8_t)v2 & 0x1f) << 6;
                *(ptr_u *)a1 = ((char *)(v1)) + 2;
                if (v34 < 128) {
                    v32 = 0xfffd;
                } else {
                    v32 = ((uint32_t)v33 & 0x3f) | v34;
                }
            }
        }
    } else {
        v32 = v2;
    }
    return v32;
}

void *sub_140d42c40(struct s_140ea9840_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    v4 = v3 + a3 + v2;
    v5 = (void *)sub_140ea9840(a1, v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return ((char *)((void *)a1)) + 72;
    }
    if (__builtin_expect(!!(a2 != NULL && a3 != 0), 1)) {
        memcpy(v5, a2, a3);
    }
    if (a4 != NULL) {
        if (__builtin_expect(!!(v3 != 2), 0)) {
            *(uint8_t *)(((char *)(v5)) + a3) = *(uint8_t *)a4;
        } else {
            *(uint16_u *)(((char *)(v5)) + a3) = *(uint16_u *)a4;
        }
    }
    if (__builtin_expect(!!(v1 != NULL && v2 != 0), 1)) {
        memcpy(((char *)(v5)) + a3 + v3, v1, v2);
    }
    *(uint8_t *)(((char *)(v5)) + v4) = 0;
    return ((void *)(sub_14116f2f0(a1, v5, v4)));
}

void sub_140d42d30(struct s_140d42d30_0 *a1, void *a2, void *a3)
{
    struct s_140ea9840_0 *v1;
    uint64_t v2;
    struct s_140d42d30_32 *v3;

    v1 = (struct s_140ea9840_0 *)a1->f0x8_64;
    v2 = strlen(a3);
    v3 = (struct s_140d42d30_32 *)sub_140d42d80(v1, ((void *)(a1->f0x0_64)), a1->f0x20_32, a3, v2);
    *(ptr_u *)a2 = v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    return;
}

void *sub_140d42d80(struct s_140ea9840_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a5;
    v2 = v1 + a3;
    v3 = (void *)sub_140ea9840(a1, v2);
    if (v3 == NULL) {
        return ((char *)((void *)a1)) + 72;
    }
    if (__builtin_expect(!!(a2 != NULL && a3 != 0), 1)) {
        memcpy(v3, a2, a3);
    }
    if (__builtin_expect(!!(a4 != NULL && v1 != 0), 1)) {
        memcpy(((char *)(v3)) + a3, a4, v1);
    }
    *(uint8_t *)(((char *)(v3)) + v2) = 0;
    return ((void *)(sub_14116f2f0(a1, v3, v2)));
}

uint64_t sub_140d42e30(struct s_140d42e30_0 *a1, uint32_t a2)
{
    struct s_140d42e30_34 *v1, *v14;
    uint64_t v2, v13, v15, v16, v17, v18, v19, v22, v24, v26, v27;
    int64_t v3, v7, v8;
    void *v4, *v6, *v12, *v20, *v21, *v23, *v25, *v28;
    struct s_140d42e30_35 *v5;
    struct s_140d418d0_0 *v9;
    struct s_140d43040_0 *v10;
    struct s_140d42e30_36 *v11;
    uint8_t local_50[24];

    sub_140d43040(((struct s_1407e6d50_0 *)(local_50)), *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 568) + 208), a2);
    v1 = (struct s_140d42e30_34 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = sub_140cf9d40(local_50);
        v3 = v2 & v1->f0x8_64;
        v4 = ((char *)((void *)v1)) + v3 * 24;
        v5 = ((struct s_140d416d0_33 *)(((char *)(v4)) + 16));
        if (v5->f0x0_64 != -2 && *(uint64_u *)(((char *)(v4)) + 24) == (uint64_t)v3) {
            v6 = ((char *)((void *)v1)) + 16;
            v7 = v3;
            v8 = v3;
            for (;;) {
                if (v7 == v3) {
                    v9 = (struct s_140d418d0_0 *)v5->f0x10_64;
                    if ((void *)v9 != local_50) {
                        if ((uint8_t)sub_140d418d0(v9, ((struct s_140d418d0_0 *)(local_50))) == 0) goto L_b7;
                    }
                    if (v8 < 0) break;
                    v10 = ((struct s_1407e6d50_0 *)(*(ptr_u *)(((char *)(v6)) + v8 * 24 + 16)));
                    if (v10 == NULL) break;
                    return (uint64_t)v10;
                }
            L_b7:
                v8 = v5->f0x0_64;
                if (v8 == -1) break;
                v5 = ((struct s_140d416d0_33 *)(((char *)(v6)) + v8 * 24));
                v7 = *(uint64_u *)(((char *)((void *)v5)) + 8);
            }
        }
    }
    v11 = (struct s_140d42e30_36 *)a1->f0x10_64;
    v10 = (struct s_140d43040_0 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v11)), 24, v11->f0x0_8);
    if (v10 != NULL) {
        sub_140d43040(v10, *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 568) + 208), a2);
    }
    v12 = (void *)a1->f0xf0_64;
    v13 = sub_140cf9d40(v10);
    v14 = (struct s_140d42e30_34 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v12, ((void *)(v15)));
        v14 = (struct s_140d42e30_34 *)a1->f0xe8_64;
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
    } else {
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
        if (v16 * 5 > (v17 << 2) + 4) {
            v18 = (v17 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v12, ((void *)(v18)));
            v14 = (struct s_140d42e30_34 *)a1->f0xe8_64;
            v16 = v14->f0x0_64;
            v17 = v14->f0x8_64;
        }
    }
    v19 = v13 & v17;
    v14->f0x0_64 = v16 + 1;
    v20 = ((char *)((void *)v14)) + v19 * 24;
    v21 = ((char *)(v20)) + 16;
    v22 = *(uint64_u *)v21;
    if (v22 == -2) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v20)) + 32) = v10;
    } else {
        v23 = ((char *)((void *)v14)) + 16;
        v24 = v19;
        do {
            v24 = (v24 + 1) & v17;
            v25 = ((char *)(v23)) + v24 * 24;
        } while (*(uint64_u *)v25 != -2);
        v26 = *(uint64_u *)(((char *)(v20)) + 24);
        if (v26 != v19) {
            v27 = v26;
            do {
                v28 = ((char *)(v23)) + v27 * 24;
                v27 = *(uint64_u *)v28;
            } while (v27 != v19);
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(((char *)(v25)) + 8) = v26;
            *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)(((char *)(v20)) + 32);
            *(uint64_u *)v28 = v24;
            v24 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(((char *)(v25)) + 8) = v19;
            *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)(((char *)(v20)) + 32);
        }
        *(ptr_u *)(((char *)(v20)) + 32) = v10;
        *(uint64_u *)v21 = v24;
    }
    *(uint64_u *)(((char *)(v20)) + 24) = v19;
    return (uint64_t)v10;
}

struct s_140d43040_0 *sub_140d43040(struct s_140d43040_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = 60;
    a1->f0x8_64 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = 0;
    return a1;
}

void sub_140d43060(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37,
        v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v54, v56, v57, v62;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_140d43060_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v29, *v38, *v50, *v51, *v53, *v55, *v58, *v59, *v60, *v63, *v65;
    struct s_140d43060_33 *v40;
    struct s_140d43060_37 *v61;
    struct s_140d43060_36 *v64;
    struct s_140d43060_35 *v66;
    struct s_140d43060_34 *v67;
    struct class_14663bde0 *v68;
    uint8_t local_f0[112];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1402bfe90(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint64_u *)&local_f0[40] = a2;
    local_7c = 342;
    v11 = (struct s_140d43060_32 *)v10->vt->vf14__purecall(v10, a2, v1 * 40 + 16, &local_7c);
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_f0 = v11;
    v11->f0x0_64 = 0;
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = ((char *)((void *)v11)) + 16;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 40) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 80) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 120) = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = ((char *)(v18)) + 160;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v26 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    *(uint64_u *)&local_f0[48] = v26->f0x8_64;
    *(ptr_u *)&local_f0[24] = a1;
    v27 = 0;
    do {
        v28 = *(uint64_u *)a1 + v27 * 40;
        v29 = (void *)(v28 + 16);
        if (*(uint64_u *)v29 == -2) goto continue_b26;
        *(uint64_u *)&local_f0[32] = v27;
        v30 = *(uint8_t *)(v28 + 46);
        v31 = *(uint8_t *)(v28 + 45);
        v32 = *(uint8_t *)(v28 + 44);
        v33 = *(uint8_t *)(v28 + 43);
        v34 = *(uint8_t *)(v28 + 42);
        v35 = *(uint8_t *)(v28 + 41);
        v36 = *(uint8_t *)(v28 + 40);
        v37 = *(uint8_t *)(v28 + 33);
        v38 = (void *)(v28 + 32);
        v39 = *(uint8_t *)v38;
        *(uint64_u *)&local_f0[56] = *(uint8_t *)(v28 + 47);
        *(uint64_u *)&local_f0[64] = *(uint8_t *)(v28 + 39);
        *(uint64_u *)&local_f0[72] = *(uint8_t *)(v28 + 38);
        *(uint64_u *)&local_f0[80] = *(uint8_t *)(v28 + 37);
        *(uint64_u *)&local_f0[88] = *(uint8_t *)(v28 + 36);
        *(uint64_u *)&local_f0[96] = *(uint8_t *)(v28 + 35);
        *(uint64_u *)&local_f0[104] = *(uint8_t *)(v28 + 34);
        v40 = ((struct s_1401851d0_32 *)(*(ptr_u *)local_f0));
        if (__builtin_expect(!!(v40 == NULL), 0)) {
            *(uint64_u *)&local_f0[8] = v37;
            *(uint64_u *)&local_f0[16] = v39;
            v41 = 8;
            sub_140d43060(local_f0, *(uint64_u *)&local_f0[40], ((void *)(v41)));
            v40 = ((struct s_1401851d0_32 *)(*(ptr_u *)local_f0));
            v42 = v40->f0x0_64;
            v39 = *(uint64_u *)&local_f0[16];
            v37 = *(uint64_u *)&local_f0[8];
            v43 = v40->f0x8_64;
        } else {
            v42 = v40->f0x0_64;
            v43 = v40->f0x8_64;
            if (v42 * 5 > (v43 << 2) + 4) {
                *(uint64_u *)&local_f0[8] = v37;
                *(uint64_u *)&local_f0[16] = v39;
                v44 = (v43 + 1) << 1;
                sub_140d43060(local_f0, *(uint64_u *)&local_f0[40], ((void *)(v44)));
                v40 = ((struct s_1401851d0_32 *)(*(ptr_u *)local_f0));
                v42 = v40->f0x0_64;
                v39 = *(uint64_u *)&local_f0[16];
                v37 = *(uint64_u *)&local_f0[8];
                v43 = v40->f0x8_64;
            }
        }
        v45 = *(uint64_u *)&local_f0[56] * 0x1003f;
        v46 = *(uint64_u *)&local_f0[64];
        v40->f0x0_64 = v42 + 1;
        v47 = v36 + (v35 + (v34 + (v33 + (v32 + (v31 + (v30 + v45) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v48 = (*(uint64_u *)&local_f0[104] + (*(uint64_u *)&local_f0[96] + (*(uint64_u *)&local_f0[88] + (*(uint64_u *)&local_f0[80] + (*(uint64_u *)&local_f0[72] + (v46 + v47 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v49 = (v39 + 0xe28166db19418105 + (v37 + v48) * 0x1003f) & v43;
        v50 = ((char *)((void *)v40)) + v49 * 40;
        v51 = ((char *)(v50)) + 16;
        v52 = *(uint64_u *)v51;
        if (__builtin_expect(!!(v52 != -2), 0)) {
            v27 = *(uint64_u *)&local_f0[32];
            v53 = ((char *)((void *)v40)) + 16;
            v54 = v49;
            do {
                v54 = (v54 + 1) & v43;
                v55 = ((char *)(v53)) + v54 * 40;
            } while (*(uint64_u *)v55 != -2);
            v56 = *(uint64_u *)(((char *)(v50)) + 24);
            if (v56 != v49) {
                v57 = v56;
                do {
                    v58 = ((char *)(v53)) + v57 * 40;
                    v57 = *(uint64_u *)v58;
                } while (v57 != v49);
                *(uint64_u *)v55 = v52;
                *(uint64_u *)(((char *)(v55)) + 8) = v56;
                v59 = ((char *)(v50)) + 32;
                *(uint128_u *)(((char *)(v55)) + 16) = *(uint128_u *)v59;
                v60 = ((char *)(v50)) + 48;
                v61 = ((struct s_140014c20_0 *)(*(ptr_u *)v60));
                *(ptr_u *)(((char *)(v55)) + 32) = v61;
                if (v61 != NULL) {
                    v61->f0x8_32 = (v61->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)v58 = v54;
                *(uint128_u *)v59 = *(uint128_u *)v38;
                if (v51 == v29) {
                    v62 = 0xffffffffffffffff;
                    a1 = *(ptr_u *)&local_f0[24];
                    *(uint64_u *)v51 = v62;
                    goto L_b25;
                }
                v63 = (void *)(v28 + 48);
                v64 = ((struct s_140014c20_0 *)(*(ptr_u *)v63));
                v54 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v55 = v52;
                *(uint64_u *)(((char *)(v55)) + 8) = v49;
                v65 = ((char *)(v50)) + 32;
                *(uint128_u *)(((char *)(v55)) + 16) = *(uint128_u *)v65;
                v60 = ((char *)(v50)) + 48;
                v66 = ((struct s_140014c20_0 *)(*(ptr_u *)v60));
                *(ptr_u *)(((char *)(v55)) + 32) = v66;
                if (v66 != NULL) {
                    v66->f0x8_32 = (v66->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint128_u *)v65 = *(uint128_u *)v38;
                if (v51 == v29) {
                    a1 = *(ptr_u *)&local_f0[24];
                    *(uint64_u *)v51 = v54;
                    goto L_b25;
                }
                v63 = (void *)(v28 + 48);
                v64 = ((struct s_140014c20_0 *)(*(ptr_u *)v63));
            }
            if (v64 != NULL) {
                v64->f0x8_32 = (v64->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d3d810(v60);
            *(uint64_u *)v60 = *(uint64_u *)v63;
            a1 = *(ptr_u *)&local_f0[24];
            *(uint64_u *)v51 = v54;
        } else {
            *(uint64_u *)v51 = 0xffffffffffffffff;
            a1 = *(ptr_u *)&local_f0[24];
            v27 = *(uint64_u *)&local_f0[32];
            *(uint128_u *)(((char *)(v50)) + 32) = *(uint128_u *)v38;
            v67 = ((struct s_140014c20_0 *)(*(ptr_u *)(v28 + 48)));
            *(ptr_u *)(((char *)(v50)) + 48) = v67;
            if (v67 != NULL) {
                v67->f0x8_32 = (v67->f0x8_32 + 1) & 0x8fffffff;
            }
        }
    L_b25:
        *(uint64_u *)(((char *)(v50)) + 24) = v49;
        sub_140d3d810(((void *)(v28 + 48)));
        *(uint64_u *)v29 = 0xfffffffffffffffe;
    continue_b26:
        v27 = v27 + 1;
    } while (v27 <= *(uint64_u *)&local_f0[48]);
    v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v68->vt->vf12__purecall(v68, *(uint64_u *)a1);
    v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_f0));
    *(ptr_u *)a1 = v11;
    return;
}

void sub_140d43710(struct s_140d43710_0 *a1, struct s_140d43710_1 *a2, struct s_140d43710_2 *a3, uint64_t a4)
{
    struct s_140d43710_33 *v1;
    uint32_t v2;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    local_30 = (uint64_t)a2;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    local_28 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    *(ptr_u *)local_20 = &local_30;
    *(uint64_u *)&local_20[8] = a4;
    sub_140d437b0(a1, ((void *)(a1->f0x8_64)), ((struct s_140d437b0_2 *)(local_20)), ((*(uint32_u *)(a3->f0x38_64 + 28) << 2) & 0x3fffffc) ^ (((int32_t)(a3->f0x28_32 << 28) >> 28) ^ (a2->f0x1c_32 & 0xffffff)));
    sub_140d3e8f0(&local_28);
    v1 = (struct s_140d43710_33 *)local_30;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}

uint64_t sub_1411feaf0(struct s_1411feaf0_0 *a1, struct s_1411feaf0_1 *a2, uint64_t a3, struct s_1411feaf0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v2, v19, v25, v28, v31;
    uint8_t v3, v4, v29;
    uint64_t v5, v6, v27;
    struct s_1411feaf0_32 *v7, *v17, *v18;
    struct s_1411feaf0_41 *v8;
    struct s_1411feaf0_1 *v9;
    struct s_1411feaf0_33 *v10;
    struct s_1411feaf0_34 *v11;
    struct s_1411feaf0_40 *v12;
    void *v13, *v22, *v24;
    struct s_140bd6df0_0 *v14;
    struct s_1410732a0_0 *v15;
    struct s_1411ff090_1 *v16;
    struct s_1411feaf0_35 *v20;
    struct s_1411feaf0_36 *v21;
    struct s_140bd6df0_0 *v23;
    struct s_1411ff090_1 *v26;
    struct s_1411feaf0_39 *v30;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];

    prefetch_t1((uint64_t)a2);
    prefetch_t1(a3);
    v1 = a2->f0x0_32;
    v2 = (v1 & 0x1f) - 5;
    if (__builtin_expect(!!(v2 <= 9), 0)) {
        v3 = a8;
        v4 = a7;
        v5 = a6;
        v6 = a5;
        switch ((uint64_t)v2) {
        case 0:
            v7 = (struct s_1411feaf0_32 *)a2->f0x10_64;
            prefetch_t1((uint64_t)v7 + 32);
            prefetch_t1((uint64_t)v7);
            v8 = (struct s_1411feaf0_41 *)sub_1411ff090(a1, v7, a3, a4, v6, v5);
            break;
        case 1:
            local_80 = v6;
            local_78 = v5;
            local_88 = (uint64_t)a4;
            v9 = a2;
            v8 = (struct s_1411feaf0_41 *)sub_1411fef20(a1, ((uint64_t)(a2)), ((struct s_1411fef20_2 *)(v9)), a3, local_88, local_80, local_78);
            return (uint64_t)v8;
        case 2:
            v10 = (struct s_1411feaf0_33 *)a2->f0x18_64;
            v11 = (struct s_1411feaf0_34 *)v10->f0xb0_64;
            if (v11 == NULL) {
                v12 = (struct s_1411feaf0_40 *)v10->f0x98_64;
                local_70 = (uint64_t)a2;
                local_68 = (uint64_t)&v10->f0xb0_64;
                v13 = (void *)v12->f0x48_64;
                v14 = (struct s_140bd6df0_0 *)VCALL(v13, 10)(v13, 32, 0, v6);
                if (v14 == NULL) {
                    v15 = (struct s_1410732a0_0 *)local_68;
                    v14 = NULL;
                } else {
                    sub_140bd6df0(v14, ((struct class_14663e220 *)(v10)));
                    v15 = (struct s_1410732a0_0 *)local_68;
                }
                sub_1410732a0(v15, v14);
                a2 = (struct s_1411feaf0_1 *)local_70;
                v11 = ((struct s_140001140_32 *)(*(ptr_u *)local_68));
                v6 = a5;
            }
            v9 = (struct s_1411feaf0_1 *)(v11->f0x8_64 + ((uint64_t)a2->f0x10_32 << 5));
            prefetch_t1((uint64_t)v9);
            if (__builtin_expect(!!((v9->f0x0_32 & 0x1f) != 6), 1)) {
                v16 = (struct s_1411ff090_1 *)v9->f0x10_64;
                prefetch_t1((uint64_t)v16 + 32);
                prefetch_t1((uint64_t)v16);
                v8 = (struct s_1411feaf0_41 *)sub_1411ff090(a1, v16, a3, a4, v6, v5);
                if ((v4 & v3) != 0) goto L_1411fee33;
                return (uint64_t)v8;
            }
            local_80 = v6;
            local_78 = v5;
            local_88 = (uint64_t)a4;
            v8 = (struct s_1411feaf0_41 *)sub_1411fef20(a1, ((uint64_t)(a2)), ((struct s_1411fef20_2 *)(v9)), a3, local_88, local_80, local_78);
            return (uint64_t)v8;
        case 3: case 4: case 5: case 6:
            goto L_b24;
        case 7:
            v17 = (struct s_1411feaf0_32 *)a2->f0x10_64;
            if (v17 == NULL) goto L_b24;
            v8 = (struct s_1411feaf0_41 *)VCALL(v17, 9)(v17, a3, a4, v6, v5, v3);
            break;
        case 8:
            v18 = (struct s_1411feaf0_32 *)a2->f0x10_64;
            prefetch_t1((uint64_t)v18 + 32);
            prefetch_t1((uint64_t)v18);
            sub_1405960e0(((struct s_14041fc70_0 *)(local_60)), ((struct class_14663e700 *)(a2->f0x18_64)));
            sub_1411ff090(a1, v18, ((uint64_t)(local_60)), a4, v6, v5);
            v19 = *(uint32_u *)local_60;
            if (__builtin_expect(!!((v19 & 0x1e) < 10), 1)) {
                v8 = (struct s_1411feaf0_41 *)(uint64_t)v19;
            } else if ((v19 >> 9) & 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_60,   &v8);
            } else {
                v8 = (struct s_1411feaf0_41 *)sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
            }
            break;
        case 9:
            v20 = ((struct class_14663e220 *)(*(ptr_u *)(a2->f0x18_64 + 40)));
            if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
                v20 = (struct s_1411feaf0_35 *)v20->f0xa8_64;
                local_70 = (uint64_t)a2;
                if (v20->f0xb0_64 != 0) {
                    v21 = ((struct s_1410732a0_0 *)(((char *)((void *)v20)) + 176));
                    goto L_b38;
                }
                v21 = ((struct s_1410732a0_0 *)(((char *)((void *)v20)) + 176));
            } else {
                if (__builtin_expect(!!(v20->f0xb0_64 != 0), 1)) {
                    v21 = ((struct s_1410732a0_0 *)(((char *)((void *)v20)) + 176));
                    goto L_b11;
                }
                local_70 = (uint64_t)a2;
                v21 = ((struct s_1410732a0_0 *)(((char *)((void *)v20)) + 176));
            }
            v22 = *(ptr_u *)(v20->f0x98_64 + 72);
            v23 = (struct s_140bd6df0_0 *)VCALL(v22, 10)(v22, 32, 0, v6);
            if (v23 != NULL) {
                sub_140bd6df0(v23, v20);
            }
            sub_1410732a0(v21, v23);
        L_b38:
            a2 = (struct s_1411feaf0_1 *)local_70;
        L_b11:
            v24 = (void *)(*(uint64_u *)(v21->f0x0_64 + 8) + ((uint64_t)a2->f0x10_32 << 5));
            prefetch_t1((uint64_t)v24);
            sub_1405960e0(((struct s_14041fc70_0 *)(local_60)), ((struct class_14663e700 *)(a2->f0x18_64)));
            v25 = *(uint32_u *)v24 & 0x1f;
            if (__builtin_expect(!!(v25 != 6), 0)) {
                v26 = ((struct s_1411feaf0_32 *)(*(ptr_u *)(((char *)(v24)) + 16)));
                v27 = a5;
                prefetch_t1((uint64_t)v26 + 32);
                prefetch_t1((uint64_t)v26);
                sub_1411ff090(a1, v26, ((uint64_t)(local_60)), a4, v27, v5);
            } else {
                sub_1411fef20(a1, ((uint64_t)(a2)), ((struct s_1411fef20_2 *)(v24)), ((uint64_t)(local_60)), ((uint64_t)(a4)), a5, v5);
            }
            v28 = *(uint32_u *)local_60;
            v29 = a8;
            if ((v28 & 0x1e) < 10) {
                v8 = (struct s_1411feaf0_41 *)(uint64_t)v28;
            } else if ((v28 >> 9) & 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_60,   &v8);
            } else {
                v8 = (struct s_1411feaf0_41 *)sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
            }
            if (v4 != 0 && v29 != 0 && v25 != 6) goto L_1411fee33;
            return (uint64_t)v8;
        default:
            __unreachable();
        }
        if ((v4 & v3) != 1) {
            return (uint64_t)v8;
        }
    L_1411fee33:
        v8 = (struct s_1411feaf0_41 *)a1->f0x58_64;
        a1->f0x58_64 = (uint64_t)&v8->f0x20_32;
        v8->f0x20_32 = a4->f0x0_32;
        v8->f0x28_64 = a4->f0x8_64;
        *(uint128_u *)(((char *)((void *)v8)) + 48) = *(uint128_u *)(((char *)((void *)a4)) + 16);
        a4->f0x0_32 = 0;
        return (uint64_t)v8;
    }
L_b24:
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_60)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    v8 = (struct s_1411feaf0_41 *)sub_1445df7b0(a1, local_60);
    v30 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_60[8]));
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 != 1) {
        return (uint64_t)v8;
    }
    v8 = (struct s_1411feaf0_41 *)sub_140d0a190(v30, __noarg);
    return (uint64_t)v8;
}

uint64_t sub_1411fef20(struct s_1411fef20_0 *a1, uint64_t a2, struct s_1411fef20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1411fef20_32 *v1;
    uint64_t v2, v3, v5, v9, v10;
    void *v4;
    struct s_1411fef20_33 *v6;
    uint32_t v7;
    struct s_1411fef20_35 *v8;
    uint8_t local_51[17];

    v1 = (struct s_1411fef20_32 *)a3->f0x18_64;
    *(uint64_u *)&local_51[1] = a4;
    *(uint64_u *)&local_51[9] = a2;
    v2 = a3->f0x10_32;
    v3 = a7;
    v4 = (void *)a6;
    v5 = a5;
    v6 = (struct s_1411fef20_33 *)VCALL(v1, 8)(v1);
    v7 = *(uint32_u *)(*(uint64_u *)(v6->f0xa0_64 + 168) + (v2 << 2));
    v8 = (struct s_1411fef20_35 *)v1->f0xc8_64;
    if (v1->f0xc0_64 + 32 == (uint64_t)v8) {
        v9 = ((uint64_t)(sub_1445df010(a1->f0x108_64, ((void *)(a1->f0x120_64)))));
    } else {
        v9 = v8->f0x10_64;
    }
    v10 = sub_1445e0dd0(a1, local_51, ((struct s_140d5fa90_0 *)(*(uint64_u *)&local_51[9])), v6, v7, v5, v9, ((uint64_t)(((char *)((void *)v1)) + 192)), ((uint64_t)(v1)), *(uint64_u *)&local_51[1], ((uint64_t)(v4)), *(uint32_u *)v4, v3, 0, 0);
    if (*(uint8_t *)local_51 != 1) {
        return v10;
    }
    return sub_141127fb0(a1, 1);
}

uint64_t sub_1411ff060(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    return VCALL(a1, 12)(a1, a3, a4, a5, a6, 0);
}

uint64_t sub_1411ff090(struct s_1411ff090_0 *a1, struct s_1411ff090_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v15, *v17, *v19, *v22, *v31, *v34, *v35, *v39, *v42, *v43, *v49, *v53, *v57, *v64, *v65;
    uint32_t v2, v3, v4, v5, v10, v11, v18, v23, v24, v25, v26, v30, v33, v36, v37, v40, v41, v48, v51,
        v52, v56, v60, v61, v62, v63, v66, v69, v72, v73;
    uint8_t v6;
    struct s_1411ff090_32 *v7, *v13;
    uint64_t v8, v9, v12, v16, v20, v21, v27, v44, v45, v58, v59, v67, v74;
    struct s_140d3d720_1 *v14;
    struct s_1411ff090_35 *v28;
    uint128_t v29, v47;
    bool v32, v50;
    struct s_1411ff090_38 *v38;
    uint16_t v46;
    struct s_140d3da50_0 *v54;
    struct s_1411ff090_41 *v55;
    struct s_1411ff090_42 *v68;
    struct class_14663bde0 *v70;
    struct s_1411ff090_34 *v71;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[48];
    uint8_t local_a8[72];
    uint8_t local_60[16];

    v1 = (void *)a5;
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    if (a3 == (uint64_t)a4) {
        sub_140b60410(local_60, a4);
        a3 = (uint64_t)local_60;
    }
    v2 = *(uint32_u *)v1;
    v3 = a2->f0x20_64;
    v4 = (v3 >> 6) & 7;
    if (v2 >= v4) {
        v5 = (v3 >> 9) & 0xfff;
        v6 = (v3 >> 21) & 1;
        if (((v2 <= v5) | v6) != 0) {
            v7 = (struct s_1411ff090_32 *)a6;
            if (!(((v2 == 0) | v6) != 0)) {
                v10 = v5 != 4095 ? v5 : v4;
                v11 = v2 >= v10 ? v10 : v2;
                *(uint32_u *)v1 = v11;
                if (v10 == 0) {
                    v8 = v11;
                    v9 = v5;
                } else {
                    *(uint64_u *)&local_d8[40] = v5;
                    v12 = 0;
                    v13 = v7;
                    do {
                        v14 = ((struct s_14005c700_37 *)(*(ptr_u *)(a2->f0x8_64 + (v12 << 3) + 8)));
                        if (v14 == NULL) goto continue_b10;
                        v15 = (void *)sub_140d3d720(a1, v14);
                        if (v15 == NULL) goto continue_b10;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 12))(v15, v13)   == 0) {
                            sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                            sub_1445df7b0(a1, local_a8);
                            v16 = (uint64_t)local_a8;
                            goto L_b23;
                        }
                    continue_b10:
                        v8 = *(uint32_u *)v1;
                        v12 = v12 + 1;
                        v13 = ((struct s_14041fc70_0 *)(((char *)((void *)v13)) + 32));
                    } while (v12 < v8);
                    v9 = *(uint64_u *)&local_d8[40];
                }
            } else {
                v8 = v2;
                v9 = v5;
            }
            if ((a2->f0x22_8 & 0x20) != 0 || (uint32_t)v8 >= (uint32_t)v9) {
                local_e0 = (uint64_t)v7;
                local_e8 = v8;
                ((fn_t)a2->f0x0_64)(a2, a1);
                goto L_b98;
            }
            v17 = (void *)a1->f0x48_64;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)&local_a8[48] = a3;
            *(ptr_u *)&local_a8[56] = a4;
            *(ptr_u *)&local_a8[32] = a1;
            *(uint64_u *)&local_d8[40] = v9;
            *(uint32_u *)local_d8 = 2;
            v18 = (uint32_t)(v9 + 3) & 0xfffffffc;
            *(ptr_u *)&local_a8[24] = v17;
            v19 = (void *)VCALL(v17, 10)(v17, v18 << 5, local_d8);
            *(ptr_u *)local_a8 = v19;
            *(uint64_u *)&local_a8[16] = v18;
            if (*(uint32_u *)v1 == 0) {
                v20 = 0;
                v21 = 0;
            } else {
                v21 = 0;
                v20 = 0;
                do {
                    sub_141496eb0(((struct s_141496eb0_0 *)(local_a8)), ((void *)(*(uint64_u *)&local_a8[24])), v21 + 1);
                    v21 = *(uint64_u *)&local_a8[8];
                    v19 = *(ptr_u *)local_a8;
                    v22 = ((char *)(v19)) + (v21 << 5);
                    *(uint32_u *)(((char *)(v22)) - 32) = v7->f0x0_32;
                    *(uint64_u *)(((char *)(v22)) - 24) = v7->f0x8_64;
                    *(uint128_u *)(((char *)(v22)) - 16) = *(uint128_u *)(((char *)((void *)v7)) + 16);
                    v23 = v7->f0x0_32;
                    if ((v23 & 0x1e) <= 9) goto continue_1411ff277;
                    if ((v23 >> 9) & 1) {
                        sub_140d069b0(((void *)(v7->f0x8_64)));
                    } else {
                        sub_145490100(v7);
                    }
                continue_1411ff277:
                    v20 = v20 + 1;
                    v7 = ((struct s_14041fc70_0 *)(((char *)((void *)v7)) + 32));
                } while (v20 < *(uint32_u *)v1);
            }
            v24 = *(uint64_u *)&local_d8[40];
            v25 = a2->f0x20_32 >> 22;
            v26 = v24 - v25;
            *(uint64_u *)&local_a8[64] = v25;
            if ((uint32_t)v20 < v26) {
                *(uint32_u *)&local_a8[44] = v26;
                v27 = (uint32_t)v20;
                do {
                    v28 = ((struct s_14005c700_37 *)(*(ptr_u *)(a2->f0x8_64 + (v27 << 3) + 8)));
                    sub_140d3d9e0();
                    v29 = *(uint128_u *)&g_149e31270;
                    v30 = *(uint32_u *)&g_149e31260;
                    v31 = *(ptr_u *)&g_149e31268;
                    *(uint32_u *)local_d8 = v30;
                    *(ptr_u *)&local_d8[8] = v31;
                    *(uint128_u *)&local_d8[16] = v29;
                    v32 = (v30 & 0x1e) < 10;
                    if (!v32) {
                        if ((v30 >> 9) & 1) {
                            sub_140d069b0(v31);
                        } else {
                            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                        }
                    }
                    if (v28 == NULL) {
                        v33 = v30;
                    } else {
                        v34 = (void *)v28->f0x18_64;
                        if (__builtin_expect(!!(v34 == NULL || *(uint8_t *)v34 == 0), 0)) {
                            v35 = (void *)v28->f0x10_64;
                            if ((uint32_t)strcmp(v35, ((void *)("Boolean"))) == 0) {
                                v36 = (v30 & 0xffffffe0) + 1;
                                *(uint32_u *)local_d8 = v36;
                                *(uint8_t *)&local_d8[16] = 0;
                                v33 = v36;
                                goto L_b50;
                            }
                            if ((uint32_t)strcmp(v35, ((void *)("int"))) == 0) {
                                v33 = (v30 & 0xffffffe0) | 2;
                            } else {
                                if ((uint32_t)strcmp(v35, ((void *)("uint"))) != 0) {
                                    if ((uint32_t)strcmp(v35, ((void *)("String"))) != 0) {
                                        if ((uint32_t)strcmp(v35, ((void *)("Number"))) != 0) goto L_b36;
                                        v37 = (v30 & 0xffffffe0) | 4;
                                        *(uint32_u *)local_d8 = v37;
                                        *(uint64_u *)&local_d8[16] = 0xfff8000000000000;
                                        v33 = v37;
                                        goto L_b50;
                                    }
                                    v38 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_a8[32] + 16) + 536)));
                                    v38->f0x60_32 = v38->f0x60_32 + 1;
                                    v39 = ((char *)((void *)v38)) + 72;
                                    sub_140a86ad0(((struct s_14041fc70_0 *)(local_d8)), ((struct s_1402bd670_32 *)(v39)));
                                    v40 = v38->f0x60_32;
                                    v38->f0x60_32 = v40 - 1;
                                    if (v40 == 1) {
                                        sub_140d0a190(((struct s_1402bd670_32 *)(v39)), ((uint64_t)(v39)));
                                    }
                                    v33 = *(uint32_u *)local_d8;
                                    goto L_b50;
                                }
                                v33 = (v30 & 0xffffffe0) | 3;
                            }
                            *(uint32_u *)local_d8 = v33;
                            *(uint32_u *)&local_d8[16] = 0;
                            goto L_b50;
                        }
                    L_b36:
                        if (!v32) {
                            if ((v30 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                            }
                        }
                        v41 = (*(uint32_u *)local_d8 & 0xffffffe0) | 0xc;
                        *(uint32_u *)local_d8 = v41;
                        *(uint64_u *)&local_d8[16] = 0;
                        v33 = v41;
                    }
                L_b50:
                    sub_141496eb0(((struct s_141496eb0_0 *)(local_a8)), ((void *)(*(uint64_u *)&local_a8[24])), v21 + 1);
                    v21 = *(uint64_u *)&local_a8[8];
                    v19 = *(ptr_u *)local_a8;
                    v42 = ((char *)(v19)) + (v21 << 5);
                    *(uint32_u *)(((char *)(v42)) - 32) = v33;
                    v43 = *(ptr_u *)&local_d8[8];
                    *(ptr_u *)(((char *)(v42)) - 24) = v43;
                    *(uint128_u *)(((char *)(v42)) - 16) = *(uint128_u *)&local_d8[16];
                    if ((v33 & 0x1e) <= 9) goto continue_b51;
                    if (__builtin_expect(!!((v33 >> 9) & 1), 1)) {
                        sub_140d069b0(v43);
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(local_d8)));
                        sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                    }
                continue_b51:
                    v27 = v27 + 1;
                } while (v26 != v27);
                v20 = *(uint32_u *)&local_a8[44];
                v24 = *(uint64_u *)&local_d8[40];
            }
            v44 = (uint32_t)v20 - v24;
            if ((uint32_t)v20 < v24) {
                *(ptr_u *)&local_d8[32] = a2;
                for (;;) {
                    v45 = a2->f0x28_64 + ((uint64_t)(uint32_t)(*(uint64_u *)&local_a8[64] + v44) << 2);
                    v46 = *(uint16_u *)v45;
                    sub_140d3d9e0();
                    v47 = *(uint128_u *)&g_149e31270;
                    v48 = *(uint32_u *)&g_149e31260;
                    v49 = *(ptr_u *)&g_149e31268;
                    *(uint32_u *)local_d8 = v48;
                    *(ptr_u *)&local_d8[8] = v49;
                    *(uint128_u *)&local_d8[16] = v47;
                    v50 = (v48 & 0x1e) < 10;
                    if (!v50) {
                        if ((v48 >> 9) & 1) {
                            sub_140d069b0(v49);
                        } else {
                            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                        }
                    }
                    v51 = (uint32_t)v46 - 1;
                    if (__builtin_expect(!!(v51 > 11), 0)) {
                        v52 = v48;
                    } else {
                        switch ((uint64_t)v51) {
                        case 0:
                            v53 = *(ptr_u *)(g_146735700 + ((uint64_t)*(uint16_u *)(v45 + 2) << 3));
                            v54 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_a8[32] + 16) + 536)));
                            v55 = (struct s_1411ff090_41 *)sub_140d3da50(v54, v53, strlen(v53), 0);
                            v55->f0x18_32 = v55->f0x18_32 + 1;
                            sub_140a86ad0(((struct s_14041fc70_0 *)(local_d8)), v55);
                            v56 = v55->f0x18_32;
                            v55->f0x18_32 = v56 - 1;
                            if (v56 == 1) {
                                sub_140d0a190(v55, ((uint64_t)(v55)));
                            }
                            v52 = *(uint32_u *)local_d8;
                            break;
                        case 1: case 4: case 6: case 7: case 8:
                            v52 = v48;
                            break;
                        case 2:
                            v57 = (void *)&g_1467356c0;
                            v58 = *(uint16_u *)(v45 + 2);
                            v52 = (v48 & 0xffffffe0) | 2;
                            goto L_b78;
                        case 3:
                            v57 = (void *)&g_1467356e0;
                            v58 = *(uint16_u *)(v45 + 2);
                            v52 = (v48 & 0xffffffe0) | 3;
                            goto L_b78;
                        case 5:
                            v59 = *(uint16_u *)(v45 + 2);
                            v60 = (v48 & 0xffffffe0) | 4;
                            *(uint32_u *)local_d8 = v60;
                            *(uint64_u *)&local_d8[16] = *(uint64_u *)(g_14abcbec0 + (v59 << 3));
                            v52 = v60;
                            break;
                        case 9:
                            v61 = (v48 & 0xffffffe0) + 1;
                            *(uint32_u *)local_d8 = v61;
                            *(uint8_t *)&local_d8[16] = 0;
                            v52 = v61;
                            break;
                        case 10:
                            v62 = (v48 & 0xffffffe0) + 1;
                            *(uint32_u *)local_d8 = v62;
                            *(uint8_t *)&local_d8[16] = 1;
                            v52 = v62;
                            break;
                        case 11:
                            a2 = ((struct s_1411feaf0_32 *)(*(ptr_u *)&local_d8[32]));
                            if (!v50) {
                                if (__builtin_expect(!!((v48 >> 9) & 1), 0)) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                                }
                            }
                            v63 = (*(uint32_u *)local_d8 & 0xffffffe0) | 0xc;
                            *(uint32_u *)local_d8 = v63;
                            *(uint64_u *)&local_d8[16] = 0;
                            v52 = v63;
                            goto L_b82;
                        default:
                            __unreachable();
                        }
                    }
                L_b81:
                    a2 = ((struct s_1411feaf0_32 *)(*(ptr_u *)&local_d8[32]));
                L_b82:
                    sub_141496eb0(((struct s_141496eb0_0 *)(local_a8)), ((void *)(*(uint64_u *)&local_a8[24])), v21 + 1);
                    v21 = *(uint64_u *)&local_a8[8];
                    v19 = *(ptr_u *)local_a8;
                    v64 = ((char *)(v19)) + (v21 << 5);
                    *(uint32_u *)(((char *)(v64)) - 32) = v52;
                    v65 = *(ptr_u *)&local_d8[8];
                    *(ptr_u *)(((char *)(v64)) - 24) = v65;
                    *(uint128_u *)(((char *)(v64)) - 16) = *(uint128_u *)&local_d8[16];
                    if ((v52 & 0x1e) <= 9) goto continue_b83;
                    if ((v52 >> 9) & 1) {
                        sub_140d069b0(v65);
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                        goto continue_b83;
                    }
                    sub_145490100(((struct s_14041fc70_0 *)(local_d8)));
                    sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                    goto continue_b83;
                L_b78:
                    v66 = *(uint32_u *)(((char *)(v57)) + (v58 << 2));
                    *(uint32_u *)local_d8 = v52;
                    *(uint32_u *)&local_d8[16] = v66;
                    goto L_b81;
                continue_b83:
                    if ((uint32_t)v44 != -1) {
                        v44 = (uint32_t)v44 + 1;
                    } else {
                        break;
                    }
                }
            }
            ((fn_t)a2->f0x0_64)(a2, *(uint64_u *)&local_a8[32], *(uint64_u *)&local_a8[48], *(uint64_u *)&local_a8[56], (uint32_t)*(uint64_u *)&local_d8[40], v19);
            v67 = *(uint64_u *)&local_a8[8];
            if (v67 != 0) {
                v68 = ((struct s_14041fc70_0 *)(((char *)(v19)) + (v67 << 5) - 32));
                do {
                    v69 = v68->f0x0_32;
                    if ((v69 & 0x1e) <= 9) goto continue_b92;
                    if ((v69 >> 9) & 1) {
                        sub_141a1bbd0(v68);
                    } else {
                        sub_145282af0(v68);
                    }
                continue_b92:
                    v68 = ((struct s_14041fc70_0 *)(((char *)((void *)v68)) - 32));
                    v67 = v67 - 1;
                } while (v67 != 0);
                v19 = *(ptr_u *)local_a8;
            }
            v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v70->vt->vf12__purecall(v70, v19);
            goto L_b98;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    sub_1445daf30(a1, local_a8);
    v16 = (uint64_t)local_a8;
L_b23:
    v71 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v16 + 8)));
    v72 = v71->f0x18_32;
    v71->f0x18_32 = v72 - 1;
    if (v72 == 1) {
        sub_140d0a190(v71, __noarg);
    }
L_b98:
    v73 = *(uint32_u *)local_60;
    if ((v73 & 0x1e) < 10) {
        v74 = v73;
    } else if ((v73 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_60,   &v74);
    } else {
        v74 = sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
    }
    return v74;
}

struct s_1440a33e0_16 *sub_1440a33e0(void *a1, void *a2)
{
    struct s_1440a33e0_16 *v1;

    v1 = (struct s_1440a33e0_16 *)sub_14044fe00(a2, ((void *)("String")), 0);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140cf4200_0 *)(sub_1402a79c0(a1, sub_140c01760(v1->f0x50_64, v1->f0x58_32))));
}

void sub_1440a34a0(void *a1, struct s_144fb5b20_1 *a2)
{
    uint64_t v1, v3, v6;
    bool v2;
    struct s_1440a34a0_33 *v4, *v5;
    uint8_t local_30[8];

    v1 = *(uint64_u *)a1;
    v2 = v1 == 1;
    v3 = sub_1402a6b60(((void *)(v2 ? v1 : (uint64_t)a1 - (uint64_t)local_30 + v1)));
    v4 = (struct s_1440a34a0_33 *)sub_144f97130(104);
    if (v4 == NULL) {
        v5 = NULL;
        v6 = (uint8_t)v3 != 0 ? (v2 ? 0 : (uint64_t)a1 + v1) : (uint64_t)&g_14678d1ba;
    } else {
        v4->f0x18_16 = 0;
        v4->f0x10_32 = 0;
        *(uint128_u *)v4 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v4->f0x1a_16 = 0;
        }
        v4->f0x20_32 = 0;
        *(v256_u *)(((char *)((void *)v4)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 68) = v256(0, 0, 0, 0);
        v4->f0x18_8 = 1;
        sub_144fb5b70(v4, ((void *)("String")), 1);
        v5 = v4;
        v6 = (uint8_t)v3 != 0 ? (v1 != 1 ? (uint64_t)a1 + v1 : 0) : (uint64_t)&g_14678d1ba;
    }
    sub_14405c3f0(v5, ((void *)(v6)));
    sub_144fb5b20(v4, a2);
    return;
}

void *sub_1445d9ef0(struct s_1445d9ef0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)(((char *)(sub_140d3d720(((struct s_1402bc1e0_32 *)(a1->f0x20_64)), ((struct s_14005c700_37 *)(&g_14672f330))))) + 208);
        a1->f0x0_64 = (uint64_t)v1;
    }
    return v1;
}

uint64_t sub_1445d9f30(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149e31260;
    if ((v1 & 0x1e) < 10) {
        return v1;
    }
    if ((v1 >> 9) & 1) {
        return sub_141a1bbd0(((struct s_14041fc70_0 *)(&g_149e31260)));
    }
    return sub_145282af0(((struct s_14041fc70_0 *)(&g_149e31260)));
}

void sub_1445d9f60(struct s_1445d9f60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1445d9f60_33 *v2;
    struct s_1445d9f60_35 *v3;
    uint32_t v4, v7;
    struct s_1445d9f60_32 *v5, *v6;
    uint8_t local_20[16];

    v1 = a3;
    if (a1->f0x38_64 <= v1) {
        v2 = (struct s_1445d9f60_33 *)a1->f0x20_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1506, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x30_64 + (v1 << 3))));
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, ((uint64_t)(a2)));
        }
        *(ptr_u *)a2 = v5;
    }
    return;
}

void sub_1445d9fe0(struct s_1445d9fe0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6;
    struct s_1445d9fe0_32 *v2;
    struct s_1445d9fe0_34 *v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = a4;
    if (a1->f0x60_64 <= v1) {
        v2 = (struct s_1445d9fe0_32 *)a1->f0x20_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1506, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_28);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v5 = 0;
    } else {
        v6 = *(uint64_u *)(a1->f0x58_64 + (v1 << 3));
        *(uint64_u *)a3 = v6;
        v5 = 1;
    }
    *(uint8_t *)a2 = v5;
    return;
}

void sub_1445da050(struct s_1445da050_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6;
    struct s_1445da050_32 *v2;
    struct s_1445da050_34 *v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_28[16];

    v1 = a4;
    if (a1->f0x80_64 <= v1) {
        v2 = (struct s_1445da050_32 *)a1->f0x20_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1506, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_28);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v5 = 0;
    } else {
        v6 = *(uint64_u *)(a1->f0x78_64 + (v1 << 3));
        *(uint64_u *)a3 = v6;
        v5 = 1;
    }
    *(uint8_t *)a2 = v5;
    return;
}

int32_t sub_1445da0c0(struct s_1445da0c0_0 *a1)
{
    void *v1, *v3, *v8, *v11;
    int8_t v2, v6, v10;
    uint32_t v4, v5, v7, v9;
    uint8_t local_11;

    v1 = (void *)a1->f0x28_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, &local_11, 1)   != 0) {
        v2 = local_11;
        if (v2 > -1) {
            return (uint32_t)(uint8_t)v2;
        }
        v3 = (void *)a1->f0x28_64;
        v4 = ((uint32_t)(uint8_t)v2 & 0x7f) << 7;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, &local_11, 1)   == 0) {
            v5 = v4;
            return v5;
        }
        v6 = local_11;
        if (v6 >= 0) {
            v5 = v4;
            v7 = (uint8_t)v6;
            return v5 | v7;
        }
        v8 = (void *)a1->f0x28_64;
        v9 = (v4 | ((uint32_t)(uint8_t)v6 & 0x7f)) << 7;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, &local_11, 1)   == 0) {
            v5 = v9;
            return v5;
        }
        v10 = local_11;
        if (v10 > -1) {
            v5 = v9;
            v7 = (uint8_t)v10;
        } else {
            v11 = (void *)a1->f0x28_64;
            v5 = (v9 | ((uint32_t)(uint8_t)v10 & 0x7f)) << 8;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, &local_11, 1)   == 0) {
                return v5;
            }
            v7 = local_11;
        }
        return v5 | v7;
    }
    return 0;
}

int32_t sub_1445da180(void *a1)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, &local_c, 4);
    return v1 != 0 ? bswap32(local_c) : v1;
}

void sub_1445da1b0(void *a1)
{
    uint8_t local_8[8];

    (void)(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_8, 8)   == 0);
    return;
}

void sub_1445da1e0(struct s_1445da1e0_0 *a1, void *a2)
{
    struct s_1445da1e0_34 *v1;
    uint64_t v2;
    void *v3;
    struct s_1445da1e0_35 *v4;
    uint8_t local_19;

    v1 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 536)));
    *(ptr_u *)a2 = ((char *)((void *)v1)) + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = sub_1445da0c0(a1);
    if (((uint8_t)v2 & 1) == 0) {
        sub_1445d9f60(a1, a2, (uint32_t)v2 >> 1); return;
    }
    if ((uint32_t)v2 >= 2) {
        v3 = (void *)a1->f0x28_64;
        VCALL(v3, 1)(v3, &local_19, a2, (uint32_t)v2 >> 1);
        if (local_19 == 1) {
            sub_1445da280(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 48)), ((void *)(a1->f0x48_64)), a1->f0x38_64 + 1);
            v4 = ((struct s_140003730_35 *)(*(ptr_u *)a2));
            *(ptr_u *)(a1->f0x30_64 + (a1->f0x38_64 << 3) - 8) = v4;
            v4->f0x18_32 = v4->f0x18_32 + 1;
        }
    }
    return;
}

void sub_1445da280(struct s_1445da280_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13, v14, v15, v16, v18, v19;
    void *v8, *v9;
    struct s_1445da280_32 *v10;
    uint32_t v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v17;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        v9 = a2;
        do {
            v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8)));
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, ((uint64_t)(v9)));
                v9 = (void *)__clobbered_rdx;
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13 = v12->vt->vf11__purecall(v12, v4, v6);
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    *(uint32_u *)v7 = 2;
    v14 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v15 = a1->f0x0_64;
    if (v15 == 0) {
        v16 = 0;
        a1->f0x10_64 = v16;
        a1->f0x8_64 = a3;
        return;
    }
    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v17->vt->vf12__purecall(v17, v15);
    v18 = 0;
    v19 = 0;
    a1->f0x0_64 = v18;
    a1->f0x10_64 = v19;
    a1->f0x8_64 = a3;
    return;
}

void sub_1445da390(struct s_1445da390_0 *a1, void *a2, struct s_140ea9f40_0 *a3)
{
    uint64_t v1, v5, v14, v16, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v37, v39,
        v40, v42, v43, v45, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v64, v68, v72, v90;
    struct s_1445da390_32 *v2, *v8;
    void *v3, *v22, *v38, *v69, *v71, *v76, *v89;
    struct s_1445da390_35 *v4;
    struct s_140d64990_1 *v6;
    struct s_140d64990_0 *v7;
    struct s_1445da390_44 *v9;
    uint32_t v10, v12, v15, v17, v49, v50, v57, v65, v70, v73, v74, v75, v79, v80, v81, v83, v84, v86,
        v87, v88, v92;
    struct s_1445da390_45 *v11;
    struct s_1445da390_49 *v13;
    struct s_1445da390_39 *v18;
    struct s_1445da390_42 *v19;
    bool v20, v67, v85;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v44;
    uint8_t v46, v77, v78, v94;
    struct s_1445da390_46 *v47;
    struct s_1445da390_34 *v48;
    struct s_140d64990_0 *v51;
    struct s_1445da390_33 *v63;
    struct s_1445da390_47 *v66;
    struct s_1445da390_48 *v82;
    struct s_1445da390_50 *v91;
    struct class_14663bde0 *v93;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_c0[40];
    uint8_t local_98[32];
    uint8_t local_78[48];
    uint8_t local_48[8];

    v1 = sub_1445da0c0(a1);
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = (struct s_1445da390_32 *)a1->f0x20_64;
        v3 = (void *)v2->f0x48_64;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(ptr_u *)&local_98[24] = v3;
        if (((uint32_t)v1 & 3) != 1) {
            sub_1445da1e0(a1, local_c0);
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)local_c0));
            if (v4->f0x20_32 != 0) {
                v5 = ((uint64_t)(sub_1445daeb0(((struct s_140007210_32 *)(v2->f0x2f0_64)), ((struct s_1402bd670_32 *)(v4)))));
                local_f8 = v5;
                if (v5 != 0) goto L_b21;
            }
            local_f8 = ((uint64_t)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(v2->f0x208_64 + 208))))));
        L_b21:
            if (((uint8_t)v1 & 4) != 0) {
                v6 = ((struct class_14663e220 *)(*(ptr_u *)(*(uint64_u *)(local_f8 + 40) + 208)));
                v7 = (struct s_140d64990_0 *)sub_1445d9ef0(a1);
                if (__builtin_expect(!!((uint8_t)sub_140d64990(v7, v6) == 0), 0)) {
                    v8 = (struct s_1445da390_32 *)a1->f0x20_64;
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_f0)), 2173, ((struct class_146634c98 *)(*(uint64_u *)(v8->f0x10_64 + 536))));
                    sub_1445daf30(v8, local_f0);
                    v9 = (struct s_1445da390_44 *)local_e8;
                    v10 = v9->f0x18_32;
                    v9->f0x18_32 = v10 - 1;
                    if (__builtin_expect(!!(v10 == 1), 0)) {
                        sub_140d0a190(v9, __noarg);
                    }
                    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_c0));
                    *(uint8_t *)a2 = 0;
                    v12 = v11->f0x18_32;
                    v11->f0x18_32 = v12 - 1;
                    if (v12 != 1) {
                        v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                        goto L_b132;
                    }
                    sub_140d0a190(v11, __noarg);
                    v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                    goto L_b132;
                }
            }
            *(ptr_u *)&local_c0[32] = a3;
            *(uint32_u *)local_110 = v1;
            local_10c = v1;
            local_100 = (uint32_t)v1 >> 4;
            if ((uint32_t)v1 >= 16) {
                v14 = local_100;
                *(uint32_u *)local_f0 = 2;
                v15 = (uint32_t)(v14 + 3) & 0xfffffffc;
                *(uint64_u *)local_98 = VCALL(v3, 10)(v3, v15 << 3, local_f0);
                *(uint64_u *)&local_98[16] = v15;
                v16 = 0;
                v17 = v14;
                do {
                    sub_1445da1e0(a1, local_f0);
                    sub_1445da280(((struct s_1401ca7b0_38 *)(local_98)), ((void *)(*(uint64_u *)&local_98[24])), v16 + 1);
                    v16 = *(uint64_u *)&local_98[8];
                    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_f0));
                    *(ptr_u *)(*(uint64_u *)local_98 + (v16 << 3) - 8) = v18;
                    if (v18->f0x18_32 == 0) {
                        sub_140d0a190(v18, __noarg);
                    }
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            v19 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)(local_f8 + 40) + 208)));
            *(ptr_u *)local_f0 = v19;
            v20 = v19 == NULL;
            if (!v20) {
                v19->f0x8_32 = (v19->f0x8_32 + 1) & 0x8fffffff;
            }
            v21 = a1->f0x80_64;
            v22 = (void *)a1->f0x90_64;
            v23 = v21 + 1;
            if (v21 != -1) {
                v24 = a1->f0x88_64;
                v25 = *(uint32_u *)local_110;
                if (__builtin_expect(!!(v24 < v23), 1)) {
                    v26 = (v23 >> 2) + v23;
                    if (v24 != v26) {
                        if (v26 == 0) {
                            v27 = a1->f0x78_64;
                            if (v27 == 0) {
                                v28 = 0;
                                a1->f0x88_64 = v28;
                            } else {
                                v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v29->vt->vf12__purecall(v29, v27);
                                v30 = 0;
                                v31 = 0;
                                a1->f0x88_64 = v31;
                                a1->f0x78_64 = v30;
                            }
                        } else {
                            v33 = (v26 + 3) & 0xfffffffffffffffc;
                            v32 = a1->f0x78_64;
                            v34 = v33 << 3;
                            if (v32 == 0) {
                                *(uint32_u *)local_78 = 2;
                                v35 = VCALL(v22, 10)(v22, v34, local_78);
                                a1->f0x78_64 = v35;
                                a1->f0x88_64 = v33;
                            } else {
                                v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v37 = v36->vt->vf11__purecall(v36, v32, v34);
                                a1->f0x78_64 = v37;
                                a1->f0x88_64 = v33;
                            }
                        }
                    }
                }
            } else {
                v38 = (void *)(a1->f0x78_64 - 16);
                v39 = 0xffffffffffffffff;
                do {
                    sub_140bd82d0(v38);
                    v38 = ((char *)(v38)) - 8;
                    v39 = v39 - 1;
                } while (v39 != 0);
                v25 = *(uint32_u *)local_110;
                if (a1->f0x88_64 >> 1 > v23) {
                    v40 = a1->f0x78_64;
                    if (v21 == -1) {
                        if (v40 == 0) {
                            a1->f0x88_64 = 0;
                        } else {
                            v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v41->vt->vf12__purecall(v41, v40);
                            v42 = 0;
                            a1->f0x78_64 = v42;
                            a1->f0x88_64 = 0;
                        }
                    } else if (v40 == 0) {
                        *(uint32_u *)local_78 = 2;
                        v43 = VCALL(v22, 10)(v22, 0, local_78);
                        a1->f0x78_64 = v43;
                        a1->f0x88_64 = 0;
                    } else {
                        v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v45 = v44->vt->vf11__purecall(v44, v40, 0);
                        a1->f0x78_64 = v45;
                        a1->f0x88_64 = 0;
                    }
                }
            }
            a1->f0x80_64 = v23;
            local_10c = local_10c & 4;
            *(ptr_u *)(a1->f0x78_64 + (v23 << 3) - 8) = v19;
            if (!v20) {
                v19->f0x8_32 = (v19->f0x8_32 + 1) & 0x8fffffff;
            }
            v46 = local_10c >> 2;
            sub_140bd82d0(local_f0);
            v47 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_c0));
            v48 = ((struct s_1445da390_34 *)(*(ptr_u *)&local_c0[32]));
            v49 = v47->f0x18_32;
            v47->f0x18_32 = v49 - 1;
            if (v49 == 1) {
                sub_140d0a190(v47, __noarg);
            }
            v50 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 >> 3);
        } else {
            *(uint64_u *)local_f0 = 0;
            sub_1445da050(a1, local_c0, local_f0, (uint32_t)v1 >> 2);
            if (*(uint8_t *)local_c0 == 0) {
                *(uint8_t *)a2 = 0;
                v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                goto L_b132;
            }
            v23 = *(uint64_u *)local_f0;
            *(ptr_u *)&local_c0[32] = a3;
            *(ptr_u *)&local_78[40] = v2;
            local_108 = (uint64_t)a2;
            local_f8 = ((uint64_t)(sub_140d64af0(((struct class_14663e220 *)(v23)))));
            v51 = (struct s_140d64990_0 *)sub_1445d9ef0(a1);
            v52 = sub_140d64990(v51, ((struct class_14663e220 *)(v23)));
            v53 = v23 + 64;
            v54 = *(uint64_u *)v53;
            v55 = v23 + 40;
            v56 = *(uint64_u *)v55;
            local_10c = v52;
            v57 = (v52 & 0xffffffffffffff00) | *(uint8_t *)(v23 + 136);
            local_100 = 0;
            *(uint32_u *)local_110 = v57;
            if (__builtin_expect(!!(v54 + v56 != 0), 1)) {
                local_100 = 0;
                v58 = 0;
                v59 = 0;
                do {
                    if (__builtin_expect(!!(v56 <= v58), 0)) {
                        v60 = v55;
                        v61 = v56;
                    } else {
                        v60 = v55;
                        do {
                            v60 = *(uint64_u *)(v60 + 8);
                            v61 = *(uint64_u *)v60;
                        } while (v61 > v58);
                    }
                    v62 = *(uint64_u *)(v60 + 16) + (((uint32_t)v58 - v61) << 6);
                    if ((uint8_t)sub_1445dadf0(((struct s_1445dadf0_0 *)(v62 + 16))) == 0) goto continue_b14;
                    sub_1445dae40(((struct s_1445dae40_0 *)(*(uint64_u *)(v62 + 56))), local_c0);
                    sub_1445da280(((struct s_1401ca7b0_38 *)(local_98)), ((void *)(*(uint64_u *)&local_98[24])), v59 + 1);
                    v59 = *(uint64_u *)&local_98[8];
                    v63 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_c0));
                    *(ptr_u *)(*(uint64_u *)local_98 + (v59 << 3) - 8) = v63;
                    if (v63->f0x18_32 == 0) {
                        sub_140d0a190(v63, __noarg);
                    }
                    v56 = *(uint64_u *)v55;
                    v54 = *(uint64_u *)v53;
                    local_100 = (uint32_t)local_100 + 1;
                continue_b14:
                    v64 = v54 + v56;
                    v58 = v58 + (v58 < v64);
                } while (v64 > (uint32_t)v58);
            }
            v65 = *(uint32_u *)local_110;
            v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_78[40]));
            v48 = ((struct s_1445da390_34 *)(*(ptr_u *)&local_c0[32]));
            a2 = (void *)local_108;
            v50 = ((uint64_t)v65 & 0xffffffffffffff00) | ((uint8_t)v65 >> 1);
            v46 = local_10c;
        }
        if ((uint8_t)sub_1445daf40(v2, ((void *)(local_f8)), v48)   != 0) {
            sub_141127fb0(v2, 1);
        }
        if (__builtin_expect(!!(v2->f0xb8_8 != 1), 0)) {
            v66 = (struct s_1445da390_47 *)v48->f0x10_64;
            *(ptr_u *)local_f0 = v66;
            v67 = v66 == NULL;
            if (!v67) {
                v66->f0x8_32 = (v66->f0x8_32 + 1) & 0x8fffffff;
            }
            v68 = a1->f0x60_64;
            v69 = (void *)a1->f0x70_64;
            *(uint32_u *)local_110 = v50;
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), v69, v68 + 1);
            *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v66;
            if (!v67) {
                v66->f0x8_32 = (v66->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d04a30(local_f0);
            if (v46 == 0) {
                v70 = local_100;
                *(uint32_u *)local_c0 = 0;
                local_108 = (uint64_t)a2;
                *(uint64_u *)&local_c0[8] = 0;
                if (v70 != 0) {
                    v71 = *(ptr_u *)local_98;
                    v72 = v70;
                    do {
                        sub_140ea9340(((struct s_140ea9340_0 *)(local_78)), v71);
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_f0)), ((struct s_14059c4b0_33 *)(v2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_78)));
                        v73 = *(uint32_u *)local_78;
                        if ((v73 & 0x1e) >= 10) {
                            if ((v73 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
                            }
                        }
                        sub_1445db0b0(a1, local_78, ((struct s_140ea9c60_2 *)(local_c0)));
                        if (*(uint8_t *)local_78 == 1) {
                            VCALL(v66, 3)(v66, local_78, local_f0, local_c0);
                            if (*(uint8_t *)local_78 == 1) {
                                v74 = local_e0;
                                if ((v74 & 0x1e) < 10) goto continue_b85;
                                if ((v74 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e0)));
                                    goto continue_b85;
                                }
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_e0)));
                                goto continue_b85;
                            }
                        }
                        v75 = local_e0;
                        v76 = (void *)local_108;
                        *(uint8_t *)v76 = 0;
                        if ((v75 & 0x1e) >= 10) {
                            if ((v75 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e0)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_e0)));
                            }
                        }
                        sub_140a86af0(&local_e8);
                        v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                        v77 = 0;
                        goto L_b126;
                    continue_b85:
                        sub_140a86af0(&local_e8);
                        v71 = ((char *)(v71)) + 8;
                        v72 = v72 - 1;
                    } while (v72 != 0);
                    v23 = (uint64_t)local_c0;
                }
                v77 = 1;
                if (__builtin_expect(!!((*(uint8_t *)local_110 & 1) == 0), 0)) {
                    v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                    v76 = (void *)local_108;
                } else {
                    v78 = *(uint8_t *)local_108;
                    do {
                        sub_1445da1e0(a1, local_f0);
                        v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_f0));
                        if (__builtin_expect(!!(v13->f0x20_32 == 0), 0)) {
                            v79 = 12;
                            v77 = 0;
                        } else {
                            sub_1445db0b0(a1, local_78, ((struct s_140ea9c60_2 *)(local_c0)));
                            v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_f0));
                            if (*(uint8_t *)local_78 != 1) {
                                v79 = 1;
                                v78 = 0;
                                v77 = 0;
                            } else {
                                sub_141645130(((struct class_14663e700 *)(v66)), v13, ((struct s_14041fc70_0 *)(local_c0)), 0);
                                v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_f0));
                                v79 = 0;
                                v77 = 1;
                            }
                        }
                        v80 = v13->f0x18_32;
                        v13->f0x18_32 = v80 - 1;
                        if (__builtin_expect(!!(v80 == 1), 0)) {
                            sub_140d0a190(v13, ((uint64_t)(v13)));
                            v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                        }
                    } while (v79 == 0);
                    if (v79 != 12) {
                        v76 = (void *)local_108;
                        *(uint8_t *)v76 = v78;
                    } else {
                        v76 = (void *)local_108;
                        v77 = 1;
                        *(uint8_t *)v76 = v78;
                    }
                }
            L_b126:
                v81 = *(uint32_u *)local_c0;
                if ((v81 & 0x1e) >= 10) {
                    if ((v81 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
                        v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
                        v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                    }
                }
                if (v77 != 0) {
                    *(uint8_t *)v76 = 1;
                }
            } else {
                *(uint32_u *)local_c0 = 0;
                *(uint64_u *)&local_c0[8] = 0;
                v82 = (struct s_1445da390_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))), ((void *)("readExternal")), 12, 0);
                *(ptr_u *)local_48 = v82;
                v82->f0x18_32 = v82->f0x18_32 + 1;
                sub_140ea9340(((struct s_140ea9340_0 *)(local_78)), local_48);
                sub_140ea93a0(((struct s_140a869e0_0 *)(local_f0)), ((struct s_14059c4b0_33 *)(v2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_78)));
                v83 = *(uint32_u *)local_78;
                if ((v83 & 0x1e) >= 10) {
                    if ((v83 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
                    }
                }
                v84 = v82->f0x18_32;
                v82->f0x18_32 = v84 - 1;
                if (v84 == 1) {
                    sub_140d0a190(v82, __noarg);
                }
                sub_1405960e0(((struct s_14041fc70_0 *)(local_78)), ((struct class_14663e700 *)(a1->f0x18_64)));
                VCALL(v66, 10)(v66, local_48, local_f0, local_c0, 1, local_78);
                v85 = *(uint8_t *)local_48 != 0;
                if (__builtin_expect(!!(!v85), 0)) {
                    *(uint8_t *)a2 = 0;
                }
                v86 = *(uint32_u *)local_78;
                if ((v86 & 0x1e) >= 10) {
                    if ((v86 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
                    }
                }
                v87 = local_e0;
                if ((v87 & 0x1e) >= 10) {
                    if ((v87 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e0)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_e0)));
                    }
                }
                sub_140a86af0(&local_e8);
                v88 = *(uint32_u *)local_c0;
                if ((v88 & 0x1e) >= 10) {
                    if ((v88 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
                    }
                }
                if (v85) {
                    *(uint8_t *)a2 = 1;
                    v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                } else {
                    v13 = (struct s_1445da390_49 *)__clobbered_rdx;
                }
            }
        } else {
            *(uint8_t *)a2 = 0;
            v13 = (struct s_1445da390_49 *)__clobbered_rdx;
        }
    L_b132:
        v89 = *(ptr_u *)local_98;
        v90 = *(uint64_u *)&local_98[8];
        while (v90 != 0) {
            v91 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v89)) + (v90 << 3) - 8)));
            v92 = v91->f0x18_32;
            v91->f0x18_32 = v92 - 1;
            if (v92 == 1) {
                sub_140d0a190(v91, ((uint64_t)(v13)));
                v13 = (struct s_1445da390_49 *)__clobbered_rdx;
            }
            v90 = v90 - 1;
        }
        v93 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v93->vt->vf12__purecall(v93, v89);
    } else {
        *(uint64_u *)local_f0 = 0;
        sub_1445d9fe0(a1, local_98, local_f0, (uint32_t)v1 >> 1);
        if (*(uint8_t *)local_98 != 1) {
            v94 = 0;
        } else {
            sub_140ea9f40(a3, ((struct class_14663e700 *)(*(uint64_u *)local_f0)));
            v94 = 1;
        }
        *(uint8_t *)a2 = v94;
    }
    return;
}

int32_t sub_1445dadf0(struct s_1445dadf0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    v1 = a1->f0x0_32;
    v2 = (int32_t)(v1 << 21) >> 27;
    if (((v2 > 9) & (v2 != 14)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1445e9d00((uint8_t)v1, a1->f0x20_64) == 0), 0)) {
            return sub_144d1a760(((struct s_144d1a760_0 *)(a1->f0x8_64)));
        }
    }
    return 0;
}

void sub_1445dae40(struct s_1445dae40_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5;
    int64_t v3;
    struct s_1445dae40_32 *v6;

    v1 = a1->f0x20_32;
    v2 = a1->f0x0_64;
    v3 = sub_1411dbcb0(((void *)(v2)), v1, 47);
    if (v3 <= -1) {
        v3 = sub_1411dbcb0(((void *)(v2)), v1, 46);
    }
    v4 = v3 + 1;
    v5 = v1 < v4 ? v1 : v4;
    v6 = (struct s_1445dae40_32 *)sub_140ea9560(((struct class_146634c98 *)(a1->f0x8_64)), ((void *)(v2 + v5)), v1 - v5);
    *(ptr_u *)a2 = v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    return;
}

void *sub_1445daeb0(struct s_1445daeb0_0 *a1, struct s_1445daeb0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v6;
    struct s_1445daeb0_32 *v5;
    int64_t v7;
    struct s_1445daeb0_33 *v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x8_64;
    v2 = a2->f0x1c_32 & v1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    v4 = ((char *)(v3)) + 16;
    if (*(uint64_u *)v4 == -2) {
        return NULL;
    }
    v5 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v3)) + 24)));
    if ((v5->f0x1c_32 & v1) != v2) {
        return NULL;
    }
    v6 = ((char *)((void *)a1)) + 16;
    if ((void *)v5 == a2) {
        v7 = v2;
    } else {
        do {
            v7 = *(uint64_u *)v4;
            if (v7 == -1) {
                return NULL;
            }
            v4 = ((char *)(v6)) + v7 * 24;
            v8 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v4)) + 8)));
        } while ((void *)v8 != a2 || (v8->f0x1c_32 & v1) != v2);
        if (v7 <= -1) {
            return NULL;
        }
    }
    return *(ptr_u *)(((char *)(v6)) + v7 * 24 + 16);
}

uint64_t sub_1445daf30(struct s_145b86550_0 *a1, void *a2)
{
    return sub_145b86550(a1, a2, ((struct s_14005c700_37 *)(&g_1467311d0)));
}

int8_t sub_1445daf40(struct s_1445daf40_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = a1->f0x108_64;
    VCALL(a2, 12)(a2, a3, &local_14, 0, 0, 0);
    return ~a1->f0xb8_8 & (a1->f0x108_64 > v1);
}

void sub_1445dafa0(struct s_1445dafa0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16;
    void *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v14;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b12;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b16;
        }
    } else {
        v8 = (void *)(a1->f0x0_64 + (v1 << 3) - 8);
        do {
            sub_140d04a30(v8);
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 8;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b12;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b16;
        }
    }
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10 = v9->vt->vf11__purecall(v9, v4, v6);
    a1->f0x0_64 = v10;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b16:
    *(uint32_u *)v7 = 2;
    v11 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b12:
    v12 = a1->f0x0_64;
    if (v12 == 0) {
        v13 = 0;
        a1->f0x10_64 = v13;
        a1->f0x8_64 = a3;
        return;
    }
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v14->vt->vf12__purecall(v14, v12);
    v15 = 0;
    v16 = 0;
    a1->f0x0_64 = v15;
    a1->f0x10_64 = v16;
    a1->f0x8_64 = a3;
    return;
}

int8_t sub_1445db0b0(struct s_1445db0b0_0 *a1, void *a2, struct s_1445db0b0_2 *a3)
{
    struct s_1445db0b0_32 *v1;
    void *v2, *v27;
    uint8_t v3, v4, v24;
    uint64_t v5, v13, v23;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v21, v25;
    uint128_t v17;
    struct s_1445db0b0_33 *v20;
    struct s_1445db0b0_34 *v22;
    int32_t v26;
    uint8_t local_42;
    uint8_t local_41;
    uint64_t local_40;

    v1 = (struct s_1445db0b0_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x28_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, &local_41, 1)   != 1) {
        v3 = 0;
    } else {
        v4 = local_41;
        if (v4 > 17) {
            v5 = v4;
            v3 = v1->f0xb8_8 ^ 1;
            *(uint8_t *)a2 = v3;
            return v3;
        }
        v5 = *(int32_u *)(g_146769d6c + ((uint64_t)v4 << 2)) + (uint64_t)g_146769d6c;
        switch ((uint64_t)v4) {
        case 0:
            v6 = a3->f0x0_32;
            if ((v6 & 0x1e) > 9) {
                if ((v6 >> 9) & 1) {
                    ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(a3,   &v5);
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(a3,   &v5);
                }
            } else {
                v5 = v6;
            }
            a3->f0x0_8 = a3->f0x0_8 & 0xe0;
            break;
        case 1:
            v7 = a3->f0x0_32;
            if ((v7 & 0x1e) >= 10) {
                if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v8 = (a3->f0x0_32 & 0xffffffe0) | 0xc;
            a3->f0x0_32 = v8;
            a3->f0x10_64 = 0;
            v5 = v8;
            break;
        case 2:
            v9 = a3->f0x0_32;
            if ((v9 & 0x1e) >= 10) {
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v10 = (a3->f0x0_32 & 0xffffffe0) + 1;
            a3->f0x0_32 = v10;
            a3->f0x10_8 = 0;
            v5 = v10;
            break;
        case 3:
            v11 = a3->f0x0_32;
            if ((v11 & 0x1e) >= 10) {
                if ((v11 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v12 = (a3->f0x0_32 & 0xffffffe0) + 1;
            a3->f0x0_32 = v12;
            a3->f0x10_8 = 1;
            v5 = v12;
            break;
        case 4:
            v13 = sub_1445da0c0(a1);
            v14 = a3->f0x0_32;
            v15 = (int32_t)((uint32_t)v13 << 3) >> 3;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v16 = (a3->f0x0_32 & 0xffffffe0) | 2;
            a3->f0x0_32 = v16;
            a3->f0x10_32 = v15;
            v5 = v16;
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_1445da1b0)(a1->f0x28_64,   &v17);
            v18 = a3->f0x0_32;
            if ((v18 & 0x1e) > 9) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a3)));
                }
            }
            v19 = (a3->f0x0_32 & 0xffffffe0) | 4;
            a3->f0x0_32 = v19;
            a3->f0x10_64 = v17;
            v5 = v19;
            break;
        case 6:
            sub_1445da1e0(a1, &local_40);
            ((uint64_t (*)(FD_ANYARGS))sub_1412c7770)(a3, &local_40,   &v5);
            v20 = (struct s_1445db0b0_33 *)local_40;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v20, __noarg,   &v5);
            }
            break;
        case 7: case 11:
            break;
        case 8:
            sub_1445db4e0(a1, &local_40);
            v22 = (struct s_1445db0b0_34 *)local_40;
            ((int32_t (*)(FD_ANYARGS))sub_140ea9f40)(a3, v22,   &v23);
            v24 = v22 == NULL;
            if ((((uint8_t)(uint64_t)v22 | v24) & 1) != 0) {
                v5 = (v23 & 0xffffffffffffff00) | v24;
                v3 = v1->f0xb8_8 ^ 1;
                *(uint8_t *)a2 = v3;
                return v3;
            }
            v25 = v22->f0x8_32;
            if ((v25 & 0x3fffff) == 0) {
                v5 = v25;
                v3 = v1->f0xb8_8 ^ 1;
                *(uint8_t *)a2 = v3;
                return v3;
            }
            v26 = v25 - 1;
            v22->f0x8_32 = v26;
            v27 = (void *)(v22->f0x20_64 & 0xfffffffffffffffc);
            if (((uint32_t)v26 & 0x3fffff) == 0) {
                if (!(((uint32_t)v26 >> 24) & 1)) {
                    v22->f0x8_32 = (uint32_t)v26 & 0x8ec00000;
                    if (v26 <= -1) {
                        sub_140d05660(v27, v22);
                    }
                    VCALL(v22, 2)(v22, 1,   &v5);
                    break;
                }
                v5 = (uint32_t)v26 | 0x800000;
            } else {
                if (((uint32_t)v26 & 0x70000000) == 0x30000000) {
                    v5 = (uint32_t)v26;
                    break;
                }
                if (((uint32_t)v26 & 0x81000000) == 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_14044e720)(v27, v22, 0,   &v5);
                    break;
                }
                v5 = ((uint32_t)v26 & 0x8fffffff) | 0x30000000;
            }
            v22->f0x8_32 = v5;
            break;
        case 9:
            local_40 = 0;
            sub_1445db600(a1, &local_42, &local_40);
            if (local_42 == 1) {
                sub_140ea9f40(((struct s_14041fc70_0 *)(a3)), ((struct class_14663e700 *)(local_40)));
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1417f3cb0)(&local_40,   &v5);
            break;
        case 10:
            ((void (*)(FD_ANYARGS))sub_1445da390)(a1, &local_40, a3,   &v5);
            break;
        case 12:
            ((void (*)(FD_ANYARGS))sub_1445db860)(a1, a3,   &v5);
            break;
        case 13:
            sub_1445db9e0(a1, &local_40);
            sub_140ea9f40(((struct s_14041fc70_0 *)(a3)), ((struct class_14663e700 *)(local_40)));
            ((void (*)(FD_ANYARGS))sub_1445dbb40)(&local_40,   &v5);
            break;
        case 14:
            sub_1445dbbf0(a1, &local_40);
            sub_140ea9f40(((struct s_14041fc70_0 *)(a3)), ((struct class_14663e700 *)(local_40)));
            ((void (*)(FD_ANYARGS))sub_1445dbb40)(&local_40,   &v5);
            break;
        case 15:
            sub_1445dbd50(a1, &local_40);
            sub_140ea9f40(((struct s_14041fc70_0 *)(a3)), ((struct class_14663e700 *)(local_40)));
            ((void (*)(FD_ANYARGS))sub_1445dbb40)(&local_40,   &v5);
            break;
        case 16:
            ((void (*)(FD_ANYARGS))sub_1445dbeb0)(a1, &local_40, a3,   &v5);
            break;
        case 17:
            local_40 = 0;
            sub_1445dc330(a1, &local_42, &local_40);
            if (local_42 == 1) {
                sub_140ea9f40(((struct s_14041fc70_0 *)(a3)), ((struct class_14663e700 *)(local_40)));
            }
            ((void (*)(FD_ANYARGS))sub_1445dbb40)(&local_40,   &v5);
            break;
        default:
            __unreachable();
        }
        v3 = v1->f0xb8_8 ^ 1;
    }
    *(uint8_t *)a2 = v3;
    return v3;
}

void sub_1445db4e0(struct s_1445db4e0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1445db4e0_33 *v2;
    struct s_1445db4e0_32 *v3, *v6;
    bool v4;
    uint128_t v5;
    uint8_t local_29[1];
    uint64_t local_28;

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (struct s_1445db4e0_33 *)a1->f0x8_64;
        if (v2 == NULL) {
            v2 = ((struct class_14663e220 *)(*(ptr_u *)(((char *)(sub_140d3d720(((struct s_1402bc1e0_32 *)(a1->f0x20_64)), ((struct s_14005c700_37 *)(&g_146731e90))))) + 208)));
            a1->f0x8_64 = (uint64_t)v2;
        }
        v3 = (struct s_1445db4e0_32 *)sub_140d04ce0(v2->f0x80_32, ((void *)(*(uint64_u *)(v2->f0x98_64 + 72))));
        v4 = v3 == NULL;
        if (!v4) {
            ((struct class_146731b20 *)((struct class_146731b20 *)v3))->ctor(v2);
            v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        }
        local_28 = (uint64_t)v3;
        sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v3;
        if (!v4) {
            v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d04a30(&local_28);
        ((void (*)(FD_ANYARGS))sub_1445da1b0)(a1->f0x28_64,   &v5);
        v3->f0x48_64 = v5;
        *(ptr_u *)a2 = v3;
    } else {
        local_28 = 0;
        sub_1445d9fe0(a1, local_29, &local_28, (uint32_t)v1 >> 1);
        v6 = (struct s_1445db4e0_32 *)local_28;
        *(ptr_u *)a2 = v6;
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    return;
}

void sub_1445db600(struct s_1445db600_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v8, v10, v11;
    struct s_1445db600_32 *v2, *v3, *v14;
    bool v4;
    uint8_t v5, v13;
    struct s_1445db600_35 *v6;
    uint32_t v7, v9, v12;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_70;
    uint8_t local_68[16];
    uint64_t local_48;

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 584) + 208))), &local_48);
        v2 = (struct s_1445db600_32 *)local_48;
        v3 = ((struct s_140014c20_0 *)(*(ptr_u *)a3));
        if (v3 != v2) {
            sub_1417f3cb0(a3);
            *(ptr_u *)a3 = v2;
            v3 = v2;
        }
        *(ptr_u *)local_68 = v3;
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v3;
        if (!v4) {
            v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)&local_88[20] = (uint32_t)v1 >> 1;
        sub_140d04a30(local_68);
        v5 = *(uint8_t *)a2;
        *(ptr_u *)&local_88[8] = a2;
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        do {
            sub_1445da1e0(a1, local_88);
            v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_88));
            if (__builtin_expect(!!(v6->f0x20_32 == 0), 0)) {
                v7 = 3;
            } else {
                sub_1445db0b0(a1, &local_89, ((struct s_140ea9c60_2 *)(local_68)));
                v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_88));
                if (__builtin_expect(!!(local_89 != 1), 1)) {
                    v7 = 1;
                    v5 = 0;
                } else {
                    v8 = strtoul(((void *)(v6->f0x0_64)), &local_70, 10);
                    sub_14174acf0(((struct s_140e76630_0 *)(*(uint64_u *)a3 + 64)), (uint32_t)v8, ((struct s_140d5fa90_0 *)(local_68)));
                    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_88));
                    v7 = 0;
                }
            }
            v9 = v6->f0x18_32;
            v6->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_140d0a190(v6, __noarg);
            }
        } while (v7 == 0);
        if (v7 == 3) {
            v5 = 1;
            if ((uint32_t)v1 >= 2) {
                v10 = *(uint32_u *)&local_88[20];
                v11 = 0;
                for (;;) {
                    sub_1445db0b0(a1, local_88, ((struct s_140ea9c60_2 *)(local_68)));
                    if (*(uint8_t *)local_88 != 1) break;
                    sub_14174acf0(((struct s_140e76630_0 *)(*(uint64_u *)a3 + 64)), v11, ((struct s_140d5fa90_0 *)(local_68)));
                    v11 = v11 + 1;
                    if (v10 == v11) goto L_b30;
                }
                v5 = 0;
            }
        }
    L_b30:
        *(uint8_t *)*(uint64_u *)&local_88[8] = v5;
        v12 = *(uint32_u *)local_68;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
    } else {
        *(uint64_u *)local_68 = 0;
        sub_1445d9fe0(a1, &local_70, local_68, (uint32_t)v1 >> 1);
        if (local_70 != 1) {
            v13 = 0;
        } else {
            v14 = ((struct s_140014c20_0 *)(*(ptr_u *)local_68));
            v13 = 1;
            if (*(uint64_u *)a3 != (uint64_t)v14) {
                if (v14 != NULL) {
                    v14->f0x8_32 = (v14->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_1417f3cb0(a3);
                *(ptr_u *)a3 = v14;
            }
        }
        *(uint8_t *)a2 = v13;
    }
    return;
}

void sub_1445db860(struct s_1445db860_0 *a1, struct s_140ea9f40_0 *a2)
{
    uint64_t v1;
    struct s_1445db860_34 *v2, *v4;
    bool v3;
    uint32_t v5, v6;
    void *v7;
    uint8_t local_50[16];
    uint8_t local_30[8];

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        sub_1445dc590(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 744) + 208))), local_30);
        v2 = ((struct class_14672e790 *)(*(ptr_u *)local_30));
        *(ptr_u *)local_50 = v2;
        v3 = v2 == NULL;
        if (!v3) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v2;
        if (!(v3)) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            sub_140d04a30(local_50);
            *(uint32_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0;
            v4 = v2;
        } else {
            sub_140d04a30(local_50);
            *(uint32_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0;
            v4 = NULL;
        }
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_50)), v4);
        sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_50)));
        v5 = *(uint32_u *)local_50;
        if (__builtin_expect(!!((v5 & 0x1e) >= 10), 1)) {
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
            }
        }
        v6 = (uint32_t)v1 >> 1;
        sub_144d1cf20(v2, v6);
        v7 = (void *)a1->f0x28_64;
        VCALL(v7, 0)(v7, v2->f0x50_64, v6);
    } else {
        *(uint64_u *)local_50 = 0;
        sub_1445d9fe0(a1, local_30, local_50, (uint32_t)v1 >> 1);
        if (*(uint8_t *)local_30 == 1) {
            sub_140ea9f40(a2, ((struct class_14663e700 *)(*(uint64_u *)local_50)));
        }
    }
    return;
}

void sub_1445db9e0(struct s_1445db9e0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10;
    void *v2;
    struct s_1445db9e0_33 *v3;
    struct s_1445db9e0_32 *v4, *v11;
    uint8_t v5;
    uint32_t v6;
    struct s_1445db9e0_35 *v7;
    bool v8;
    uint8_t local_41;
    uint64_t local_40;

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (struct s_1445db9e0_33 *)a1->f0x20_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, &local_41, 1)   != 1) {
            v4 = NULL;
        } else {
            v5 = local_41;
            v6 = (uint32_t)v1 >> 1;
            v7 = ((struct class_14663e220 *)(*(ptr_u *)(v3->f0x268_64 + 208)));
            v4 = (struct s_1445db9e0_32 *)sub_140d04ce0(v7->f0x80_32, ((void *)(*(uint64_u *)(v7->f0x98_64 + 72))));
            v8 = v4 == NULL;
            if (!v8) {
                ((struct class_14672fdc0 *)((struct class_14672fdc0 *)v4))->ctor_2(v7, v6, v5 != 0);
                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            }
            local_40 = (uint64_t)v4;
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
            *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v4;
            if (!v8) {
                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d04a30(&local_40);
            if ((uint32_t)v1 >= 2) {
                v9 = 0;
                do {
                    v10 = sub_1445da180(((void *)(a1->f0x28_64)));
                    *(uint32_u *)(v4->f0x58_64 + (v9 << 2)) = v10;
                    v9 = v9 + 1;
                } while (v6 != v9);
            }
        }
        *(ptr_u *)a2 = v4;
    } else {
        local_40 = 0;
        sub_1445d9fe0(a1, &local_41, &local_40, (uint32_t)v1 >> 1);
        v11 = (struct s_1445db9e0_32 *)local_40;
        *(ptr_u *)a2 = v11;
        if (v11 != NULL) {
            v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    return;
}

void sub_1445dbb40(void *a1)
{
    struct s_1445dbb40_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void sub_1445dbbf0(struct s_1445dbbf0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10;
    void *v2;
    struct s_1445dbbf0_33 *v3;
    struct s_1445dbbf0_32 *v4, *v11;
    uint8_t v5;
    uint32_t v6;
    struct s_1445dbbf0_35 *v7;
    bool v8;
    uint8_t local_41;
    uint64_t local_40;

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (struct s_1445dbbf0_33 *)a1->f0x20_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, &local_41, 1)   != 1) {
            v4 = NULL;
        } else {
            v5 = local_41;
            v6 = (uint32_t)v1 >> 1;
            v7 = ((struct class_14663e220 *)(*(ptr_u *)(v3->f0x270_64 + 208)));
            v4 = (struct s_1445dbbf0_32 *)sub_140d04ce0(v7->f0x80_32, ((void *)(*(uint64_u *)(v7->f0x98_64 + 72))));
            v8 = v4 == NULL;
            if (!v8) {
                ((struct class_146730350 *)((struct class_146730350 *)v4))->ctor(v7, v6, v5 != 0);
                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            }
            local_40 = (uint64_t)v4;
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
            *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v4;
            if (!v8) {
                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d04a30(&local_40);
            if ((uint32_t)v1 >= 2) {
                v9 = 0;
                do {
                    v10 = sub_1445da180(((void *)(a1->f0x28_64)));
                    *(uint32_u *)(v4->f0x58_64 + (v9 << 2)) = v10;
                    v9 = v9 + 1;
                } while (v6 != v9);
            }
        }
        *(ptr_u *)a2 = v4;
    } else {
        local_40 = 0;
        sub_1445d9fe0(a1, &local_41, &local_40, (uint32_t)v1 >> 1);
        v11 = (struct s_1445dbbf0_32 *)local_40;
        *(ptr_u *)a2 = v11;
        if (v11 != NULL) {
            v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    return;
}

void sub_1445dbd50(struct s_1445dbd50_0 *a1, void *a2)
{
    uint64_t v1, v9;
    void *v2;
    struct s_1445dbd50_33 *v3;
    struct s_1445dbd50_32 *v4, *v11;
    uint8_t v5;
    uint32_t v6;
    struct s_1445dbd50_35 *v7;
    bool v8;
    uint128_t v10;
    uint8_t local_41;
    uint64_t local_40;

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (struct s_1445dbd50_33 *)a1->f0x20_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, &local_41, 1)   != 1) {
            v4 = NULL;
        } else {
            v5 = local_41;
            v6 = (uint32_t)v1 >> 1;
            v7 = ((struct class_14663e220 *)(*(ptr_u *)(v3->f0x278_64 + 208)));
            v4 = (struct s_1445dbd50_32 *)sub_140d04ce0(v7->f0x80_32, ((void *)(*(uint64_u *)(v7->f0x98_64 + 72))));
            v8 = v4 == NULL;
            if (!v8) {
                ((struct class_14674acb0 *)((struct class_14674acb0 *)v4))->ctor_2(v7, v6, v5 != 0);
                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            }
            local_40 = (uint64_t)v4;
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
            *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v4;
            if (!v8) {
                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d04a30(&local_40);
            if ((uint32_t)v1 >= 2) {
                v9 = 0;
                do {
                    ((void (*)(FD_ANYARGS))sub_1445da1b0)(a1->f0x28_64,   &v10);
                    *(uint64_u *)(v4->f0x58_64 + (v9 << 3)) = v10;
                    v9 = v9 + 1;
                } while (v6 != v9);
            }
        }
        *(ptr_u *)a2 = v4;
    } else {
        local_40 = 0;
        sub_1445d9fe0(a1, &local_41, &local_40, (uint32_t)v1 >> 1);
        v11 = (struct s_1445dbd50_32 *)local_40;
        *(ptr_u *)a2 = v11;
        if (v11 != NULL) {
            v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    return;
}

void sub_1445dbeb0(struct s_1445dbeb0_0 *a1, void *a2, struct s_140ea9f40_0 *a3)
{
    uint64_t v1, v14, v15, v23;
    void *v2, *v26, *v27;
    struct s_1445dbeb0_32 *v3;
    uint8_t v4, v16, v35;
    uint32_t v5, v13, v17, v22, v29, v30, v32, v34;
    struct s_1445dbeb0_33 *v6;
    struct s_1445dbeb0_42 *v7;
    struct s_140d42460_1 *v8;
    struct s_1445dbeb0_46 *v9;
    struct s_1445dbeb0_48 *v10, *v12;
    bool v11, v20, v25;
    struct s_1445dbeb0_35 *v18;
    struct s_1445dbeb0_37 *v19, *v21;
    struct s_1445dbeb0_38 *v24;
    struct s_1445dbeb0_39 *v28;
    struct s_1445dbeb0_40 *v31;
    struct s_1445dbeb0_41 *v33;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[16];
    uint8_t local_48[8];

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (struct s_1445dbeb0_32 *)a1->f0x20_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, &local_69, 1)   != 1) {
            *(uint8_t *)a2 = 0;
        } else {
            v4 = local_69;
            v5 = (uint32_t)v1 >> 1;
            sub_1445da1e0(a1, local_48);
            v6 = ((struct s_14003b570_1 *)(*(ptr_u *)local_48));
            if (__builtin_expect(!!((uint32_t)strcmp(((void *)(v6->f0x0_64)), ((void *)("String"))) != 0), 0)) {
                if (v6->f0x20_32 == 0) {
                    v7 = (struct s_1445dbeb0_42 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(v3->f0x208_64 + 208))));
                } else {
                    v7 = (struct s_1445dbeb0_42 *)sub_1445daeb0(((struct s_140007210_32 *)(v3->f0x2f0_64)), ((struct s_1402bd670_32 *)(v6)));
                    if (v7 == NULL) {
                        v7 = (struct s_1445dbeb0_42 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(v3->f0x208_64 + 208))));
                    }
                }
                v8 = (struct s_140d42460_1 *)v7->f0x28_64;
                v9 = ((struct class_14663e220 *)(*(ptr_u *)(((char *)(sub_140d42460(((struct class_14672f820 *)(sub_1457c0bc0(((struct class_14663e220 *)(*(uint64_u *)(v3->f0x260_64 + 208)))))), v8))) + 208)));
                v10 = (struct s_1445dbeb0_48 *)sub_140d04ce0(v9->f0x80_32, ((void *)(*(uint64_u *)(v9->f0x98_64 + 72))));
                v11 = v10 == NULL;
                if (!v11) {
                    ((struct class_146730050 *)((struct class_146730050 *)v10))->ctor_2(v9, v5, v4 != 0);
                    v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
                }
                *(ptr_u *)local_68 = v10;
                sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
                *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v10;
                if (v11) {
                    sub_140d04a30(local_68);
                    *(uint32_u *)local_68 = 0;
                    *(uint64_u *)&local_68[8] = 0;
                    v12 = NULL;
                } else {
                    v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
                    sub_140d04a30(local_68);
                    *(uint32_u *)local_68 = 0;
                    *(uint64_u *)&local_68[8] = 0;
                    v12 = v10;
                }
                sub_140d04cd0(((struct s_1409d5650_0 *)(local_68)), v12);
                sub_145490090(a3, ((struct s_140d5fa90_0 *)(local_68)));
                v13 = *(uint32_u *)local_68;
                if ((v13 & 0x1e) >= 10) {
                    if ((v13 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                    }
                }
                *(uint32_u *)local_68 = 0;
                *(uint64_u *)&local_68[8] = 0;
                if ((uint32_t)v1 < 2) {
                    *(uint8_t *)a2 = 1;
                } else {
                    v14 = (uint64_t)v5 << 5;
                    v15 = 0;
                    for (;;) {
                        sub_1445db0b0(a1, &local_6a, ((struct s_140ea9c60_2 *)(local_68)));
                        if (local_6a != 1) {
                            v16 = 0;
                            break;
                        }
                        sub_145490090(((struct s_14041fc70_0 *)(v10->f0x58_64 + v15)), ((struct s_140d5fa90_0 *)(local_68)));
                        v15 = v15 + 32;
                        if (v14 == v15) {
                            v16 = 1;
                            break;
                        }
                    }
                    v17 = *(uint32_u *)local_68;
                    *(uint8_t *)a2 = v16;
                    if ((v17 & 0x1e) >= 10) {
                        if ((v17 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                        }
                    }
                }
            } else {
                v18 = ((struct class_14663e220 *)(*(ptr_u *)(v3->f0x280_64 + 208)));
                v19 = (struct s_1445dbeb0_37 *)sub_140d04ce0(v18->f0x80_32, ((void *)(*(uint64_u *)(v18->f0x98_64 + 72))));
                v20 = v19 == NULL;
                if (!v20) {
                    ((struct class_14672f960 *)((struct class_14672f960 *)v19))->ctor(v18, v5, v4 != 0);
                    v19->f0x8_32 = (v19->f0x8_32 + 1) & 0x8fffffff;
                }
                *(ptr_u *)local_68 = v19;
                sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
                *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v19;
                if (v20) {
                    sub_140d04a30(local_68);
                    *(uint32_u *)local_68 = 0;
                    *(uint64_u *)&local_68[8] = 0;
                    v21 = NULL;
                } else {
                    v19->f0x8_32 = (v19->f0x8_32 + 1) & 0x8fffffff;
                    sub_140d04a30(local_68);
                    *(uint32_u *)local_68 = 0;
                    *(uint64_u *)&local_68[8] = 0;
                    v21 = v19;
                }
                sub_140d04cd0(((struct s_1409d5650_0 *)(local_68)), v21);
                sub_145490090(a3, ((struct s_140d5fa90_0 *)(local_68)));
                v22 = *(uint32_u *)local_68;
                if ((v22 & 0x1e) >= 10) {
                    if ((v22 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                    }
                }
                if ((uint32_t)v1 < 2) {
                    *(uint8_t *)a2 = 1;
                } else {
                    v23 = 0;
                    do {
                        sub_1445da1e0(a1, local_68);
                        v24 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_68));
                        v25 = v24 == NULL;
                        if (v25) {
                            v26 = (void *)v19->f0x58_64;
                        } else {
                            v24->f0x18_32 = v24->f0x18_32 + 2;
                            v26 = (void *)v19->f0x58_64;
                        }
                        v27 = ((char *)(v26)) + (v23 << 3);
                        v28 = ((struct s_1402bd670_32 *)(*(ptr_u *)v27));
                        if (v28 != NULL) {
                            v29 = v28->f0x18_32;
                            v28->f0x18_32 = v29 - 1;
                            if (v29 == 1) {
                                sub_140d0a190(v28, __noarg);
                            }
                        }
                        *(ptr_u *)v27 = v24;
                        if (!v25) {
                            v30 = v24->f0x18_32;
                            v24->f0x18_32 = v30 - 1;
                            if (v30 == 1) {
                                sub_140d0a190(v24, __noarg);
                            }
                        }
                        v31 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_68));
                        v32 = v31->f0x18_32;
                        v31->f0x18_32 = v32 - 1;
                        if (v32 == 1) {
                            sub_140d0a190(v31, __noarg);
                        }
                        v23 = v23 + 1;
                    } while (v5 != v23);
                    *(uint8_t *)a2 = 1;
                }
            }
            v33 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_48));
            v34 = v33->f0x18_32;
            v33->f0x18_32 = v34 - 1;
            if (v34 == 1) {
                sub_140d0a190(v33, __noarg);
            }
        }
    } else {
        *(uint64_u *)local_68 = 0;
        sub_1445d9fe0(a1, local_48, local_68, (uint32_t)v1 >> 1);
        if (__builtin_expect(!!(*(uint8_t *)local_48 != 1), 0)) {
            v35 = 0;
        } else {
            sub_140ea9f40(a3, ((struct class_14663e700 *)(*(uint64_u *)local_68)));
            v35 = 1;
        }
        *(uint8_t *)a2 = v35;
    }
    return;
}

void sub_1445dc330(struct s_1445dc330_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    struct s_1445dc330_34 *v3;
    uint8_t v4, v9, v13;
    struct s_1445dc330_32 *v5, *v6, *v10, *v14;
    bool v7;
    uint32_t v8, v11, v12;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[16];
    uint8_t local_58[16];

    v1 = sub_1445da0c0(a1);
    if (((uint8_t)v1 & 1) != 0) {
        if (a1->f0x10_64 == 0) {
            a1->f0x10_64 = *(uint64_u *)(((char *)(sub_140d3d720(((struct s_1402bc1e0_32 *)(a1->f0x20_64)), ((struct s_14005c700_37 *)(&g_14672f2a0))))) + 208);
        }
        v2 = (void *)a1->f0x28_64;
        if (!(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, &local_79, 1)   != 1)) {
            v3 = (struct s_1445dc330_34 *)a1->f0x10_64;
            v4 = local_79;
            v5 = (struct s_1445dc330_32 *)sub_140d04ce0(v3->f0x80_32, ((void *)(*(uint64_u *)(v3->f0x98_64 + 72))));
            if (v5 != NULL) {
                ((struct class_14672f150 *)((struct class_14672f150 *)v5))->ctor_2(v3, v4 != 0);
            }
            v6 = ((struct class_14672f150 *)(*(ptr_u *)a3));
            if (v6 != v5) {
                sub_1445dbb40(a3);
                *(ptr_u *)a3 = v5;
                v6 = v5;
            }
            *(ptr_u *)local_78 = v6;
            v7 = v6 == NULL;
            if (!v7) {
                v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_1445dafa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
            *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 3) - 8) = v6;
            if (!v7) {
                v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d04a30(local_78);
            *(uint32_u *)local_78 = 0;
            *(uint32_u *)local_58 = 0;
            *(uint64_u *)&local_78[8] = 0;
            *(uint64_u *)&local_58[8] = 0;
            if ((uint32_t)v1 > 1) {
                v8 = (uint32_t)v1 >> 1;
                for (;;) {
                    sub_1445db0b0(a1, &local_7a, ((struct s_140ea9c60_2 *)(local_78)));
                    if (__builtin_expect(!!(local_7a == 1), 1)) {
                        sub_1445db0b0(a1, &local_7a, ((struct s_140ea9c60_2 *)(local_58)));
                        if (local_7a == 1) goto continue_1445dc508;
                    }
                    v9 = 0;
                    break;
                continue_1445dc508:
                    v10 = ((struct class_14672f150 *)(*(ptr_u *)a3));
                    VCALL(v10, 19)(v10, local_78, local_58, 0);
                    if (__builtin_expect(!!(v8 == 1), 1)) {
                        v9 = 1;
                        break;
                    }
                    v8 = v8 - 1;
                }
                v11 = *(uint32_u *)local_58;
                *(uint8_t *)a2 = v9;
                if ((v11 & 0x1e) >= 10) {
                    if ((v11 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
                    }
                }
            } else {
                *(uint8_t *)a2 = 1;
            }
            v12 = *(uint32_u *)local_78;
            if ((v12 & 0x1e) >= 10) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
                }
            }
        } else {
            *(uint8_t *)a2 = 0;
        }
    } else {
        *(uint64_u *)local_78 = 0;
        sub_1445d9fe0(a1, local_58, local_78, (uint32_t)v1 >> 1);
        if (*(uint8_t *)local_58 != 1) {
            v13 = 0;
        } else {
            v14 = ((struct class_14672f150 *)(*(ptr_u *)local_78));
            v13 = 1;
            if (*(uint64_u *)a3 != (uint64_t)v14) {
                if (v14 != NULL) {
                    v14->f0x8_32 = (v14->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_1445dbb40(a3);
                *(ptr_u *)a3 = v14;
            }
        }
        *(uint8_t *)a2 = v13;
    }
    return;
}
