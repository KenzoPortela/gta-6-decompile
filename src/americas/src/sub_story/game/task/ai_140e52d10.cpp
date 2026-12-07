#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140f34240.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/audio/audio_141173ef0.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141525aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/camera/camera_142039600.h"
#include "americas/src/sub_story/game/network/network_1420a2520.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/audio/audio_1433e6ca0.h"
#include "americas/src/sub_story/game/task/ai_143619a00.h"
#include "americas/src/sub_story/game/task/ai_14361a260.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/peds/peds_1441ad500.h"
#include "americas/src/sub_story/game/task/ai_14439cf30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/animation/animation_14521cff0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_14549f350.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c63b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140e52d10(struct class_1463fc300 *a1, struct s_140e59890_2 *a2, void *a3)
{
    struct s_140e52d10_32 *v1, *v2, *v5;
    uint8_t v3;
    struct s_140e52d10_33 *v4;
    struct s_140e52d10_34 *v6;
    uint8_t local_b8[144];

    v1 = (struct s_140e52d10_32 *)a1->f0x740_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140e213a0(v1->f0x90_32, v1->f0x94_32) != 0) {
            if ((int8_t)a1->f0xb70_8 >= 0) {
                sub_140e52f40(a1);
            }
            v2 = (struct s_140e52d10_32 *)a1->f0x740_64;
            if (v2 == NULL) {
                v3 = 0;
            } else {
                if (v2->f0x308_8 == 1 && (v2->f0x309_8 & 1) == 0) {
                    v4 = (struct s_140e52d10_33 *)v2->f0x4a0_64;
                    if (v4 == NULL) {
                        v3 = 0;
                        goto L_b17;
                    }
                    if (v4->f0x14_32 == 0) {
                        v3 = 0;
                        goto L_b17;
                    }
                }
                if ((a1->f0x599_8 & 1) != 0) {
                    v3 = 0;
                } else {
                    v3 = 1;
                    if ((uint8_t)sub_140e530e0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
                        v5 = (struct s_140e52d10_32 *)a1->f0x740_64;
                        if (v5 == NULL) {
                            v3 = 0;
                        } else if (v5->f0x309_8 != 1) {
                            v3 = 0;
                        } else if ((uint8_t)sub_140e59230(v5, a2, a3) != 0) {
                            sub_140e52e90(a1, a2);
                            return 2;
                        }
                    }
                }
            }
        L_b17:
            v6 = (struct s_140e52d10_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
            if (v6 == NULL || (v6->f0x33_8 & 2) == 0) {
                sub_145416810(((struct s_1408fd100_0 *)(local_b8)));
                if ((uint8_t)sub_141173220(a1, ((struct s_1408fd100_0 *)(local_b8))) != 0) {
                    if (__builtin_expect(!!(((uint8_t)sub_140e59890(a1, ((struct s_140742230_33 *)(local_b8)), a2, a3) | v3) == 0), 0)) {
                        sub_140e52e90(a1, a2);
                        return 2;
                    }
                    return 2 - (uint32_t)v3;
                }
            }
        }
    }
    sub_145416810(((struct s_1408fd100_0 *)(local_b8)));
    sub_1408fd460(a1, ((uint64_t)(local_b8)));
    sub_140e59890(a1, ((struct s_140742230_33 *)(local_b8)), a2, a3);
    return (uint32_t)(a1->f0x740_64 == 0) + 1;
}

void sub_140e52e90(struct class_1463fc300 *a1, struct s_140e59fb0_3 *a2)
{
    struct s_140e52e90_32 *v1;
    struct s_140e52f10_0 *v2;
    uint128_t local_28;

    v1 = (struct s_140e52e90_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0) {
        if ((*(uint8_t *)(((char *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))) + 82) & 0x20) != 0) {
            return;
        }
    }
    v2 = (struct s_140e52f10_0 *)a1->f0x10_64;
    if ((uint8_t)sub_140e52f10(v2) != 0 || (v1 != NULL && (v1->f0x3d_8 & 4) != 0)) {
        return;
    }
    local_28 = *(uint128_t *)a2;
    sub_140e59fb0(v2, &local_28, 2.5f, a2, 0);
    return;
}

int8_t sub_140e52f10(struct s_140e52f10_0 *a1)
{
    struct s_144fb8950_0 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = sub_144eadaa0(v1);
            v3 = 1;
            a1 = (struct s_140e52f10_0 *)(uint64_t)(uint32_t)v2;
            return v3 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_140e52f10_0 *)__clobbered_rcx;
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

void sub_140e52f40(struct class_1463fc300 *a1)
{
    struct s_140e40da0_1 *v1;
    struct class_1465b2600 *v2;
    struct class_1465b26a0 *v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7;
    uint8_t local_b8[152];

    v1 = (struct s_140e40da0_1 *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_140e53020(((struct s_14036b000_0 *)(v1)), ((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 896))) == 0) {
        return;
    }
    sub_140e40da0(a1, ((struct class_1465b2600 *)(a1->f0x740_64)));
    v2 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v2 != NULL) {
        sub_140e40da0(a1, v2);
    }
    v3 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v3 != NULL) {
        sub_140e40da0(a1, ((struct class_1465b2600 *)(v3)));
    }
    v4 = a1->f0x75c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x760_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            sub_140e40da0(a1, ((struct class_1465b2600 *)(*(uint64_u *)(((char *)(v5)) + v7))));
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    sub_145416810(((struct s_1408fd100_0 *)(local_b8)));
    v8 = ((char *)((void *)a1)) + 1040;
    memcpy(v8, local_b8, 144);
    sub_140e41720(a1, ((struct s_1408fd100_0 *)(v8)));
    return;
}

int8_t sub_140e53020(struct s_140e53020_0 *a1, struct s_141173ef0_0 *a2)
{
    void *v1;
    struct s_140e53020_32 *v2;
    struct s_14439cf30_0 *v3;
    uint128_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v1))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e2c220(a1) != 0) {
        return 0;
    }
    v2 = (struct s_140e53020_32 *)sub_140e25c70(a1->f0x30_16);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x2f_8 & 2) != 0), 0)) {
        sub_1408fd100(((struct s_1408fd100_0 *)(v1)), &local_48);
        v3 = (struct s_14439cf30_0 *)a1->f0x98_64;
        local_58 = local_48;
        v4 = sub_14439cf30(v3, &local_58);
        ((float (*)(FD_ANYARGS))sub_1408fd270)(v1,   &v5);
        if (f32_lessgreater(as_f32((uint32_t)v5), as_f32((uint32_t)v4)) || f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v4))) {
            memcpy(a2, v1, 144);
            sub_141173ef0(a2, v4);
            return 1;
        }
    }
    return 0;
}

int32_t sub_140e530e0(struct class_1463fc300 *a1, uint32_t a2, void *a3)
{
    struct s_140e530e0_32 *v1, *v3, *v6;
    struct s_140e530e0_34 *v2, *v12;
    uint64_t v4, v7, v8;
    struct s_140e530e0_33 *v5;
    uint32_t v9, v10;
    struct s_14075e240_0 *v11;
    uint8_t local_68[72];

    if (a3 != NULL) {
        *(uint32_u *)a3 = 0;
    }
    v1 = (struct s_140e530e0_32 *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x308_8 == 1 && (v1->f0x309_8 & 1) == 0), 0)) {
        v2 = (struct s_140e530e0_34 *)v1->f0x4a0_64;
        if (v2 == NULL || v2->f0x14_32 == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140e583f0(a1, 0) == 0) {
        return 0;
    }
    v3 = (struct s_140e530e0_32 *)a1->f0x740_64;
    if (v3 == NULL) {
        return 1;
    }
    if (v3->f0x309_8 == 1) {
        if (v3->f0x480_64 == 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            v4 = sub_140e557e0(a1, ((struct s_1401013c0_1 *)(local_68)), (uint8_t)a2);
            sub_140e55720(((struct s_140e55720_0 *)(a1->f0x740_64)), (uint32_t)v4, ((struct s_14048a690_39 *)(local_68)));
            v3 = (struct s_140e530e0_32 *)a1->f0x740_64;
        }
        if ((uint8_t)sub_140e588d0(v3) == 0) {
            return 0;
        }
        sub_140e53320(a1->f0x10_64, ((struct s_14036b000_0 *)(a1->f0x740_64)), __noarg, __noarg);
        v5 = (struct s_140e530e0_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (__builtin_expect(!!(v5 != NULL && (v5->f0x33_8 & 2) != 0), 0)) {
            v6 = (struct s_140e530e0_32 *)a1->f0x740_64;
            sub_1441ac070(v6->f0x90_32, v6->f0x94_32);
        }
        if ((uint8_t)sub_140e532e0(((struct s_14036b000_0 *)(a1->f0x740_64))) == 0) {
            return 0;
        }
        v7 = *(uint64_u *)(a1->f0x740_64 + 144);
        sub_140073530(((struct class_14670d520 *)(local_68)), v7, v7 >> 32);
        if ((uint8_t)sub_140e555a0(((struct s_140014c20_0 *)(local_68))) != 0) {
            return 0;
        }
        v8 = sub_140e53370(((struct class_14647a910 *)(a1->f0x740_64 + 784)));
        v9 = v8;
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            return v9;
        }
        v10 = *(uint32_u *)(a1->f0x740_64 + 1160);
        v11 = (struct s_14075e240_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v11 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140e55640(v10) != 0), 0)) {
                sub_14075e240(v11, 4);
            }
        }
        if (a3 == NULL) {
            return v9;
        }
        *(uint32_u *)a3 = v10;
        return v9;
    }
    v12 = (struct s_140e530e0_34 *)v3->f0x4a0_64;
    if (v12 != NULL && v12->f0x14_32 != 0) {
        if ((uint8_t)sub_140e532e0(v3) == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140e532e0(struct s_140e532e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1454c57f0(a1->f0x90_32, a1->f0x284_8);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140e262c0(a1, 0);
}

void sub_140e53320(uint64_t a1, struct s_140e53320_1 *a2, uint64_t a3, uint64_t a4)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_1454c57f0(a2->f0x90_32, a2->f0x284_8) == 0) {
            VCALL(a2, 5)(a2, a1, 1, 1); return;
        }
    }
    return;
}

int8_t sub_140e53370(struct s_140e53370_0 *a1)
{
    uint64_t v1;

    a1->f0x178_32 = 19;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, ((char *)((void *)a1)) + 376)   == 0) {
            return 0;
        }
    }
    v1 = sub_140e53440(a1, ((char *)((void *)a1)) + 376);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        a1->f0x178_32 = 0;
        return 1;
    }
    return 0;
}

int8_t class_14647a810::vf6()
{
    uint8_t v1;

    if (this->f0x17c_8 != 1) {
        v1 = 0;
    } else {
        v1 = 1;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48))) & 7) != 0), 1)) {
            return v1;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96))) & 7) == 0) {
                    v1 = this->f0x168_8;
                }
            }
        }
    }
    return v1;
}

int8_t sub_140e53440(struct s_140e53440_0 *a1, void *a2)
{
    struct s_140e53440_32 *v1;
    uint8_t local_58[72];

    if (a1->f0x84_32 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140e534f0(a1, ((struct s_140066da0_32 *)(local_58)), a2) == 0), 1)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_140e537a0(a1, ((struct s_14021df50_1 *)(local_58)), a2) == 0), 0)) {
            v1 = (struct s_140e53440_32 *)a1->f0x170_64;
        } else {
            if (__builtin_expect(!!(a1->f0xe1_8 != 1), 0)) {
                v1 = ((struct s_140e53440_32 *)(*(ptr_u *)a1->f0x88_64));
                if (v1 == NULL || v1->f0x86_8 != 1) {
                    a1->f0x170_64 = 0;
                    v1 = NULL;
                    return v1 != NULL;
                }
            } else {
                v1 = (struct s_140e53440_32 *)sub_140e54020(a1, ((uint64_t)(local_58)), a2);
            }
            a1->f0x170_64 = (uint64_t)v1;
        }
        return v1 != NULL;
    }
    *(uint32_u *)a2 = 7;
    return 0;
}

int8_t sub_140e534f0(struct s_140e534f0_0 *a1, struct s_140e534f0_1 *a2, void *a3)
{
    struct s_140e534f0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    v256_t v4;
    uint64_t v5;
    uint8_t local_a8[16];
    uint8_t local_98[48];

    if (__builtin_expect(!!(a1->f0x168_8 == 1), 0)) {
        v1 = (struct s_140e534f0_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
            a2->f0x20_64 = v1->f0x60_64;
            v5 = v1->f0x68_64;
            a2->f0x28_64 = v5;
            *(v256_u *)a2 = v4;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
            return 1;
        }
        if (a3 != NULL) {
            *(uint32_u *)a3 = 15;
        }
    } else {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x30_32)) & 7) == 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x40_32)) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x50_32)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x60_32)) & 7) == 0) {
                        if (a3 == NULL) {
                            return 0;
                        }
                        *(uint32_u *)a3 = 13;
                        return 0;
                    }
                }
            }
        }
        sub_140073530(((struct class_14670d520 *)(local_a8)), a1->f0x10_32, a1->f0x14_32);
        if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) != 0), 1)) {
            sub_1406dd980(((struct class_14670d520 *)(local_a8)), ((struct s_140006c10_32 *)(local_98)));
            v6 = *(uint128_t *)local_98;
            v7 = *(uint32_u *)&local_98[12];
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)&local_98[32];
            v10 = *(uint128_t *)&local_98[16];
            v11 = v_fadd32x4(v6, v6);
            v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v16 = a1->f0x38_32;
            v17 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
            v18 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
            v19 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v20 = a1->f0x48_32;
            v21 = a1->f0x58_32;
            v22 = a1->f0x68_32;
            v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
            v24 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
            v25 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v9);
            v26 = a1->f0x34_32;
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = a1->f0x30_32;
            v29 = a1->f0x40_32;
            v30 = a1->f0x44_32;
            v31 = a1->f0x50_32;
            v32 = a1->f0x54_32;
            v33 = a1->f0x60_32;
            v34 = a1->f0x64_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v23)));
            *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23)));
            *(uint128_t *)&a2->f0x20_64 = v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v10))));
            return 1;
        }
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(uint32_u *)a3 = 14;
        }
    }
    return 0;
}

int32_t sub_140e537a0(struct s_140e537a0_0 *a1, struct s_140e54be0_2 *a2, void *a3)
{
    uint64_t rbx;
    float v1, v2;
    uint32_t v3;
    uint128_t v4, v8;
    uint64_t v5, v11;
    int64_t v6, v9;
    struct s_140e537a0_32 *v7;
    void *v10;
    struct s_140e537a0_33 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x17e_8 == 1), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (a1->f0x84_32 == 0) {
            return rbx;
        }
        v1 = *(float_u *)(*(uint64_u *)a1->f0x88_64 + 112);
        if (__builtin_expect(!!(v1 != 3.4028235e38f), 0)) {
            return rbx;
        }
        *(uint32_u *)a3 = 12;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_140e53fd0(((char *)((void *)a1)) + 144) == 1 && a1->f0x84_32 != 0), 1)) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            v2 = *(float_u *)(*(uint64_u *)a1->f0x88_64 + 112);
            if (f32_lessgreater(v2, 3.4028235e38f)) {
                return rbx;
            }
            if (f32_unordered(v2, 3.4028235e38f)) {
                return rbx;
            }
        }
        local_98 = 0;
        if ((uint8_t)sub_140e54be0(a1, &local_98, a2, a3, 0) == 0) {
            rbx = 0;
            return rbx;
        }
        local_68 = 0;
        if ((uint8_t)sub_140e539e0(a1, &local_68, a2, a3) == 0) {
            rbx = 0;
            return rbx;
        }
        if (a1->f0x90_32 == 2) {
            a1->f0x17d_8 = 1;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v3 = 17;
        } else {
            if (a1->f0x78_64 != 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (a1->f0x84_32 == 0) {
                    return rbx;
                }
                v4 = local_68;
                v5 = 0;
                v6 = 1;
                do {
                    v7 = ((struct s_140e537a0_32 *)(*(ptr_u *)(a1->f0x88_64 + (v5 << 3))));
                    if (v7->f0x86_8 == 0) {
                        sub_140e56770(a1, v7, ((struct s_140018d40_32 *)(a1->f0x78_64)));
                    }
                    local_78 = local_98;
                    local_88 = v4;
                    ((uint128_t (*)(FD_ANYARGS))sub_140e53aa0)(a1, a2, &local_78, &local_88, v7,   &v8);
                    v7->f0x70_32 = v8;
                    if (v5 == 0) goto continue_b13;
                    v9 = v6;
                    for (;;) {
                        v10 = (void *)a1->f0x88_64;
                        v11 = (uint64_t)(uint32_t)(v9 - 2) << 3;
                        v12 = ((struct s_140253370_40 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                        if (!(v12->f0x70_f32 > as_f32((uint32_t)v8))) break;
                        *(ptr_u *)(((char *)(v10)) + (v9 << 3) - 8) = v12;
                        v9 = v9 - 1;
                        *(ptr_u *)(a1->f0x88_64 + v11) = v7;
                        if (v9 <= 1) break;
                    }
                continue_b13:
                    v5 = v5 + 1;
                    v6 = v6 + 1;
                } while (v5 < a1->f0x84_32);
                return rbx;
            }
            v3 = 6;
        }
        *(uint32_u *)a3 = v3;
    }
    rbx = 0;
    return rbx;
}

int32_t sub_140e539e0(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_38;

    v1 = sub_140e53fd0(((char *)(a1)) + 144);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)v1 == 7), 0)) {
        v3 = ((char *)(a1)) + 160;
        if (!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0)) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), &local_38);
            *(uint128_t *)a2 = local_38;
            v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)(a3)) + 48));
            v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a3), 0, 0, 1, 2, 7);
            v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
        } else {
            *(uint32_u *)a4 = 16;
            v2 = 0;
        }
    }
    return v2;
}

uint128_t sub_140e53aa0(struct s_140e53aa0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140e53aa0_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v29, v31, v32, v35, v36, v37, v38, v39, v40, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v61, v62;
    uint64_t v4, v13, v33, v34;
    float v8, v9, v10, v27, v28, v30, v41, v42, v43, v45, v60;
    bool v44;

    v1 = (struct s_140e53aa0_32 *)a5;
    if (v1->f0x86_8 != 1) {
        v2 = 0x7f7fffff;
    } else {
        v3 = *(uint128_t *)a4;
        v4 = ((int32_t (*)(FD_ANYARGS))sub_140e53fd0)(((char *)((void *)a1)) + 144,   &v5);
        if (__builtin_expect(!!((uint32_t)v4 == 7), 0)) {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), v3);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9);
            v11 = insert128(0xbf000000, as_u32(v10 * v8), 0, 32);
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & v11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, v11, 1.1754944e-38f, insert128(0xbf000000, as_u32(v10), 0, 32))   == 0) {
                return v2;
            }
            v12 = *(uint128_t *)a3;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
                return v2;
            }
            if (0.65f > as_f32((uint32_t)v2)) {
                v13 = a1->f0x20_64;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v13 = ((uint64_t)(sub_144f200a0(a1->f0xc8_32)));
                    if (v13 == 0) goto L_b22;
                }
                v14 = *(uint128_t *)(v13 + 80);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = *(uint128_t *)a2;
                v20 = *(uint128_t *)(((char *)(a2)) + 16);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                v22 = *(uint128_t *)(((char *)(a2)) + 32);
                v23 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                v24 = v_shuffle32x4(v19, v22, 0, 4, 1, 5);
                v25 = (uint32_t)v21;
                v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v22, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v23, 0, 4, 1, 5))));
            }
        L_b22:
            v26 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v27 = v1->f0x60_f32 - as_f32((uint32_t)v26);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + v27, 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = insert128(v29, as_u32(v30 * 0.31830987f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(v31, as_u32(as_f32((uint32_t)v31) * 0.25f), 0, 32));
            v2 = insert128(v32, as_u32(as_f32((uint32_t)v32) + as_f32((uint32_t)v2)), 0, 32);
        } else if ((uint32_t)v4 == 0) {
            v2 = 0;
        } else if ((uint32_t)v4 == 1) {
            v33 = *(uint64_u *)&g_146df5b88;
            v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
            *(uint64_u *)&g_146df5b88 = v34;
            v2 = insert128(v5, as_u32((float)(int32_t)((uint32_t)v34 & 0x7fff) * 0.0003051851f), 0, 32);
        } else {
            v35 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(rsqrtps(v38), v35), *(uint128_u *)a3), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) * 0.5f;
            v42 = v1->f0x74_f32;
            v2 = insert128(0x3f000000, as_u32(0.5f - v41), 0, 32);
            if (v42 != 3.4028235e38f) {
                v43 = a1->f0x144_f32;
                v44 = f32_unordered(v43, 3.4028235e38f);
                if (f32_lessgreater(v43, 3.4028235e38f) || v44) {
                    v45 = a1->f0x148_f32;
                    if (__builtin_expect(!!(v45 != 3.4028235e38f), 1)) {
                        v46 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v45), 0, 4, 2, 3);
                        v47 = v_select32x4(v_fcmp_ole32x4(0, v46), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                        v48 = v_fadd32x4(v47, v46);
                        v49 = fmodf(v48, 6.2831855f);
                        v50 = v_fsub32x4(v_shuffle32x4(v49, as_u128(fmodf(v_shuffle32x4(v48, v48, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v47);
                        v51 = v_fcmp_ole32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                        v52 = v_select32x4(v_shuffle32x4(v51, v51, 1, 0, 5, 5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_shuffle32x4(v50, v50, 1, 0, 6, 7));
                        v53 = v_fsub32x4(v_select32x4(v_fcmp_ole32x4(0, v52), v52, v_fadd32x4(v52, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
                        v54 = v_select32x4(v_fcmp_ole32x4(0, v53), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                        v55 = v_fadd32x4(v54, v53);
                        v56 = fmodf(v55, 6.2831855f);
                        v57 = v_fsub32x4(v_shuffle32x4(v56, as_u128(fmodf(v_shuffle32x4(v55, v55, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v54);
                        v58 = v_select32x4(v_fcmp_ole32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v57);
                        v59 = v_select32x4(v_fcmp_ole32x4(0, v58), v58, v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v58));
                        v60 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                        v61 = insert128(0x3fc00000, as_u32(1.5f - v41), 0, 32);
                        v62 = 0x40490fdb;
                        v2 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60)), 0, 32), v61, v2);
                    } else {
                        v61 = (uint128_t)as_u32(v45);
                        v62 = 0;
                    }
                } else {
                    v61 = 0x3f000000;
                    v62 = 0;
                }
            } else {
                v61 = 0x3f000000;
                v62 = 0;
            }
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, v61, v62)   != 0), 0)) {
                v2 = insert128(v2, as_u32(f32_fma(as_f32(as_u32(v1->f0x60_f32 * 0.31830987f) & 0x7fffffff), 0.25f, as_f32((uint32_t)v2))), 0, 32);
            }
            if (v1->f0x88_8 != 0) {
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 5.0f), 0, 32);
            }
            if (v1->f0x87_8 == 0) {
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 10.0f), 0, 32);
            }
        }
    }
    return v2;
}

int32_t sub_140e53fd0(void *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    if ((uint8_t)sub_140e54010(v1) == 0) {
        v2 = v1;
    } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(a1)) + 16))) == 0) {
        v2 = 1;
    } else {
        v2 = v1;
    }
    return v2;
}

int8_t sub_140e54010(uint32_t a1)
{
    return a1 - 3 < 4;
}

void *sub_140e54020(struct s_140e54020_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v17, v23;
    void *v2, *v18, *v24;
    uint64_t v3, v4, v10, v19, v20, v25, v26, v36;
    float v5, v14, v27, v29, v30, v32;
    struct s_140e54020_32 *v6, *v7;
    struct s_140e54020_33 *v8, *v13, *v28, *v31;
    struct s_140e54020_34 *v9;
    uint128_t v11, v12;
    bool v15, v33, v34, v35;
    uint8_t v16;
    struct s_140e54020_36 *v21;
    struct s_140e54020_37 *v22;
    uint8_t local_82;
    uint8_t local_81[9];

    if (__builtin_expect(!!(a1->f0x17f_8 == 0), 1)) {
        v1 = a1->f0x84_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            a1->f0x17f_8 = 1;
            *(uint32_u *)a3 = 11;
            return NULL;
        }
        v2 = (void *)a1->f0x88_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 3.4028235e38f;
        v6 = NULL;
        do {
            v7 = ((struct s_140e54020_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v7)   != 0) goto continue_b32;
            if (v7->f0x86_8 != 1) goto continue_b32;
            *(uint8_t *)local_81 = 0;
            v8 = (struct s_140e54020_33 *)v7->f0x68_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = (struct s_140e54020_34 *)v8->f0x0_64;
                if (v9 != NULL && v9->f0x20_32 - 3 <= 1) {
                    v10 = 0;
                    goto L_b22;
                }
            }
            v11 = *(uint128_t *)(((char *)((void *)v7)) + 64);
            v12 = v_fmul32x4(v11, v11);
            v10 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f);
        L_b22:
            if (__builtin_expect(!!((uint8_t)sub_140e543b0(a1, a2, v7, v10, ((uint64_t)(local_81))) == 0), 0)) {
                if (*(uint8_t *)local_81 == 1) {
                    *(uint32_u *)a3 = (uint32_t)sub_140e545a0(((struct s_140e54020_33 *)(v7->f0x68_64)));
                    v7 = NULL;
                    return (void *)v7;
                }
            } else {
                v13 = (struct s_140e54020_33 *)v7->f0x68_64;
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    return (void *)v7;
                }
                v14 = v13->f0x24_f32;
                v15 = f32_lessgreater(v14, 0.0f);
                v16 = (v15 | f32_unordered(v14, 0.0f)) & (v5 > v14);
                v6 = v16 != 0 ? v7 : v6;
                if (__builtin_expect(!!(v16 != 0), 1)) {
                    v5 = v14;
                }
                if (v15) goto continue_b32;
                if (!f32_unordered(v14, 0.0f)) {
                    return (void *)v7;
                }
            }
        continue_b32:
            v4 = v4 + 8;
        } while (v3 != v4);
        a1->f0x17f_8 = 1;
    } else {
        if (__builtin_expect(!!(!(a1->f0x114_f32 > 0.0f)), 0)) {
            v17 = a1->f0x84_32;
            if (v17 == 0) {
                return NULL;
            }
            v18 = (void *)a1->f0x88_64;
            v19 = (uint64_t)v17 << 3;
            v20 = 0;
            do {
                v6 = ((struct s_140e54020_32 *)(*(ptr_u *)(((char *)(v18)) + v20)));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v6)   != 0 || v6->f0x86_8 != 1) goto continue_b55;
                v21 = (struct s_140e54020_36 *)v6->f0x68_64;
                if (v21 == NULL) {
                    return (void *)v6;
                }
                if ((uint32_t)sub_140e54820(v21) == 2) goto continue_b55;
                v22 = ((struct class_1463708a0 *)(*(ptr_u *)v6->f0x68_64));
                if (v22 != NULL && v22->f0x20_32 - 5 > 0xfffffffd) {
                    return (void *)v6;
                }
            continue_b55:
                v20 = v20 + 8;
            } while (v19 != v20);
            if (a1->f0x119_8 == 0) {
                return *(ptr_u *)a1->f0x88_64;
            }
            *(uint32_u *)a3 = 11;
            return NULL;
        }
        v23 = a1->f0x84_32;
        if (v23 == 0) {
            *(uint32_u *)a3 = 11;
            return NULL;
        }
        v24 = (void *)a1->f0x88_64;
        v25 = (uint64_t)v23 << 3;
        *(ptr_u *)&local_81[1] = a3;
        v26 = 0;
        v27 = 3.4028235e38f;
        v6 = NULL;
        do {
            v7 = ((struct s_140e54020_32 *)(*(ptr_u *)(((char *)(v24)) + v26)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v7)   != 0) goto continue_b10;
            if (v7->f0x86_8 != 1) goto continue_b10;
            v28 = (struct s_140e54020_33 *)v7->f0x68_64;
            if (v28 == NULL) {
                v29 = 0.0f;
            } else {
                v29 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v28->f0x8_32) * 0.001f;
            }
            v30 = a1->f0x114_f32;
            local_82 = 0;
            if ((uint8_t)sub_140e543b0(a1, a2, v7, v29 > v30, ((uint64_t)(&local_82))) != 0) {
                v31 = (struct s_140e54020_33 *)v7->f0x68_64;
                if (v31 == NULL) {
                    return (void *)v7;
                }
                v32 = v31->f0x24_f32;
                v33 = f32_unordered(v32, 0.0f);
                v34 = f32_lessgreater(v32, 0.0f);
                v35 = ((v34 | v33) & (v27 > v32)) != 0;
                v6 = v35 ? v7 : v6;
                if (__builtin_expect(!!(v35), 0)) {
                    v27 = v32;
                }
                if (!v34 && !v33) {
                    return (void *)v7;
                }
            } else if (local_82 == 1) {
                v36 = sub_140e545a0(((struct s_140e54020_33 *)(v7->f0x68_64)));
                *(uint32_u *)*(uint64_u *)&local_81[1] = v36;
                v7 = NULL;
                return (void *)v7;
            }
        continue_b10:
            v26 = v26 + 8;
        } while (v25 != v26);
        a3 = *(ptr_u *)&local_81[1];
    }
    if (v6 != NULL) {
        return (void *)v6;
    }
    *(uint32_u *)a3 = 11;
    return NULL;
}

int32_t sub_140e543b0(struct s_140e55a90_0 *a1, uint64_t a2, struct s_140e543b0_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    struct s_140e543b0_32 *v2, *v4;
    uint32_t v3;
    struct s_140e543b0_33 *v5;

    v1 = (void *)a5;
    if (a4 == 0) {
        v2 = (struct s_140e543b0_32 *)a3->f0x68_64;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_140e54430(v2) != 0) {
            *(uint8_t *)v1 = 1;
            return 0;
        }
        v4 = (struct s_140e543b0_32 *)a3->f0x68_64;
        if (v4 == NULL) {
            return v3;
        }
        if ((uint32_t)sub_140e54820(v4) == 2) {
            return 0;
        }
        v5 = ((struct class_1463708a0 *)(*(ptr_u *)a3->f0x68_64));
        if (v5 == NULL) {
            return 0;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v5->f0x20_32 - 3 < 2);
    }
    if ((uint8_t)sub_140e55a90(a1, a2, a3) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    *(uint8_t *)v1 = 1;
    return 0;
}

int8_t sub_140e54430(struct s_140e54430_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140e54430_32 *v3;

    v1 = sub_140e54460(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_140e54430_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = v3->f0x20_32 == 3;
        }
    }
    return v2;
}

int8_t sub_140e54460(struct s_140e54460_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v1 = sub_1452fb540(&local_18);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint128_t class_14647a910::vf11(struct s_140e54490_1 *a2)
{
    float v1, v2, v3, v5, v6, v8, v11;
    bool v4;
    uint128_t v7, v9, v10, v12;

    v1 = this->f0x180_f32;
    if (!(180.0f > v1)) {
        return ((struct class_14647a810 *)((struct class_14647a810 *)this))->vf11(a2);
    }
    v2 = a2->f0x74_f32;
    if (v2 == 3.4028235e38f) {
        return ((struct class_14647a810 *)((struct class_14647a810 *)this))->vf11(a2);
    }
    v3 = this->f0x148_f32;
    v4 = f32_unordered(v3, 3.4028235e38f);
    if (f32_lessgreater(v3, 3.4028235e38f) || v4) {
        v5 = v2 - v3;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
        v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v9));
        v12 = insert128(v10, as_u32(v11), 0, 32);
        if (v11 > v1 * 0.017453292f) {
            return v12;
        }
    }
    return ((struct class_14647a810 *)((struct class_14647a810 *)this))->vf11(a2);
}

int32_t sub_140e545a0(struct s_140e54460_0 *a1)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140e54460(a1) != 0), 0)) {
            return 10;
        }
    }
    return 9;
}

int32_t sub_140e545d0(uint32_t a1, uint128_t a2)
{
    struct s_140e54610_0 *v1;

    if (a1 != 0) {
        v1 = (struct s_140e54610_0 *)sub_140e54640(a1);
        if (v1 != NULL) {
            return sub_140e54610(v1, a2);
        }
    }
    return 0;
}

int8_t sub_140e54610(struct s_140e54610_0 *a1, uint128_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x70_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x64_32;
        v3 = sub_140e54710(v2, ((void *)(a1->f0x68_64)), a2);
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}

void *sub_140e54640(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14875e650;
    v2 = *(ptr_u *)&g_14875e658;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 144 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 2320) + 16) + 16);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 2320;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 144) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 144 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 2320) + 16) + 16);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 144 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 2320) + 16) + 16);
}

int8_t sub_140e54710(uint32_t a1, void *a2, uint128_t a3)
{
    uint64_t rax;
    uint128_t v1;
    float v2, v4, v5, v6, v7;
    void *v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    v1 = insert128(a3, as_u32(as_f32((uint32_t)a3) + 6.2831855f), 0, 32);
    v2 = as_f32((uint32_t)a3) + -6.2831855f;
    v3 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    rax = 0;
    for (;;) {
        v4 = *(float_u *)a2;
        v5 = *(float_u *)(((char *)(a2)) + 4);
        if (v4 > v5) {
            a2 = ((char *)(a2)) + 8;
            if (a2 == v3) {
                if (((uint8_t)rax & 1) != 0) break;
                rax = (rax & 0xffffffffffffff00) | 1;
                return rax;
            }
        } else {
            v6 = v4 - v5;
            rax = (rax & 0xffffffffffffff00) | 1;
            if (f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) >= 6.2831855f) {
                return rax;
            }
            if (!(-3.1415927f > v4) || !(as_f32((uint32_t)a3) > v5)) {
                v7 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v4), 0, 32), v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v5), 0, 32), v1, a3), a3));
            } else {
                v7 = v2;
            }
            if (v7 >= v4 && v5 >= v7) {
                return rax;
            }
            a2 = ((char *)(a2)) + 8;
            if (a2 == v3) break;
        }
    }
    rax = 0;
    return rax;
}

int32_t sub_140e54820(struct s_140e54820_0 *a1)
{
    struct s_140e54820_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6, v8, v9, v12, v14, v15, v16;
    struct s_140e54820_34 *v7;
    struct s_140e54820_37 *v10;
    struct s_140e54820_39 *v11, *v17;
    uint16_t v13, v18;
    uint8_t v19;
    struct s_140e54820_35 *v20;
    float v21, v25, v26;
    bool v22;
    uint128_t v23, v24;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = (struct s_140e54820_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 - 3 > 1) {
        return 0;
    }
    if (v2 != 4) {
        return 1;
    }
    if (a1->f0x20_8 == 1) {
        if ((uint8_t)sub_140e54460(a1) != 0) {
            return 1;
        }
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        if (__builtin_expect(!!((uint8_t)sub_143a91680(&local_b8, ((uint64_t)(local_a8)), 0, 3.0f, 0, 0) == 0), 1)) {
            return 2;
        }
        v1 = (struct s_140e54820_32 *)a1->f0x0_64;
    }
    a1->f0x24_32 = 0;
    if (v1->f0x1e_16 == 0) {
        return 3;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v1->f0x0_64 + v3 + 32);
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16) || *(uint64_u *)v6 == 0) goto continue_b41;
        v7 = (struct s_140e54820_34 *)sub_14540d1f0(v5);
        if (v7 == NULL) {
            v8 = *(uint64_u *)(v1->f0x0_64 + v3 + 32);
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
                return 2;
            }
            v10 = ((struct s_140e54820_37 *)(*(ptr_u *)v9));
            if (v10 == NULL) {
                return 2;
            }
            v11 = ((struct s_140651870_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
            if (v11 == NULL) {
                return 2;
            }
            v12 = v8 >> 32;
            if ((uint16_t)(v8 >> 32) != 0xfffe && v11->f0x10_8 == 6) {
                v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                if (v13 == 0xffff || v13 >= v11->f0x9a_16) break;
                if (*(uint64_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3)) == 0) {
                    return 2;
                }
                v14 = *(uint64_u *)(v1->f0x0_64 + v3 + 32);
                v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
                if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
                    return 2;
                }
                v10 = ((struct s_140e54820_37 *)(*(ptr_u *)v15));
                if (v10 == NULL) {
                    return 2;
                }
                v12 = v14 >> 32;
            }
            v16 = v10->f0xf8_64;
            if (__builtin_expect(!!((uint16_t)v12 != 0xfffe), 1)) {
                v17 = ((struct s_140651870_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v17->f0x10_8 == 6) {
                    if (v17->f0x88_64 != 0) {
                        v18 = (uint16_t)sub_1403dc2f0(v10, v12);
                        if (v18 == 0xffff) break;
                        v16 = v16 & *(uint64_u *)(v17->f0x88_64 + ((uint32_t)v18 << 4));
                    }
                }
            }
            if (v16 != 0x400000000 || *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 776) == *(uint16_u *)(v1->f0x0_64 + v3 + 28)) {
                return 2;
            }
        } else {
            if (a1->f0x21_8 == 1) {
                v19 = v7->f0x30_8;
                if (v19 != 3) {
                    if (v19 != 4) goto L_140e54a04;
                    v20 = (struct s_140e54820_35 *)sub_144de6230(v7->f0x9c_32);
                    if (v20 == NULL || v20->f0x30_8 != 3) goto L_140e54a04;
                }
                v21 = a1->f0x24_f32;
                v22 = f32_unordered(v21, 0.0f);
                if (f32_lessgreater(v21, 0.0f) || v22) goto continue_b41;
                v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(v1->f0x0_64 + v3));
                v24 = v_fmul32x4(v23, v23);
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                v26 = as_f32(rsqrtss(as_u32(v25)));
                a1->f0x24_f32 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25));
                goto continue_b41;
            }
        L_140e54a04:
            if (a1->f0x22_8 != 1) {
                return 2;
            }
            if ((uint8_t)sub_144e8f2f0(v7, ((struct s_140001830_35 *)(&g_148ef9980))) == 0) {
                return 2;
            }
        }
    continue_b41:
        v4 = v4 + 1;
        if (v4 >= *(uint16_u *)(a1->f0x0_64 + 30)) {
            return 3;
        }
        v3 = v3 + 64;
    }
    return 2;
}

int8_t sub_140e54be0(struct s_140e54be0_0 *a1, void *a2, struct s_140e54be0_2 *a3, void *a4, uint8_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint64_t v46;
    uint8_t v47;
    uint128_t local_c8;

    v1 = (uint32_t)sub_140e53fd0(((char *)((void *)a1)) + 144);
    if (__builtin_expect(!!(v1 != 5), 0)) {
        if (v1 > 7) {
            *(uint32_u *)a4 = 18;
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0: case 1:
            v2 = 0;
            goto L_b4;
        case 2:
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1, a3)   != 0), 0)) {
                VCALL(a1, 14)(a1, &local_c8, a3);
                v2 = local_c8;
                *(uint32_u *)a4 = 8;
                goto L_b4;
            }
            *(uint32_u *)a4 = 8;
            return 0;
        case 3:
            break;
        case 4: case 6:
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 160))) == 0) {
                *(uint32_u *)a4 = 16;
                return 0;
            }
            sub_140e55150(a1, &local_c8, a3);
            v2 = local_c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)a4 = 16;
            goto L_b4;
        case 5:
            *(uint32_u *)a4 = 18;
            return 0;
        case 7:
            if (a5 != 0) {
                v2 = 0;
                goto L_b4;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   == 0) {
                return 0;
            }
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 160))) == 0) {
                return 0;
            }
            sub_140e55150(a1, &local_c8, a3);
            v2 = local_c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b4;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 160))) == 0), 0)) {
        *(uint32_u *)a4 = 16;
        return 0;
    }
    sub_140e55150(a1, &local_c8, a3);
    v2 = local_c8;
    *(uint32_u *)a4 = 16;
L_b4:
    v3 = a3->f0x8_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a3->f0x20_32;
    v6 = *(uint128_t *)a3;
    v7 = a3->f0x28_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v4);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v4, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9));
    v11 = a3->f0x10_32;
    v12 = v_fmuladd32x4(v_fneg32x4(v6), v6, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_fcmp_ugt32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v14));
    v16 = v_select32x4(v15, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v6, *(uint128_u *)&a3->f0x10_32, 1, 3), v6, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
    v17 = v_select32x4(v15, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12), v8, 1, 2), insert128(v8, (uint64_t)v6, 64, 64), 2, 0, 6, 4), v_fmul32x4(v10, v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v18 = rcpps(v17);
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v16);
    v21 = rcpps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
    v27 = v15 & v_select32x4(v_fcmp_oeq32x4(v17, v19), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26));
    v28 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
    v29 = v_fmul32x4(v28, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
    v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28)));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v31 & u128(0x100000001, 0x100000001);
    v37 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v38 = v_select32x4(v_eq32x4(v36, 0), v37, v35);
    v39 = v_select32x4(v_sub32x4(0, v36), v37, v35);
    v40 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v41 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v42 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
    v43 = v_fsub32x4(v42, v40);
    v44 = v_fadd32x4(v40, v42);
    v45 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_shuffle32x4(v45, v_shuffle32x4(v2, v44, 2, 1, 5, 7), 2, 1, 4, 6);
    v46 = VCALL(a1, 8)(a1, v44, v45, v43);
    v47 = 1;
    if ((uint8_t)v46 != 0) {
        *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v47;
}

void sub_140e55150(struct s_140e55150_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_140e55150_32 *v6;
    void *v9;
    uint128_t local_48;

    VCALL(a1, 12)(a1, &local_48);
    v1 = v_shuffle32x4(v_fsub32x4(local_48, *(uint128_u *)(((char *)(a3)) + 48)), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 0)) {
        v4 = a1->f0xc8_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = *(uint128_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 80);
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            v14 = rsqrtps(v13);
                            v15 = v_fmul32x4(v_fmul32x4(v14, v14), v13);
                            v1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v14, v_fneg32x4(v14)), v10), 0, 0, 1, 6, 3);
                            goto L_b1;
                        }
                    }
                }
            }
        }
        v16 = *(uint128_t *)(a1->f0x20_64 + 80);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v15 = v_fmul32x4(v_fmul32x4(v20, v20), v19);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    } else {
        v15 = 0x3c23d70a;
    }
L_b1:
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, v15)   != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v21 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v1);
    return;
}

void *class_14647a910::vf12(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140e55310_32 *v3;
    void *v6, *v7, *v8;
    struct s_14026db50_1 *v9;
    struct s_140e55310_33 *v10;
    float v11, v12, v13, v23, v24, v25;
    struct s_144f515e0_0 *v14;
    uint128_t v15, v18, v19, v20, v21, v22, v26;
    struct s_140e55310_34 *v16;
    struct s_14026db50_1 *v17;
    uint128_t local_68;

    if (__builtin_expect(!!(this->f0x1a0_8 == 1), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 400);
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 160)), a2);
        if (this->f0xe0_8 != 1) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v1 = this->f0xc8_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1)) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v8 = ((char *)(v7)) + 56;
        v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)v8));
        if (v9 == NULL) {
            *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
            return a2;
        }
        v10 = (struct s_140e55310_33 *)this->f0x170_64;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            if (this->f0x84_32 == 0) {
                v11 = 1.0f;
                goto L_b15;
            }
            v10 = ((struct s_140e53440_32 *)(*(ptr_u *)this->f0x88_64));
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v11 = 1.0f;
                goto L_b15;
            }
        }
        v12 = v10->f0x7c_f32;
        v13 = v10->f0x80_f32;
        if (f32_lessgreater(v12, v13)) {
            v11 = v13 - v12;
        } else if (!f32_unordered(v12, v13)) {
            v11 = 1.0f;
        } else {
            v11 = v13 - v12;
        }
    L_b15:
        v14 = (struct s_144f515e0_0 *)this->f0x20_64;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = (struct s_140e55310_34 *)sub_144f515e0(v14);
            if (__builtin_expect(!!(v16->f0x30_8 == 2), 0)) {
                v17 = (struct s_14026db50_1 *)v16->f0x38_64;
                if (v17 == NULL) {
                    v15 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                    sub_14026db50(&local_68, v17, (uint32_t)(uint16_t)v18 | 0x10000);
                    v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)v8));
                    v15 = local_68;
                }
            } else {
                v15 = 0;
            }
        }
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
        sub_14026db50(&local_68, v9, (uint32_t)(uint16_t)v19 | 0x10000);
        v20 = v_fmul32x4(v_fsub32x4(local_68, v15), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23));
        if (v25 > 5.0f) {
            v26 = (uint128_t)as_u32(5.0f / v25);
            v20 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20);
        }
        *(uint128_t *)a2 = v_fadd32x4(v20, *(uint128_u *)a2);
        *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)a2;
    }
    return a2;
}

int32_t sub_140e555a0(struct s_140e555a0_0 *a1)
{
    struct s_140e555a0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140e555a0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140006170(v1->f0x99c_32);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

void *class_14647a810::vf12(void *a2)
{
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 160)), a2);
    return a2;
}

uint64_t sub_140e55640(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x28c0 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 14));
}

int8_t class_14647a890::vf6()
{
    uint32_t v1, v3, v5, v7, v9;
    uint8_t v2, v4, v6, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (this->f0x84_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x17c_8 != 1), 1)) {
        return 0;
    }
    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) == 0) {
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64)));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) != 0) {
        } else {
            v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80)));
            v6 = ~(uint8_t)v5;
            if ((v6 & 7) != 0) {
            } else {
                v7 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96)));
                v8 = ~(uint8_t)v7;
                if ((v8 & 7) == 0 && this->f0x168_8 != 1) {
                    return 0;
                }
            }
        }
    }
    if (this->f0x169_8 == 1) {
        sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x10_32, this->f0x14_32);
        sub_14361a260(&local_2c, this->f0x18_32, ((struct class_14670d520 *)(local_28)));
        v9 = local_2c;
        if (v9 != this->f0x70_32) {
            return 0;
        }
    }
    return 1;
}

void sub_140e55720(struct s_140e55720_0 *a1, uint32_t a2, struct s_140e55720_2 *a3)
{
    sub_140e55780(((struct s_140e55780_0 *)(((char *)((void *)a1)) + 784)), a2);
    if (a3 != NULL) {
        a1->f0x3bd_64 = a3->f0xd_64;
        *(uint128_t *)(((char *)((void *)a1)) + 944) = *(uint128_t *)a3;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 968)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
        a1->f0x3e0_64 = a3->f0x30_64;
    }
    return;
}

void sub_140e55780(struct s_140e55780_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1->f0x90_32 == a2), 1)) {
        return;
    }
    a1->f0x90_32 = a2;
    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x88_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_140e56cf0(a1, ((struct s_140e537a0_32 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

int32_t sub_140e557e0(struct class_1463fc300 *a1, struct s_145224ba0_0 *a2, uint8_t a3)
{
    struct s_1433e6ca0_0 *v1;
    uint8_t local_38[24];

    if (__builtin_expect(!!((a1->f0x598_8 & 0xc0) != 0), 0)) {
        sub_145224ba0(a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        return 3;
    }
    v1 = (struct s_1433e6ca0_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140e55880(v1) != 0) {
            sub_1433e6ca0(v1, ((struct s_1401a1ca0_37 *)(local_38)));
            sub_145338810(a2, local_38);
            return 3;
        }
    }
    if ((uint8_t)sub_140e55920(a1) != 0) {
        sub_145224ba0(a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        return 7;
    }
    if (__builtin_expect(!!(a3 != 0), 1)) {
        return 2;
    }
    sub_145224ba0(a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    return 3;
}

int8_t sub_140e55880(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7;
    struct s_140e55880_32 *v4;
    void *v6;
    uint128_t v8, v9, v10;
    float v11;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xb8000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return 0;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f748));
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (__builtin_expect(!!(((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0), 0)) {
        v7 = v5 * v4->f0x8_32;
        v8 = *(uint128_t *)(((char *)(v6)) + v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (v11 > 0.0f) {
            if (2.0f >= v11) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140e55920(struct class_1463fc300 *a1)
{
    uint64_t v1;
    uint16_t v2;
    void *v3;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[152];

    sub_145416810(((struct s_1408fd100_0 *)(local_a8)));
    if (__builtin_expect(!!((uint8_t)sub_141173090(a1, ((struct s_1408fd100_0 *)(local_a8))) == 0), 0)) {
        v1 = 0;
    } else {
        sub_1408fd100(((struct s_1408fd100_0 *)(local_a8)), &local_b8);
        v2 = a1->f0x110_16;
        v3 = (void *)a1->f0x10_64;
        local_c8 = local_b8;
        v1 = sub_140e55990(v3, v2, &local_c8, 1);
    }
    return v1;
}

int8_t sub_140e55990(void *a1, uint16_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v5, v6, v7;
    float v2;
    struct s_140e55990_33 *v3;
    struct s_140e55990_32 *v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v2 = 9.0f;
    } else {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v4 = (struct s_140e55990_32 *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), a2);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v2 = 1.0f;
        } else if (((uint32_t)v4->f0x38_16 & 0x139c) != 0) {
            v2 = 4.0f;
        } else {
            v2 = 1.0f;
        }
    }
    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v5 = v_fsub32x4(local_38, v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
}

void sub_140e55a50(struct s_140e55a50_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140e55a50_32 *v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        v1 = 0;
    } else {
        sub_144eda870(&local_20, a1->f0x8_32, 1);
        v2 = (struct s_140e55a50_32 *)local_20;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x5c_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_140e55a90(struct s_140e55a90_0 *a1, uint64_t a2, struct s_140e55a90_2 *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v46;
    void *v4;
    float v21, v45;
    struct s_140e56310_16 *v47, *v48, *v53;
    uint8_t v49;
    struct s_140e55a90_32 *v50, *v52;
    uint32_t v51;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, a3)   != 0), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, &local_108, a2, a3)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, &local_f8, a2, a3)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0) {
        v1 = local_f8;
        v2 = v_shuffle32x4(v1, local_108, 4, 5, 2, 7);
    } else {
        v2 = local_108;
        v1 = v_shuffle32x4(v2, local_f8, 4, 5, 2, 7);
    }
    v3 = v_fsub32x4(v1, v2);
    v4 = ((char *)((void *)a1)) + 240;
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v8 = rsqrtps(v7);
    v9 = (uint64_t)v3;
    v10 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v11 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v3, v3, 2, 0, 5, 7))));
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v_fmul32x4(v12, v12);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v19 = v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v16));
    v20 = *(uint128_t *)v4;
    v21 = as_f32((uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v11, v11, 1, 3), 31), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v22 = (uint128_t)as_u32(v21 * 0.63661975f);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v25 & u128(0x100000001, 0x100000001);
    v31 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v32 = v_select32x4(v_eq32x4(v30, 0), v31, v29);
    v33 = v_select32x4(v_sub32x4(0, v30), v31, v29);
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = v_fmul32x4(v34, v20);
    v37 = v_fmul32x4(v35, v20);
    v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
    v39 = v_fadd32x4(v37, v38);
    local_108 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v37), v39, 0, 4, 1, 5), v_shuffle32x4(v20, v39, 2, 1, 5, 7), 2, 1, 4, 6), v2);
    v40 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v41 = v_fmul32x4(v34, v40);
    v42 = v_fmul32x4(v35, v40);
    v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
    v44 = v_fadd32x4(v42, v43);
    local_f8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v44, 0, 4, 1, 5), v_shuffle32x4(v40, v44, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    v45 = a1->f0x110_f32;
    v46 = local_108;
    local_d8 = local_f8;
    local_e8 = v46;
    v47 = (struct s_140e56310_16 *)sub_140e56310(a1, &local_e8, ((uint64_t)(&local_d8)), v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v45), 0, 32), (uint128_t)as_u32(v45), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), ((uint64_t)(v4)));
    if (__builtin_expect(!!(v47 == NULL), 0)) {
        v48 = v47;
        v49 = __clobbered_rcx;
    } else {
        v50 = (struct s_140e55a90_32 *)sub_144f97130(48);
        if (v50 != NULL) {
            v51 = *(uint32_u *)&g_14abbef40;
            v50->f0x0_64 = (uint64_t)v47;
            v50->f0x8_32 = v51;
        }
        v52 = (struct s_140e55a90_32 *)a3->f0x68_64;
        if (v52 != NULL) {
            v53 = (struct s_140e56310_16 *)v52->f0x0_64;
            if (v53 != NULL) {
                sub_144e510e0(v53);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 40);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 48);
        }
        a3->f0x68_64 = (uint64_t)v50;
        *(uint128_t *)(((char *)((void *)v50)) + 16) = local_108;
        v50->f0x20_8 = a1->f0x11d_8;
        v50->f0x21_8 = a1->f0x11e_8;
        v50->f0x22_8 = a1->f0x11f_8;
        v48 = (struct s_140e56310_16 *)sub_140e54820(v50);
        v49 = (uint32_t)(uint64_t)v48 == 3;
    }
    return (v47 != NULL) & v49;
}

int8_t class_14647a810::vf9(void *a2, void *a3, struct s_140e56030_3 *a4)
{
    uint64_t v1;
    uint8_t local_48[64];

    v1 = sub_140e56030(this, local_48, a3, a4);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)&local_48[48];
    }
    return v1;
}

int8_t class_14647a910::vf10(void *a2, void *a3, struct s_1403d2260_32 *a4)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_48[64];

    if (__builtin_expect(!!(this->f0x14c_32 != 0 && a4->f0x85_8 == 1), 0)) {
        v1 = sub_141525d40(((struct s_141525e50_0 *)(this)), local_48, a3, ((struct s_140e53440_32 *)(a4)));
    } else {
        v1 = ((struct class_14647a810 *)(this))->sub_140e561a0(local_48, a3, ((struct s_140e56030_3 *)(a4)));
    }
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)&local_48[48];
        v2 = 1;
    }
    return v2;
}

int8_t sub_140e56030(void *a1, void *a2, void *a3, struct s_140e56030_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v4, v6, v8, v10;
    uint8_t v5, v7, v9, v11;
    v256_t v24;

    v1 = VCALL(a1, 8)(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v3 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v4 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
        v5 = ~(uint8_t)v4;
        if (__builtin_expect(!!((v5 & 7) == 0), 0)) {
            v6 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
            v7 = ~(uint8_t)v6;
            if ((v7 & 7) != 0) {
                v1 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
            } else {
                v8 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a4->f0x30_32));
                v9 = ~(uint8_t)v8;
                if ((v9 & 7) != 0) {
                    v1 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
                } else {
                    v10 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a4->f0x40_32));
                    v11 = ~(uint8_t)v10;
                    if ((v11 & 7) == 0) {
                        return 0;
                    }
                    v1 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                }
            }
        } else {
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
        v12 = *(uint128_t *)a3;
        v13 = *(uint128_t *)(((char *)(a3)) + 16);
        v14 = (uint32_t)v2;
        v15 = *(uint128_t *)(((char *)(a3)) + 32);
        v16 = a4->f0x38_32;
        v17 = a4->f0x48_32;
        v18 = (uint32_t)v3;
        v19 = a4->f0x34_32;
        v20 = a4->f0x30_32;
        v21 = a4->f0x40_32;
        v22 = v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48));
        v23 = a4->f0x44_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v15, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v15, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22));
    } else {
        v24 = *(v256_u *)a3;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)a2 = v24;
    }
    return 1;
}

int8_t class_14647a810::sub_140e561a0(void *a2, void *a3, struct s_140e56030_3 *a4)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3, v4, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v5, v7, v9, v11;
    uint8_t v6, v8, v10, v12;

    v1 = this->vt->vf8__purecall(this);
    if ((uint8_t)v1 != 0) {
        v2 = *(v256_u *)a3;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)a2 = v2;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v5 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v6 = ~(uint8_t)v5;
        if (__builtin_expect(!!((v6 & 7) == 0), 0)) {
            v7 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
            v8 = ~(uint8_t)v7;
            if ((v8 & 7) != 0) {
                v1 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
            } else {
                v9 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a4->f0x30_32));
                v10 = ~(uint8_t)v9;
                if ((v10 & 7) != 0) {
                    v1 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
                } else {
                    v11 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a4->f0x40_32));
                    v12 = ~(uint8_t)v11;
                    if ((v12 & 7) == 0) {
                        return 0;
                    }
                    v1 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                }
            }
        } else {
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        }
        v13 = *(uint128_t *)a3;
        v14 = *(uint128_t *)(((char *)(a3)) + 16);
        v15 = (uint32_t)v3;
        v16 = *(uint128_t *)(((char *)(a3)) + 32);
        v17 = a4->f0x38_32;
        v18 = a4->f0x48_32;
        v19 = (uint32_t)v4;
        v20 = a4->f0x34_32;
        v21 = a4->f0x30_32;
        v22 = a4->f0x40_32;
        v23 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48));
        v24 = a4->f0x44_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v16, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v16, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23));
    }
    return 1;
}

struct s_140e56310_16 *sub_140e56310(struct s_140e56310_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    struct s_140e56310_16 *v1;
    bool v2;
    struct s_140e56310_32 *v3;
    uint32_t v4, v12;
    uint64_t v5, v14, v15, v19, v27, v28, v30;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v13, *v17, *v21;
    struct s_1400d0320_1 *v16;
    uint16_t v18;
    struct s_140e56310_34 *v20, *v22;
    uint128_t v23, v24, v26;
    struct s_140e56310_36 *v25;
    uint8_t v29;
    uint64_t local_e10;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e10 = a3;
    v1 = (struct s_140e56310_16 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x18_64 = 0x20ffffffff;
        v1->f0x20_32 = 0;
        v1->f0x24_8 = 0;
    }
    v3 = (struct s_140e56310_32 *)a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v4 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8e8[32] = v4;
            }
            memcpy(local_8c0, local_dd0, v5);
            *(uint32_u *)&local_8e8[36] = v4;
        }
        v6 = *(v256_u *)&local_dd0[1056];
        v7 = *(v256_u *)&local_dd0[1088];
        v8 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v7;
        *(v256_u *)&local_8c0[1056] = v6;
        v9 = *(v256_u *)&local_dd0[1144];
        v10 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v8;
        *(v256_u *)local_448 = v9;
        *(v256_u *)&local_448[32] = v10;
        v11 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v11;
    }
    *(ptr_u *)local_8e8 = local_448;
    v12 = v3->f0x3c_32;
    if (v12 != 0) {
        v13 = (void *)v3->f0x40_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
            if (v16 != NULL) {
                sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v16, (uint32_t)v3->f0x30_8 << 8);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x20_64)), 0);
    *(ptr_u *)&local_448[376] = v1;
    if (__builtin_expect(!!(v2), 0)) {
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), 0, 0, 0);
        v17 = (void *)local_e10;
    } else {
        sub_144ec6720();
        v18 = v1->f0x1c_16;
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_140e56310_34 *)sub_144f97130(v19);
        v17 = (void *)local_e10;
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_140c864a0_34 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        v1->f0x0_64 = (uint64_t)v20;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v1->f0x0_64)), v1->f0x1c_16, 0);
    }
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v1;
    v23 = *(uint128_t *)v17;
    v24 = *(uint128_t *)a2;
    v25 = (struct s_140e56310_36 *)sub_144febb80(local_8e8);
    v26 = (uint32_t)a4;
    *(uint128_t *)local_df8 = v24;
    local_e08 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v23;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v25, local_df8, &local_e08, 0);
    v25->f0x60_8 = 1;
    v27 = *(uint64_u *)local_8e8 + 31;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x20;
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_142039600;
    sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_df8);
    v28 = (v3->f0x2b_8 != 0 ? (uint64_t)0x2b80 : 8576) + ((uint64_t)v3->f0x2a_8 << 2);
    v29 = v3->f0x2c_8;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    *(uint64_u *)&local_8c0[1096] = v29 == 0 ? v28 : v28 | 0x400000000;
    *(uint64_u *)&local_8c0[1112] = 0x20000d1400;
    *(uint32_u *)&local_8c0[1120] = 0x42c80000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), v3->f0x28_8);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v30 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v30 && v30 != 0), 1)) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v1;
}

uint64_t sub_140e56770(struct s_140e56770_0 *a1, struct s_140e56770_1 *a2, struct s_1403854c0_0 *a3)
{
    struct s_140e56770_32 *v1;
    struct s_140e56770_33 *v2;
    uint32_t v3;

    v1 = (struct s_140e56770_32 *)sub_1403854c0(a3, a2);
    v2 = (struct s_140e56770_33 *)sub_140e56b50(a3, a2->f0x0_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if ((v3 & 3) == 1) {
        a2->f0x74_f32 = f32_fma((float)((double)(int32_t)(v3 >> 7) * 2.980232327587376e-8), 6.2831855f, -3.1415927f);
    }
    VCALL(a1, 7)(a1, a2, v1);
    sub_140e56cf0(a1, a2);
    sub_140e572a0(((struct s_140231120_60 *)(a1)), ((struct s_140e572a0_1 *)(a2)));
    if (a1->f0xe0_8 == 1) {
        sub_140e56840(((struct s_1402af490_62 *)(a2)), ((struct s_140241f40_2 *)(v1)));
    }
    v2 = (struct s_140e56770_33 *)sub_140e568d0(((struct s_1400699b0_34 *)(a2)), ((struct s_140014650_34 *)(v1->f0x48_64)));
    a2->f0x86_8 = 1;
    return (uint64_t)v2;
}

void sub_140e56840(struct s_140e56840_0 *a1, struct s_140e56840_1 *a2)
{
    float v1;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = 0x3f800000;
    if ((uint8_t)sub_140e568b0(a2, &local_14, &local_18, 1, 3) != 0) {
        v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2));
        a1->f0x7c_f32 = v1 * as_f32(local_14);
        a1->f0x80_f32 = v1 * as_f32(local_18);
    }
    return;
}

int32_t sub_140e568b0(struct s_140e568b0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140e56ee0(a1->f0x40_64, a2, a3, a4, a5);
}

uint64_t sub_140e568d0(struct s_140e568d0_0 *a1, struct s_140e568d0_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_140e568d0_32 *v2;
    uint8_t local_21;
    uint64_t local_20;

    v1 = a2->f0x20_64;
    v2 = (struct s_140e568d0_32 *)(v1 != 1 ? v1 + (uint64_t)a2 + 32 : 0);
    v3 = (uint64_t)a2->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)a1;
    }
    v4 = (v3 << 3) + (v3 << 6);
    while (v2->f0x40_32 != 0x7d0113a3) {
        if (v4 == 72) {
            return (uint64_t)a1;
        }
        v2 = ((struct s_1400525e0_35 *)(((char *)((void *)v2)) + 72));
        v4 = v4 - 72;
    }
    local_21 = 0;
    sub_144debac0(&local_20, ((void *)(sub_144d9e2f0(v2, 0xd3b5ddd3))));
    v5 = sub_1453d3ca0(((struct s_140003a10_33 *)(local_20)), &local_21);
    if ((uint8_t)v5 == 0) {
        a1 = (struct s_140e568d0_0 *)v5;
    } else if (local_21 != 1) {
        a1 = (struct s_140e568d0_0 *)v5;
    } else {
        a1->f0x88_8 = 1;
        a1 = (struct s_140e568d0_0 *)v5;
    }
    return (uint64_t)a1;
}

uint64_t class_14647a910__vf7(uint64_t a1, struct s_140e56960_1 *a2, struct class_14655f2f0 *a3)
{
    uint64_t v1, v3;
    v256_t v2;
    uint128_t v4, v5, v6;
    uint8_t local_68[64];

    v1 = sub_14549f350(a3->f0x40_64);
    sub_140e569f0(a3, 0.0, 1.0f, local_68, 1);
    v2 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a2)) + 48) = *(v256_u *)&local_68[32];
    *(v256_u *)(((char *)((void *)a2)) + 16) = v2;
    a2->f0x85_8 = v1;
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a3->f0x48_64,   &v4);
    a2->f0x78_32 = v4;
    v5 = *(uint128_t *)&local_68[48];
    v6 = v_fmul32x4(v5, v5);
    a2->f0x84_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.25f;
    return v3;
}

uint64_t sub_140e569f0(struct class_14655f2f0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;

    v1 = a1->vt->vf4__purecall(a1);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * a3), 0, 32);
    v3 = a1->vt->vf4__purecall(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140e56a50)(a1, insert128(v3, as_u32(as_f32((uint32_t)v3) * a2), 0, 32), v2, a4, a5)));
}

void sub_140e56a50(struct class_14655f2f0 *a1, uint128_t a2, uint128_t a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_140e57790(((struct s_140005a50_0 *)(&local_58)), a1, a2, a3, a5);
    sub_140e57d20(local_68, a1, a2, a3);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint32_u *)&local_68[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a4 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a4)) + 16) = v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a4)) + 32) = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a4)) + 48) = local_58;
    return;
}

void *sub_140e56b50(void *a1, uint32_t a2)
{
    struct s_140e56b50_32 *v1;
    void *v2, *v4, *v5, *v7, *v10, *v12, *v18, *v21, *v28, *v31;
    int32_t v3, v6, v11, v13, v15, v17, v19, v20, v22, v23, v24, v26, v27, v30, v32, v33, v34;
    uint64_t v8, v9, v14, v16;
    uint128_t v25, v29;
    bool v35;

    v1 = ((struct s_140e56b50_32 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = (void *)v1->f0x58_64;
    for (;;) {
        v3 = *(uint32_u *)a1;
        v4 = ((char *)(v2)) + ((v3 & 0x7fffff) << 4);
        v5 = *(ptr_u *)(((char *)(v4)) + 8);
        v6 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = ((char *)(v7)) + (v9 << 3);
                v11 = *(uint32_u *)v10;
                v8 = v11 >= a2 ? v9 : ~v9 + v8;
                v7 = (void *)(v11 < a2 ? (uint64_t)v10 + 8 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        v12 = ((char *)(v5)) + ((uint64_t)v6 << 3);
        if (v7 == v12 || *(uint32_u *)v7 > a2) {
            v7 = v12;
        }
        if (!((v3 >> 30) & 1) || v7 != v12) {
            return v7 != v12 ? v7 : NULL;
        }
        v13 = *(uint32_u *)(((char *)(a1)) - 4);
        v14 = v1->f0x38_64;
        v15 = v1->f0x30_32 - 1;
        v16 = v15 & v13;
        v17 = *(uint32_u *)(v14 + (v16 << 3));
        if (__builtin_expect(!!(v17 != 0 && v17 != v13), 0)) {
            v18 = (void *)(v14 + 8);
            do {
                v16 = (uint32_t)(((uint64_t)v18 + (v16 << 3) - v14) >> 3) & v15;
                v19 = *(uint32_u *)(v14 + (v16 << 3));
            } while (v19 != 0 && v19 != v13);
        }
        v20 = v1->f0x20_32;
        v21 = (void *)v1->f0x28_64;
        if (v20 == 0) {
            v22 = 0xffffffff;
            goto L_b23;
        }
        v23 = *(uint32_u *)(v14 + (v16 << 3) + 4);
        v24 = v20 - 1;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = v23 >> 7;
        for (;;) {
            v27 = v26 & v24;
            v28 = ((char *)(v21)) + (uint64_t)v27 * 272;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = ((char *)(v28)) + 16;
                v32 = (uint16_t)v30;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v31)) + (v33 << 4)) == v23) {
                        v22 = v33 | (v27 << 4);
                        goto L_b23;
                    }
                    v34 = (v32 - 1) & v32;
                    v32 = v34;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v22 = 0xffffffff;
                break;
            }
            v26 = v27 + 1;
        }
    L_b23:
        v35 = v22 == -1;
        a1 = (void *)(v35 ? 0 : (v35 ? 0 : ((v22 & 0xf) << 4) + ((uint64_t)v21 + (uint64_t)(v22 >> 4) * 272) + 16) + 4);
    }
}

uint64_t sub_140e56cf0(void *a1, struct s_140e56cf0_1 *a2)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint64_t v3;
    float v4;

    v1 = ((char *)((void *)a2)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = sub_140e53fd0(((char *)(a1)) + 144);
    if (__builtin_expect(!!((uint32_t)v3 != 7), 0)) {
        v4 = a2->f0x74_f32;
        if (v4 != 3.4028235e38f) {
            v5 = a2->f0x74_32;
            v6 = (uint128_t)as_u32(a2->f0x74_f32 * 0.63661975f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
            v10 = v_sitof32x4(v9);
            v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
            v14 = v9 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
            v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
            v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v20 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 7), 0x3f800000);
            v21 = v_fadd32x4(v19, v20);
            v22 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 5), v_fsub32x4(v20, v19), 5, 1, -1, 3);
            *(uint128_t *)(((char *)((void *)a2)) + 80) = v22;
            return v3;
        }
        v23 = v_fmul32x4(v2, v2);
        if (!((double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.01)) {
            v22 = 0;
            *(uint128_t *)(((char *)((void *)a2)) + 80) = v22;
            return v3;
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)v1;
    a2->f0x58_32 = 0;
    return (uint64_t)v1;
}

int32_t sub_140e56ee0(uint64_t a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t rbp;
    float v1;
    uint32_t v2, v33;
    int32_t v3, v5, v6, v7, v41, v42;
    struct s_140e56ee0_32 *v4;
    uint64_t v8, v13, v14, v19, v20, v25, v26, v31, v32, v39, v40;
    struct s_140e56ee0_33 *v9;
    int64_t v10, v11, v12, v16, v17, v18, v22, v23, v24, v28, v29, v30, v36, v37, v38;
    struct s_140e56ee0_34 *v15;
    struct s_140e56ee0_35 *v21;
    struct s_140e56ee0_36 *v27;
    uint8_t v34;
    struct s_140e56ee0_37 *v35;
    uint8_t local_70[44];

    *(float_u *)a2 = f32_max_x86(0.0f, *(float_u *)a2);
    v1 = f32_min_x86(1.0f, *(float_u *)a3);
    *(float_u *)a3 = v1;
    v2 = *(uint32_u *)a2;
    *(uint64_u *)local_70 = a1;
    *(uint64_u *)&local_70[8] = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_70[24] = 0;
    *(uint32_u *)&local_70[32] = v2;
    *(float_u *)&local_70[36] = v1;
    *(uint32_u *)&local_70[40] = 0x5b76264c;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_70)));
    v3 = *(uint32_u *)&local_70[8];
    if (v3 < *(int32_u *)&local_70[16]) {
        return 0;
    }
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
    v5 = v4->f0x1c_32 & 0x7fffffff;
    if (v3 >= v5) {
        return 0;
    }
    v6 = v3;
    v7 = v5;
    do {
        v8 = v4->f0x20_64;
        if (v8 == 1 || v8 == 0xffffffffffffffe0 - (uint64_t)v4) {
            return 0;
        }
        if ((((uint8_t)sub_140e57240(((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 32 + v8 + (uint64_t)(uint32_t)((int32_t)(v6 + *(uint32_u *)&local_70[12]) % v7) * 80))) ^ 1) | a4) != 1) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v9 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
            v10 = v9->f0x1c_32 & 0x7fffffff;
            v11 = (int32_t)(*(uint32_u *)&local_70[12] + *(uint32_u *)&local_70[8]);
            v12 = v11 / v10;
            if ((int32_t)v12 != v12) __trap("de");
            v13 = v9->f0x20_64;
            v14 = sub_140e57270(((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v11 % v10) * 80 + (v13 == 1 ? 0 : v13 + (uint64_t)v9 + 32))));
            rbp = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 & a4);
        }
        v15 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
        v16 = v15->f0x1c_32 & 0x7fffffff;
        v17 = (int32_t)(*(uint32_u *)&local_70[12] + *(uint32_u *)&local_70[8]);
        v18 = v17 / v16;
        if ((int32_t)v18 != v18) __trap("de");
        v19 = v15->f0x20_64;
        v20 = sub_140e571b0(((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v17 % v16) * 80 + (v19 == 1 ? 0 : v19 + (uint64_t)v15 + 32))));
        v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
        v22 = v21->f0x1c_32 & 0x7fffffff;
        v23 = (int32_t)(*(uint32_u *)&local_70[12] + *(uint32_u *)&local_70[8]);
        v24 = v23 / v22;
        if ((int32_t)v24 != v24) __trap("de");
        v25 = v21->f0x20_64;
        v26 = sub_140e571e0(((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v23 % v22) * 80 + (v25 == 1 ? 0 : v25 + (uint64_t)v21 + 32))));
        v27 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
        v28 = v27->f0x1c_32 & 0x7fffffff;
        v29 = (int32_t)(*(uint32_u *)&local_70[12] + *(uint32_u *)&local_70[8]);
        v30 = v29 / v28;
        if ((int32_t)v30 != v30) __trap("de");
        v31 = v27->f0x20_64;
        v32 = sub_140e57210(((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v29 % v28) * 80 + (v31 == 1 ? 0 : v31 + (uint64_t)v27 + 32))));
        if ((uint8_t)v20 != 0 || (uint8_t)v26 != 0 || (uint8_t)v32 != 0) {
            v33 = a5;
            v34 = ((v33 != 2) | (uint8_t)v32) & (((v33 != 1) | (uint8_t)v26) & ((v33 != 0) | (uint8_t)v20)) & (uint8_t)rbp;
        } else {
            v34 = rbp;
        }
        if (v34 != 0) {
            v35 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
            v36 = (int32_t)(*(uint32_u *)&local_70[12] + *(uint32_u *)&local_70[8]);
            v37 = v35->f0x1c_32 & 0x7fffffff;
            v38 = v36 / v37;
            if ((int32_t)v38 != v38) __trap("de");
            v39 = v35->f0x20_64;
            v40 = (v39 != 1 ? v39 + (uint64_t)v35 + 32 : 0) + (uint64_t)(uint32_t)(v36 % v37) * 80;
            *(uint32_u *)a2 = *(uint32_u *)(v40 + 72);
            *(uint32_u *)a3 = *(uint32_u *)(v40 + 76);
            return ((uint64_t)v35 & 0xffffffffffffff00) | 1;
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_70)));
        v41 = *(uint32_u *)&local_70[8];
        if (v41 < *(int32_u *)&local_70[16]) {
            return 0;
        }
        v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
        v42 = v4->f0x1c_32 & 0x7fffffff;
        v6 = v41;
        v7 = v42;
    } while (v6 < v7);
    return 0;
}

int32_t sub_140e571b0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x5b3d4194))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_140e571e0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x79897e2c))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_140e57210(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x47c79aa9))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_140e57240(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x77dd4010))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_140e57270(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x8cc5dc4d))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

void sub_140e572a0(struct s_140e572a0_0 *a1, struct s_140e572a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10, v12, v14, v33, v35, v37, v41;
    struct s_140e572a0_32 *v2;
    void *v6, *v8, *v9, *v15, *v18, *v19, *v38;
    uint128_t v7, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v39, v40,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint64_t v11, v34;
    struct s_140e572a0_34 *v13;
    struct s_140e572a0_33 *v36;

    a2->f0x87_8 = 1;
    v1 = a1->f0x140_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 64), 4, 5, 2, 7);
    v8 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v9 = ((char *)(v8)) + 72;
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(uint32_u *)(((char *)(v8)) + (v11 << 2) + 40);
            if ((v12 & 0x3f8000) != 0xd8000) goto continue_140e57347;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
            v14 = v12 & 0x7fff;
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) break;
            v15 = (void *)v13->f0x0_64;
            if (v15 == NULL) break;
            v16 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = ((char *)(v15)) + v14 * v13->f0x8_32;
            v19 = *(ptr_u *)(((char *)(v18)) + 104);
            v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v21 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(rsqrtps(v20), v7);
            v22 = (uint64_t)v21;
            v23 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), 0x3f800000)));
            v24 = v_fmul32x4(v_shuffle64x2(v22, v22, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
            v28 = rsqrtps(v27);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
            v30 = v_fmul32x4(v25, v25);
            v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v31), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v31));
            if ((uint8_t)sub_140e54710(*(uint32_u *)(((char *)(v18)) + 100), v19, v_select32x4(v_shuffle64x2(v23, v23, 1, 3), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000))) != 0 || *(uint8_t *)(((char *)(v18)) + 112) == 0) {
                return;
            }
            a2->f0x87_8 = 0;
            return;
        continue_140e57347:
            v11 = v11 + 1;
        } while (v10 != v11);
    }
    v33 = *(uint32_u *)v9;
    if (v33 == 0) {
        return;
    }
    v34 = 0;
    for (;;) {
        v35 = *(uint32_u *)(((char *)(v8)) + (v34 << 2) + 40);
        if ((v35 & 0x3f8000) == 0xe0000) break;
        v34 = v34 + 1;
        if (v33 == v34) {
            return;
        }
    }
    v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f770));
    v37 = v35 & 0x7fff;
    v38 = (void *)v36->f0x0_64;
    if (((v38 == NULL) | ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) != 0)) == 0) {
        v39 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = *(uint32_u *)(((char *)(v38)) + v37 * v36->f0x8_32);
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(rsqrtps(v42), v7);
        v44 = (uint64_t)v43;
        v45 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), 0x3f800000)));
        v46 = v_fmul32x4(v_shuffle64x2(v44, v44, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
        v50 = rsqrtps(v49);
        v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
        v52 = v_fmul32x4(v47, v47);
        v53 = v_fmuladd32x4(v_fmul32x4(v52, v52), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v54 = v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v53), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v53));
        if ((uint8_t)sub_140e57740(v41, v_select32x4(v_shuffle64x2(v45, v45, 1, 3), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000))) == 0) {
            if ((uint8_t)sub_140e57720(v41) != 0) {
                a2->f0x87_8 = 0;
            }
        }
    }
    return;
}

int8_t sub_140e57720(uint32_t a1)
{
    struct s_140e57720_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_140e57720_32 *)sub_140e54640(a1);
        if (v1 != NULL) {
            return v1->f0x70_8;
        }
    }
    return 0;
}

int8_t sub_140e57740(uint32_t a1, uint128_t a2)
{
    struct s_140e57740_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_140e57740_32 *)sub_140e54640(a1);
        if (v1 != NULL) {
            return sub_140e54710(v1->f0x64_32, ((void *)(v1->f0x68_64)), a2);
        }
    }
    return 1;
}

void sub_140e57790(struct s_140e58080_0 *a1, struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72;
    bool v18;
    float v19, v20, v21, v26, v52;
    uint8_t local_108[16];
    uint8_t local_f8[48];

    v1 = a5;
    v2 = a2->vt->vf4__purecall(a2);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)a4)), 0)) {
        sub_140e58080(a1, a2, a3, v2, v1);
        sub_140e58080(((struct s_140005a50_0 *)(local_108)), a2, 0.0, a4, v1);
        sub_140e57d20(local_f8, a2, a3, v2);
        v3 = *(uint128_t *)local_f8;
        v4 = *(uint32_u *)&local_f8[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint32_u *)local_108;
        v7 = v_fadd32x4(v3, v3);
        v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = *(uint32_u *)&local_108[8];
        v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
        v15 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = *(uint32_u *)&local_108[4];
        v17 = v_fmuladd32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a1)));
    } else {
        *(uint128_t *)a1 = 0;
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)v2)) {
            v18 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || v18), 0)) {
                v19 = f32_round_floor(as_f32((uint32_t)a3) / as_f32((uint32_t)v2));
                v20 = v19 * as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf4__purecall)(a2));
                a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) - v20), 0, 32);
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v20), 0, 32);
            }
        }
        v21 = f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)v2));
        v22 = insert128(a4, as_u32(v21), 0, 32);
        sub_140e58080(((struct s_140005a50_0 *)(local_108)), a2, a3, v22, v1);
        sub_140e57d20(local_f8, a2, a3, v22);
        v23 = *(uint32_u *)local_108;
        v24 = *(uint32_u *)&local_108[4];
        v25 = *(uint32_u *)&local_108[8];
        v26 = as_f32((uint32_t)a4) - v21;
        v27 = insert128(a4, as_u32(v26), 0, 32);
        v28 = *(uint128_t *)local_f8;
        v17 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0x3f800000)));
        v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
        v31 = v_shuffle32x4(v29, v28, 4, 1, 2, 7);
        *(uint128_t *)local_108 = v17;
        v32 = v_fmuladd32x4(0, v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(0, v_shuffle64x2(v28, v29, 1, 2), v_fmuladd32x4(0, v_shuffle32x4(v30, v30, 3, 2, 5, 4), v28)));
        v33 = v_fadd32x4(v32, v32);
        v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v39 = v_fmuladd32x4(v36, v33, v_fmul32x4(v37, v34));
        v40 = v_fmuladd32x4(v_fneg32x4(v34), v38, v_fmul32x4(v35, v33));
        v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v42 = v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
        v43 = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
        v44 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
        if (__builtin_expect(!!(v26 > as_f32((uint32_t)v2)), 0)) {
            sub_143efbbd0(((struct s_140005a50_0 *)(local_108)), a2, v1);
            sub_1420a2520(local_f8, a2, 0.0, 1.0f);
            v45 = *(uint128_t *)local_f8;
            v46 = *(uint32_u *)local_108;
            v47 = *(uint32_u *)&local_108[4];
            v48 = *(uint32_u *)&local_108[8];
            v49 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_f8[32] = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            *(uint128_t *)&local_f8[16] = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v50 = v_shuffle32x4(v49, v45, 0, 5, 2, 7);
            v51 = v_shuffle32x4(v49, v45, 4, 1, 2, 7);
            do {
                v52 = as_f32((uint32_t)v27) - as_f32((uint32_t)v2);
                v27 = insert128(v27, as_u32(v52), 0, 32);
                v17 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v44, v_fmuladd32x4(v42, *(uint128_u *)&local_f8[16], v_fmuladd32x4(v43, *(uint128_u *)&local_f8[32], v17)));
                v53 = (uint32_t)v32;
                v32 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v45, v49, 1, 2), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v45))));
                v54 = v_fadd32x4(v32, v32);
                v55 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
                v56 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                v57 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                v58 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v59 = v_fmuladd32x4(v57, v54, v_fmul32x4(v55, v58));
                v60 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v61 = v_fmuladd32x4(v_fneg32x4(v55), v60, v_fmul32x4(v56, v54));
                v62 = v_fmuladd32x4(v_fneg32x4(v60), v57, v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v43 = v_shuffle32x4(v61, v_shuffle32x4(v62, v59, 0, 5, 2, 3), 4, 5, 2, 3);
                v42 = v_shuffle32x4(v59, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3);
                v44 = v_shuffle32x4(v62, v_shuffle32x4(v59, v61, 0, 5, 2, 3), 4, 5, 2, 3);
            } while (v52 > as_f32((uint32_t)v2));
        }
        if (__builtin_expect(!!(as_f32((uint32_t)v27) > 0.0f), 0)) {
            sub_140e58080(((struct s_140005a50_0 *)(local_108)), a2, 0.0, v27, v1);
            sub_140e57d20(local_f8, a2, 0.0, v27);
            v63 = *(uint32_u *)local_108;
            v64 = *(uint32_u *)&local_108[4];
            v65 = *(uint32_u *)&local_108[8];
            v17 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v44, v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v42, v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v43, v17)));
        }
    }
    sub_140e57ce0(local_108, a2);
    v67 = *(uint32_u *)&local_108[12];
    v66 = *(uint128_t *)local_108;
    v68 = v_shuffle32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
    v70 = v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7));
    v71 = v_fmuladd32x4(v70, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v69));
    v72 = v_fadd32x4(v71, v71);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v17), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v69)));
    return;
}

int32_t sub_140e57ce0(void *a1, struct class_14655f2f0 *a2)
{
    a2->vt->vf4__purecall(a2);
    return sub_140e57f80(a1, a2);
}

void sub_140e57d20(void *a1, struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v3, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24;
    uint64_t v2;
    bool v4;
    float v5, v6, v7, v9, v19;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a2->vt->vf4__purecall(a2);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)a4)), 1)) {
        sub_14521d090(a1, a2, a3, v1);
        sub_14521d090(local_78, a2, 0.0, a4);
        v2 = (uint64_t)local_78;
        v3 = *(uint128_t *)a1;
    } else {
        if (__builtin_expect(!!(as_f32((uint32_t)a3) > as_f32((uint32_t)v1)), 0)) {
            v4 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || v4) {
                v5 = f32_round_floor(as_f32((uint32_t)a3) / as_f32((uint32_t)v1));
                v6 = v5 * as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf4__purecall)(a2));
                a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) - v6), 0, 32);
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v6), 0, 32);
            }
        }
        v7 = f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)v1));
        sub_14521d090(&local_88, a2, a3, insert128(a4, as_u32(v7), 0, 32));
        v8 = local_88;
        v9 = as_f32((uint32_t)a4) - v7;
        v10 = insert128(a4, as_u32(v9), 0, 32);
        v11 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_shuffle32x4(v11, v8, 0, 5, 2, 7);
        v13 = v_shuffle32x4(v11, v8, 4, 1, 2, 7);
        v3 = v_fmuladd32x4(0, v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_fmuladd32x4(0, v_shuffle64x2(v8, v11, 1, 2), v_fmuladd32x4(0, v_shuffle32x4(v12, v12, 3, 2, 5, 4), v8)));
        *(uint128_t *)a1 = v3;
        if (v9 > as_f32((uint32_t)v1)) {
            sub_14521cff0(&local_88, a2, 0.0, 1.0f);
            v14 = local_88;
            v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = v_shuffle32x4(v15, v14, 0, 5, 2, 7);
            v17 = v_shuffle32x4(v15, v14, 4, 1, 2, 7);
            do {
                v18 = (uint32_t)v3;
                v19 = as_f32((uint32_t)v10) - as_f32((uint32_t)v1);
                v10 = insert128(v10, as_u32(v19), 0, 32);
                v3 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v14, v15, 1, 2), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v14))));
            } while (v19 > as_f32((uint32_t)v1));
            *(uint128_t *)a1 = v3;
        }
        if (!(as_f32((uint32_t)v10) > 0.0f)) {
            return;
        }
        sub_14521d090(&local_88, a2, 0.0, v10);
        v2 = (uint64_t)&local_88;
    }
    v20 = *(uint128_t *)v2;
    v21 = (uint32_t)v3;
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v20, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v20, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle64x2(v20, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v20))));
    return;
}

int32_t sub_140e57f80(void *a1, struct class_14655f2f0 *a2)
{
    struct s_140e57f80_32 *v1;
    struct s_140e57f80_33 *v2;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0x103ca38a, 0, 0);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_1498fb0a0;
    sub_14521d490(a2, local_108, __noarg);
    v1 = ((struct s_140e57f80_32 *)(*(ptr_u *)&local_108[8]));
    v2 = (struct s_140e57f80_33 *)v1->f0x0_64;
    sub_1401cfec0(((void *)(*(uint64_u *)local_108)), v2, v1->f0x30_32, v2->f0x4_32, v2->f0x0_32, ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    return sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
}

void sub_140e58080(struct s_140e58080_0 *a1, struct class_14655f2f0 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v3;
    uint128_t local_78;

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = 0;
    } else {
        v3 = a5;
        if (__builtin_expect(!!(as_f32((uint32_t)a3) > 0.0f), 0)) {
            sub_140e57d20(&local_78, a2, 0.0, a3);
            v4 = local_78;
        } else {
            v4 = u128(0x3f80000000000000, 0x0);
        }
        v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        v7 = v_fadd32x4(v5, v5);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_140e581f0(a1, a2, a3, a4, v3);
        v15 = a1->f0x0_32;
        v16 = a1->f0x4_32;
        v17 = a1->f0x8_32;
        v2 = v_fmuladd32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_140e581f0(void *a1, struct class_14655f2f0 *a2, uint128_t a3, float a4, uint8_t a5)
{
    float v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140e581f0_32 *v4;
    struct s_140e581f0_33 *v5;
    struct s_140e581f0_34 *v6;
    struct s_140e581f0_35 *v7;
    uint128_t v8, v9, v10;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[72];
    uint64_t local_138;
    uint8_t local_128[24];
    uint8_t local_e8[144];

    v1 = as_f32((uint32_t)a3) - a4;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = a5;
        sub_144f92480(((struct s_140075a70_38 *)(local_180)));
        local_138 = 0;
        sub_14521d290(((struct s_140075a70_38 *)(local_180)), &local_138, 12);
        sub_1403706f0(((struct s_140075a70_38 *)(local_180)), 0x7e58c0a0, 0, 2);
        sub_14521d3d0(((struct s_140034e90_1 *)(local_128)), ((struct s_140075a70_38 *)(local_180)), local_e8, 144, 1);
        v3 = *(uint64_u *)&g_1498fb0a0;
        local_198 = 0;
        local_1a8 = 0;
        *(uint64_u *)&local_128[16] = v3;
        sub_14521d490(a2, local_128, __noarg);
        v4 = ((struct s_140e581f0_32 *)(*(ptr_u *)&local_128[8]));
        v5 = (struct s_140e581f0_33 *)v4->f0x0_64;
        sub_1401cfec0(((void *)(*(uint64_u *)local_128)), v5, v4->f0x30_32, v5->f0x4_32, v5->f0x0_32, ((uint64_t)(&local_198)));
        sub_14521d490(a2, local_128, __noarg);
        v6 = ((struct s_140e581f0_34 *)(*(ptr_u *)&local_128[8]));
        v7 = (struct s_140e581f0_35 *)v6->f0x0_64;
        sub_1401cfec0(((void *)(*(uint64_u *)local_128)), v7, v6->f0x30_32, v7->f0x4_32, v7->f0x0_32, ((uint64_t)(&local_1a8)));
        v8 = v_fsub32x4(local_1a8, local_198);
        *(uint128_t *)a1 = v8;
        if (v2 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1453eebc0(((struct s_140014650_34 *)(a2->f0x48_64))) != 0), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a2->f0x48_64,   &v9);
                v10 = (uint32_t)v9;
                *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8);
            }
        }
        sub_144e3f350(((struct s_140034e90_1 *)(local_128)));
        sub_14521d280(((struct s_140b0ad20_0 *)(local_180)));
    }
    return;
}

int32_t class_14647a910::vf13()
{
    struct s_140e583c0_32 *v1;

    if (this->f0x20_64 != 0) {
        v1 = (struct s_140e583c0_32 *)this->f0x160_64;
        if (v1 != NULL && v1->f0xa4_32 == 4) {
            return sub_140e5a870(v1, 1.0f);
        }
    }
    return 0;
}

int32_t sub_140e583f0(struct class_1463fc300 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_140e583f0_32 *v1, *v2, *v19;
    uint32_t v3, v9, v10, v16, v18, v21, v30;
    struct s_140e583f0_33 *v4;
    struct s_140e583f0_34 *v5;
    uint64_t v6, v15, v22, v23, v24, v25, v31, v33;
    uint8_t v7, v8;
    struct s_140e38470_0 *v11;
    struct s_1450caf90_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint128_t v14;
    struct s_140e583f0_35 *v17;
    v256_t v20, v28;
    void *v26, *v29;
    struct s_1450caf90_0 *v27;
    struct s_1450cb0e0_0 *v32;
    uint8_t local_238[32];
    uint8_t local_218[8];
    uint8_t local_208[129];
    uint8_t local_180[66];
    uint64_t local_138;
    uint8_t local_128[202];

    v1 = (struct s_140e583f0_32 *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 == NULL || (int32_t)v1->f0xa0_32 < 3), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140e2bf30(v1, 0) == 0) {
        return 0;
    }
    v2 = (struct s_140e583f0_32 *)a1->f0x740_64;
    if (v2->f0x308_8 != 1) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x309_8 != 1) {
        return v3;
    }
    if (v2->f0x320_32 == 0) {
        v4 = (struct s_140e583f0_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        v5 = (struct s_140e583f0_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v5 == NULL) {
            return 0;
        }
        v6 = sub_140e58f00(a1);
        sub_1407b3d40(((struct s_1407b3d40_0 *)(local_218)));
        *(uint8_t *)&local_208[65] = v6;
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            sub_140e59090(local_238, v4, ((struct s_140e384a0_1 *)(v5)));
            *(uint128_t *)&local_208[80] = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)local_238);
            sub_140e59160(local_238, v4, ((struct s_140e384a0_1 *)(v5)));
            *(uint128_t *)&local_208[96] = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)local_238);
            *(uint32_u *)&local_208[112] = (uint32_t)sub_140e58fd0(v4, ((struct s_140e384a0_1 *)(v5)));
            *(uint8_t *)&local_208[124] = (uint8_t)(v5->f0x30_32 >> 20) & 1;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v7 = 0;
                v8 = 0;
            } else {
                v9 = v4->f0x50_32;
                v10 = v4->f0x58_32;
                v7 = (uint8_t)(v10 >> 11) & 1;
                v8 = (uint8_t)(v9 >> 15) & 1;
            }
            *(uint8_t *)&local_208[127] = v7;
            *(uint8_t *)&local_208[128] = v8;
            if (((struct class_1463fc300 *)(a1))->vf132() != 0) {
                v11 = (struct s_140e38470_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
                if ((uint8_t)sub_140e38470(v11, ((struct s_140e377e0_34 *)(v5))) == 0) {
                    v12 = (struct s_1450caf90_0 *)((struct class_1463fc300 *)(a1))->vf132();
                    *(ptr_u *)local_238 = v12;
                    if (v12 != NULL) {
                        sub_1450caf90(v12, local_238);
                    }
                    sub_140e386e0(((struct s_140003fc0_0 *)(local_180)), local_238);
                    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
                    if (v13 != NULL) {
                        sub_1450cb0e0(v13, local_238);
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_141a0a050)(a1,   &v14);
        *(uint32_u *)&local_218[4] = v14;
        *(uint32_u *)&local_180[48] = (uint32_t)sub_140f34240(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4, 1, 0);
        *(uint32_u *)local_218 = (uint32_t)sub_140e557e0(a1, ((struct s_1401013c0_1 *)(local_208)), 1);
        v15 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
        if (__builtin_expect(!!(v15 == 0), 0)) {
            v16 = 0x1ffff;
        } else {
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
        *(uint32_u *)&local_180[24] = v16;
        *(uint8_t *)&local_180[65] = (uint8_t)(v5->f0x30_32 >> 25) & 1;
        v19 = (struct s_140e583f0_32 *)a1->f0x740_64;
        local_138 = *(uint64_u *)local_218;
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), ((struct s_1404e9720_34 *)(local_208)));
        v20 = *(v256_u *)&local_208[80];
        v21 = *(uint32_u *)&local_180[4];
        *(uint16_u *)&local_128[64] = *(uint16_u *)&local_208[64];
        *(v256_u *)&local_128[80] = v20;
        *(v256_u *)&local_128[97] = *(v256_u *)&local_208[97];
        *(uint128_u *)&local_128[136] = 0;
        if (v21 != 0) {
            v22 = *(uint64_u *)&local_180[8];
            v23 = (uint64_t)v21 << 3;
            *(ptr_u *)&local_238[16] = v19;
            *(uint64_u *)&local_238[24] = v22;
            v24 = sub_144d9c140(8, v23);
            *(uint64_u *)&local_128[144] = v24;
            if (v24 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&local_128[136] = v21;
            v25 = 0;
            do {
                v26 = (void *)(v24 + v25);
                if (v26 == NULL) goto continue_b21;
                v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_238[24] + v25)));
                *(ptr_u *)v26 = v27;
                if (v27 != NULL) {
                    sub_1450caf90(v27, v26);
                }
            continue_b21:
                v25 = v25 + 8;
            } while (v23 != v25);
            v19 = ((struct s_14036b000_0 *)(*(ptr_u *)&local_238[16]));
            *(uint32_u *)&local_128[140] = v21;
        }
        v28 = *(v256_u *)&local_180[24];
        *(v256_u *)&local_128[170] = *(v256_u *)&local_180[34];
        *(v256_u *)&local_128[160] = v28;
        sub_140e59c40(v19, ((struct s_140e59c40_1 *)(&local_138)));
        v29 = *(ptr_u *)&local_180[8];
        v30 = *(uint32_u *)&local_180[4];
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 3;
            do {
                v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
                if (v32 != NULL) {
                    sub_1450cb0e0(v32, v29);
                }
                *(uint64_u *)v29 = 0;
                v29 = ((char *)(v29)) + 8;
                v31 = v31 - 8;
            } while (v31 != 0);
            v29 = *(ptr_u *)&local_180[8];
        }
        *(uint32_u *)&local_180[4] = 0;
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        v2 = (struct s_140e583f0_32 *)a1->f0x740_64;
    }
    v33 = sub_14526ac00(((struct s_140003c10_0 *)(v2->f0x490_64)));
    if ((((uint8_t)a2 ^ 1) | (uint8_t)v33 | (v2->f0x394_32 != 0)) != 0) {
        return v3;
    }
    return 0;
}

int8_t sub_140e58840(uint32_t a1, struct s_140e58840_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    struct s_140e58840_32 *v3, *v5;
    void *v7;
    uint32_t v8;

    if (((a4 == 0) | (a3 == 0)) != 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 5) + (uint64_t)a2;
    do {
        if (a2->f0x0_32 != a3) goto continue_140e588b7;
        v2 = a2->f0x18_16;
        if (v2 == 0) goto continue_140e588b7;
        v3 = (struct s_140e58840_32 *)a2->f0x10_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a4 ? v6 : ~v6 + v4;
            v5 = (struct s_140e58840_32 *)(v8 < a4 ? (uint64_t)v7 + 8 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3) && v5->f0x0_32 == a4 && v5->f0x4_8 != 0) {
            return 1;
        }
    continue_140e588b7:
        a2 = ((struct s_140e58840_1 *)(((char *)((void *)a2)) + 32));
    } while ((uint64_t)a2 != v1);
    return 0;
}

int32_t sub_140e588d0(struct s_140e588d0_0 *a1)
{
    uint64_t v1, v2, v5, v22, v23;
    void *v3;
    struct s_140e588d0_32 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_140e588d0_33 *v27;
    uint8_t local_13c[4];
    uint8_t local_138[16];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[48];

    sub_140073530(((struct class_14670d520 *)(local_138)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_138[8]) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_138))) == 0), 1)) {
        return 0;
    }
    v1 = sub_141339c20(((struct s_140014c20_0 *)(local_138)), 0xac0ff225, 24);
    v2 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (a1->f0x320_32 == 0) {
        return 0;
    }
    if (a1->f0x48e_8 != 0) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 784;
    *(uint128_t *)local_128 = 0;
    v4 = (struct s_140e588d0_32 *)sub_140e25c70(a1->f0x30_16);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x33_8 & 2) == 0), 1)) {
        v5 = sub_14361a010(((struct class_14647a910 *)(v3)), local_128, local_13c);
    } else {
        sub_1406dd980(((struct class_14670d520 *)(local_138)), ((struct s_140006c10_32 *)(local_a8)));
        v6 = *(uint128_t *)local_a8;
        v7 = *(uint32_u *)&local_a8[12];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = *(uint128_t *)&local_a8[32];
        v10 = *(uint128_t *)&local_a8[16];
        v11 = v_fadd32x4(v6, v6);
        v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
        v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        *(uint128_t *)&local_e8[32] = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v10);
        v5 = sub_140e54be0(((struct class_14647a910 *)(v3)), local_128, ((struct s_14021df50_1 *)(local_e8)), local_13c, 1);
    }
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        return 0;
    }
    v20 = *(uint128_t *)local_128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0) {
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        local_108 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_f8 = 0x3f80000000000000;
        sub_1441ad500(((struct s_140822e30_0 *)(local_e8)), &local_f8, &local_108);
        v21 = v_fadd32x4(v20, v20);
        v22 = (uint64_t)local_e8;
        v23 = (uint64_t)local_e8;
    } else {
        sub_1406dd980(((struct class_14670d520 *)(local_138)), ((struct s_140006c10_32 *)(local_e8)));
        v24 = *(uint128_t *)local_e8;
        v25 = *(uint32_u *)&local_e8[12];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (struct s_140e588d0_33 *)a1->f0x98_64;
        v28 = *(uint128_t *)&local_e8[16];
        v29 = v_fadd32x4(v24, v24);
        v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v26), v33, v_fmul32x4(v30, v29));
        v35 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v26));
        v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v37 = v_shuffle32x4(v35, v34, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v36, v35, 0, 5, 2, 3);
        v39 = *(uint128_t *)(((char *)((void *)v27)) + 112);
        v40 = v_shuffle32x4(v38, v37, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v34, v36, 0, -1, 5, -1);
        v42 = v_shuffle32x4(v_shuffle32x4(v34, v36, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v43 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v40, v41, 2, 6, 3, 7);
        *(uint128_t *)&local_128[16] = v_sub16x8(v39, v28);
        v45 = v_shuffle32x4(v_fsub32x4(v39, v28), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
        v46 = v27->f0x44_32;
        v47 = v27->f0x48_32;
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v45);
        v50 = v27->f0x64_32;
        v51 = v27->f0x58_32;
        v52 = v27->f0x68_32;
        v53 = v_shuffle32x4(v_fmul32x4(v49, v_shuffle32x4(v34, v38, 4, 5, 2, 3)), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v49, v_shuffle32x4(v35, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v49, v_shuffle32x4(v36, v37, 4, 5, 2, 3)), 0, 0, 1, 2, 7);
        v56 = v27->f0x40_32;
        v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
        v58 = v27->f0x50_32;
        v59 = v27->f0x54_32;
        v60 = v27->f0x60_32;
        *(uint128_t *)local_e8 = v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v43)));
        *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v42, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v43)));
        *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v42, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v43)));
        v61 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v57, v61, 0, 2, 4, 6), v_shuffle32x4(v57, v61, 1, 3, 5, 7));
        v22 = (uint64_t)local_e8;
        v23 = (uint64_t)local_e8;
    }
    *(uint128_t *)(v22 + 48) = v21;
    sub_140e2aa70(a1->f0x90_32, a1->f0x94_32, 0xac0ff225, ((void *)(v23)));
    v2 = sub_1451036c0(((struct class_14670d520 *)(local_138)));
    return v2;
}

uint64_t class_14647a810::vf7(struct s_140e58d30_1 *a2, struct class_14655f2f0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34;
    uint64_t v32;
    uint8_t local_78[64];

    sub_140e569f0(a3, 0.0, 1.0f, local_78, 1);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8__purecall)(this)   == 0) {
        v1 = *(uint32_u *)&local_78[4];
        v2 = *(uint32_u *)&local_78[20];
        v3 = *(uint128_t *)&local_78[48];
    } else {
        v4 = *(uint128_t *)local_78;
        v5 = *(uint128_t *)&local_78[16];
        v6 = *(uint128_t *)&local_78[32];
        v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v10, v12));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rcpps(v18);
        v20 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
        v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
        v22 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v23 = v_fmul32x4(v_shuffle32x4(v20, v22, 0, 4, 1, 5), v21);
        v24 = v_fmul32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v21);
        v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v21);
        *(uint128_t *)local_78 = v23;
        *(uint128_t *)&local_78[16] = v24;
        *(uint128_t *)&local_78[32] = v25;
        v26 = *(uint32_u *)&local_78[48];
        v27 = *(uint32_u *)&local_78[52];
        v28 = *(uint32_u *)&local_78[56];
        v3 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v23))));
        *(uint128_t *)&local_78[48] = v3;
        v1 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
        v2 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
    }
    v29 = *(uint128_u *)local_78;
    v30 = *(uint128_u *)&local_78[16];
    *(uint128_u *)(((char *)((void *)a2)) + 48) = *(uint128_u *)&local_78[32];
    v31 = *(uint128_u *)&local_78[48];
    *(uint128_u *)(((char *)((void *)a2)) + 16) = v29;
    *(uint128_u *)(((char *)((void *)a2)) + 32) = v30;
    *(uint128_u *)(((char *)((void *)a2)) + 64) = v31;
    a2->f0x60_32 = (uint32_t)as_u128(atan2f(v1, v2));
    v32 = ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a3->f0x48_64,   &v33);
    a2->f0x78_32 = v33;
    v34 = v_fmul32x4(v3, v3);
    a2->f0x84_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.25f;
    return v32;
}

uint64_t sub_140e58f00(struct class_1463fc300 *a1)
{
    struct s_140e58f00_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v9;
    struct s_140e58f00_33 *v4;
    struct s_140e58f00_34 *v6;
    struct s_140e58f00_35 *v7;
    uint8_t v10;

    v1 = (struct s_140e58f00_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if ((v2 >> 17) & 1) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if ((v2 >> 16) & 1) {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v4 = (struct s_140e58f00_33 *)a1->f0x4c8_64;
    if (v4 != NULL) {
        v5 = a1->f0x5b0_32;
        if (v5 < v4->f0x10_16) {
            v6 = ((struct s_14005c700_42 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3))));
            if (v6 != NULL && (v6->f0x9_8 & 4) != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v7 = (struct s_140e58f00_35 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v7 != NULL && (v7->f0x53_8 & 1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = *(uint32_u *)(a1->f0x10_64 + 156);
    v9 = sub_144da28f0(v8);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        v10 = 0;
        if (*(uint8_t *)&g_149dc5d14 == 0) {
            v3 = (v9 & 0xffffffffffffff00) | (((a1->f0x59c_8 & 0x10) >> 4) | v10);
        } else {
            v3 = (v9 & 0xffffffffffffff00) | 1;
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = sub_144ef6280(v8);
    if (v9 == 0) {
        v10 = 1;
        if (*(uint8_t *)&g_149dc5d14 == 0) {
            v3 = (v9 & 0xffffffffffffff00) | (((a1->f0x59c_8 & 0x10) >> 4) | v10);
        } else {
            v3 = (v9 & 0xffffffffffffff00) | 1;
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (__builtin_expect(!!((*(uint8_t *)(v9 + 38) & 2) == 0), 1)) {
        v10 = (*(uint8_t *)(v9 + 178) & 2) == 0;
        if (!(*(uint8_t *)&g_149dc5d14 == 0)) {
            v3 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (v9 & 0xffffffffffffff00) | (((a1->f0x59c_8 & 0x10) >> 4) | v10);
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v10 = 0;
    if (*(uint8_t *)&g_149dc5d14 == 0) {
        v3 = (v9 & 0xffffffffffffff00) | (((a1->f0x59c_8 & 0x10) >> 4) | v10);
    } else {
        v3 = (v9 & 0xffffffffffffff00) | 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

float sub_140e58fd0(void *a1, struct s_140e58fd0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8;
    uint64_t v3, v5;
    struct s_140e58fd0_32 *v7;
    void *v9;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xa8d9022d)   == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0xf4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = ((uint64_t)(sub_140e54640(v2)));
            if (v3 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)v3;
            }
        }
    }
    if (a1 == NULL) {
        return as_f32(v1);
    }
    v4 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v4 == 0) {
        return as_f32(v1);
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0xd8000) break;
        v5 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return as_f32(v1);
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
    v8 = v6 & 0x7fff;
    v9 = (void *)v7->f0x0_64;
    if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) == 0) {
        v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(v9)) + v8 * v7->f0x8_32));
    }
    return as_f32(v1);
}

void sub_140e59090(void *a1, void *a2, struct s_140e59090_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v4, v6, v8;
    uint64_t v3, v5;
    struct s_140e59090_32 *v7;
    void *v9;

    *(uint128_t *)a1 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xa8d9022d)   == 0) {
        v1 = 0;
    } else {
        v2 = a3->f0xf4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = ((uint64_t)(sub_140e54640(v2)));
            if (v3 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint128_t *)(v3 + 16);
                *(uint128_t *)a1 = v1;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0xd8000) break;
        v5 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return;
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
    v8 = v6 & 0x7fff;
    v9 = (void *)v7->f0x0_64;
    if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) == 0) {
        *(uint128_t *)a1 = v_fadd32x4(v1, *(uint128_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 16));
    }
    return;
}

void sub_140e59160(void *a1, void *a2, struct s_140e59160_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v4, v6, v8;
    uint64_t v3, v5;
    struct s_140e59160_32 *v7;
    void *v9;

    *(uint128_t *)a1 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xa8d9022d)   == 0) {
        v1 = 0;
    } else {
        v2 = a3->f0xf4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = ((uint64_t)(sub_140e54640(v2)));
            if (v3 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint128_t *)(v3 + 32);
                *(uint128_t *)a1 = v1;
            }
        }
    }
    if (a2 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(a2)) + 72);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0xd8000) break;
        v5 = v5 + 1;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return;
        }
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f768));
    v8 = v6 & 0x7fff;
    v9 = (void *)v7->f0x0_64;
    if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) == 0) {
        *(uint128_t *)a1 = v_fadd32x4(v1, *(uint128_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 32));
    }
    return;
}

int8_t sub_140e59230(struct s_140e59230_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint8_t local_b8[64];

    if (a1 != NULL) {
        if (a1->f0x309_8 == 1) {
            v1 = sub_140e59620(((struct class_14647a890 *)(((char *)((void *)a1)) + 784)), local_b8);
            if ((uint8_t)v1 != 0) {
                v2 = *(uint128_t *)local_b8;
                v3 = *(uint128_t *)&local_b8[16];
                v4 = *(uint128_t *)&local_b8[32];
                v5 = *(uint32_u *)&local_b8[40];
                v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v7 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
                v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
                v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v11 = rsqrtps(v10);
                v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
                v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
                v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
                v15 = v_fadd32x4(v12, v14);
                v16 = v_fsub32x4(v12, v14);
                v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
                v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
                v20 = (uint32_t)v17;
                v21 = *(uint32_u *)local_b8;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = *(uint32_u *)&local_b8[20];
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = (uint32_t)v_fcmp_olt32x4(0, v9);
                v26 = v_fmul32x4(v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v6) & v_fcmp_olt32x4(v24, v6), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v10, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v10, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                v27 = v_fmul32x4(v26, v26);
                v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
                v29 = v_fmuladd32x4(v26, v28, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 0, 4, 4), v_shuffle32x4(v26, v26, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v30 = (uint32_t)v26;
                v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v29, v29)));
                v32 = rsqrtps(v31);
                v33 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v29, v29, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v34 = v_shuffle32x4(0, v33, 4, 1, 2, 3);
                v35 = v_select32x4(v34, v28, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, v_shuffle32x4(v27, v27, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), 0, 5, 2, 3));
                v36 = v_select32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29);
                v37 = rcpps(v35);
                v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
                v40 = rcpps(v39);
                v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v42)));
                *(uint32_u *)a3 = (uint32_t)(v_fmul32x4(~v33 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_oeq32x4(v35, v38), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v38), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45))) >> 64);
                *(uint128_t *)a2 = *(uint128_t *)&local_b8[48];
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140e59620(struct s_140e59620_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_58[72];

    if (a1->f0x170_64 != 0) {
        if ((uint8_t)sub_140e534f0(((struct class_14647a910 *)(a1)), ((struct s_140066da0_32 *)(local_58)), 0) != 0) {
            v1 = sub_140e56030(a1, a2, local_58, ((struct s_140e56030_3 *)(a1->f0x170_64)));
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_14647a890::vf13(void *a2)
{
    struct s_140e59670_32 *v1;
    uint128_t v2, v14, v15;
    struct s_140e59670_33 *v3;
    struct s_140e59670_34 *v4;
    uint64_t v5, v13;
    struct s_140e59670_35 *v6;
    int32_t v7, v9;
    int8_t v8;
    void *v10;
    uint32_t v11, v12;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[92];

    v1 = (struct s_140e59670_32 *)this->f0x20_64;
    if (v1 == NULL) {
    L_b19:
        return 0;
    }
    v2 = this->f0x94_32;
    local_d8 = *(uint128_t *)(((char *)(a2)) + 48);
    if ((uint8_t)sub_140e597f0(v1, v2, &local_d8) == 0) {
        return 0;
    }
    v3 = (struct s_140e59670_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e5d0b0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_140e59670_34 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    v5 = sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x17d_8 != 0), 0)) {
        return 1;
    }
    v6 = (struct s_140e59670_35 *)v3->f0x13b0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x14_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = v6->f0x2030_32;
    if (__builtin_expect(!!(v8 > -1), 0)) {
        return 0;
    }
    if ((v8 & 1) != 0) {
        v9 = (int16_t)v4->f0x28f8_16;
        if (v7 > v9) {
            v10 = ((char *)((void *)v6)) + 32;
            v11 = v9;
            do {
                if ((*(uint32_u *)(((char *)(v10)) + ((uint64_t)v11 << 6) + 24) & 0x1007f) != 0) goto L_b19;
                v12 = v11 + 1;
                v11 = v12;
            } while ((uint32_t)v7 != v11);
        }
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    sub_140e5d2f0(v3, &local_c8, ((struct class_1461bf888 *)(local_b8)));
    v13 = (uint64_t)(v6->f0x14_32 - 1) << 6;
    v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + v13 + 32), local_c8);
    v15 = v_fmul32x4(v14, v14);
    return 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
}

uint64_t sub_140e597f0(void *a1, uint128_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(v2, local_38);
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = (uint32_t)(v_fcmp_olt32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) | v_fcmp_olt32x4(0x3fc00000, v_shuffle64x2(v3, v3, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140e59890(struct class_1463fc300 *a1, struct s_140e59890_1 *a2, struct s_140e59890_2 *a3, void *a4)
{
    struct s_1433c1830_1 *v1;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v25, v26, v27, v28, v29, v30;
    struct s_140e59890_35 *v3;
    uint16_t v7;
    struct s_140e59890_33 *v23;
    uint32_t v24;
    uint128_t local_a8;

    v1 = (struct s_1433c1830_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 != NULL) {
        if ((uint8_t)sub_140e55880(v1) != 0) {
            sub_1433e6ca0(((struct s_1400ca9a0_35 *)(v1)), ((struct s_1401a1ca0_37 *)(&local_a8)));
            *(uint128_t *)a3 = local_a8;
            goto L_b6;
        }
    }
    sub_1408fd100(((struct s_1408fd100_0 *)(a2)), &local_a8);
    *(uint128_t *)a3 = local_a8;
    ((float (*)(FD_ANYARGS))sub_1408fd270)(a2,   &v2);
    *(uint32_u *)a4 = v2;
    if ((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) == 0) {
        return 0;
    }
    v3 = (struct s_140e59890_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d)   == 0) {
        return 0;
    }
    local_a8 = 0;
    sub_1433c1830(((struct s_1401ce460_34 *)(v3)), v1, &local_a8);
    v4 = local_a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    v5 = *(uint32_u *)a4;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a2->f0x84_16;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = (uint32_t)v4;
    local_a8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v20 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v21, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a3)));
    *(uint128_t *)a3 = local_a8;
    if (v7 == 0) goto L_b7;
L_b6:
    v23 = (struct s_140e59890_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    a3->f0x8_f32 = a3->f0x8_f32 + *(float_u *)(v23->f0x928_64 + 40);
L_b7:
    sub_140e52e90(a1, a3);
    sub_1408fd100(((struct s_1408fd100_0 *)(a2)), &local_a8);
    v24 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    v25 = v_shuffle32x4(v_fsub32x4(local_a8, *(uint128_u *)a3), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v25, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
        return v24;
    }
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    *(uint32_u *)a4 = (uint32_t)as_u128(atan2f(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v30, v30, 1, 1, 7, 7)));
    return v24;
}

void sub_140e59c40(struct s_140e59c40_0 *a1, struct s_140e59c40_1 *a2)
{
    void *v1, *v4, *v8, *v11;
    v256_t v2, v10;
    uint32_t v3, v12;
    uint64_t v5, v6, v7, v13;
    struct s_1450caf90_0 *v9;
    struct s_1450cb0e0_0 *v14;
    uint64_t local_128;
    uint8_t local_118[202];

    if (a1->f0x308_8 == 1) {
        v1 = ((char *)((void *)a1)) + 784;
        ((struct class_14647a890 *)((struct class_14647a890 *)v1))->vf2();
        local_128 = a2->f0x0_64;
        sub_145072400(((struct s_1400ff690_0 *)(local_118)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 16)));
        *(uint16_u *)&local_118[64] = a2->f0x50_16;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)&local_118[97] = *(v256_u *)(((char *)((void *)a2)) + 113);
        *(v256_u *)&local_118[80] = v2;
        *(uint128_u *)&local_118[136] = 0;
        v3 = a2->f0x9c_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0xa0_64;
            v5 = (uint64_t)v3 << 3;
            v6 = sub_144d9c140(8, v5);
            *(uint64_u *)&local_118[144] = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&local_118[136] = v3;
            v7 = 0;
            do {
                v8 = (void *)(v6 + v7);
                if (v8 == NULL) goto continue_b7;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v4)) + v7)));
                *(ptr_u *)v8 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v8);
                }
            continue_b7:
                v7 = v7 + 8;
            } while (v5 != v7);
            *(uint32_u *)&local_118[140] = v3;
        }
        v10 = *(v256_u *)(((char *)((void *)a2)) + 176);
        *(v256_u *)&local_118[170] = *(v256_u *)(((char *)((void *)a2)) + 186);
        *(v256_u *)&local_118[160] = v10;
        ((struct class_14647a810 *)((struct class_14647a810 *)v1))->vf1(((struct s_1400016d0_33 *)(a1->f0x98_64)), a1->f0x24_32, a1->f0x90_64, ((uint64_t)(&local_128)));
    }
    v11 = (void *)a2->f0xa0_64;
    v12 = a2->f0x9c_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 << 3;
        do {
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = ((char *)(v11)) + 8;
            v13 = v13 - 8;
        } while (v13 != 0);
        v11 = (void *)a2->f0xa0_64;
    }
    a2->f0x9c_32 = 0;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a2->f0x98_32 = 0;
    a2->f0xa0_64 = 0;
    return;
}

void class_14647a810::vf1(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140e59e10_32 *v1;
    v256_t v2, v3;
    uint64_t v4, v7;
    void *v5;
    uint32_t v6;
    struct s_1450cb0e0_0 *v8;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_140e59e10_32 *)a5;
    this->f0x10_64 = a4;
    this->f0x18_32 = a3;
    sub_14546b690(((char *)((void *)this)) + 32, a2);
    this->f0x90_64 = v1->f0x0_64;
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)v1)) + 16);
    this->f0xad_64 = v1->f0x1d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 184)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 40)));
    this->f0xd0_64 = v1->f0x40_64;
    this->f0xe0_16 = v1->f0x50_16;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 257) = *(v256_u *)(((char *)((void *)v1)) + 113);
    *(v256_u *)(((char *)((void *)this)) + 240) = v2;
    sub_140e39ba0(((struct s_140e39ba0_0 *)(((char *)((void *)this)) + 296)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 152)));
    v3 = *(v256_u *)(((char *)((void *)v1)) + 186);
    *(v256_u *)(((char *)((void *)this)) + 320) = *(v256_u *)(((char *)((void *)v1)) + 176);
    *(v256_u *)(((char *)((void *)this)) + 330) = v3;
    if (this->f0x10_32 != 0) {
        v4 = this->f0x10_64;
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_143619ad0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        local_40 = v4;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4__purecall)(this, ((char *)((void *)this)) + 376)   != 0) {
        this->f0x178_32 = 2;
    }
    v5 = (void *)v1->f0xa0_64;
    v6 = v1->f0x9c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 << 3;
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
        v5 = (void *)v1->f0xa0_64;
    }
    v1->f0x9c_32 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    return;
}

int32_t sub_140e59fb0(struct s_140e59fb0_0 *a1, void *a2, float a3, struct s_140e59fb0_3 *a4, uint8_t a5)
{
    uint128_t v1, v2, v11, v22;
    uint32_t v3, v13;
    uint64_t v4, v14, v16, v20, v23;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v12, *v18;
    uint16_t v15;
    struct s_140e59fb0_34 *v17, *v19;
    uint8_t v21;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = (uint128_t)as_u32(a3);
    v2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)a2);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1108)));
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1264);
    } else {
        v3 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8d8[32] = v3;
            }
            memcpy(local_8b0, local_10e0, v4);
            *(uint32_u *)&local_8d8[36] = v3;
        }
        v5 = *(v256_u *)&local_10d8[1016];
        v6 = *(v256_u *)&local_10d8[1093];
        v7 = *(v256_u *)&local_10d8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_10d8[1048];
        v8 = *(v256_u *)&local_10d8[1136];
        *(v256_u *)&local_8b0[1101] = v6;
        *(v256_u *)&local_8b0[1088] = v7;
        *(v256_u *)&local_8b0[1024] = v5;
        v9 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)local_438 = v8;
        v10 = *(v256_u *)&local_10d8[1184];
        *(v256_u *)&local_438[32] = v9;
        *(v256_u *)&local_438[48] = v10;
    }
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    v11 = *(uint128_t *)a2;
    v12 = (void *)sub_144febb80(local_8d8);
    local_1128 = v2;
    local_1118 = v11;
    sub_1451ae4b0(v12, &local_1118, &local_1128);
    *(uint32_u *)&local_8b0[1120] = 0x42c80000;
    sub_140e5a780(a1, ((struct s_140095710_0 *)(local_8d8)));
    *(ptr_u *)&local_438[376] = local_1108;
    v13 = *(uint32_u *)&local_1108[32];
    if (__builtin_expect(!!(v13 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_1108)));
    }
    v14 = *(uint64_u *)local_1108;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        sub_144ec6720();
        v15 = *(uint16_u *)&local_1108[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_140e59fb0_34 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_1108 = v17;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v14 = *(uint64_u *)local_1108;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v14)), *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    *(uint64_u *)&local_8b0[1096] = 8324;
    v20 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
        v21 = a5;
        v22 = *(uint128_t *)*(uint64_u *)local_1108;
        *(uint128_t *)a4 = v22;
        if (v21 != 0) {
            a4->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) + *(float_u *)(*(uint64_u *)(sub_144e63d10(a1->f0x9c_32) + 2344) + 40);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v23 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v20;
}

void sub_140e5a780(struct s_1400d0320_1 *a1, struct s_140e5a780_1 *a2)
{
    sub_1400d0320(a2, a1, 245);
    a2->f0x478_64 = 0x800000;
    return;
}

void *class_14647a910::vf14(void *a2)
{
    uint128_t xmm0;
    struct s_1412311f0_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1412311f0_0 *)this->f0x160_64;
    if (v1 != NULL) {
        sub_1412311f0(v1, &local_38, &local_48, -1.0f);
        xmm0 = v_fsub32x4(local_48, local_38);
    }
    v2 = v_shuffle32x4(xmm0, 0, 0, 1, 6, 3);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) >= 0.25f)) {
        this->vt->vf15__purecall(this, v2, v6, v3);
    } else {
        v7 = rsqrtps(v6);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    }
    return a2;
}

int32_t sub_140e5a870(struct s_140e5a870_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    struct s_140e5a870_32 *v3;
    struct class_1463fbe50 *v10;
    uint64_t v11;
    uint8_t local_58[24];
    uint128_t local_38;

    v1 = a1->f0xa4_32;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1e-6f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), a2);
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 == 6) {
            v3 = (struct s_140e5a870_32 *)a1->f0xe0_64;
            local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_38, local_58);
            v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), *(uint128_u *)local_58);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = (uint32_t)v2;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ole32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
    } else {
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
        if ((uint8_t)sub_140ecdbe0(a1, ((struct s_140ecdc40_2 *)(local_58))) != 0) {
            v10 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0xe0_64 + 156)) + 1616))), 114);
            if (v10 != NULL) {
                if ((uint8_t)sub_140ecd920(a1, v10) != 0) {
                    v11 = sub_140e5ad60(a1, ((struct s_140e5ad60_1 *)(local_58)), v2);
                    return v11;
                }
            }
        }
    }
    return 0;
}

int32_t class_14647a890::vf4(void *a2)
{
    uint32_t v1, v2, v3;
    uint8_t local_28[16];

    v1 = this->f0x10_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 14;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_28)), v1, this->f0x14_32);
        if (__builtin_expect(!!((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_28))) == 0), 0)) {
            v2 = 3;
        } else {
            sub_140e5aae0(this, this->f0x18_32, ((struct class_14670d520 *)(local_28)));
            if (this->f0x84_32 == 0) {
                if (__builtin_expect(!!(this->f0x78_64 == 0), 0)) {
                    v2 = 6;
                    *(uint32_u *)a2 = v2;
                    return 0;
                }
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(this->f0x180_64))) == 0) {
                    v2 = 5;
                    *(uint32_u *)a2 = v2;
                    return 0;
                }
                sub_140e5ab30(this);
            }
            this->f0x17c_8 = 1;
            v3 = ((uint64_t)local_28 & 0xffffffffffffff00) | 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48))) & 7) != 0) {
                return v3;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64))) & 7) != 0) {
                return v3;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80))) & 7) != 0) {
                return v3;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96))) & 7) != 0) {
                return v3;
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5__purecall)(this, this->f0x18_32, local_28)   != 0) {
                return v3;
            }
            v2 = 13;
        }
        *(uint32_u *)a2 = v2;
    }
    return 0;
}

void sub_140e5aae0(struct class_14647a890 *a1, uint32_t a2, struct s_140e2daf0_0 *a3)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14361a260(&local_14, a2, a3);
    v1 = local_14;
    if (v1 != a1->f0x70_32) {
        a1->vt->vf3(a1, v1);
        ((struct class_14647a810 *)(a1))->sub_1407b3e10();
        a1->f0x17c_8 = 0;
        a1->f0x17e_8 = 0;
    }
    return;
}

void sub_140e5ab30(struct class_14647a890 *a1)
{
    if (a1->f0x78_64 != 0) {
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x180_64))) != 0) {
            sub_140e5ab70(*(uint32_u *)a1->f0x78_64, a1); return;
        }
    }
    return;
}

void sub_140e5ab70(uint32_t a1, struct class_14647a890 *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v7;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[128];

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73ae8 + 88);
    local_b0 = (uint64_t)local_a8;
    *(uint64_u *)local_b8 = 32;
    v2 = ((char *)(v1)) + ((a1 & 0x7fffff) << 4);
    v3 = *(uint32_u *)(((char *)(v2)) + 4);
    if (v3 == 0) {
        *(uint32_u *)&local_b8[4] = 0;
    } else {
        v4 = *(ptr_u *)(((char *)(v2)) + 8);
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            sub_143619b00(a2, *(uint32_u *)(((char *)(v4)) + v6));
            v6 = v6 + 8;
        } while (v5 != v6);
        v7 = local_b0;
        *(uint32_u *)&local_b8[4] = 0;
        if (((v7 == 0) | ((uint64_t)local_a8 == v7)) == 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

void *class_14647a890::vf14(void *a2, void *a3)
{
    struct s_140e5ac10_32 *v1;
    struct s_140e5ac10_33 *v2;
    uint128_t v3, v9, v12, v13, v14, v15, v16;
    struct s_140e5ac10_34 *v4;
    struct s_140e5ac10_35 *v5;
    uint64_t v6, v8;
    int32_t v7;
    void *v10;
    int64_t v11;
    uint128_t local_d8;
    uint8_t local_c0[92];

    v1 = (struct s_140e5ac10_32 *)this->f0x20_64;
    v2 = (struct s_140e5ac10_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        this->vt->vf15__purecall(this, a2, a3);
    L_b11:
        return a2;
    }
    v3 = this->f0x94_32;
    v4 = (struct s_140e5ac10_34 *)v2->f0x11e8_64;
    v5 = (struct s_140e5ac10_35 *)v2->f0x13b0_64;
    local_d8 = *(uint128_t *)(((char *)(a3)) + 48);
    v6 = sub_140e597f0(v1, v3, &local_d8);
    if (v4 == NULL) {
        this->vt->vf15__purecall(this, a2, a3);
        return a2;
    }
    if ((uint8_t)v6 == 0) {
        this->vt->vf15__purecall(this, a2, a3);
        return a2;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) == 0 || v5 == NULL) {
        this->vt->vf15__purecall(this, a2, a3);
        return a2;
    }
    v7 = v5->f0x14_32;
    if (__builtin_expect(!!(v7 < 2), 0)) {
        this->vt->vf15__purecall(this, a2, a3);
        return a2;
    }
    v8 = (uint32_t)(v7 - 2);
    v9 = *(uint128_t *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)(v7 - 1) << 6) + 32);
    v10 = ((char *)((void *)v5)) + (v8 << 6) + 32;
    v11 = v8 + 1;
    for (;;) {
        v12 = v_shuffle32x4(v_fsub32x4(v9, *(uint128_u *)v10), 0, 0, 1, 6, 3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v15) >= 0.25f) break;
        if (v11 <= 1) {
            this->vt->vf15__purecall(this, a2, a3);
            return a2;
        }
        v10 = ((char *)(v10)) - 64;
        v11 = v11 - 1;
    }
    v16 = rsqrtps(v15);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    goto L_b11;
}

int32_t sub_140e5ad60(struct s_140e5ad60_0 *a1, struct s_140e5ad60_1 *a2, float a3)
{
    struct s_140e5ad60_32 *v1, *v18;
    bool v2;
    void *v3, *v46, *v48, *v53;
    struct s_140e5ad60_33 *v4, *v15, *v44;
    struct s_140e5ad60_34 *v5, *v16, *v45;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v27, v30, v31, v32, v33, v34,
        v35, v36, v37, v40, v42, v43, v50, v51, v55, v56, v57, v58, v59, v60, v61, v64, v66, v67;
    uint32_t v14, v17;
    uint64_t v19, v26, v28, v54;
    float v29, v38, v39, v41, v49, v62, v63, v65;
    int64_t v47, v52;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140e5ad60_32 *)a2->f0x0_64;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if ((int32_t)v1->f0x14_32 < 1) {
            return 0;
        }
        v3 = ((char *)((void *)v1)) + 8224;
    } else {
        v4 = (struct s_140e5ad60_33 *)a2->f0x8_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct s_140e5ad60_34 *)a2->f0x10_64;
            if (v5 == NULL || (int32_t)v5->f0x620_32 < 1) {
                return 0;
            }
            v3 = ((char *)((void *)v5)) + 16;
        } else {
            v6 = v4->f0x965_8;
            if (v6 == 0) {
                return 0;
            }
            v3 = ((char *)((void *)v4)) + ((uint32_t)v6 << 4) - 16;
        }
    }
    v7 = v_shuffle32x4(*(uint128_t *)v3, 0x3f800000, 0, 1, 2, 4);
    local_118 = *(uint128_t *)(a1->f0xe0_64 + 112);
    sub_144dc3790(&local_118, &local_e8);
    v8 = v_fsub32x4(v7, local_e8);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = (uint128_t)as_u32(a3);
    if ((v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2), 0)) {
        v14 = v1->f0x14_32;
    } else {
        v15 = (struct s_140e5ad60_33 *)a2->f0x8_64;
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v16 = (struct s_140e5ad60_34 *)a2->f0x10_64;
            if (v16 == NULL) {
                return ((uint64_t)&local_e8 & 0xffffffffffffff00) | 1;
            }
            v14 = v16->f0x620_32;
        } else {
            v14 = v15->f0x965_8;
        }
    }
    v17 = ((uint64_t)&local_e8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)v14 < 2), 0)) {
        return v17;
    }
    sub_1412311f0(a1, &local_f8, &local_108, -1.0f);
    v18 = (struct s_140e5ad60_32 *)a2->f0x0_64;
    v19 = v14;
    v20 = v_shuffle32x4(v_fsub32x4(local_108, local_f8), 0, 0, 1, 6, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v26 = (v19 << 6) - 64;
        v27 = *(uint128_t *)(((char *)((void *)v18)) + 32);
        v28 = 0;
        v29 = 0.0f;
        do {
            v30 = *(uint128_t *)(((char *)((void *)v18)) + v28 + 96);
            v31 = v_fsub32x4(v30, v27);
            v32 = v_shuffle32x4(v31, 0, 0, 1, 6, 3);
            v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v39 = as_f32(rsqrtss(as_u32(v38)));
            v40 = rsqrtps(v37);
            v41 = f32_fma(-0.5f, v39 * v39 * v38, 0.5f);
            v42 = v_fmul32x4(v_fmul32x4(v31, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
            v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
            v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(v41, v39, v39) * v38)) + v29;
            if (v29 > a3) {
                return v17;
            }
            v28 = v28 + 64;
            v27 = v30;
        } while (v26 != v28);
        return v17;
    }
    v44 = (struct s_140e5ad60_33 *)a2->f0x8_64;
    v45 = (struct s_140e5ad60_34 *)a2->f0x10_64;
    v46 = ((char *)((void *)v44)) + 16;
    v47 = 1;
    v48 = ((char *)((void *)v45)) + 32;
    v49 = 0.0f;
    do {
        if (v44 == NULL) {
            if (v45 == NULL) {
                v50 = 0;
                v51 = 0;
            } else {
                v52 = (int32_t)v45->f0x620_32;
                if (v47 >= v52) {
                    v50 = 0;
                } else {
                    v50 = *(uint128_t *)(((char *)(v48)) + 16);
                }
                if (v47 <= v52) {
                    v53 = v48;
                    v51 = *(uint128_t *)v53;
                } else {
                    v51 = 0;
                }
            }
        } else {
            v54 = (v47 << 4) + (uint64_t)v44 - 16;
            v50 = *(uint128_t *)v46;
            v51 = *(uint128_t *)v54;
        }
        v55 = v_fsub32x4(v50, v51);
        v56 = v_shuffle32x4(v55, 0, 0, 1, 6, 3);
        v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v58 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
        v63 = as_f32(rsqrtss(as_u32(v62)));
        v64 = rsqrtps(v61);
        v65 = f32_fma(-0.5f, v63 * v63 * v62, 0.5f);
        v66 = v_fmul32x4(v_fmul32x4(v55, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
        v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v49 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(v65, v63, v63) * v62)) + v49;
        if (__builtin_expect(!!(v49 > a3), 1)) {
            return v17;
        }
        v47 = v47 + 1;
        v46 = ((char *)(v46)) + 16;
        v48 = ((char *)(v48)) + 16;
    } while (v19 != (uint64_t)v47);
    return v17;
}
