#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a47c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/task/ai_140423010.h"
#include "americas/src/sub_story/game/network/network_140423060.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/network/network_1404239e0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_1418048c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2990.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/system/system_14193b5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c1e0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/scene/scene_1421375b0.h"
#include "americas/src/sub_story/game/scene/scene_142137640.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce71f0.h"
#include "americas/src/sub_story/game/task/ai_142d065b0.h"
#include "americas/src/sub_story/game/task/ai_142d065e0.h"
#include "americas/src/sub_story/game/task/ai_142d065f0.h"
#include "americas/src/sub_story/game/task/ai_142d06650.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_142ea1d90.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_14345bfc0.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2e290.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/physics/physics_145b14300.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34ba0.h"
#include "americas/src/sub_story/game/task/ai_145d59700.h"
#include "americas/src/sub_story/game/task/ai_145e8aa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8aac0.h"

int32_t sub_144a47c80(struct class_1466ca950 *a1)
{
    struct s_144a47c80_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4, v5;
    bool v6;
    struct s_144a47c80_33 *v7;
    struct s_144a47c80_34 *v8;
    uint128_t v9;
    uint128_t local_38;

    v1 = (struct s_144a47c80_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x7a9_8 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141d4c1e0(a1) != 0), 1)) {
            sub_144a4a020(a1);
            if (__builtin_expect(!!(a1->f0x628_32 != -1), 0)) {
                a1->f0x628_32 = 0xffffffff;
            }
            v2 = 0;
            v3 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            return v3;
        }
    }
    if ((uint8_t)sub_145b14300(v1->f0x9c_32) != 0) {
        return 0;
    }
    sub_144a4b390(a1);
    if ((uint8_t)sub_140423560(v1, a1->f0x588_32, ((char *)((void *)a1)) + 1732) == 0) {
        v4 = a1->f0x7a9_8;
        v5 = v4;
        v6 = v4 != 0;
        if (__builtin_expect(!!(!v6), 1)) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x7a4_8) != 0) {
                v2 = 6;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return v3;
            }
        }
        v7 = (struct s_144a47c80_33 *)sub_144f200a0(a1->f0x588_32);
        if (__builtin_expect(!!(((v7 == NULL) | v4) == 0), 0)) {
            if ((uint8_t)sub_144e23920(v7->f0x9c_32) != 0) {
                sub_144a4a020(a1);
                v2 = 7;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return v3;
            }
        }
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            sub_144a4a020(a1);
            if ((uint8_t)sub_1404239e0(v1->f0x9c_32) == 0) {
                if (a1->f0x7ad_8 == 0) {
                    if ((uint8_t)sub_144a4aac0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) goto L_144a47db4;
                }
                a1->f0x6c4_32 = 16;
                v2 = 4;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return v3;
            }
        L_144a47db4:
            if (__builtin_expect(!!((uint8_t)sub_144a4a9e0(a1) != 0), 0)) {
                v2 = 11;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return v3;
            }
            v2 = 19;
            v3 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            return v3;
        }
        if (a1->f0x7a0_8 != 0) {
            return 0;
        }
        if (__builtin_expect(!!(!v6), 0)) {
            if ((uint8_t)sub_144a4b6a0(a1, ((char *)((void *)a1)) + 1732) != 0) {
                a1->f0x6f4_32 = (uint32_t)sub_144a4a000(a1->f0x6c4_32);
                sub_145e8aa90(*(uint32_u *)(a1->f0x10_64 + 156));
                a1->f0x7a9_8 = 1;
                goto L_b44;
            }
            v5 = a1->f0x7a9_8;
        }
        if ((v5 & 1) == 0) {
            if ((uint8_t)sub_144a4b990(a1) != 0) {
                sub_144a4a020(a1);
                v2 = 11;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return v3;
            }
            if (a1->f0x7a9_8 == 0) {
                if ((uint8_t)sub_144a4bb80(a1) != 0) {
                    sub_144a4a020(a1);
                    v2 = 16;
                    v3 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                    return v3;
                }
                if ((uint8_t)sub_144a4bc60(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                    sub_144a4a020(a1);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 19);
                }
            }
            v8 = (struct s_144a47c80_34 *)a1->f0x6a0_64;
            if (v8->f0x41_8 == 0) {
                if ((uint8_t)sub_140b74700(v1->f0x9c_32) == 0) {
                    return 0;
                }
            }
            ((void (*)(FD_ANYARGS))sub_1418048c0)(v8, v1, sub_144f200a0(a1->f0x588_32),   &v9);
            if (!(as_f32((uint32_t)v9) > 0.0f)) {
                return 0;
            }
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if ((uint8_t)sub_140423060(&local_38, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), v9) != 0) {
                return 0;
            }
            if ((uint8_t)sub_145b14300(v1->f0x9c_32) != 0) {
                return 0;
            }
            sub_144a4a020(a1);
            return 1;
        }
    L_b44:
        if ((uint8_t)sub_145b14300(v1->f0x9c_32) != 0) {
            return 0;
        }
    }
    sub_144a4a020(a1);
    a1->f0x7a0_8 = 1;
    v2 = 4;
    v3 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    return v3;
}

void sub_144a47f80(struct class_1466ca950 *a1)
{
    struct s_144a47f80_33 *v1;
    struct s_144a47f80_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;
    uint8_t v13, v15;
    struct s_1406b8d70_0 *v14;
    struct s_144a47f80_35 *v16;

    v1 = (struct s_144a47f80_33 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463906f0 *)((struct class_1463906f0 *)v11))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 1376)));
            v12 = ((char *)(v11)) + 648;
            v13 = *(uint8_t *)v12 | 4;
            *(uint8_t *)v12 = v13;
            v14 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = (struct s_144a47f80_35 *)sub_1406b8d70(v14);
                v15 = (v16->f0x6f_8 & 1) << 1;
            }
            *(uint8_t *)v12 = (v13 & 0xfd) | v15;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a48080(struct class_1466ca950 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144a4a080(a1) != 0) {
        v1 = 14;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 389) == 0) {
            return;
        }
        a1->f0x6f4_32 = 5;
        v1 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a480d0(struct class_1466ca950 *a1)
{
    uint64_t v1;

    sub_144a4aca0(a1);
    sub_144a4ad80(a1);
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3655;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    return;
}

int32_t sub_144a48110(struct class_1466ca950 *a1)
{
    struct s_144a48110_32 *v1;
    uint32_t v2;

    v1 = (struct s_144a48110_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144a4ab10(v1->f0x9c_32) != 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_144a4ab80(v1, a1->f0x4dc_32) != 0) {
            sub_144a4ac10(a1);
        }
        v2 = (uint8_t)sub_144a4ac40(a1);
    }
    return v2;
}

void sub_144a48160(struct class_1466ca950 *a1)
{
    uint64_t v1;

    sub_14193b6e0(a1);
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3655;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    return;
}

int32_t sub_144a48190(struct class_1466ca950 *a1)
{
    struct s_140482910_0 *v1;
    uint128_t v2, v3, v14, v15, v16, v17;
    struct s_144a48190_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_140482910_0 *)a1->f0x10_64;
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = local_48;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            v14 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            local_58 = v_fmuladd32x4(v2, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v17, v_fneg32x4(v17)), v3);
            ((struct class_146404790 *)((struct class_146404790 *)v13))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 1376)), &local_58, 0, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            a1->f0x7a4_8 = 0;
            return 0;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144a48310(struct class_1466ca950 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 140) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

void sub_144a48350(struct class_1466ca950 *a1)
{
    uint64_t v1;
    struct s_144a48350_32 *v2;

    if (__builtin_expect(!!((a1->f0x6c2_8 & 1) != 0), 1)) {
        v1 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_144a4a910(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x588_32) != 0) {
        v1 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144a4a950)(a1, 8)   != 0) {
        v1 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a02dc84)) {
        v2 = (struct s_144a48350_32 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x588_32, 9);
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e23920(v2->f0x9c_32) == 0), 1)) {
                v1 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        return;
    }
    v1 = ((uint64_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144a4a9e0)(a1, 9)   ^ 1) << 3) + 11;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a483f0(struct class_1466ca950 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_144a483f0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint128_t local_28;

    v1 = sub_1404a56a0(*(uint32_u *)&g_14a02dc88);
    if ((uint16_t)v1 == 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_28 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->ctor((uint32_t)v1, 128, 0, ((uint64_t)(&local_28)), 0, 0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->vf134(*(uint32_u *)&g_14a02dc8c, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a48500(struct class_1466ca950 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) != 0) {
        v1 = 19;
    } else {
        ((void (*)(FD_ANYARGS))sub_144a4a7c0)(a1, 19);
        if ((uint8_t)sub_144a4a080(a1) == 0) {
            return;
        }
        v1 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a48550(struct class_1466ca950 *a1)
{
    struct s_144a32540_1 *v1;
    struct s_144a48550_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_144a32540_1 *)sub_144f200a0(a1->f0x588_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v11))->ctor(v1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a48610(struct class_1466ca950 *a1)
{
    uint32_t v1;
    struct s_144a48610_32 *v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 9) != 0) {
        v1 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_144a48610_32 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x588_32, 9);
    if (v2 == NULL) {
        v1 = 19;
    } else if ((uint8_t)sub_144e23920(v2->f0x9c_32) == 0) {
        v1 = 19;
    } else {
        sub_144a4a7c0(a1);
        if ((uint8_t)sub_144a4a080(a1) == 0) {
            return;
        }
        v1 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int32_t sub_144a48680(struct class_1466ca950 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_11;

    if ((uint8_t)sub_144a4a710(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 1;
    } else {
        local_11 = 0;
        v2 = sub_144a4a750(a1, &local_11);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2);
        if (local_11 == 1) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
        v1 = 0;
    }
    return v1;
}

void sub_144a486e0(struct class_1466ca950 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v8;
    struct s_14529f360_0 *v5;
    uint128_t v6, v7;
    uint128_t local_438;
    uint128_t local_420;
    uint8_t local_410[144];
    uint8_t local_380[16];

    v1 = ((char *)((void *)a1)) + 1472;
    v2 = ((char *)((void *)a1)) + 1376;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v2)), ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) == 0) {
        a1->f0x5cd_64 = a1->f0x56d_64;
        *(uint128_t *)v1 = *(uint128_t *)v2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1496)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1400)));
        a1->f0x5f0_64 = a1->f0x590_64;
    }
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    v3 = a1->f0x10_64 + 156;
    v4 = sub_144fa1860(*(uint32_u *)v3) + 3659;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x20;
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v3);
    if (v5 == NULL) {
        return;
    }
    if (*(uint8_t *)(a1->f0x6a0_64 + 103) == 0) {
        if (a1->f0x7ad_8 != 0) {
            v6 = 0x40400000;
        } else {
            v6 = 0x40000000;
        }
        *(uint32_u *)local_380 = v6;
        *(uint64_u *)&local_380[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_380)), v6);
        v7 = v_shuffle32x4((uint128_t)*(uint32_u *)local_380, 0x3f00000000000000, 0, 5, 6, 7);
        v8 = *(uint64_u *)&local_380[8];
    } else {
        v7 = *(uint64_u *)&g_14a954e40;
        v8 = *(uint64_u *)&g_14a954e48;
    }
    local_420 = insert128(v7, v8, 64, 64);
    local_438 = *(uint128_t *)(((char *)((void *)a1)) + 1664);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_13(5, ((struct s_140007b80_0 *)(&local_420)), &local_438, 0x40000000);
    sub_140f20540(v5, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1808)), ((struct class_1461bf888 *)(local_410)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    return;
}

void sub_144a48870(struct class_1466ca950 *a1)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 1808;
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) == 0), 1)) {
            if ((uint8_t)sub_144a4a080(a1) != 0) {
                v3 = 14;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) == 0) {
                sub_144a4a200(a1);
                sub_144ecf9b0(); return;
            }
        }
        v3 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144a4a080(a1) != 0) {
        v3 = 14;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    sub_144a4a200(a1);
    sub_144ecf9b0(); return;
}

void sub_144a48910(struct class_1466ca950 *a1)
{
    uint64_t v1;

    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1472)));
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3659;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xdf;
    return;
}

void sub_144a48940(struct class_1466ca950 *a1)
{
    struct s_144a48940_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    a1->f0x7ab_8 = 1;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            ((struct class_146406be0 *)((struct class_146406be0 *)v10))->ctor_2(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 1376)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a489f0(struct class_1466ca950 *a1)
{
    uint64_t v1;
    struct s_140cb95f0_0 *v2;
    void *v3;
    uint128_t v4;
    uint128_t local_28;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v1 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (!(a1->f0xd4_f32 > 60.0f)) {
        v2 = (struct s_140cb95f0_0 *)a1->f0x6a0_64;
        v3 = (void *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x588_32, 4);
        ((void (*)(FD_ANYARGS))sub_1418048c0)(v2, a1->f0x10_64, v3,   &v4);
        if (as_f32((uint32_t)v4) > 0.0f) {
            local_28 = *(uint128_t *)(a1->f0x10_64 + 112);
            if (__builtin_expect(!!((uint8_t)sub_140423060(&local_28, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), v4) == 0), 0)) {
                v1 = 19;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        return;
    }
    v1 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a48a90(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(a1);
    if (v1 == 0) {
        return;
    }
    sub_145478af0(((void *)(v1 + 16)), 223, *(uint32_u *)&g_14abbef40); return;
}

void sub_144a48ac0(struct class_1466ca950 *a1)
{
    struct s_144a48ac0_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v6, v9, v11, v13, v14;
    uint64_t v4, v5, v7, v15;
    float v8, v10, v12;
    uint8_t local_528[20];
    uint8_t local_508[164];
    uint8_t local_458[144];
    uint8_t local_3c8[864];

    v1 = (struct s_144a48ac0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_140440d80(v1);
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = insert128(0x3816cd12, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 3.5953773e-5f, 0.3926991f)), 0, 32);
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if (((uint32_t)v7 & 0x7fff) <= 0x3ffe) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v8 = as_f32((uint32_t)v6) + as_f32((uint32_t)v3);
        v9 = insert128(v6, as_u32(v8), 0, 32);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v8, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        *(ptr_u *)local_528 = (void *)&g_1466e16e8;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        v14 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), v9, v13), v13);
        sub_14087ac50(((struct class_1464029b0 *)(local_508)));
        *(ptr_u *)local_528 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_528[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_508)));
        v15 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_508[112] = 0;
        *(uint64_u *)&local_508[136] = v15;
        *(uint64_u *)&local_508[120] = 0;
        *(uint32_u *)&local_508[160] = 0xbf800000;
        *(uint32_u *)&local_508[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_528)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_528)), v14);
        sub_14087ac80(((struct class_1466e16d8 *)(local_528)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_8(((struct s_140003340_34 *)(local_528)), 0);
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1808)), ((struct class_1461bf888 *)(local_458)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    }
    return;
}

void sub_144a48ce0(struct class_1466ca950 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1808))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 19); return;
        }
    }
    return;
}

void sub_144a48d30(struct class_1466ca950 *a1)
{
    struct s_144a48d30_32 *v1;
    void *v2, *v11, *v12, *v22, *v23;
    struct s_144a48d30_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v15, v16, v17, v18, v21;
    bool v8, v19;
    uint32_t v9, v20, v24;
    struct s_145224ba0_1 *v13;
    struct s_144a48d30_34 *v14;
    uint8_t local_68[64];

    v1 = (struct s_144a48d30_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 391) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x14000000) {
                return;
            }
        }
    }
    v2 = ((char *)((void *)a1)) + 1376;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146390f70 *)((struct class_146390f70 *)v12))->ctor(((struct s_1404e9720_34 *)(v2)), a1->f0x6c4_32);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v13 == NULL) {
        return;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            v24 = a1->f0x6c4_32;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v13);
            ((struct class_146390f70 *)((struct class_146390f70 *)v23))->ctor(((struct s_1404e9720_34 *)(local_68)), v24);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0);
            return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

void sub_144a48f10(struct class_1466ca950 *a1)
{
    struct s_144a48f10_33 *v1;

    if ((uint8_t)sub_145b14300(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v1 = (struct s_144a48f10_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 391) {
        return;
    }
    if ((uint8_t)sub_142eacb90(v1, ((char *)((void *)a1)) + 1732) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_144a48f90(struct class_1466ca950 *a1)
{
    a1->f0x6f4_32 = (uint32_t)sub_144a4a000(a1->f0x6c4_32);
    a1->f0x7a9_8 = 1;
    sub_144a4a020(a1);
    a1->f0x7a0_8 = 1;
    return;
}

void sub_144a48fd0(struct class_1466ca950 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_144a48fd0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_68[72];

    v1 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x588_32);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
            ((struct class_1466c8b00 *)((struct class_1466c8b00 *)v11))->ctor(((struct s_1404e9720_34 *)(local_68)), 0, 1);
            *(uint8_t *)(((char *)(v11)) + 340) = 1;
            *(uint8_t *)(((char *)(v11)) + 325) = 1;
            *(uint32_u *)(((char *)(v11)) + 332) = 0x40000000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a490c0(struct class_1466ca950 *a1)
{
    uint64_t v1, v2, v6;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 1)) {
        if (a1->f0x7d9_8 != 1) {
            v1 = sub_144a2f9a0(*(uint32_u *)(a1->f0x10_64 + 156));
            v2 = ((uint64_t)(sub_144f200a0(a1->f0x588_32)));
            if (((v1 == 0) | (v2 == 0)) == 0) {
                local_48 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_58, &local_38);
                v3 = v_fsub32x4(local_28, local_38);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x42a2000042a20000, 0x42a2000042a20000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                }
            }
            return;
        }
        v6 = 0;
    } else {
        v6 = 17;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_144a491b0(struct class_1466ca950 *a1)
{
    struct s_144a491b0_32 *v1;
    uint64_t v2, v13, v21, v22, v23, v24, v26, v34, v39, v40, v41, v42, v45, v50, v52;
    void *v3, *v20, *v28, *v30, *v46, *v48, *v49, *v51;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v31, v33, v37, v38;
    uint32_t v12, v44;
    v256_t v14, v15, v16, v17, v18, v19;
    uint16_t v25;
    struct s_144a491b0_36 *v27, *v29;
    float v32, v35;
    struct s_144a491b0_35 *v36;
    bool v43;
    struct class_1463fc300 *v47;
    uint8_t local_11b8[16];
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint128_t local_1158;
    uint8_t local_1148[12];
    uint128_t local_1138;
    uint8_t local_1128[40];
    uint8_t local_1100[8];
    uint8_t local_10f8[2032];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    __chkstk();
    v1 = (struct s_144a491b0_32 *)a1->f0x10_64;
    v2 = sub_144a2f9a0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    local_1168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1168, &local_1138);
    v3 = (void *)(v2 + 112);
    local_1178 = *(uint128_t *)v3;
    sub_144dc3790(&local_1178, local_11b8);
    v4 = *(uint128_t *)local_11b8;
    v5 = v_fsub32x4(v4, local_1138);
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    v6 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmul32x4(v6, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), rsqrtps(v9));
    v11 = v_fsub32x4(v4, v10);
    *(uint128_t *)local_11b8 = v11;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1128)));
    if (*(uint8_t *)(*(uint64_u *)local_1128 + 30) != 3) {
        memcpy(local_8f8, local_1128, 1264);
    } else {
        v12 = *(uint32_u *)&local_1128[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_1128;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8f8[32] = v12;
            }
            memcpy(local_8d0, local_1100, v13);
            *(uint32_u *)&local_8f8[36] = v12;
        }
        v14 = *(v256_u *)&local_10f8[1016];
        v15 = *(v256_u *)&local_10f8[1093];
        v16 = *(v256_u *)&local_10f8[1080];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_10f8[1048];
        v17 = *(v256_u *)&local_10f8[1136];
        *(v256_u *)&local_8d0[1101] = v15;
        *(v256_u *)&local_8d0[1088] = v16;
        *(v256_u *)&local_8d0[1024] = v14;
        v18 = *(v256_u *)&local_10f8[1168];
        *(v256_u *)local_458 = v17;
        v19 = *(v256_u *)&local_10f8[1184];
        *(v256_u *)&local_458[32] = v18;
        *(v256_u *)&local_458[48] = v19;
    }
    *(ptr_u *)local_1128 = local_10f8;
    *(uint128_u *)&local_1128[8] = 0;
    *(uint64_u *)&local_1128[24] = 0x20ffffffff;
    *(uint32_u *)&local_1128[32] = 0;
    *(uint8_t *)&local_1128[36] = 0;
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)&local_458[376] = local_1128;
    *(v256_u *)&local_10f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[40] = 0xffff;
    *(v256_u *)&local_10f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[104] = 0xffff;
    *(v256_u *)&local_10f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[168] = 0xffff;
    *(v256_u *)&local_10f8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[232] = 0xffff;
    *(v256_u *)&local_10f8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[296] = 0xffff;
    *(v256_u *)&local_10f8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[360] = 0xffff;
    *(v256_u *)&local_10f8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[424] = 0xffff;
    *(v256_u *)&local_10f8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[488] = 0xffff;
    *(v256_u *)&local_10f8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[552] = 0xffff;
    *(v256_u *)&local_10f8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[616] = 0xffff;
    *(v256_u *)&local_10f8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[680] = 0xffff;
    *(v256_u *)&local_10f8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[744] = 0xffff;
    *(v256_u *)&local_10f8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[808] = 0xffff;
    *(v256_u *)&local_10f8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[872] = 0xffff;
    *(v256_u *)&local_10f8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[936] = 0xffff;
    *(v256_u *)&local_10f8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1000] = 0xffff;
    *(v256_u *)&local_10f8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1064] = 0xffff;
    *(v256_u *)&local_10f8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1128] = 0xffff;
    *(v256_u *)&local_10f8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1192] = 0xffff;
    *(v256_u *)&local_10f8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1256] = 0xffff;
    *(v256_u *)&local_10f8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1320] = 0xffff;
    *(v256_u *)&local_10f8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1384] = 0xffff;
    *(v256_u *)&local_10f8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1448] = 0xffff;
    *(v256_u *)&local_10f8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1512] = 0xffff;
    *(v256_u *)&local_10f8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1576] = 0xffff;
    *(v256_u *)&local_10f8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1640] = 0xffff;
    *(v256_u *)&local_10f8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1704] = 0xffff;
    *(v256_u *)&local_10f8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1768] = 0xffff;
    *(v256_u *)&local_10f8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1832] = 0xffff;
    *(v256_u *)&local_10f8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1896] = 0xffff;
    *(v256_u *)&local_10f8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1960] = 0xffff;
    *(v256_u *)&local_10f8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1128[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1128[24], 255);
        *(uint16_u *)&local_1128[30] = 0;
        *(uint32_u *)&local_1128[32] = 0;
        v20 = *(ptr_u *)local_1128;
        if (v20 == NULL) goto L_b36;
        memset(v20, 0, (uint32_t)*(uint16_u *)&local_1128[28] << 6);
        if (*(uint16_u *)&local_1128[28] != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = *(uint64_u *)local_1128 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < *(uint16_u *)&local_1128[28]);
        }
    }
    v24 = *(uint64_u *)local_1128;
    if (__builtin_expect(!!(v24 == 0), 0)) {
    L_b36:
        sub_144ec6720();
        v25 = *(uint16_u *)&local_1128[28];
        v26 = (uint32_t)v25 << 6;
        v27 = (struct s_144a491b0_36 *)sub_144f97130(v26);
        if (__builtin_expect(!!(v25 != 0 && v27 != NULL), 1)) {
            v28 = ((char *)((void *)v27)) + v26;
            v29 = v27;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
            } while (v29 != v28);
        }
        *(ptr_u *)local_1128 = v27;
        sub_144ec6670();
        *(uint8_t *)&local_1128[36] = 1;
        v24 = *(uint64_u *)local_1128;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v24)), *(uint16_u *)&local_1128[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_1128;
    v30 = (void *)sub_144febb80(local_8f8);
    local_1198 = v_fadd32x4(v11, u128(0xbfc00000, 0x0));
    local_1188 = v_fadd32x4(v11, u128(0x3f800000, 0x0));
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v30, &local_1188, &local_1198, 0);
    *(uint64_u *)&local_8d0[1096] = 0x20020c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) == 0) {
        local_11a8 = *(uint128_t *)v3;
        sub_144dc3790(&local_11a8, local_1148);
        *(uint32_u *)&local_11b8[8] = *(uint32_u *)&local_1148[8];
    } else {
        *(uint128_t *)local_11b8 = v_shuffle32x4(*(uint128_t *)local_11b8, *(uint128_u *)*(uint64_u *)local_1128, 0, 1, 6, 3);
    }
    v31 = atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v33 = fmodf(v32 + as_f32((uint32_t)v31), 6.2831855f);
    v34 = sub_1404a56a0(*(uint32_u *)&g_14a02dc90);
    if ((uint16_t)v34 != 0) {
        v35 = as_f32((uint32_t)v33) - v32;
        v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v37 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v35), 0, 32));
        v38 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v31)), v31, v37), v37);
        v39 = v36->f0x20_64;
        for (;;) {
            if ((uint32_t)v39 == 0x1fffe) break;
            v40 = (uint64_t)(uint32_t)v39 << 2;
            v41 = (*(uint32_u *)(v36->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
            v42 = atomic_cas64((uint64_t)&v36->f0x20_64, v39, v41);
            v43 = v39 == v42;
            if (__builtin_expect(!!(v39 == v42), 0)) {
                v44 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
                v45 = v36->f0x28_64 + v40;
                *(uint32_u *)v45 = *(uint32_u *)v45 | v36->f0x30_32;
                v46 = (void *)v36->f0x0_64;
                if (v46 == NULL) break;
                v47 = ((struct class_1463fc300 *)(((char *)(v46)) + v36->f0x8_32 * (uint32_t)v39));
                if (v36->f0x18_64 != 0) {
                    sub_14004c030(v36, v47);
                }
                local_1158 = *(uint128_t *)local_11b8;
                ((struct class_1463fc300 *)(v47))->ctor((uint32_t)v34, 0, 0, ((uint64_t)(&local_1158)), (uint32_t)v38, 0);
                v48 = ((char *)((void *)v47)) + 2931;
                *(uint8_t *)v48 = *(uint8_t *)v48 | 2;
                v49 = ((char *)((void *)v47)) + 1432;
                v50 = *(uint64_u *)v49;
                if ((~v50 & 0x100000800) != 0) {
                    *(uint64_u *)v49 = v50 | 0x100000800;
                }
                v51 = ((char *)((void *)v47)) + 2930;
                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                if ((uint64_t)v47 == 0x14a9548f4) goto L_b25;
                *(uint64_u *)(((char *)((void *)v47)) + 1388) = *(uint64_u *)&g_14a954e60;
                *(uint64_u *)(((char *)((void *)v47)) + 1396) = *(uint64_u *)&g_14a954e68;
                goto L_b25;
            }
            v39 = v43 ? v39 : v42;
        }
        __trap("bp");
    }
    v47 = NULL;
L_b25:
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v47)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_1128)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v52 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v52 && v52 != 0), 1)) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_144a49c10(struct class_1466ca950 *a1)
{
    struct s_144a49c10_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint128_t v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144a49c10_33 *)sub_144a2f9a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v3) == 0) {
        if ((uint8_t)sub_144e71090(v3) == 0) {
            if ((uint8_t)sub_144f988f0(v3) == 0) {
                v2 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
    }
    v4 = ((uint64_t)(sub_144f200a0(a1->f0x588_32)));
    v5 = a1->f0x7d9_8;
    if (__builtin_expect(!!(v4 != 0 && (v5 & 1) == 0), 1)) {
        local_58 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v6 = v_fsub32x4(local_38, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x42a2000042a20000, 0x42a2000042a20000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
            return;
        }
    }
    if ((v5 & 1) != 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v2 = 19;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a49d30(struct class_1466ca950 *a1)
{
    struct s_144a49d30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            ((struct class_146391c10 *)((struct class_146391c10 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 1376)), 3);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a49de0(struct class_1466ca950 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v1 = 19;
    } else {
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140686420)(*(uint32_u *)(a1->f0x10_64 + 156), 19)   != 0), 0)) {
            return;
        }
        v1 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144a49e30(struct class_1466ca950 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;
    uint8_t local_408[144];
    uint8_t local_378[132];

    if (a1->f0x7dc_32 == -1) {
        sub_140afa170(((struct s_140afa170_0 *)(local_378)), ((void *)(&g_1466c8f20)), 3, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 1376)), 0);
        sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 2012, ((struct s_14007cb10_16 *)(local_378)));
        if (*(uint16_u *)&local_378[130] != 0) {
            v1 = *(uint64_u *)&local_378[120];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    }
    return;
}

void sub_144a49f10(struct class_1466ca950 *a1)
{
    struct s_144a49f10_32 *v1;
    struct s_144a49f10_33 *v2;
    struct s_140cb95f0_0 *v3;
    uint128_t v4;
    uint128_t local_28;

    v1 = (struct s_144a49f10_32 *)a1->f0x10_64;
    v2 = (struct s_144a49f10_33 *)sub_140c5ad30(v1->f0x9c_32, a1->f0x7dc_32);
    if (v2 == NULL) {
        a1->f0x7dc_32 = 0xffffffff;
    } else {
        v2->f0x48_32 = 35;
    }
    v3 = (struct s_140cb95f0_0 *)a1->f0x6a0_64;
    ((void (*)(FD_ANYARGS))sub_1418048c0)(v3, v1, sub_144f200a0(a1->f0x588_32),   &v4);
    if (as_f32((uint32_t)v4) > 0.0f) {
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if (__builtin_expect(!!((uint8_t)sub_140423060(&local_28, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), v4) == 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 19); return;
        }
    }
    return;
}

void sub_144a49fb0(struct class_1466ca950 *a1)
{
    uint64_t v1;
    struct s_144a49fb0_33 *v2;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_144a49fb0_33 *)sub_140c5ad30(*(uint32_u *)v1, a1->f0x7dc_32);
    if (v2 != NULL) {
        v2->f0x48_32 = 0;
        sub_140c5ad70(*(uint32_u *)v1, ((char *)((void *)a1)) + 2012);
        a1->f0x7dc_32 = 0xffffffff;
    }
    return;
}

int32_t sub_144a4a000(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 4;
    if (v1 > 31) {
        v2 = 20;
    } else {
        v2 = *(uint32_u *)(g_1466cca28 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_144a4a020(struct class_1466ca950 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3655;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
    v3 = sub_144fa1860(*(uint32_u *)v1) + 3656;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    v4 = sub_144fa1860(*(uint32_u *)v1) + 3664;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xdf;
    a1->f0x7a9_8 = 0;
    return;
}

int32_t sub_144a4a080(struct class_1466ca950 *a1)
{
    struct s_144a4a080_33 *v1;
    uint32_t v2, v8, v10;
    struct s_144a4a080_34 *v3;
    struct s_144fa06b0_0 *v4;
    uint64_t v5, v6, v7;
    struct s_144a4a080_38 *v9;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_144a4a080_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145b14300(v2) != 0), 1)) {
        return 0;
    }
    v3 = (struct s_144a4a080_34 *)sub_144fab120(v2);
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v3))))) + 84) != 0) {
        return 0;
    }
    v4 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376));
    if ((uint8_t)sub_145311e80(v4) != 0) {
        v5 = sub_142e99830(v1, v4, ((char *)((void *)a1)) + 1732, ((char *)((void *)v3)) + 152);
        v4 = (struct s_144fa06b0_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v5 == 0) {
            return (uint64_t)v4;
        }
    }
    v6 = sub_142e99950(v1, ((char *)((void *)a1)) + 1732, ((char *)((void *)v3)) + 152);
    v4 = (struct s_144fa06b0_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v6 == 0) {
        return (uint64_t)v4;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
        return 0;
    }
    local_40 = 0;
    local_44 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_44 = 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1664);
    if ((uint8_t)sub_141d5c310(v1, &local_38, &local_40, 0, ((uint64_t)(&local_44))) == 0) {
        return 0;
    }
    v7 = local_40;
    if (v7 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02e2d0));
        v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    v3->f0x98_32 = v8;
    a1->f0x6c4_32 = 5;
    return (uint64_t)v4;
}

void sub_144a4a200(struct class_1466ca950 *a1)
{
    struct s_144a4a200_32 *v1;
    struct s_1408b0940_1 *v2;
    uint64_t v3, v10;
    uint128_t v4, v5, v6, v7, v8;
    void *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144a4a200_32 *)a1->f0x10_64;
    v2 = (struct s_1408b0940_1 *)sub_144f200a0(a1->f0x588_32);
    v3 = ((uint64_t)(sub_144f200a0(a1->f0x5e8_32)));
    if (v2 != NULL && (uint64_t)v2 != v3) {
        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))), v1, v2,   &v4);
        v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v6 = v_fsub32x4(local_58, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v9 = ((char *)((void *)a1)) + 1376;
            sub_145e8aac0(a1, v2);
            sub_1421375b0(a1);
            v10 = sub_140422dc0(v1, ((struct s_1401013c0_1 *)(v9)), ((char *)((void *)a1)) + 1732, (a1->f0x7d0_8 | a1->f0x7b9_8) & 1);
            sub_142137640(a1, (uint32_t)v10); return;
        }
    }
    return;
}

int32_t sub_144a4a340(struct s_144a4a340_0 *a1, struct s_144a4a340_1 *a2, uint8_t a3)
{
    struct s_144a4a340_32 *v1;
    void *v2, *v4;
    int32_t v3;
    uint64_t v5, v37, v39, v40;
    uint8_t v6, v15, v16;
    struct s_144a4a340_33 *v7;
    struct s_144a4a340_34 *v8;
    uint32_t v9, v10;
    struct s_144a4a340_35 *v11;
    struct s_144a4a340_36 *v12;
    float v13, v14, v22, v23, v38;
    struct s_144a4a340_38 *v17;
    uint16_t v18;
    uint128_t v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_144a4a340_39 *v36;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144a4a340_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141121c80(v1, 32) != 0), 0)) {
            return 0;
        }
        v2 = ((char *)((void *)v1)) + 768;
        ((void * (*)(FD_ANYARGS))sub_140004b40)(v2, 32);
        v3 = v1->f0x2fc_32;
        if (v3 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        } else {
            v4 = ((char *)((void *)v1)) + 440;
            v5 = 0;
            v6 = 1;
            do {
                v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 732) << 4) + 8)));
                if (v7 != NULL && v7->f0x10_32 == 32) break;
                v5 = v5 + 1;
                v6 = v5 < (uint64_t)v3;
            } while (v5 != (uint64_t)v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((v6 & 1) != 0) {
                return 0;
            }
        }
    }
    v8 = (struct s_144a4a340_34 *)sub_144f200a0(a2->f0x28_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((~v8->f0xa4_32 & 0x7ffe) != 0) {
        v9 = v8->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) != 0) {
            return 0;
        }
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_144a4a340_35 *)sub_144fab120(v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_144a4a340_36 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v11)));
    v13 = v12->f0x134_f32;
    v14 = v12->f0x1bc_f32;
    v15 = v12->f0x56_8;
    v16 = v12->f0x6e_8;
    if ((v12->f0x6d_8 & 1) == 0) {
        if ((*(uint8_t *)(sub_144e59150(v10) + 43) & 8) == 0) {
            return 0;
        }
    }
    v17 = (struct s_144a4a340_38 *)sub_144dd7540(v8->f0x9c_32);
    if (v17 != NULL) {
        v18 = v17->f0x10_32;
        if ((((uint8_t)v18 & 0x20) != 0 && v17->f0x898_64 != 0) || ((v18 >> 11) & 1 && v17->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v19 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    local_a9 = v15;
    local_88 = v19;
    sub_144dc3790(&local_88, &local_a8);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v20 = v_fsub32x4(local_a8, local_78);
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v14), (uint128_t)*(uint32_u *)&g_14a02dd5c, (uint128_t)as_u32(v14))) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)))) {
        return 0;
    }
    if (a3 == 0 && (v16 & 1) == 0) {
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v25 = v_shuffle32x4(v21, 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = rsqrtps(v27);
        v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v24), v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v20)), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = acosf(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v35) * 57.295776f > *(float_u *)&g_14a02dd58) {
            return 0;
        }
    }
    v36 = (struct s_144a4a340_39 *)sub_14073f790(((struct s_140001140_16 *)(v11->f0x160_64)));
    if (v36 == NULL) {
        v37 = sub_144f3aef0(v10);
        if (v37 != 0) {
            v38 = (float)(int64_t)(uint64_t)(uint32_t)sub_1450e52e0(((void *)(v37 + 16)), 116) * 0.001f;
            if (v38 > 0.0f && v13 > v38) {
                return 0;
            }
        }
    } else {
        if ((uint8_t)sub_142d065f0(v36->f0x4c_8, v36->f0x50_32, v13) != 0) {
            return 0;
        }
        if ((local_a9 & 1) == 0) {
            v39 = sub_142d065b0(((void *)(v36->f0x10_64)), v36->f0x18_16, a1);
            if ((uint32_t)v39 != (uint32_t)sub_142d06650(v36, a2)) {
                return 0;
            }
        }
    }
    v40 = sub_142e99830(a1, a2, &local_a8, ((char *)((void *)v11)) + 152);
    return v40;
}

int32_t sub_144a4a710(uint32_t a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_144eb3780(a1);
    if (v1 != 0) {
        v2 = sub_1450e5570(((struct s_1404e0980_0 *)(v1 + 64)));
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_1418d2c50(a1) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_144a4a750(struct class_1466ca950 *a1, void *a2)
{
    struct s_144a4a750_32 *v1;
    int32_t v2;

    *(uint8_t *)a2 = 1;
    v1 = (struct s_144a4a750_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) != 0), 1)) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    v2 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
    if (v2 > 386) {
        if (__builtin_expect(!!(v2 == 391), 0)) {
            return 14;
        }
        if (v2 == 387) {
            return 2;
        }
    } else {
        if (v2 == 205) {
            return 1;
        }
        if (v2 == 207) {
            return 4;
        }
    }
    *(uint8_t *)a2 = 0;
    return 0;
}

void sub_144a4a7c0(struct class_1466ca950 *a1)
{
    struct s_144a4a7c0_32 *v1;
    uint32_t v2;
    struct s_1452cd0d0_0 *v3;
    struct s_1406b8d70_0 *v4;
    uint64_t v5, v13;
    struct s_1408b0940_1 *v6;
    uint128_t v7, v8, v9, v10, v11;
    void *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144a4a7c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1452cd0d0_0 *)sub_145311f50(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    v5 = ((uint64_t)(sub_144f200a0(a1->f0x588_32)));
    v6 = (struct s_1408b0940_1 *)sub_1404c2c70(v3);
    ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(sub_1406b8d70(v4), v1, v6,   &v7);
    if (v6 != NULL && (uint64_t)v6 != v5) {
        v8 = (uint128_t)as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v7));
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v9 = v_fsub32x4(local_68, local_58);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v12 = ((char *)((void *)a1)) + 1376;
            sub_145e8aac0(a1, v6);
            sub_1421375b0(a1);
            v13 = sub_140422dc0(v1, ((struct s_1401013c0_1 *)(v12)), ((char *)((void *)a1)) + 1732, (a1->f0x7d0_8 | a1->f0x7b9_8) & 1);
            sub_142137640(a1, (uint32_t)v13); return;
        }
    }
    return;
}

int8_t sub_144a4a910(struct s_144a4a910_0 *a1, uint32_t a2)
{
    struct s_144a4a910_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a4a910_32 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            v2 = ((uint64_t)(sub_1401338a0(a1->f0x9c_32)));
            return v2 != 0;
        }
    }
    return 0;
}

int32_t sub_144a4a950(struct class_1466ca950 *a1)
{
    struct s_144a4a950_32 *v1;
    struct s_144a4a950_33 *v2;
    struct s_145c34ba0_1 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_144a4a950_32 *)a1->f0x10_64;
    v2 = (struct s_144a4a950_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451d0330(v2->f0x8_64, (uint8_t)v2->f0x10_32) == 0) {
            v3 = (struct s_145c34ba0_1 *)sub_144f200a0(a1->f0x588_32);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 528) == 0;
                v5 = sub_145c34ba0(v1, v3, 0, 1, v4, 1, 0, 0);
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_144a4a9e0(struct class_1466ca950 *a1)
{
    struct s_144a4a9e0_32 *v1, *v8;
    uint32_t v2, v4, v6;
    struct s_144a4a9e0_33 *v3;
    struct s_144a4a9e0_34 *v5;
    struct s_144a4a9e0_35 *v7;
    void *v9;
    int64_t v10;

    v1 = (struct s_144a4a9e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a4a9e0_33 *)sub_144f03110(v2);
    if (v3 != NULL) {
        v4 = v3->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v7 = (struct s_144a4a9e0_35 *)sub_144fdf400(v2);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451d0330(v7->f0x8_64, (uint8_t)v7->f0x10_32) != 0) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x6a0_64 + 65) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        return 0;
    }
    v8 = (struct s_144a4a9e0_32 *)a1->f0x10_64;
    if (sub_144a2f9a0(v8->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144a4aac0(v8) != 0) {
        return 0;
    }
    v9 = (void *)a1->f0x6a0_64;
    if (__builtin_expect(!!(v9 == NULL || *(uint8_t *)(((char *)(v9)) + 61) == 0), 0)) {
        v10 = sub_140b74700(v1->f0x9c_32);
        return (uint8_t)v10 ^ 1;
    }
    return 0;
}

int32_t sub_144a4aac0(struct s_144a4aac0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_144a4aac0_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = *(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1)))))) + 93);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if ((uint8_t)sub_140b74700(v1) != 0) {
        v4 = (struct s_144a4aac0_33 *)a1->f0x20_64;
        if (v4 != NULL) {
            v3 = (rbx & 0xffffffffffffff00) | (v2 | ((int32_t)v4->f0x1c8_32 < 4));
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_144a4ab10(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_144a4ab10_32 *v3;
    struct s_144a4ab10_33 *v5;

    v1 = sub_144a2f9a0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (struct s_144a4ab10_32 *)sub_144f03110(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x50_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144a4ab80(struct s_144a4ab80_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5;
    float v4;
    uint8_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 < 0) {
        v1 = sub_144a2f9a0(a1->f0x9c_32);
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = v_fsub32x4(local_28, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_14a02dcc0;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_144a4ac10(struct class_1466ca950 *a1)
{
    a1->f0x4d8_32 = f32_to_i64_trunc(*(float_u *)&g_14a02dcc4 * 1000.0f);
    a1->f0x4dc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_144a4ac40(struct class_1466ca950 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144a4ac40_32 *v3;

    v1 = sub_1407caee0(a1->f0x4d8_32, a1->f0x4dc_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_144a4ac40_32 *)sub_144f200a0(a1->f0x588_32);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        if (sub_144db7b80(v4) != 0) {
            if ((uint8_t)sub_144e23920(v4) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_144a4aca0(struct class_1466ca950 *a1)
{
    struct s_14546b690_1 *v1;
    uint128_t v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_488[76];
    uint64_t local_430;
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_14546b690_1 *)sub_144a2f9a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = v_shuffle32x4(*(uint128_t *)&g_14a02dcb0, (uint128_t)*(uint32_u *)&g_14a02dcb0, 0, 1, 5, 4);
        ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_488))->ctor(v1);
        *(uint128_t *)&local_488[48] = v2;
        *(uint32_u *)&local_488[72] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        sub_1456ea450(((struct class_14641c458 *)(local_388)), 10, ((struct s_1434f0fc0_1 *)(local_488)));
        sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_488 = (void *)&g_1466dfb20;
        v3 = (struct s_1450cb0e0_0 *)local_430;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_430);
        }
    }
    return;
}

void sub_144a4ad80(struct class_1466ca950 *a1)
{
    uint32_t v1, v2, v10, v12, v13;
    struct s_144f02e30_0 *v3;
    uint64_t v4, v9;
    void *v5, *v7, *v8, *v14, *v15;
    struct s_144fdb1c0_1 *v6;
    struct s_144a4ad80_33 *v11;

    v1 = a1->f0x588_32;
    v2 = *(uint32_u *)(((char *)(sub_144f200a0(v1))) + 156);
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144f02e30(v3, 0);
    v5 = ((char *)((void *)a1)) + 256;
    if (v4 == 0) {
        v6 = (struct s_144fdb1c0_1 *)sub_144f200a0(v1);
        v7 = ((char *)((void *)a1)) + 328;
        sub_14104b4b0(((struct class_1466dff70 *)(v7)), v6, v5, 4);
        sub_144a4af00(((struct class_1466dff70 *)(v7)), 260);
        sub_144a4af00(((struct class_1466dff70 *)(v7)), 259);
        sub_144a4af00(((struct class_1466dff70 *)(v7)), 47);
        sub_144a4af00(((struct class_1466dff70 *)(v7)), 32); return;
    }
    v8 = ((char *)((void *)a1)) + 328;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v4 + (v9 << 2) + 64);
        if (v10 == 0x1ffff) goto continue_b8;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b8;
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            v15 = ((char *)(v8)) + v9;
            sub_14104b4b0(((struct class_1466dff70 *)(v15)), ((struct s_1400016d0_33 *)(((char *)(v14)) + v12 * v11->f0x8_32)), v5, 4);
            sub_144a4af00(((struct class_1466dff70 *)(v15)), 260);
            sub_144a4af00(((struct class_1466dff70 *)(v15)), 259);
            sub_144a4af00(((struct class_1466dff70 *)(v15)), 47);
            sub_144a4af00(((struct class_1466dff70 *)(v15)), 32);
        }
    continue_b8:
        v9 = v9 + 48;
    } while (v9 != 912);
    return;
}

void sub_144a4af00(struct s_144a4af00_0 *a1, uint32_t a2)
{
    struct s_14542dfb0_0 *v1;
    void *v2, *v7;
    int16_t v3;
    uint64_t v4, v5, v6, v8, v9;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_14542dfb0_0 *)sub_1453b9a20(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_16;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == a2) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 != a1->f0x12_16) {
        v6 = v3;
        v7 = v2;
        v8 = v3;
    } else {
        v9 = (uint64_t)v3 << 2;
        v7 = (void *)sub_144d9c140(4, v9 + 64);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v7, v2, v9);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x12_16 = v3 + 16;
        a1->f0x8_64 = (uint64_t)v7;
        v6 = a1->f0x10_16;
        v8 = v6;
    }
    a1->f0x10_16 = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v7)) + (v8 << 2)) = a2;
    sub_1453b9a10(v1, a2, a1->f0x18_64); return;
}

int8_t sub_144a4b000(uint32_t a1)
{
    struct s_144a4b000_32 *v1;
    uint8_t v2;

    if ((uint8_t)sub_144f874e0(a1) == 0) {
        v1 = (struct s_144a4b000_32 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1))));
        v2 = v1->f0x70_8;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144a4b030(struct class_1466ca950 *a1)
{
    struct s_144a4b030_32 *v1;
    struct s_144a4b030_33 *v2;
    struct s_144a4b030_34 *v3;
    void *v4;
    uint128_t v5;
    uint64_t v6, v7;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x7ab_8 != 0), 1)) {
        return 0;
    }
    v1 = (struct s_144a4b030_32 *)a1->f0x6a0_64;
    if (v1->f0x32_8 != 1) {
        return 0;
    }
    if (3.0f > a1->f0xd4_f32) {
        return 0;
    }
    v2 = (struct s_144a4b030_33 *)a1->f0x10_64;
    v3 = (struct s_144a4b030_34 *)sub_144dd1230(v2->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
        return 0;
    }
    v4 = ((char *)((void *)a1)) + 1376;
    ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v1, v2, sub_144f200a0(a1->f0x588_32),   &v5);
    local_28 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    if ((uint8_t)sub_140423060(&local_28, ((struct s_1401013c0_1 *)(v4)), v5) == 0) {
        return 0;
    }
    v6 = sub_144f3aef0(v2->f0x9c_32);
    if (v6 != 0) {
        v7 = sub_1450e52e0(((void *)(v6 + 16)), 223);
        v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 223);
        if ((uint32_t)v7 != 0) {
            v6 = (uint32_t)v6;
            if (120.0f > (float)(int64_t)v6 * 0.001f) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_144a4b130(struct class_1466ca950 *a1)
{
    struct s_144a4b130_32 *v1;
    uint32_t v2, v6;
    struct s_1406b8d70_0 *v3;
    float v4, v16;
    struct s_144a4b130_34 *v5;
    uint64_t v7, v8;
    struct s_144a4b130_38 *v9;
    uint16_t v10;
    struct s_144a4b130_40 *v11;
    struct s_140079270_0 *v12;
    uint128_t v13, v14, v15, v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x7ad_8 != 0) {
        return 0;
    }
    if (a1->f0x7ac_8 != 1) {
        return 0;
    }
    v1 = (struct s_144a4b130_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    v4 = a1->f0xd4_f32;
    if (*(float_u *)(((char *)(sub_1406b8d70(v3))) + 316) > v4) {
        return 0;
    }
    v5 = (struct s_144a4b130_34 *)sub_144f200a0(a1->f0x588_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e52850(v6) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140423010(v6, (uint16_t)v5->f0xec_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f874e0(v2) != 0) {
        return 0;
    }
    v7 = sub_144ef6280(v2);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if ((*(uint8_t *)(v7 + 75) & 2) != 0 || (*(uint8_t *)(v7 + 215) & 2) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(v2) + 1408) + 202) & 2) != 0) {
        return 0;
    }
    v8 = ((uint64_t)(sub_144fdf400(v2)));
    if (v8 != 0) {
        if ((uint32_t)sub_144f3ad10(((void *)(v8 + 816))) == 15) goto L_144a4b267;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 72) != 1), 1)) {
        return 0;
    }
L_144a4b267:
    v9 = (struct s_144a4b130_38 *)sub_144dd7540(v6);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if (((v10 >> 11) & 1 && v9->f0x8e8_64 != 0) || (((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0)) {
            return 0;
        }
    }
    v11 = (struct s_144a4b130_40 *)sub_1451ee110(*(uint64_u *)(sub_144e63d10(v6) + 2464));
    if (v11 == NULL || v11->f0x30_8 != 2) {
        v12 = (struct s_140079270_0 *)sub_144d9f7c0(v6);
        if (v12 != NULL) {
            if ((uint8_t)sub_144eea730(v12, 1, 0) != 0) {
                return 0;
            }
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v13 = v_fsub32x4(local_48, local_58);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = *(float_u *)(((char *)(sub_1406b8d70(v3))) + 312);
            v17 = (uint128_t)as_u32(v16 * v16);
            return ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
    }
    return 0;
}

int32_t sub_144a4b380(void *a1)
{
    return sub_142d065e0(((struct s_1400df830_33 *)(*(uint64_u *)a1)));
}

void sub_144a4b390(struct class_1466ca950 *a1)
{
    struct s_144a4b390_33 *v1, *v13;
    uint32_t v2, v8;
    float v3, v15, v18;
    uint128_t v4, v5, v6, v7, v16;
    struct s_144a4b390_36 *v9;
    struct s_144a4b390_37 *v10;
    bool v11;
    uint8_t v12;
    struct s_144a4b390_38 *v14;
    void *v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144a4b390_33 *)sub_144f200a0(a1->f0x588_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450db1b0(v2) == 0) {
        if ((uint8_t)sub_144e72530(v2) != 0) goto L_b24;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a02dd6c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02dd6c);
        if (*(uint32_u *)&g_14a02dd6c == -1) {
            *(uint32_u *)&g_14a02dd68 = 0x3fc00000;
            sub_1455db934(&g_14a02dd6c);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a02dd74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02dd74);
        if (*(uint32_u *)&g_14a02dd74 == -1) {
            *(uint32_u *)&g_14a02dd70 = 0x3f800000;
            sub_1455db934(&g_14a02dd74);
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    if (__builtin_expect(!!(a1->f0x7a5_8 == 0), 1)) {
        v3 = *(float_u *)&g_14a02dc70;
        v4 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 1648));
        v5 = (uint128_t)as_u32(v3 * v3);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
    }
    a1->f0x7a5_8 = 1;
    v8 = v1->f0x9c_32;
    v9 = (struct s_144a4b390_36 *)sub_1451e6790(v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_1418e02c0(((struct s_1418e0280_0 *)(v9->f0x10_64)), ((void *)(a1->f0x10_64)), *(uint32_u *)&g_14a02dc7c, 0.0) != 0) {
            a1->f0x6d4_64 = 0;
            return;
        }
    }
    v10 = (struct s_144a4b390_37 *)sub_144dd7540(v8);
    v11 = v10 == NULL;
    if (v11) {
        v12 = 1;
    } else {
        v13 = (struct s_144a4b390_33 *)v10->f0x8e8_64;
        if (__builtin_expect(!!(((v13 == NULL) | ((v10->f0x11_8 & 8) == 0)) != 1), 0)) {
            v1 = v13;
            v12 = 0;
        } else {
            v12 = 1;
        }
    }
    v14 = (struct s_144a4b390_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v14 == NULL) {
        v15 = 0.0f;
    } else {
        v16 = cosf(v14->f0xf30_32);
        v15 = as_f32((uint32_t)v16) * v14->f0xf04_f32;
    }
    if (v12 == 0) {
        v17 = (void *)&g_14a02dd70;
    } else {
        v17 = (uint8_t)sub_144ed25d0(v8) != 0 ? (void *)&g_14a02dd70 : (void *)&g_14a02dd68;
    }
    if (!(*(float_u *)v17 > v15)) {
        a1->f0x6d4_32 = 0;
    } else {
        if (v11 || (v10->f0x10_8 & 0x20) == 0 || v10->f0x898_64 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v18 = a1->f0x6d4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x6d4_f32 = v18;
            if (!(v18 > *(float_u *)&g_14a02dc80)) {
                return;
            }
            a1->f0x6d4_64 = 0;
            return;
        }
        a1->f0x6d4_32 = 0;
    }
L_b24:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x6d8_f32 = a1->f0x6d8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    return;
}

int32_t sub_144a4b6a0(struct class_1466ca950 *a1, void *a2)
{
    struct s_144a4b6a0_32 *v1, *v18;
    uint32_t v2, v5, v6, v9, v13, v20;
    struct s_144a4b6a0_33 *v3;
    uint64_t v4, v10, v11, v16;
    struct s_144a4b6a0_34 *v7;
    struct s_144a4b6a0_35 *v8;
    struct s_144a4b6a0_37 *v12;
    struct s_144a4b6a0_36 *v14;
    uint8_t v15;
    struct s_144a4b6a0_38 *v17;
    struct s_144a4b6a0_39 *v19;
    uint128_t v21, v22, v23;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144a4b6a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a4b6a0_33 *)sub_144fdf400(v2);
    if ((uint8_t)sub_1404239e0(v2) != 0) {
        return 0;
    }
    v4 = sub_144a4bd30(v1, *(uint8_t *)(a1->f0x6a0_64 + 51), a2);
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451d0330(v3->f0x8_64, (uint8_t)v3->f0x10_32) != 0) {
        return 0;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_144a4b6a0_34 *)sub_144fa1860(v6);
    if (a1->f0x7ad_8 == 1) {
        if ((uint8_t)sub_144f874e0(v6) != 0) {
            *(uint32_u *)a2 = 31;
            return v5;
        }
    }
    v8 = (struct s_144a4b6a0_35 *)a1->f0x20_64;
    if (((v8 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v8->f0xd0_32 & 0x7ff) == 387) {
        if ((uint8_t)sub_142eacac0(v8, a2) != 0) {
            return v5;
        }
    }
    if (*(uint8_t *)(a1->f0x6a0_64 + 51) == 0) {
        v9 = v1->f0x9c_32;
        v10 = sub_141710460(v9);
        v11 = ((uint64_t)(sub_1401338a0(v9)));
        if ((uint8_t)v10 == 0 && v11 != 0) {
            v12 = (struct s_144a4b6a0_37 *)sub_144ef6110(v9);
            if (__builtin_expect(!!((uint8_t)sub_1400825f0(v1) == 0), 1)) {
                if (v12 == NULL) goto L_b13;
                if (sub_144f81f90(v12->f0x128_32) == 0) goto L_b13;
            }
            *(uint32_u *)local_68 = 0;
            *(uint32_u *)local_78 = 0;
            sub_1404c8390(v1, local_68, local_78);
            v13 = v1->f0x9c_32;
            if (sub_144db7b80(v13) != 0) {
                if ((uint8_t)sub_144e23920(v13) == 0) {
                    if (*(float_u *)local_78 * *(float_u *)&g_14a02dd2c > *(float_u *)local_68) {
                        *(uint32_u *)a2 = 32;
                        return v5;
                    }
                }
            }
        }
    }
L_b13:
    if (__builtin_expect(!!((v7->f0xe47_8 & 0x10) != 0), 0)) {
        *(uint32_u *)a2 = 12;
        return v5;
    }
    v14 = (struct s_144a4b6a0_36 *)sub_144ef6310(v1->f0x9c_32);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = ((uint64_t)(sub_144fce000(v14->f0x14_32)));
        v15 = v16 != 0;
    }
    if (__builtin_expect(!!(v15 == 0 && (a1->f0x6c0_32 & 0x40) != 0), 1)) {
        *(uint32_u *)a2 = 33;
        return v5;
    }
    v17 = (struct s_144a4b6a0_38 *)sub_144f200a0(a1->f0x588_32);
    if (v17 != NULL && *(uint8_t *)(a1->f0x6a0_64 + 21) == 1) {
        if ((uint8_t)sub_144a4bd90(v17->f0x9c_32) != 0) {
            *(uint32_u *)a2 = 35;
            return v5;
        }
    }
    v18 = (struct s_144a4b6a0_32 *)a1->f0x10_64;
    v19 = (struct s_144a4b6a0_39 *)sub_144a2f9a0(v18->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x9c_32;
    if ((uint8_t)sub_144e23920(v20) == 0) {
        if ((uint8_t)sub_144e71090(v20) == 0) {
            return 0;
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v18)) + 112);
    sub_144dc3790(&local_48, local_68);
    local_58 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    sub_144dc3790(&local_58, local_78);
    v21 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)local_78);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x4461000044610000, 0x4461000044610000), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v5;
    }
    return 0;
}

int32_t sub_144a4b990(struct class_1466ca950 *a1)
{
    struct s_144a4b990_32 *v1;
    float v2, v9;
    uint128_t v3, v4, v5, v6, v18, v19, v20;
    struct s_144a4b990_34 *v7;
    bool v8;
    uint32_t v10, v11, v17;
    int32_t v12, v14, v21;
    uint64_t v13, v15, v22, v23;
    struct s_144a4b990_35 *v16;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;

    if ((uint8_t)sub_144a4a9e0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_144a4b990_32 *)a1->f0x10_64;
    local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_138, &local_158);
    if (__builtin_expect(!!(a1->f0x7ad_8 == 1), 1)) {
        v2 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 340);
        if (v2 > 0.0f) {
            v3 = v_fsub32x4(local_158, *(uint128_u *)(((char *)((void *)a1)) + 1680));
            v4 = (uint128_t)as_u32(v2 * v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v7 = (struct s_144a4b990_34 *)sub_144f200a0(a1->f0x588_32);
    v8 = v7 == NULL;
    if (v8) {
        v9 = *(float_u *)g_14a02dc74;
    } else {
        v10 = v7->f0x9c_32;
        if ((uint8_t)sub_1450db1b0(v10) == 0) {
            v9 = *(float_u *)(g_14a02dc74 + ((uint64_t)(uint8_t)sub_144e72530(v10) << 2));
            v1 = (struct s_144a4b990_32 *)(uint64_t)v10;
        } else {
            v1 = (struct s_144a4b990_32 *)(uint64_t)v10;
            v9 = *(float_u *)g_14a02dc74;
        }
    }
    v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (a1->f0x6d8_f32 > v9) {
        return v11;
    }
    v12 = a1->f0x68_32;
    if (v12 < 1) {
        return 0;
    }
    v13 = (int64_t)v12 + 1;
    v14 = 0;
    do {
        v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
        if (v15 != 0) {
            *(uint64_u *)(local_178 + ((int64_t)v14 << 3) + 80) = v15;
            v14 = v14 + 1;
        }
        v13 = v13 - 1;
    } while (v13 > 1);
    for (;;) {
        if (v14 == 0) break;
        v16 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v14 << 3) + 72)));
        v17 = v16->f0xd0_32;
        if ((v17 & 0x7ff) == 387) {
            if (v8 || (v17 & 0x1fc0000) != 0x300000) break;
            local_148 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_148, &local_128);
            v18 = v_fsub32x4(local_158, local_128);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
            return v11;
        }
        v21 = v16->f0x68_32;
        v14 = v14 - 1;
        if (v21 < 1) continue;
        v22 = (int64_t)v21 + 1;
        do {
            v23 = *(uint64_u *)(((char *)((void *)v16)) + (v22 << 3) + 16);
            if (v23 != 0) {
                *(uint64_u *)(local_178 + ((int64_t)v14 << 3) + 80) = v23;
                v14 = v14 + 1;
            }
            v22 = v22 - 1;
        } while (v22 > 1);
    }
    return 0;
}

int8_t sub_144a4bb80(struct class_1466ca950 *a1)
{
    struct s_144a4bb80_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144a4bb80_33 *)sub_144a2f9a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x7d9_8 != 0), 0)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) == 0) {
        if ((uint8_t)sub_144e71090(v2) == 0) {
            if ((uint8_t)sub_144f988f0(v2) == 0) {
                return 0;
            }
        }
    }
    v3 = ((uint64_t)(sub_144f200a0(a1->f0x588_32)));
    if (v3 != 0) {
        local_48 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x42f2000042f20000, 0x42f2000042f20000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144a4bc60(struct s_144a4bc60_0 *a1)
{
    struct s_144a4bc60_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144a4bc60_32 *)sub_144a2f9a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f988f0(v2) == 0) {
        v3 = sub_144e70f80(v2);
        if ((uint8_t)v3 == 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144a4bd30(struct s_144a4bd30_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144db7b80(v1)));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 20) & 4) != 0) {
            v3 = 15;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 75) & 2) != 0 || (*(uint8_t *)(v2 + 215) & 2) != 0) {
            v3 = 36;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}

int32_t sub_144a4bd90(uint32_t a1)
{
    struct s_144a4bd90_32 *v1;
    struct s_144a4bd90_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_144a4bd90_34 *v5;

    v1 = (struct s_144a4bd90_32 *)sub_144f03110(a1);
    v2 = (struct s_144a4bd90_33 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v4 = v1->f0x50_32;
        if (v4 == 0x1ffff) {
            v3 = v4;
        } else {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) != 0) {
                v3 = v4;
            } else {
                v7 = v4 & 0xfffe0000;
                if (__builtin_expect(!!((v6 & 0x7fe0000) != v7), 1)) {
                    v3 = v7;
                } else {
                    v3 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    if (v5->f0x0_64 != 0) {
                        return v3;
                    }
                }
            }
        }
    }
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
        if (v2->f0x8e8_64 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
