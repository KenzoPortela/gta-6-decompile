#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/physics/physics_140653860.h"
#include "americas/src/sub_story/game/physics/physics_1406538b0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/script/script_14074c120.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/peds/peds_1408211d0.h"
#include "americas/src/sub_story/game/scene/scene_1408a5920.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a20.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/stats/stats_141ca75f0.h"
#include "americas/src/sub_story/game/camera/camera_14202a2d0.h"
#include "americas/src/sub_story/game/peds/peds_1420b5130.h"
#include "americas/src/sub_story/game/animation/animation_1420b8ca0.h"
#include "americas/src/sub_story/game/animation/animation_1420b8d00.h"
#include "americas/src/sub_story/game/animation/animation_1420b8e40.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/network/network_1441fa950.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/scene/scene_144a24fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed2720.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454481a0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8790.h"
#include "americas/src/sub_story/game/audio/audio_14574ab20.h"
#include "americas/src/sub_story/game/scene/scene_145df3db0.h"
#include "americas/src/sub_story/game/task/ai_145df3e40.h"
#include "americas/src/sub_story/game/scene/scene_145f05ca0.h"
#include "americas/src/sub_story/game/stats/stats_145f05d30.h"

struct s_14005feb0_0 *class_1465b7930::vf5()
{
    uint8_t v1, v2, v3;
    struct s_140c75be0_1 *v4;

    this->sub_140c75990();
    v1 = this->f0x298_8;
    v2 = v1 & 0xf6;
    if ((v1 & 4) != 0) {
        v3 = (v1 >> 1) & 1;
    } else {
        v3 = *(uint32_u *)&g_14a9451a8;
    }
    this->f0x298_8 = v3 | v2;
    v4 = (struct s_140c75be0_1 *)((void * (*)(FD_ANYARGS))sub_14520d610)(__noarg);
    if (v4 == NULL) {
        this->f0x297_8 = this->f0x297_8 & 0xef;
        return v4;
    }
    this->sub_140c75a10();
    this->sub_140c75be0(v4);
    this->sub_140c75e10(v4);
    this->sub_140c76710(((struct s_1400016d0_33 *)(v4)));
    this->sub_140c75cf0(((struct s_140001440_32 *)(v4)));
    this->sub_140c76ff0(((struct s_1400016d0_33 *)(v4)));
    this->sub_140c76b50(((struct s_140001440_32 *)(v4)));
    this->sub_140c77580(((struct s_140001440_32 *)(v4)));
    this->sub_140c76020();
    this->sub_140c77bf0(((struct s_140001440_32 *)(v4)));
    this->sub_140c78820(((struct s_140001440_32 *)(v4)));
    this->sub_140c75ae0();
    this->sub_140c762c0();
    return ((struct s_14005feb0_0 *)(this->sub_140c75a60()));
}

void class_1465b7930::sub_140c75990()
{
    sub_140c759c0(((struct s_14031c590_0 *)(((char *)((void *)this)) + 16)));
    sub_140c759c0(((struct s_14031c590_0 *)(((char *)((void *)this)) + 80)));
    sub_140c759c0(((struct s_14031c590_0 *)(((char *)((void *)this)) + 144))); return;
}

void sub_140c759c0(struct s_140c759c0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 48;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (void *)(a1->f0x38_64 + ((uint64_t)v3 << 4));
        if (*(uint64_u *)(((char *)(v5)) + 8) == 0) {
            sub_1441fa950(((struct s_140003fc0_0 *)(v2)), ((struct s_140030be0_0 *)(v5)));
            v3 = v3 - 1;
            v4 = a1->f0x34_32;
        }
        v6 = v3 + 1;
        if (v6 >= v4) break;
        v3 = v6;
    }
    return;
}

void class_1465b7930::sub_140c75a10()
{
    uint64_t rdi;
    uint8_t v1, v2;

    v1 = this->f0x297_8;
    v2 = (v1 & 0xf7) | ((uint8_t)(((rdi & 0xffffffffffffff00) | v1) << 1) & 8);
    this->f0x297_8 = v2;
    this->f0x297_8 = (v2 & 0xfb) | (*(uint8_t *)(((char *)(sub_145073c10())) + 2704) << 2);
    return;
}

uint64_t class_1465b7930::sub_140c75a60()
{
    struct s_140c75a60_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v6;

    v1 = (struct s_140c75a60_32 *)sub_14510c5f0();
    v2 = v1->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((v1->f0x8c_8 & 1) == 0 || v1->f0x18_64 == v2) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
            v4 = (uint32_t)v3 - v1->f0x80_32;
            if (v4 < *(uint32_u *)(this->f0x8_64 + 472)) {
                return v4;
            }
            this->f0x297_8 = this->f0x297_8 | 0x10;
            return v4;
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v5);
        v6 = (uint32_t)v5 - v1->f0x80_32;
        if (v6 < *(uint32_u *)(this->f0x8_64 + 476)) {
            return v6;
        }
        v2 = v6;
    }
    this->f0x297_8 = this->f0x297_8 & 0xef;
    return v2;
}

void class_1465b7930::sub_140c75ae0()
{
    uint8_t v1, v5, v9;
    uint64_t v2, v7, v8, v11;
    uint32_t v3, v4, v13, v14;
    struct class_1466458d0 *v6;
    void *v10, *v12;
    struct s_140c75ae0_32 *v15;

    v1 = this->f0x29e_8;
    this->f0x29e_8 = (v1 & 0xfe) | ((v1 >> 1) & 1);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    v3 = this->f0x114_32;
    if (v3 == 0) {
        v4 = this->f0x230_32;
        v5 = 0;
    } else {
        v6 = (struct class_1466458d0 *)this->f0x8_64;
        v4 = v2;
        v7 = this->f0x118_64 + 8;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)((v8 << 4) + v7);
            v11 = v8;
            for (;;) {
                if (*(uint64_u *)(((char *)(v10)) - 8) == 0) goto continue_140c75b51;
                v12 = *(ptr_u *)v10;
                if (v12 != NULL && *(uint8_t *)v12 != 0) break;
            continue_140c75b51:
                v11 = v11 + 1;
                if (v3 == v11) {
                    if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
                        this->f0x230_32 = v2;
                        v5 = 1;
                        goto L_b9;
                    }
                    v4 = this->f0x230_32;
                    v5 = 0;
                    goto L_b9;
                }
                v10 = ((char *)(v10)) + 16;
            }
            v8 = v11 + 1;
            v13 = *(uint32_u *)(v6->f0x18_64 + v11 * 24 + 16);
            this->f0x250_32 = v13;
            v9 = 1;
        } while (v8 != v3);
        this->f0x230_32 = v2;
        v5 = 1;
    }
L_b9:
    v14 = this->f0x250_32;
    v15 = (struct s_140c75ae0_32 *)sub_144e761d0();
    this->f0x29e_8 = (this->f0x29e_8 & 0xfd) | (((((uint32_t)v2 - v4 < v14) | v5) & ((v15->f0x3f9_8 & 2) == 0)) << 1);
    return;
}

void class_1465b7930::sub_140c75be0(struct s_14005feb0_0 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140c75be0_32 *v3;
    uint128_t v5, v10;
    void *v6;
    uint64_t v7, v8;
    struct class_1462061c0 *v9;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 1)) {
        this->f0x297_8 = this->f0x297_8 & 0xfe;
        return;
    }
    v1 = a2->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        this->f0x297_8 = this->f0x297_8 & 0xfe;
        return;
    }
    v2 = this->f0x297_8;
    if ((v2 & 1) != 0) {
        return;
    }
    v3 = (struct s_140c75be0_32 *)sub_144f57850(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x124_32;
    if (v4 == 0) {
        this->f0x297_8 = v2 | 1;
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = (void *)v3->f0x128_64;
    v7 = (uint64_t)v4 << 3;
    v8 = 0;
    do {
        v9 = ((struct class_1462061c0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (v9 != NULL) {
            ((struct class_1462061c0 *)(v9))->vf71(local_78);
            local_98 = v5;
            sub_144dc3790(&local_98, &local_88);
            v10 = local_88;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)&local_78[16]) & v_fcmp_ole32x4(*(uint128_t *)local_78, v10)) & 7) == 0) {
                return;
            }
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    this->f0x297_8 = v2 | 1;
    return;
}

void class_1465b7930::sub_140c75cf0(struct s_140001440_32 *a2)
{
    uint8_t v1, v2, v5;
    struct s_140c75cf0_32 *v3;
    void *v4;
    uint64_t v6, v8, v10, v11;
    int8_t v7;
    struct class_1466458d0 *v9;
    float v12;

    v1 = this->f0x297_8 & 0xbf;
    v2 = v1;
    this->f0x297_8 = v1;
    v3 = (struct s_140c75cf0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 159);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = v2 & 0x9f;
        this->f0x297_8 = v5;
        return;
    }
    v6 = VCALL(v4, 132)(v4);
    v7 = this->f0x297_8;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        v2 = v7;
        v5 = v2 & 0x9f;
        this->f0x297_8 = v5;
        return;
    }
    if ((v7 & 0x20) != 0) {
        return;
    }
    this->f0x297_8 = v7 | 0x20;
    if (v7 < 0) {
        v5 = v7 | 0x60;
        this->f0x297_8 = v5;
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v8);
    v9 = (struct class_1466458d0 *)this->f0x8_64;
    if ((uint32_t)v8 - this->f0x20c_32 < v9->f0xb0_32) {
        return;
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    v12 = this->f0x1e8_f32;
    if (!(v12 > (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f)) {
        this->f0x1e8_f32 = v12 + this->f0x1ec_f32;
        return;
    }
    this->f0x297_8 = this->f0x297_8 | 0x40;
    this->f0x1e8_32 = v9->f0xac_32;
    this->f0x20c_32 = v8;
    return;
}

void class_1465b7930::sub_140c75e10(void *a2)
{
    struct class_1466458d0 *v1;
    float v2;
    uint64_t v3, v6, v7;
    struct s_140c75e10_32 *v4;
    struct s_144ef6ee0_0 *v5;
    uint128_t local_2e90;
    uint128_t local_2e78;
    uint128_t local_2e68;
    uint8_t local_2e50[15];
    uint8_t local_2e41[89];
    uint64_t local_2de8;
    uint8_t local_2d90[180];
    uint8_t local_2cd8[11436];

    __chkstk();
    v1 = (struct class_1466458d0 *)this->f0x8_64;
    local_2e68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_2e68, &local_2e78);
    v2 = v1->f0x4c_f32;
    this->f0x200_32 = 0;
    v3 = (uint64_t)local_2e41 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(uint128_t *)v3 = local_2e78;
        *(float_u *)(v3 + 16) = v2 * v2;
        *(ptr_u *)(v3 + 24) = a2;
    }
    *(ptr_u *)&local_2e41[65] = (void *)sub_140082b80;
    *(ptr_u *)&local_2e41[73] = (void *)sub_1403a85f0;
    v4 = ((struct class_1466458d0 *)(*(ptr_u *)&g_14a9ec5b0));
    *(ptr_u *)&local_2e41[81] = (void *)sub_140004380;
    v5 = (struct s_144ef6ee0_0 *)v4->f0x18_64;
    if (v5 != NULL) {
        *(v256_u *)&local_2d90[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2d90[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2d90[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2d90[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2d90[16] = v256(0, 0, 0, 0);
        *(uint64_u *)local_2d90 = 0x288480;
        *(uint32_u *)&local_2d90[176] = 2;
        *(uint64_u *)&local_2d90[8] = 0x400288488;
        *(uint32_u *)&local_2cd8[512] = 0;
        *(uint32_u *)&local_2cd8[1032] = 0;
        *(uint32_u *)&local_2cd8[1552] = 0;
        *(uint32_u *)&local_2cd8[2072] = 0;
        *(uint32_u *)&local_2cd8[2592] = 0;
        *(uint32_u *)&local_2cd8[3112] = 0;
        *(uint32_u *)&local_2cd8[3632] = 0;
        *(uint32_u *)&local_2cd8[4152] = 0;
        *(uint32_u *)&local_2cd8[4672] = 0;
        *(uint32_u *)&local_2cd8[5192] = 0;
        *(uint32_u *)&local_2cd8[5712] = 0;
        *(uint32_u *)&local_2cd8[6232] = 0;
        *(uint32_u *)&local_2cd8[6752] = 0;
        *(uint32_u *)&local_2cd8[7272] = 0;
        *(uint32_u *)&local_2cd8[7792] = 0;
        *(uint32_u *)&local_2cd8[8312] = 0;
        *(uint32_u *)&local_2cd8[8832] = 0;
        *(uint32_u *)&local_2cd8[9352] = 0;
        *(uint32_u *)&local_2cd8[9872] = 0;
        *(uint32_u *)&local_2cd8[10392] = 0;
        *(uint32_u *)&local_2cd8[10912] = 0;
        *(uint32_u *)&local_2cd8[11432] = 0;
        local_2e90 = 0;
        sub_144ef6ee0(v5, a2, ((struct s_14000e2a0_40 *)(local_2d90)), &local_2de8, ((uint64_t)(local_2cd8)), __unset(stack_30), __unset(stack_38), ((uint64_t)(local_2e50)));
        this->f0x200_64 = local_2de8;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v6);
    if (__builtin_expect(!!(this->f0x200_32 != 0), 0)) {
        this->f0x208_32 = v6;
    } else if ((uint32_t)v6 - this->f0x208_32 > v1->f0x68_32) {
        this->f0x1fc_32 = 0;
    }
    v7 = *(uint64_u *)&local_2e41[81];
    if (v7 != 0) {
        ((fn_t)v7)(v3);
    }
    return;
}

void class_1465b7930::sub_140c76020()
{
    struct s_140c76020_32 *v1;
    struct s_140c79cc0_1 *v2;
    struct s_140c76020_33 *v3;
    uint32_t v4, v5, v6, v26, v28, v35;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v30, *v33;
    uint64_t v8, v9, v27, v29, v31, v34;
    uint16_t v32;
    uint8_t local_48[17];

    v1 = (struct s_140c76020_32 *)sub_144ea4d00();
    v2 = (struct s_140c79cc0_1 *)v1->f0xc8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        if (this->f0x264_32 != v5 && (int32_t)v1->f0xa8_32 >= 0) {
            this->f0x264_32 = v5;
            this->sub_140c79cc0(v2);
        }
    } else {
        this->sub_140c76290();
        this->f0x264_32 = 0x1ffff;
    }
    v6 = this->f0x1a0_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)this->f0x1a8_64;
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v7)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 80;
            if (v8 == v9) break;
        }
    }
    this->f0x1a4_32 = 0;
    v26 = this->f0x194_32;
    if (v26 == 0) {
        return;
    }
    v27 = 0;
    v28 = v26;
    do {
        v29 = this->f0x198_64 + (v27 << 4);
        if (*(uint64_u *)v29 == 0) goto continue_b8;
        v30 = *(ptr_u *)(v29 + 8);
        if (v30 == NULL) goto continue_b8;
        if (*(uint8_t *)v30 != 1) goto continue_b8;
        v31 = *(uint64_u *)(this->f0x8_64 + 432) + (v27 << 5);
        v32 = *(uint16_u *)(v31 + 24);
        if (v32 == 0) goto continue_b8;
        v33 = *(ptr_u *)(v31 + 16);
        v34 = (uint32_t)v32 << 2;
        do {
            sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 416)), ((struct s_1400155c0_1 *)(local_48)), v33);
            if (*(uint8_t *)&local_48[16] == 1) {
                v35 = *(uint32_u *)&local_48[12];
                *(uint32_u *)((uint64_t)(v35 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v35 & 0xf) << 2) + 16) = *(uint32_u *)v33;
            }
            v33 = ((char *)(v33)) + 4;
            v34 = v34 - 4;
        } while (v34 != 0);
        v28 = this->f0x194_32;
    continue_b8:
        v27 = v27 + 1;
    } while (v27 < v28);
    return;
}

void class_1465b7930::sub_140c76290()
{
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)this)) + 444)));
    this->f0x274_64 = 0;
    return;
}

void class_1465b7930::sub_140c762c0()
{
    void *v1, *v12, *v14, *v16, *v19, *v23;
    uint8_t v2, v5, v7, v20;
    struct s_140c762c0_32 *v3;
    uint64_t v4, v9, v11, v15, v18;
    struct s_140c762c0_33 *v6;
    uint16_t v8;
    uint32_t v10, v13;
    struct class_1466458d0 *v17;
    float v21, v38;
    struct s_140c762c0_35 *v22;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37;
    bool v35;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((char *)((void *)this)) + 384;
    *(uint64_u *)v1 = 0x4880000048800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x4880000046a8c000;
    v2 = this->f0x297_8;
    v3 = (struct s_140c762c0_32 *)sub_144fd3950();
    v4 = sub_140c76620(((struct s_140057960_0 *)(v3->f0x90_64)));
    v5 = v4 << 1;
    this->f0x297_8 = (v2 & 0xfd) | v5;
    if ((uint8_t)v4 != 0) {
        v6 = (struct s_140c762c0_33 *)sub_14036b6c0(((void *)(v3->f0x90_64)));
    } else {
        v6 = (struct s_140c762c0_33 *)sub_14036b6c0(((void *)(v3->f0x88_64)));
    }
    v7 = v2 & 2;
    v8 = *(uint16_u *)(v3->f0x8_64 + 304);
    if (v6->f0x4_32 != this->f0x154_32 || v5 != v7) {
        this->f0x154_32 = 0;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (uint64_t)((uint32_t)v8 << 2) * 3;
            v10 = 0;
            v11 = 0;
            do {
                if (__builtin_expect(!!(v10 == this->f0x150_32), 0)) {
                    sub_1456f8730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 336)), (v10 < 2 ? 1 : v10 >> 1) + v10);
                    v10 = this->f0x154_32;
                }
                v12 = (void *)this->f0x158_64;
                v13 = v10 + 1;
                this->f0x154_32 = v13;
                v14 = ((char *)(v12)) + (uint64_t)v10 * 12;
                if (v12 != NULL) {
                    *(uint32_u *)(((char *)(v14)) + 4) = 0xbf800000;
                    *(uint8_t *)(((char *)(v14)) + 8) = 0;
                }
                v15 = v11 + 12;
                *(uint32_u *)v14 = *(uint32_u *)(*(uint64_u *)(v3->f0x8_64 + 296) + v11);
                v10 = v13;
                v11 = v15;
            } while (v9 != v11);
        }
    }
    if (v6->f0x4_32 == 0) {
        return;
    }
    v16 = (void *)this->f0x158_64;
    v17 = (struct class_1466458d0 *)this->f0x8_64;
    local_e0 = (uint64_t)v1;
    v18 = 0;
    v19 = ((char *)(v16)) + 8;
    v20 = 0;
    v21 = 0.0f;
    do {
        v22 = ((struct s_140c762c0_35 *)(*(ptr_u *)(v6->f0x8_64 + (v18 << 3))));
        *(uint8_t *)v19 = 0;
        v23 = ((char *)(v19)) - 4;
        *(uint32_u *)v23 = 0xbf800000;
        if (v22 == NULL || v22->f0x40_32 != 4) goto continue_b12;
        v24 = *(uint128_t *)(((char *)((void *)v22)) + 16);
        v25 = *(uint128_t *)&g_14a02cf50;
        v26 = v_fsub32x4(v24, *(uint128_u *)v22);
        local_c8 = v25;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(rsqrtps(v29), v26);
        local_d8 = v30;
        if (__builtin_expect(!!(v5 != v7), 0)) {
            v31 = 0;
        } else {
            v32 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_d8)), ((struct s_140005a50_0 *)(&local_c8)));
            v33 = v_shuffle32x4(v32, sub_140c76630(v_shuffle64x2(v30, v30, 1, 2), v_shuffle64x2(v25, v25, 1, 2)), 0, 4, 2, 3);
            v34 = v_fcmp_olt32x4(v_fmax_x86_32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33), (uint128_t)v17->f0x1d0_64);
            v31 = v_shuffle32x4(v34, v34, 0, 1, 5, 7);
        }
        v35 = v22->f0x3e_16 != 0;
        if (__builtin_expect(!!(v35), 0)) {
            v36 = v_fsub32x4(*(uint128_t *)v22->f0x20_64, v24);
            v37 = v_fmul32x4(v36, v36);
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        } else {
            v38 = -1.0f;
        }
        *(uint8_t *)v19 = 1;
        *(float_u *)v23 = v38;
        if (((((v_shl64x2(v31, 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0) | v20) & 1) != 0) goto continue_b12;
        if (__builtin_expect(!!(v35), 0)) {
            if (__builtin_expect(!!(v38 > v21), 0)) {
                *(uint128_t *)local_e0 = *(uint128_t *)v22->f0x20_64;
                v20 = 0;
                v21 = v38;
            } else {
                v20 = 0;
            }
        } else {
            *(uint128_t *)local_e0 = *(uint128_t *)v22;
            v20 = 1;
        }
    continue_b12:
        v18 = v18 + 1;
        v19 = ((char *)(v19)) + 12;
    } while (v18 < v6->f0x4_32);
    return;
}

int8_t sub_140c76620(struct s_140c76620_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x34_8;
}

float sub_140c76630(uint128_t a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2;

    if (!(as_f32((uint32_t)a1) > -1.0f)) {
        v1 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)a1))) {
        v1 = 1.5707964f;
    } else {
        v1 = as_f32((uint32_t)as_u128(asinf(a1)));
    }
    if (!(as_f32((uint32_t)a2) > -1.0f)) {
        v2 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)a2))) {
        v2 = 0x3fc90fdb;
    } else {
        v2 = asinf(a2);
    }
    v3 = as_f32((uint32_t)v2) - v1;
    return as_f64(v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), insert128(v2, as_u32(v3), 0, 32), insert128(v2, as_u32(v3 + 6.2831855f), 0, 32)), insert128(v2, as_u32(v3 + -6.2831855f), 0, 32)));
}

void class_1465b7930::sub_140c76710(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v10, v16, v20, v21, v22, v25, v36, v38, v40, v41;
    void *v2, *v6;
    uint8_t v4, v5, v11, v12, v13, v14, v15, v18, v19, v23, v24, v26, v27, v28, v29, v34, v35, v37;
    struct s_140c76710_33 *v7;
    struct s_140c76710_34 *v8;
    struct s_140c76710_35 *v9;
    uint32_t v17, v32, v33;
    uint128_t v30;
    struct s_140c76710_37 *v31;
    float v39;
    int32_t v42;
    uint64_t local_40;

    this->sub_14421a690(0, *(uint32_u *)&g_14a945194, ((char *)((void *)this)) + 500);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v1);
    v2 = (void *)sub_144e76200();
    v3 = VCALL(v2, 16)(v2, 0, 1);
    if ((uint8_t)v3 != 0) {
        this->f0x214_32 = v1;
        v4 = this->f0x3c_8;
        if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
            this->sub_145f05ca0();
            v5 = this->f0x3c_8;
        } else {
            v5 = v4;
        }
        if ((v5 & 8) != 0) {
            v6 = (void *)sub_144e76200();
            VCALL(v6, 34)(v6, 0);
        }
    }
    this->sub_14421b430();
    if ((uint8_t)sub_141ca75f0(this, 0) != 0) {
        sub_14421a760(this, 0); return;
    }
    v7 = (struct s_140c76710_33 *)((void * (*)(FD_ANYARGS))sub_144da6540)(a2->f0x9c_32, 0);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140c76710_34 *)v7->f0x10c8_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140c76710_35 *)v8->f0x1778_64;
    v10 = ((int8_t (*)(FD_ANYARGS))sub_1408211d0)(this->f0x34_32, 0);
    if (v9 == NULL) {
        this->f0x298_8 = this->f0x298_8 & 0xf7;
    } else if ((((uint8_t)v10 ^ 1) | ((this->f0x3c_8 & 0x10) >> 4)) == 0) {
        this->f0x298_8 = this->f0x298_8 & 0xf7;
    } else {
        v11 = v8->f0x1745_8;
        if (__builtin_expect(!!((v11 & 2) != 0 || (v11 & 1) != 0), 0)) {
            v13 = this->f0x299_8 & 0xfd;
            v12 = this->f0x298_8 | 8;
            v14 = (v12 & 0xdf) | ((v8->f0x1745_8 << 2) & 0x20);
            this->f0x298_8 = v12;
            this->f0x298_8 = v14;
            v15 = v13 | ((v8->f0x1745_8 & 1) << 1);
            this->f0x299_8 = v15;
            this->f0x299_8 = (v15 & 0xfb) | ((v8->f0x1745_8 << 1) & 4);
            this->f0x298_8 = (v14 & 0x7f) | ((uint8_t)sub_145df3db0(a2->f0x9c_32, v9) << 7);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = v8->f0x1750_64;
            sub_141328020(&local_40, v9->f0x9c_32);
            v17 = ~v16 & local_40;
            v18 = (this->f0x299_8 & 0xe7) | (((v17 & 0x3ff9) != 0) << 3);
            v19 = (((v17 & 0x3f8000) != 0) << 4) | v18;
            this->f0x299_8 = v19;
            this->f0x288_32 = v8->f0x1748_32;
            this->f0x299_8 = (v19 & 0xdf) | ((v8->f0x1745_8 >> 1) & 0x20);
            this->sub_145f05d30((uint64_t)(v18));
            v20 = sub_144198840(v9, a2, 0);
            this->f0x298_8 = (this->f0x298_8 & 0xf7) | ((uint8_t)v20 << 3);
            v21 = sub_1408211d0(this->f0x34_32);
            if ((uint8_t)v21 == 0) {
                v22 = sub_14202a2d0(v8, ((struct s_1400016d0_33 *)(v8->f0x1778_64)), ((char *)((void *)this)) + 662);
                v23 = (uint8_t)v22 << 1;
                v24 = v22;
            } else {
                v23 = 2;
                v24 = 1;
            }
            this->f0x3c_8 = (this->f0x3c_8 & 0xfd) | v23;
            v25 = sub_145df3e40(v8->f0x17a0_32, v9);
            v26 = this->f0x298_8;
            v27 = v26 & 0xf7;
            if ((((v26 & 8) == 0) | v24 | (uint8_t)v25) == 0) {
                v28 = this->f0x299_8;
                if ((v28 & 2) == 0) {
                    this->f0x298_8 = v27;
                    goto L_b13;
                }
                v29 = ((uint8_t)~v28 >> 2) & 8;
            } else {
                v29 = v24 << 3;
            }
            this->f0x298_8 = v27 | v29;
            if ((v29 & 8) != 0) {
                this->f0x1fc_32 = this->f0x1fc_32 + 1;
                v30 = ((struct class_1466458d0 *)(this->f0x8_64))->sub_14421b970(this->f0x299_8, v9->f0x9c_32);
                this->f0x1e4_f32 = this->f0x1e4_f32 - as_f32((uint32_t)v30);
                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v32 = ((uint64_t)v9 - v31->f0x0_64) / v31->f0x8_32;
                v33 = v32 & 0x1ffff;
                this->f0x25c_32 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                sub_14421b9e0(this, (uint8_t)v32);
                sub_14421bc40(this);
                v34 = this->f0x298_8;
                v35 = this->f0x299_8;
                if ((v34 & 0x20) == 0) {
                    v36 = __clobbered_r8;
                    v37 = 0;
                } else {
                    v38 = this->f0x8_64 + ((uint64_t)((v35 & 0x18) != 0) << 3);
                    v39 = f32_fma(this->f0x1f4_f32, *(float_u *)(v38 + 120), *(float_u *)(v38 + 116));
                    v40 = *(uint64_u *)&g_146df5b88;
                    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                    *(uint64_u *)&g_146df5b88 = v41;
                    v42 = (uint32_t)v41 & 0x7fff;
                    v36 = (uint32_t)v42;
                    v37 = (v39 >= (float)v42 * 3.051851e-5f) << 6;
                }
                this->f0x298_8 = (v34 & 0xbf) | v37;
                this->f0x299_8 = (v35 & 0xfe) | (v34 >> 7);
                if ((uint8_t)this->sub_14421b650(a2, (v36 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                    return;
                }
                this->sub_14421b4f0(((uint32_t)this->f0x29a_8 >> 5) & 2); return;
            }
        } else {
            this->f0x298_8 = this->f0x298_8 & 0xf7;
        }
    }
L_b13:
    if ((this->f0x3c_8 & 2) == 0) {
        sub_14421a760(this, 0); return;
    }
    if ((uint8_t)sub_1408211d0(this->f0x34_32) == 0) {
        sub_14421a760(this, 0); return;
    }
    return;
}

void class_1465b7930::sub_140c76b50(struct s_140001440_32 *a2)
{
    uint8_t v1, v2, v3, v22, v37, v38, v39;
    struct s_140c76b50_32 *v4;
    struct s_140c76b50_33 *v5;
    uint32_t v6, v8, v10, v11, v12, v14, v16, v17, v18, v20, v21, v24, v25, v28, v31, v35, v36, v41, v44,
        v47, v48, v49, v51, v52, v54, v56, v57, v58, v60, v61;
    struct s_140c76b50_34 *v7;
    void *v9, *v13, *v32;
    uint64_t v15, v19, v23, v29, v42, v45, v53;
    uint128_t v26;
    struct s_140c76b50_37 *v27;
    struct s_140c76b50_38 *v30;
    struct s_14202a2d0_1 *v33;
    struct s_140c76b50_39 *v34;
    float v40;
    struct s_140c76b50_40 *v43;
    struct s_140c76b50_41 *v46;
    struct s_140c76b50_42 *v50;
    struct s_140c76b50_35 *v55;
    struct s_140c76b50_36 *v59;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = this->f0x29b_8;
    v2 = v1 & 0xf7;
    v3 = v2;
    this->f0x29b_8 = v2;
    v4 = (struct s_140c76b50_32 *)sub_144ea4d00();
    if ((int32_t)v4->f0xa8_32 < 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140c76b50_33 *)v4->f0xc8_64;
    }
    if (((v5 == NULL) | ((v1 & 2) == 0)) == 0) {
        v6 = this->f0x268_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v10 = v7->f0x30_32;
            v9 = (void *)v7->f0x28_64;
            v11 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2));
            if ((~v11 & v10) == 0) {
                if ((v11 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v12 = v7->f0x8_32;
                    v13 = (void *)v7->f0x0_64;
                    local_78 = (uint64_t)v13;
                    if (v8 * v12 + (uint64_t)v13 == (uint64_t)a2) {
                        if (__builtin_expect(!!((uint8_t)sub_1408211d0(this->f0x34_32) == 0 || (this->f0x3c_8 & 0x10) != 0), 0)) {
                            if (__builtin_expect(!!((uint8_t)sub_141ca75f0(this, 0) != 0), 1)) {
                                return;
                            }
                            v14 = this->f0x25c_32;
                            if (v14 == 0x1ffff) {
                                v15 = 0;
                            } else {
                                v16 = v14 & 0x1ffff;
                                v17 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v16 << 2));
                                if ((~v17 & v10) != 0) {
                                    v15 = 0;
                                } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                                    v15 = 0;
                                } else {
                                    v15 = v16 * v12 + local_78;
                                }
                            }
                            v18 = this->f0x26c_32;
                            local_70 = v15;
                            if (v18 == 0x1ffff) {
                                v19 = 0;
                            } else {
                                v20 = v18 & 0x1ffff;
                                v21 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v20 << 2));
                                if ((~v21 & v10) != 0) {
                                    v19 = 0;
                                } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                                    v19 = 0;
                                } else {
                                    v19 = local_78 + v12 * v20;
                                }
                            }
                            v22 = v1 & 6;
                            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v23);
                            v24 = (uint32_t)v23 - this->f0x228_32;
                            v25 = *(uint32_u *)(this->f0x8_64 + 160);
                            ((__regs_t (*)(FD_ANYARGS))sub_14421b3e0)(v5->f0x9c_32,   &v26);
                            v27 = (struct s_140c76b50_37 *)sub_144da6540(a2->f0x9c_32);
                            if (v27 == NULL) {
                                this->f0x3c_8 = this->f0x3c_8 & 0xfd;
                                v28 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                v29 = 0;
                            } else {
                                v30 = (struct s_140c76b50_38 *)v27->f0x10c8_64;
                                if (v30 == NULL) {
                                    this->f0x3c_8 = this->f0x3c_8 & 0xfd;
                                    v28 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    v29 = 0;
                                } else {
                                    v31 = this->f0x26c_32;
                                    v32 = ((char *)((void *)this)) + 662;
                                    if (v31 == 0x1ffff) {
                                        v33 = NULL;
                                    } else {
                                        v34 = ((struct s_140c76710_34 *)(*(ptr_u *)&g_14abb6918));
                                        v35 = v31 & 0x1ffff;
                                        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                                        if ((~v36 & v34->f0x30_32) != 0) {
                                            v33 = NULL;
                                        } else if ((v36 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                                            v33 = NULL;
                                        } else {
                                            v33 = (struct s_14202a2d0_1 *)(v35 * v34->f0x8_32 + v34->f0x0_64);
                                        }
                                    }
                                    v29 = sub_14202a2d0(v30, v33, v32);
                                    this->f0x3c_8 = (this->f0x3c_8 & 0xfd) | ((uint8_t)v29 << 1);
                                    v28 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v30->f0x17a0_32 == 0);
                                }
                            }
                            v37 = v24 >= v25;
                            v38 = local_70 != v19;
                            if (v22 != 2) {
                                v39 = 0;
                            } else if ((v38 | v37) == 0) {
                                v39 = 0;
                            } else {
                                v40 = *(float_u *)(this->f0x8_64 + 168);
                                if (as_f32((uint32_t)v26) >= v40 * v40) {
                                    v39 = v28;
                                } else {
                                    v39 = 0;
                                }
                            }
                            if (((uint8_t)v29 | v39) == 1) {
                                this->f0x1fc_32 = this->f0x1fc_32 + 1;
                                this->f0x1e4_f32 = this->f0x1e4_f32 + -1.0f;
                                this->f0x29b_8 = this->f0x29b_8 | 8;
                                v41 = this->f0x26c_32;
                                this->f0x25c_32 = v41;
                                this->f0x270_32 = v41;
                                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v42);
                                this->f0x228_32 = v42;
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                local_68 = *(uint128_t *)(v43->f0x0_64 + (this->f0x25c_32 & 0x1ffff) * v43->f0x8_32 + 112);
                                sub_14421a570(&local_68, v5, ((struct s_140005030_32 *)(((char *)((void *)this)) + 452)));
                                this->sub_14421b430();
                                sub_14421b440(this);
                                sub_14421b460(this);
                                this->sub_14421b4f0(3);
                            }
                            v44 = this->f0x25c_32;
                            if (v44 == 0x1ffff) {
                                v45 = 0;
                            } else {
                                v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v47 = v44 & 0x1ffff;
                                v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                                if ((~v48 & v46->f0x30_32) != 0) {
                                    v45 = 0;
                                } else if ((v48 & 0x7fe0000) != (v44 & 0xfffe0000)) {
                                    v45 = 0;
                                } else {
                                    v45 = v47 * v46->f0x8_32 + v46->f0x0_64;
                                }
                            }
                            v49 = this->f0x270_32;
                            if (v49 != 0x1ffff) {
                                v50 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v51 = v49 & 0x1ffff;
                                v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                                if ((~v52 & v50->f0x30_32) == 0) {
                                    if ((v52 & 0x7fe0000) == (v49 & 0xfffe0000)) {
                                        v53 = v51 * v50->f0x8_32 + v50->f0x0_64;
                                        v3 = this->f0x29b_8;
                                        this->f0x29b_8 = (v3 & 0xfe) | (v45 == v53);
                                        this->sub_1420b8e40(); return;
                                    }
                                }
                            }
                            v53 = 0;
                            v3 = this->f0x29b_8;
                            this->f0x29b_8 = (v3 & 0xfe) | (v45 == v53);
                            this->sub_1420b8e40(); return;
                        }
                    }
                }
            }
        }
    }
    v54 = this->f0x25c_32;
    if (v54 == 0x1ffff) {
        v45 = 0;
    } else {
        v55 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v56 = v54 & 0x1ffff;
        v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
        if ((~v57 & v55->f0x30_32) != 0) {
            v45 = 0;
        } else if ((v57 & 0x7fe0000) != (v54 & 0xfffe0000)) {
            v45 = 0;
        } else {
            v45 = v56 * v55->f0x8_32 + v55->f0x0_64;
        }
    }
    v58 = this->f0x270_32;
    if (v58 != 0x1ffff) {
        v59 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v60 = v58 & 0x1ffff;
        v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
        if ((~v61 & v59->f0x30_32) == 0) {
            if ((v61 & 0x7fe0000) == (v58 & 0xfffe0000)) {
                v53 = v60 * v59->f0x8_32 + v59->f0x0_64;
                this->f0x29b_8 = (v3 & 0xfe) | (v45 == v53);
                this->sub_1420b8e40(); return;
            }
        }
    }
    v53 = 0;
    this->f0x29b_8 = (v3 & 0xfe) | (v45 == v53);
    this->sub_1420b8e40(); return;
}

void class_1465b7930::sub_140c76ff0(struct s_1400016d0_33 *a2)
{
    int8_t v1, v28, v32, v33, v36, v46, v47, v48, v52, v54, v57;
    int8_t v2;
    struct class_1466458d0 *v3;
    struct s_140c76ff0_32 *v4;
    uint64_t v5, v10, v15, v17, v30, v39, v45, v51, v53, v56, v62, v63;
    uint32_t v6;
    void *v7, *v8, *v14, *v22, *v23, *v34, *v38, *v44, *v50, *v58, *v60;
    uint32_t v9, v12, v13, v16, v19, v20, v21, v25, v27, v37, v42, v43, v55, v59, v61, v64;
    struct s_140c76ff0_33 *v11;
    struct s_140c76ff0_34 *v18;
    struct s_140c76ff0_39 *v24;
    struct s_140c76ff0_35 *v26;
    struct s_140c76ff0_36 *v29;
    struct s_140c76ff0_37 *v31;
    struct s_140c76ff0_38 *v35;
    struct s_140c76ff0_40 *v40;
    struct s_14202a2d0_1 *v41;
    float v49;

    v1 = this->f0x299_8 & 0xbf;
    v2 = v1;
    this->f0x299_8 = v1;
    if (__builtin_expect(!!((uint8_t)sub_141ca75f0(this, 0) != 0), 0)) {
        return;
    }
    v3 = (struct class_1466458d0 *)this->f0x8_64;
    v4 = (struct s_140c76ff0_32 *)((void * (*)(FD_ANYARGS))sub_144eda700)(a2->f0x9c_32, 0);
    v5 = ((int8_t (*)(FD_ANYARGS))sub_1408211d0)(this->f0x34_32, 0);
    if (v4 != NULL) {
        if (__builtin_expect(!!((((uint8_t)v5 ^ 1) | ((this->f0x3c_8 & 0x10) >> 4)) != 0), 0)) {
            v6 = v4->f0xfaa0_32;
            if ((uint8_t)sub_1409c7c50(v4, (uint32_t)v6) != 0) {
                v7 = ((char *)((void *)v4)) + (int64_t)v6 * 1744;
                v8 = ((char *)(v7)) + 0xff40;
                v9 = *(uint32_u *)v8;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 != 0x1ffff) {
                    v11 = ((struct s_140c76ff0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                            v13 = v11->f0x30_32;
                            if ((v12 & v13) == v13) {
                                v14 = (void *)v11->f0x0_64;
                                if (v14 != NULL && *(uint8_t *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 48) == 3) {
                                    if ((uint8_t)((struct class_1466458d0 *)(v3))->sub_14421b5e0(this->f0x294_16, ((struct s_14421b5e0_2 *)(((char *)(v7)) + 0xfac0))) != 0) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
                                        this->f0x210_32 = v15;
                                        v16 = *(uint32_u *)v8;
                                        v17 = (uint64_t)v16 & 0x1ffff;
                                        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                                            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                                            if (v18 == NULL) {
                                                v19 = 0x1ffff;
                                            } else {
                                                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                                if (((v20 >> 17) & 0x3ff) != v16 >> 22) {
                                                    v19 = 0x1ffff;
                                                } else {
                                                    v21 = v18->f0x30_32;
                                                    if ((v20 & v21) != v21) {
                                                        v19 = 0x1ffff;
                                                    } else {
                                                        v22 = (void *)v18->f0x0_64;
                                                        if (v22 == NULL) {
                                                            v19 = 0x1ffff;
                                                        } else {
                                                            v23 = ((char *)(v22)) + (uint32_t)v17 * v18->f0x8_32;
                                                            if (*(uint8_t *)(((char *)(v23)) + 48) != 3) {
                                                                v19 = 0x1ffff;
                                                            } else {
                                                                v24 = ((struct s_140c76710_34 *)(*(ptr_u *)&g_14abb6918));
                                                                v25 = (uint32_t)(((uint64_t)v23 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                                                                v19 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            v19 = 0x1ffff;
                                        }
                                        this->f0x27c_32 = v19;
                                        this->f0x294_16 = *(uint16_u *)(((char *)(v7)) + 0xfb7a);
                                        v26 = ((struct s_1407cd750_33 *)(*(ptr_u *)(((char *)(v7)) + 0xfed8)));
                                        if (__builtin_expect(!!(v26 == NULL), 0)) {
                                            v27 = 0;
                                        } else {
                                            v27 = v26->f0x10_32;
                                        }
                                        this->f0x290_32 = v27;
                                        v28 = 1;
                                        v29 = ((struct s_14046d820_33 *)(*(ptr_u *)&g_14abb6918));
                                        v30 = sub_144198840(((struct s_1400016d0_33 *)((v19 & 0x1ffff) * v29->f0x8_32 + v29->f0x0_64)), a2, 1);
                                        v31 = (struct s_140c76ff0_37 *)sub_144da6540(a2->f0x9c_32);
                                        if (__builtin_expect(!!(v31 == NULL), 0)) {
                                            v32 = this->f0x29a_8 & 0xfd;
                                            this->f0x29a_8 = v32;
                                            v33 = v32;
                                            v34 = ((char *)((void *)this)) + 666;
                                        } else {
                                            v35 = (struct s_140c76ff0_38 *)v31->f0x10c8_64;
                                            if (v35 == NULL) {
                                                v36 = this->f0x29a_8 & 0xfd;
                                                this->f0x29a_8 = v36;
                                                v33 = v36;
                                                v34 = ((char *)((void *)this)) + 666;
                                            } else {
                                                v37 = *(uint32_u *)v8;
                                                v38 = ((char *)((void *)this)) + 662;
                                                v39 = (uint64_t)v37 & 0x1ffff;
                                                if (__builtin_expect(!!(v39 != 0x1ffff), 0)) {
                                                    v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                                                    if (v40 == NULL) {
                                                        v41 = NULL;
                                                    } else {
                                                        v42 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                                                        if (((v42 >> 17) & 0x3ff) != v37 >> 22) {
                                                            v41 = NULL;
                                                        } else {
                                                            v43 = v40->f0x30_32;
                                                            if ((v42 & v43) != v43) {
                                                                v41 = NULL;
                                                            } else {
                                                                v44 = (void *)v40->f0x0_64;
                                                                if (v44 == NULL) {
                                                                    v41 = NULL;
                                                                } else {
                                                                    v41 = ((struct s_1400016d0_33 *)(((char *)(v44)) + (uint32_t)v39 * v40->f0x8_32));
                                                                    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v41)) + 48) != 3), 0)) {
                                                                        v41 = NULL;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v41 = NULL;
                                                }
                                                v45 = sub_14202a2d0(v35, v41, v38);
                                                v46 = (this->f0x29a_8 & 0xfd) | ((uint8_t)v45 << 1);
                                                this->f0x29a_8 = v46;
                                                v28 = v35->f0x17a0_32 == 0;
                                                v33 = v46;
                                                v34 = ((char *)((void *)this)) + 666;
                                            }
                                        }
                                        v47 = (v33 & 2) == 0 ? (uint32_t)(uint8_t)(((uint8_t)v30 & v28) << 7) : 128;
                                        v48 = (this->f0x299_8 & 0x7f) | v47;
                                        v2 = v48;
                                        this->f0x299_8 = v48;
                                        if (v47 != 0) {
                                            v49 = v3->f0x8c_f32;
                                            if (!(v49 > 0.0f)) {
                                                *(uint8_t *)v34 = v33 & 0xfe;
                                            } else {
                                                v50 = ((char *)(v7)) + 0xfb6c;
                                                v51 = *(uint64_u *)&g_146df5b88;
                                                v52 = *(uint32_u *)v50 != 0;
                                                v53 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
                                                *(uint64_u *)&g_146df5b88 = v53;
                                                v54 = (v49 >= (float)(int32_t)((uint32_t)v53 & 0x7fff) * 3.051851e-5f) & v52;
                                                *(uint8_t *)v34 = (v33 & 0xfe) | v54;
                                                if (v54 == 1) {
                                                    this->f0x218_32 = *(uint32_u *)v50;
                                                    this->f0x21c_32 = v3->f0x84_32;
                                                    v55 = v3->f0x88_32;
                                                    goto L_b40;
                                                }
                                            }
                                            this->f0x218_32 = *(uint32_u *)(((char *)(v7)) + 0xfb68);
                                            this->f0x21c_32 = 0;
                                            v55 = 0;
                                        L_b40:
                                            this->f0x220_32 = v55;
                                            if (*(uint8_t *)&g_14a9451a8 != 1) {
                                                this->f0x1fc_32 = this->f0x1fc_32 + 1;
                                                this->f0x1e4_f32 = this->f0x1e4_f32 + -1.0f;
                                            } else {
                                                this->f0x1fc_32 = v3->f0x64_32;
                                                this->f0x1e4_32 = 0;
                                                this->f0x214_32 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v2 > -1) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v56);
    if ((uint32_t)v56 - this->f0x210_32 < this->f0x218_32) {
        return;
    }
    v57 = this->f0x299_8 & 0x7f;
    this->f0x299_8 = v57;
    v58 = ((char *)((void *)v4)) + (int64_t)(int32_t)v4->f0xfaa0_32 * 1744;
    if (this->f0x294_16 != *(uint16_u *)(((char *)(v58)) + 0xfb7a) || (*(uint8_t *)(((char *)(v58)) + 0xfafd) & 0xc) == 0) {
        return;
    }
    this->f0x25c_32 = this->f0x27c_32;
    this->f0x299_8 = v57 | 0x40;
    v59 = v3->f0x94_32;
    if (v59 == 0) {
        v3 = (struct class_1466458d0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
    } else {
        v60 = (void *)v3->f0x98_64;
        v61 = this->f0x290_32;
        v62 = ((uint64_t)v59 << 2) - 4;
        v63 = 0;
        for (;;) {
            v64 = *(uint32_u *)(((char *)(v60)) + v63);
            v3 = (struct class_1466458d0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v61 != v64));
            if (v61 == v64) break;
            if (v62 == v63) break;
            v63 = v63 + 4;
        }
    }
    this->sub_14421b430();
    sub_14421b440(this);
    sub_14421b460(this);
    this->f0x3c_8 = (this->f0x3c_8 & 0xfd) | (this->f0x29a_8 & 2);
    if ((uint8_t)this->sub_14421b650(a2, 0, (uint32_t)(uint64_t)v3) != 0) {
        this->sub_14421b4f0(1); return;
    }
    return;
}

void class_1465b7930::sub_140c77580(struct s_140001440_32 *a2)
{
    struct class_1465b7930 *self = this;
    uint64_t v1, v11, v13, v24, v25, v29, v31, v36, v38, v46, v47, v71;
    void *v2, *v4, *v23, *v48;
    uint8_t v3, v8, v12, v14, v19, v20, v21, v27, v30, v32, v37, v41, v42, v51, v52, v58, v59, v63, v64,
        v66, v67, v68, v69, v72;
    struct s_140c77580_32 *v5;
    int32_t v6;
    struct s_140c77580_33 *v7;
    struct s_144e40a00_0 *v9;
    bool v10, v43;
    uint128_t v15, v16, v18, v53, v55, v56, v60, v61, v62;
    float v17, v28, v54, v57;
    uint32_t v22, v39, v44, v70;
    struct class_1466458d0 *v26;
    struct s_140c77580_35 *v33;
    struct s_144e24560_0 *v34;
    struct class_1466458d0 *v35;
    struct s_140c77580_34 *v40;
    struct s_144e40a00_0 *v45;
    uint8_t v49, v65;
    struct class_1466458d0 *v50;
    uint64_t local_580;
    uint32_t local_574;
    uint64_t local_570;
    uint128_t local_568;

    self->sub_14421a690(1, *(uint32_u *)&g_14a945198, ((char *)((void *)self)) + 504);
    self->sub_14421a6e0();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    v2 = (void *)sub_144e76200();
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2, 1, 1);
    if (v3 != 0) {
        self->f0x29c_8 = self->f0x29c_8 & 0xfe;
        self->f0x29b_8 = self->f0x29b_8 & 0xef;
        self->f0x234_32 = v1;
        if ((self->f0x7c_8 & 8) != 0) {
            v4 = (void *)sub_144e76200();
            VCALL(v4, 34)(v4, 1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141ca75f0(self, 1) != 0), 0)) {
        sub_14421a760(self, 1); return;
    }
    v5 = (struct s_140c77580_32 *)sub_144ea4d00();
    v6 = v5->f0xa8_32;
    v7 = (struct s_140c77580_33 *)v5->f0xc8_64;
    local_580 = self->f0x8_64;
    v8 = (v7 == NULL) | (v6 < 0);
    if (v8 == 0) {
        v9 = (struct s_144e40a00_0 *)sub_144db7a10(v7->f0x9c_32);
        v10 = v9 == NULL;
        if (!v10) {
            sub_144e40a00(v9, &local_568);
            *(uint128_t *)(((char *)((void *)self)) + 352) = local_568;
            sub_144fe4920(v9, &local_568);
            *(uint128_t *)&self->f0x170_32 = local_568;
        }
        sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_568)), ((struct s_1400016d0_33 *)(v7)));
        v11 = self->sub_14421a850(a2, v7, ((struct class_1461bf888 *)(&local_568)));
        v12 = self->f0x29c_8;
        v13 = (__clobbered_rcx & 0xffffffffffffff00) | v12;
        if ((v12 & 0x20) != 0) {
            self->f0x23c_32 = v1;
            v14 = (v12 & 0xef) | ((uint8_t)(v13 << 1) & 0x10);
            self->f0x29c_8 = v14;
            if ((v12 & 0x40) == 0) {
                v15 = *(uint128_t *)(((char *)((void *)self)) + 352);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = *(float_u *)(local_580 + 240);
                v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v19 = (v14 & 0xbd) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) >= v17 * v17) << 1);
                self->f0x29c_8 = v19;
            }
        } else {
            v20 = v12 & 0xdd;
            self->f0x29c_8 = v20;
        }
        v21 = v7->f0xfa_8;
        local_570 = v11;
        if (__builtin_expect(!!(v21 > 6 || !(((uint32_t)98 >> ((uint32_t)v21 & 0x1f)) & 1)), 0)) {
            v22 = v7->f0x9c_32;
            local_574 = v22;
            if ((uint8_t)sub_144efb330(v22) != 0) {
                self->f0x29d_8 = self->f0x29d_8 & 0xfb;
                v23 = ((char *)((void *)self)) + 669;
            } else {
                if (v21 <= 8) {
                    if (((uint32_t)388 >> ((uint32_t)v21 & 0x1f)) & 1) {
                        self->f0x29d_8 = self->f0x29d_8 & 0xfb;
                        v23 = ((char *)((void *)self)) + 669;
                        goto L_b24;
                    }
                }
                v24 = sub_144e24560(((struct class_1463e5de0 *)(v7->f0x20_64)), v21);
                v25 = sub_1408a5930();
                if (!v10 && (uint8_t)v24 == 0 && (uint8_t)v25 == 0) {
                    v26 = (struct class_1466458d0 *)local_580;
                    if ((int32_t)((uint32_t)v1 - self->f0x234_32) >= (int32_t)(f32_to_i32_trunc(as_f32((uint32_t)((uint128_t)self->f0x1f8_32 ^ u128(0x8000000080000000, 0x8000000080000000))) * (float)(int64_t)(uint64_t)v26->f0x108_32) + v26->f0x104_32)) {
                        self->sub_1420b8ca0(local_574);
                        self->sub_14421b230(v7);
                        self->sub_1420b8d00();
                        goto L_b68;
                    }
                }
                if ((uint8_t)v24 != 0) {
                    self->f0x29d_8 = self->f0x29d_8 & 0xfb;
                    v23 = ((char *)((void *)self)) + 669;
                    goto L_b24;
                }
            L_b68:
                v27 = self->f0x29d_8;
                if (!(self->f0x1f0_f32 >= *(float_u *)(local_580 + 288))) {
                    if ((v27 & 8) == 0) {
                        self->f0x29d_8 = self->f0x29d_8 & 0xfb;
                        v23 = ((char *)((void *)self)) + 669;
                        goto L_b24;
                    }
                    v28 = *(float_u *)(local_580 + 296);
                    if (!(self->f0x170_f32 >= v28)) {
                        if (__builtin_expect(!!(!(self->f0x174_f32 >= v28)), 1)) {
                            if (!(self->f0x178_f32 >= v28)) {
                                self->f0x29d_8 = self->f0x29d_8 & 0xfb;
                                v23 = ((char *)((void *)self)) + 669;
                                goto L_b24;
                            }
                        }
                    }
                }
                self->f0x240_32 = v1;
                self->f0x29d_8 = v27 | 4;
                v23 = ((char *)((void *)self)) + 669;
            }
        } else {
            self->f0x29d_8 = self->f0x29d_8 & 0xfb;
            v23 = ((char *)((void *)self)) + 669;
        }
    L_b24:
        v29 = VCALL(v7, 144)(v7, 1);
        if ((uint8_t)v29 == 0) {
            self->f0x238_32 = v1;
            v30 = self->f0x29d_8 & 0xfd;
            *(uint8_t *)v23 = v30;
            v31 = sub_144eb3750(v7->f0x9c_32);
            v32 = v31 == (uint64_t)a2;
            v33 = (struct s_140c77580_35 *)local_570;
            v34 = (struct s_144e24560_0 *)__clobbered_rcx;
        } else {
            v35 = (struct class_1466458d0 *)local_580;
            if ((uint32_t)v1 - self->f0x240_32 > v35->f0x124_32) {
                v36 = sub_144eb3750(v7->f0x9c_32);
                v32 = v36 == (uint64_t)a2;
                v33 = (struct s_140c77580_35 *)local_570;
                v34 = (struct s_144e24560_0 *)__clobbered_rcx;
            } else {
                v37 = *(uint8_t *)v23 | 2;
                *(uint8_t *)v23 = v37;
                v38 = sub_144eb3750(v7->f0x9c_32);
                v32 = v38 == (uint64_t)a2;
                v33 = (struct s_140c77580_35 *)local_570;
                v34 = (struct s_144e24560_0 *)__clobbered_rcx;
            }
        }
    } else {
        self->f0x29d_8 = self->f0x29d_8 & 0xfd;
        self->f0x29c_8 = self->f0x29c_8 & 0xfd;
        v39 = a2->f0x9c_32;
        v40 = (struct s_140c77580_34 *)sub_144dd7540(v39);
        if (__builtin_expect(!!(v40 == NULL), 0)) {
            v34 = (struct s_144e24560_0 *)__clobbered_rcx;
            v33 = NULL;
            v32 = 0;
        } else {
            v33 = (struct s_140c77580_35 *)v40->f0x8a8_64;
            v41 = (v33 == NULL) | (uint8_t)sub_1408a5930();
            if (__builtin_expect(!!(v41 != 0), 0)) {
                v34 = (struct s_144e24560_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v41);
                v33 = NULL;
                v32 = 0;
            } else {
                v42 = v33->f0xfa_8;
                if (__builtin_expect(!!(v42 <= 8), 1)) {
                    if (((uint32_t)388 >> ((uint32_t)v42 & 0x1f)) & 1) goto L_b10;
                }
                v34 = (struct s_144e24560_0 *)v33->f0x20_64;
                if ((uint8_t)sub_144e24560(v34, v42) == 0) {
                    v33 = NULL;
                    v32 = 0;
                    goto L_b51;
                }
            L_b10:
                v7 = (struct s_140c77580_33 *)sub_144db7a10(v33->f0x9c_32);
                v43 = v7 == NULL;
                if (v43) {
                    v44 = v39;
                } else {
                    sub_144e40a00(v7, &local_568);
                    *(uint128_t *)(((char *)((void *)self)) + 352) = local_568;
                    v44 = a2->f0x9c_32;
                }
                v45 = (struct s_144e40a00_0 *)sub_1450bb780(v44);
                if (v45 == NULL) {
                    local_568 = 0;
                } else {
                    sub_144e40a00(v45, &local_568);
                    v44 = a2->f0x9c_32;
                }
                v46 = sub_144da10f0(v44);
                if (v46 == 0) {
                    v47 = __clobbered_rdx;
                    v34 = NULL;
                } else {
                    v48 = (void *)(v46 + 848);
                    v34 = (struct s_144e24560_0 *)(((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v48)), 316) != -1) << 6));
                    v47 = 316;
                }
                v49 = self->f0x29d_8;
                v50 = (struct class_1466458d0 *)local_580;
                v51 = (v49 & 0xbf) | (uint8_t)(uint64_t)v34;
                self->f0x29d_8 = v51;
                if (__builtin_expect(!!((int32_t)((uint32_t)v1 - self->f0x234_32) < (int32_t)(f32_to_i32_trunc(as_f32((uint32_t)((uint128_t)self->f0x1f8_32 ^ u128(0x8000000080000000, 0x8000000080000000))) * (float)(int64_t)(uint64_t)v50->f0x108_32) + v50->f0x104_32)), 0)) {
                    v33 = NULL;
                    v32 = 0;
                } else {
                    if (v43) {
                        v52 = v51 & 0xdf;
                        v33 = NULL;
                        self->f0x29d_8 = v52;
                    } else {
                        v53 = *(uint128_t *)(((char *)((void *)self)) + 352);
                        v54 = *(float_u *)(local_580 + 240);
                        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = v54 * v54;
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) >= v57), 0)) {
                            v58 = (uint8_t)(uint64_t)v34 == 0;
                            v59 = v49 < 0;
                            v34 = (struct s_144e24560_0 *)(((uint64_t)v34 & 0xffffffffffffff00) | v58);
                        } else {
                            v60 = local_568;
                            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v63 = (uint8_t)(uint64_t)v34 == 0;
                            v59 = (v49 < 0) | v63;
                            v58 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) >= v57);
                            v34 = (struct s_144e24560_0 *)(((uint64_t)v34 & 0xffffffffffffff00) | v63);
                        }
                        if (__builtin_expect(!!((v59 | v58) != 0), 0)) {
                            v64 = v51 & 0xdf;
                            v33 = NULL;
                        } else {
                            v64 = v51 | 0x20;
                        }
                        self->f0x29d_8 = v64;
                    }
                    v32 = 0;
                }
            }
        }
    }
L_b51:
    v65 = self->f0x29b_8;
    v66 = v8 | v32;
    if (v65 < 0) {
        v67 = 0;
    } else if ((self->f0x29c_8 & 0x84) != 0) {
        v67 = 0;
    } else {
        v68 = self->f0x29d_8;
        if (__builtin_expect(!!((v68 & 1) == 0), 0)) {
            v67 = (v68 & 0x20) == 0;
        } else {
            v67 = 0;
        }
    }
    if (v66 == 0) {
        v69 = self->f0x7c_8;
    } else {
        v70 = self->f0x74_32;
        v71 = sub_1408211d0(v70);
        v72 = self->f0x7c_8;
        if (__builtin_expect(!!((v67 | (((v72 & 0x10) == 0) & (uint8_t)v71)) == 0), 1)) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)self)) + 80)), ((struct s_1400016d0_33 *)(v33)));
            sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)self)) + 96)), ((struct s_140032130_34 *)(v33)));
            sub_14421b370(self, 1, 0, 1);
            return;
        }
        v69 = v72;
    }
    self->f0x29b_8 = v65 & 0x7f;
    if (__builtin_expect(!!((v3 | ((v69 & 2) == 0)) == 0), 0)) {
        if ((uint8_t)sub_1408211d0(self->f0x74_32) != 0) {
            return;
        }
    }
    sub_14421a760(self, 1);
    return;
}

void class_1465b7930::sub_140c77bf0(struct s_140001440_32 *a2)
{
    void *v1, *v2, *v3, *v13, *v14, *v20, *v33, *v34, *v35, *v41, *v59, *v64, *v108, *v109, *v121, *v125,
        *v127;
    uint64_t v4, v16, v23, v28, v29, v30, v32, v37, v38, v40, v50, v51, v54, v58, v60, v70, v73, v74,
        v75, v76, v107, v111, v115, v117, v123, v124;
    uint32_t v5, v15, v18, v19, v26, v27, v31, v49, v55, v56, v57, v65, v67, v69, v78, v96, v97, v99,
        v101, v102, v103, v104, v105, v106, v110, v113, v114, v116, v119, v120, v126, v128;
    struct s_145454950_0 *v6;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v21, v22, v24, v42, v44, v45, v46, v47, v48, v53, v62, v63, v68,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    struct s_140c77bf0_32 *v17;
    struct s_140c77bf0_33 *v25;
    bool v36;
    struct s_140c77bf0_34 *v39;
    float v43, v61;
    uint8_t v52, v72, v77, v98;
    struct s_140c77bf0_35 *v66;
    struct s_140c77bf0_36 *v71;
    struct s_144e40a00_0 *v79;
    struct s_140c77bf0_39 *v100;
    struct s_140c77bf0_37 *v112;
    struct s_140c77bf0_38 *v118;
    int32_t v122;
    uint8_t local_211;
    uint8_t local_210[4];
    uint8_t local_209;
    uint64_t local_208;
    uint32_t local_1fc;
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b0[40];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[24];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    this->f0x124_32 = 0;
    this->f0x244_32 = 0;
    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
        v2 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0 && (this->f0x297_8 & 4) == 0) {
            return;
        }
    }
    v3 = (void *)sub_144e76200();
    v4 = VCALL(v3, 5)(v3);
    v5 = a2->f0x9c_32;
    local_209 = v4;
    v6 = (struct s_145454950_0 *)sub_144f20050(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v5);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        sub_144e40a00(v7, &local_168);
        v8 = local_168;
    }
    *(uint128_t *)local_1d8 = 0;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    local_168 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), u128(0x3f800000, 0x0));
    sub_145454950(v6, ((struct s_140cac2c0_32 *)(local_130)));
    sub_144fd9dd0(local_1c8, sub_14023cb90());
    v13 = *(ptr_u *)&local_130[8];
    v14 = *(ptr_u *)&local_130[16];
    sub_1456f8790(((struct s_140003fc0_0 *)(local_1d8)), (uint32_t)(((uint64_t)v14 - (uint64_t)v13) >> 1) & 0xfffffffe);
    sub_144fd9d80(*(uint64_u *)local_1c8);
    if (__builtin_expect(!!(v14 != v13), 1)) {
        *(ptr_u *)&local_1b0[16] = ((char *)((void *)this)) + 288;
        do {
            v15 = *(uint32_u *)v13;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) goto continue_140c7844f;
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) goto continue_140c7844f;
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_140c7844f;
            v19 = v17->f0x30_32;
            if ((v18 & v19) != v19) goto continue_140c7844f;
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) goto continue_140c7844f;
            *(ptr_u *)local_130 = v13;
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fround_rtz32x4(v_fmul32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21)));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = v_shuffle32x4(v_fmul32x4(v22, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v23 << 64) | v23, 0, 1, -1, 4);
            v25 = ((struct s_14003d350_38 *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32));
            for (;;) {
                if (v25->f0x30_8 == 3) {
                    v26 = *(uint32_u *)local_1d8;
                    *(ptr_u *)local_1b0 = v25;
                    if (__builtin_expect(!!(v26 == 0), 0)) {
                        v27 = 0;
                    } else {
                        v28 = (((uint64_t)v25 >> 33) ^ (uint64_t)v25) * 0xff51afd7ed558ccd;
                        v29 = *(uint64_u *)&local_1d8[8];
                        v30 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                        v31 = v26 - 1;
                        v32 = ((uint32_t)(v30 >> 33) ^ (uint32_t)v30) & v31;
                        v33 = *(ptr_u *)(v29 + (v32 << 3));
                        if (__builtin_expect(!!(v33 == NULL || v33 == v25), 1)) {
                            if (v33 == NULL) goto L_b20;
                        } else {
                            v34 = (void *)(v29 + 8);
                            do {
                                v32 = (uint32_t)(((uint64_t)v34 + (v32 << 3) - v29) >> 3) & v31;
                                v35 = *(ptr_u *)(v29 + (v32 << 3));
                                v36 = v35 == NULL;
                            } while (!v36 && v35 != v25);
                            if (v36) goto L_b20;
                        }
                        v27 = v32;
                        for (;;) {
                            if (v26 == v27) goto L_b20;
                            if (*(uint64_u *)(v29 + ((uint64_t)v27 << 3)) != 0) break;
                            v27 = v27 + 1;
                        }
                    }
                    if (v27 == v26) {
                    L_b20:
                        local_178 = v24;
                        *(uint128_t *)local_1f8 = 0;
                        sub_144fd9dd0(local_1c8, sub_14023cb90());
                        v37 = sub_144d9c140(4, 800);
                        v38 = *(uint64_u *)local_1c8;
                        *(uint64_u *)&local_1f8[8] = v37;
                        *(uint32_u *)local_1f8 = 200;
                        sub_144fd9d80(v38);
                        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1b0));
                        if (!((uint8_t)sub_140c79770(v39, &local_178, ((struct s_140003fc0_0 *)(local_1f8)), 0) == 0)) {
                            v41 = ((char *)((void *)a2)) + 112;
                            local_148 = *(uint128_t *)v41;
                            sub_144dc3790(&local_148, local_1c8);
                            v42 = local_178;
                            v40 = *(uint64_u *)&local_1f8[8];
                            v43 = *(float_u *)(this->f0x8_64 + 316);
                            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v42);
                            v46 = v_fsub32x4(*(uint128_t *)local_1c8, v45);
                            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v43 * v43)), 1)) {
                                v49 = *(uint32_u *)&local_1f8[4];
                                if (v49 != 0) {
                                    *(uint64_u *)&local_1b0[8] = v49;
                                    v50 = (uint64_t)v49 << 2;
                                    *(uint64_u *)&local_1f8[16] = 0;
                                    *(uint64_u *)&local_1f8[24] = 0;
                                    local_1fc = 0;
                                    local_208 = (uint64_t)v14;
                                    *(uint64_u *)&local_1b0[24] = v50;
                                    *(uint32_u *)local_210 = (v50 & 0xffffffffffffff00) | 1;
                                    v51 = 0;
                                    v52 = 1;
                                    v53 = 0;
                                    v54 = (uint64_t)&local_148;
                                    do {
                                        v55 = *(uint32_u *)(v40 + v51);
                                        *(uint64_u *)&local_1b0[32] = v51;
                                        if (v55 != 0x1ffff) {
                                            v54 = *(uint64_u *)&g_14abb6918;
                                            v56 = v55 & 0x1ffff;
                                            v57 = *(uint32_u *)(*(uint64_u *)(v54 + 40) + ((uint64_t)v56 << 2));
                                            if ((~v57 & *(uint32_u *)(v54 + 48)) == 0) {
                                                if ((v57 & 0x7fe0000) == (v55 & 0xfffe0000)) {
                                                    v58 = v56 * *(uint32_u *)(v54 + 8);
                                                    v59 = *(ptr_u *)v54;
                                                    local_211 = v52;
                                                    v60 = v58 + (uint64_t)v59;
                                                    *(uint64_u *)local_188 = v60;
                                                    if (v59 == NULL) {
                                                        v52 = local_211;
                                                        v14 = (void *)local_208;
                                                        goto continue_b38;
                                                    }
                                                    sub_140c79620(((struct s_140003fc0_0 *)(local_1d8)), ((struct s_1400155c0_1 *)(local_1c8)), local_188);
                                                    if (__builtin_expect(!!((*(uint8_t *)local_210 & 1) == 0), 0)) {
                                                        v54 = __clobbered_rcx;
                                                        v52 = local_211;
                                                        v14 = (void *)local_208;
                                                        goto continue_b38;
                                                    }
                                                    local_158 = *(uint128_t *)(v60 + 112);
                                                    sub_144dc3790(&local_158, local_1c8);
                                                    v61 = *(float_u *)(this->f0x8_64 + 320);
                                                    v62 = v_fsub32x4(*(uint128_t *)local_1c8, v45);
                                                    v63 = v_fmul32x4(v62, v62);
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > v61 * v61) {
                                                        v54 = (uint64_t)&local_158;
                                                        *(uint32_u *)local_210 = 0;
                                                        v52 = local_211;
                                                        v14 = (void *)local_208;
                                                        goto continue_b38;
                                                    }
                                                    v64 = (void *)(v60 + 156);
                                                    v65 = *(uint32_u *)v64;
                                                    v66 = (struct s_140c77bf0_35 *)sub_144d9f7c0(v65);
                                                    if (v66 == NULL) {
                                                        v67 = v65;
                                                    } else {
                                                    if (__builtin_expect(!!(v66 == NULL), 1)) {
                                                            v68 = v66->f0x14a0_32;
                                                            v69 = v66->f0x149c_32;
                                                            if ((uint8_t)sub_140f4fcf0(v69, v68) == 0) {
                                                                v54 = v69;
                                                                *(uint32_u *)local_210 = 0;
                                                                v52 = local_211;
                                                                v14 = (void *)local_208;
                                                                goto continue_b38;
                                                            }
                                                            v67 = v65;
                                                        } else {
                                                            if ((uint8_t)sub_144eea730(v66, 1, 0) == 0) {
                                                                v54 = __clobbered_rcx;
                                                                *(uint32_u *)local_210 = 0;
                                                                v52 = local_211;
                                                                v14 = (void *)local_208;
                                                                goto continue_b38;
                                                            }
                                                            v68 = v66->f0x14a0_32;
                                                            v67 = *(uint32_u *)v64;
                                                        }
                                                        v53 = insert128(v53, as_u32(f32_max_x86(as_f32((uint32_t)v53), as_f32((uint32_t)v68))), 0, 32);
                                                    }
                                                    v14 = (void *)local_208;
                                                    v70 = sub_144e72530(v67);
                                                    v71 = (struct s_140c77bf0_36 *)sub_144fa1860(v67);
                                                    if (__builtin_expect(!!(v71 == NULL), 0)) {
                                                        v72 = 0;
                                                    } else {
                                                        v73 = ((uint32_t)v71->f0xe50_64 & 2) | (uint64_t)((uint32_t)v71->f0xe40_64 & 0x8000);
                                                        v72 = v73 != 0;
                                                    }
                                                    v74 = *(uint64_u *)&local_1f8[24];
                                                    local_1fc = local_1fc + v72;
                                                    *(uint64_u *)&local_1f8[24] = (v74 & 0xffffffffffffff00) | ((uint8_t)v74 | (uint8_t)v70);
                                                    v75 = *(uint64_u *)&local_1f8[16];
                                                    *(uint64_u *)&local_1f8[16] = (v75 & 0xffffffffffffff00) | ((uint8_t)v75 | ((uint8_t)v70 ^ 1));
                                                    v76 = sub_144dd7510(v67);
                                                    v52 = local_211 & (v76 != 0);
                                                    v54 = __clobbered_rcx;
                                                    goto continue_b38;
                                                }
                                            }
                                        }
                                        v14 = (void *)local_208;
                                    continue_b38:
                                        v51 = *(uint64_u *)&local_1b0[32] + 4;
                                    } while (*(uint64_u *)&local_1b0[24] != v51);
                                    v77 = !(0.1f > as_f32((uint32_t)v53));
                                    if (!((*(uint8_t *)local_210 & v77) != 0)) {
                                        v98 = v77;
                                    } else {
                                        v78 = v39->f0x9c_32;
                                        local_211 = v52;
                                        v79 = (struct s_144e40a00_0 *)sub_1450bb780(v78);
                                        if (v79 == NULL) {
                                            v80 = 0;
                                        } else {
                                            sub_144e40a00(v79, local_1c8);
                                            v80 = *(uint128_t *)local_1c8;
                                        }
                                        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                        v84 = rsqrtps(v83);
                                        v85 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v83), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80), u128(0x3f800000, 0x0));
                                        *(uint128_t *)local_1c8 = v85;
                                        local_108 = *(uint128_t *)v41;
                                        sub_144dc3790(&local_108, local_188);
                                        local_118 = *(uint128_t *)(((char *)((void *)v39)) + 112);
                                        sub_144dc3790(&local_118, &local_f8);
                                        v86 = v_fsub32x4(*(uint128_t *)local_188, local_f8);
                                        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                        v90 = rsqrtps(v89);
                                        v91 = local_168;
                                        v92 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86), v85);
                                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                        v94 = v_fmul32x4(v91, v91);
                                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) > 1e-12f)) {
                                            if (as_f32((uint32_t)v93) >= 0.2f) {
                                            } else {
                                                *(uint32_u *)local_210 = 0;
                                            }
                                        } else {
                                            v95 = v_fmul32x4(v91, v85);
                                            v96 = *(uint8_t *)local_210;
                                            v97 = as_f32((uint32_t)v93) >= 0.2f ? v96 : (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) ? v96 : 0);
                                            *(uint32_u *)local_210 = v97;
                                        }
                                        v52 = local_211;
                                        v14 = (void *)local_208;
                                        v98 = 1;
                                    }
                                    if ((v52 & 1) == 0 && (*(uint8_t *)local_210 & 1) != 0) {
                                        if (v39 == NULL) {
                                            v99 = 0x1ffff;
                                        } else {
                                            v100 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                            v101 = (uint32_t)(((uint64_t)v39 - v100->f0x0_64) / v100->f0x8_32) & 0x1ffff;
                                            v99 = (*(uint32_u *)(v100->f0x28_64 + ((uint64_t)v101 << 2)) & 0xfffe0000) | v101;
                                        }
                                        v102 = (*(uint8_t *)&local_1f8[24] & 1) == 0 ? 0 : ((uint32_t)*(uint8_t *)&local_1f8[16] & 1) + 1;
                                        if (__builtin_expect(!!(v98 == 0), 0)) {
                                            v103 = 0;
                                        } else if (!(as_f32((uint32_t)v53) >= 0.101f)) {
                                            v103 = ((uint32_t)(v_fcmp_ole32x4(0x3f8020c5, v53) & v_fcmp_olt32x4(v53, 0x3fc020c5)) & 1) << 1;
                                        } else if (1.001f > as_f32((uint32_t)v53)) {
                                            v103 = 1;
                                        } else {
                                            v103 = ((uint32_t)(v_fcmp_ole32x4(0x3f8020c5, v53) & v_fcmp_olt32x4(v53, 0x3fc020c5)) & 1) << 1;
                                        }
                                        v104 = local_1fc;
                                        v105 = v104 == 0 ? v104 : (uint32_t)(v104 == *(uint32_u *)&local_1b0[8]) + 1;
                                        v106 = this->f0x124_32;
                                        if (__builtin_expect(!!(v106 != this->f0x120_32), 0)) {
                                            v107 = v106;
                                        } else {
                                            sub_142df6700(((struct s_140003fc0_0 *)(*(uint64_u *)&local_1b0[16])), (v106 > 1 ? v106 >> 1 : 1) + v106);
                                            v107 = this->f0x124_32;
                                        }
                                        this->f0x124_32 = v107 + 1;
                                        v108 = (void *)this->f0x128_64;
                                        v109 = ((char *)(v108)) + ((uint64_t)(uint32_t)v107 << 5);
                                        *(uint32_u *)v109 = v99;
                                        *(uint32_u *)(((char *)(v109)) + 4) = v102;
                                        *(uint32_u *)(((char *)(v109)) + 8) = v103;
                                        v14 = (void *)local_208;
                                        *(uint32_u *)(((char *)(v109)) + 12) = v105;
                                        *(uint128_t *)(((char *)(v109)) + 16) = v42;
                                    }
                                }
                            }
                        } else {
                            sub_140c79620(((struct s_140003fc0_0 *)(local_1d8)), ((struct s_1400155c0_1 *)(local_1c8)), local_1b0);
                            v40 = *(uint64_u *)&local_1f8[8];
                        }
                        *(uint32_u *)&local_1f8[4] = 0;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                    }
                }
                v13 = ((char *)(v13)) + 4;
                for (;;) {
                    if (v13 == v14) goto break_b75;
                    v110 = *(uint32_u *)v13;
                    v111 = (uint64_t)v110 & 0x1ffff;
                    if (__builtin_expect(!!(v111 != 0x1ffff), 1)) {
                        v112 = ((struct s_140c77bf0_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v110 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v112 != NULL), 1)) {
                            v113 = *(uint32_u *)(v112->f0x28_64 + (v111 << 2));
                            if (((v113 >> 17) & 0x3ff) == v110 >> 22) {
                                v114 = v112->f0x30_32;
                                if ((v113 & v114) != v114) {
                                    v115 = 0;
                                    goto continue_b55;
                                }
                                v115 = (uint32_t)v111 * v112->f0x8_32 + v112->f0x0_64;
                                goto continue_b55;
                            }
                        }
                    }
                    v115 = 0;
                continue_b55:
                    if (__builtin_expect(!!(v115 != 0), 1)) {
                        *(ptr_u *)local_130 = v13;
                        v116 = *(uint32_u *)v13;
                        v117 = (uint64_t)v116 & 0x1ffff;
                        if (v117 == 0x1ffff) goto break_b75;
                        v118 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v116 >> 17) & 0x1f) << 3))));
                        if (v118 == NULL) goto break_b75;
                        v119 = *(uint32_u *)(v118->f0x28_64 + (v117 << 2));
                        if (((v119 >> 17) & 0x3ff) != v116 >> 22) goto break_b75;
                        v120 = v118->f0x30_32;
                        if ((v119 & v120) != v120) goto break_b75;
                        break;
                    }
                    v13 = ((char *)(v13)) + 4;
                }
                v121 = (void *)v118->f0x0_64;
                if (v121 == NULL) goto break_b75;
                v25 = ((struct s_14003d350_38 *)(((char *)(v121)) + (uint32_t)v117 * v118->f0x8_32));
            }
        continue_140c7844f:
            v13 = ((char *)(v13)) + 4;
        } while (v13 != v14);
    }
break_b75:
    v122 = this->f0x124_32;
    if (v122 != 0) {
        v123 = *(uint64_u *)&g_146df5b88;
        v124 = (uint64_t)(uint32_t)v123 * 0x5cdcfaa7 + (v123 >> 32);
        *(uint64_u *)&g_146df5b88 = v124;
        this->f0x244_32 = f32_to_i32_trunc((float)v122 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v124 & 0x7fff));
    }
    v125 = *(ptr_u *)&local_1d8[8];
    v126 = *(uint32_u *)&local_1d8[4];
    v127 = v125;
    v128 = v126;
    while (v128 != 0) {
        if (*(uint64_u *)v127 != 0) {
            *(uint64_u *)v127 = 0;
            v128 = v128 - 1;
        }
        v127 = ((char *)(v127)) + 8;
    }
    if (v125 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v125)));
    return;
}

int8_t class_1465adf70__vf8(void)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(((char *)(sub_144e761d0())) + 1014) & 4) >> 2;
    return v1;
}

void class_1465b7930::sub_140c78820(struct s_140001440_32 *a2)
{
    void *v1, *v2, *v9, *v20, *v21, *v27, *v29, *v63, *v97, *v98, *v111, *v117, *v129, *v134, *v146;
    struct s_140373390_0 *v3;
    struct s_140c78820_1 *v4;
    struct class_1466458d0 *v5, *v11;
    float v6, v8, v12, v13, v49, v52, v53, v54, v55, v57, v84, v105;
    uint128_t v7, v14, v15, v16, v17, v18, v19, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v50, v60, v61, v72, v74, v77, v78, v79, v80, v81, v82,
        v85, v86, v87, v88, v135, v136, v137, v138, v139, v140, v141, v142;
    struct s_144e40a00_0 *v10;
    uint32_t v22, v25, v26, v62, v71, v99, v100, v101, v102, v106, v113, v114, v115, v118, v121, v122,
        v124, v127, v128;
    uint64_t v23, v91, v94, v104, v119, v123, v125, v131, v132, v144, v145;
    struct s_140c78820_33 *v24;
    struct s_140c78820_34 *v28;
    struct s_140c78820_35 *v51, *v83;
    bool v56;
    uint8_t v58, v65, v66, v67, v69, v92, v95, v110;
    struct s_140c78820_42 *v59;
    struct s_144dc4670_1 *v64, *v68;
    struct s_140c78820_48 *v70;
    struct s_144e40a00_0 *v73;
    struct s_140c78820_36 *v75;
    struct s_140c78820_37 *v76;
    struct s_144f3ea40_0 *v89;
    struct s_140c78820_43 *v90;
    struct s_140c78820_44 *v93;
    struct s_140c78820_47 *v96;
    struct s_14574ab80_0 *v103, *v116;
    struct s_140c78820_40 *v107;
    struct s_140c78820_45 *v108;
    struct s_140c78820_41 *v109;
    struct s_140c78820_46 *v112;
    struct s_140c78820_38 *v120;
    struct s_140c78820_39 *v126;
    int32_t v130, v143;
    struct s_140c795b0_0 *v133;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint8_t local_2bc[4];
    uint8_t local_2b8[48];
    uint8_t local_288[16];
    uint8_t local_278[8];
    uint8_t local_268[16];
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[24];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    this->f0x134_32 = 0;
    this->f0x144_32 = 0;
    this->f0x248_64 = 0;
    this->f0x29e_8 = this->f0x29e_8 & 0x9f;
    this->f0x284_32 = 0x1ffff;
    v1 = (void *)sub_144e76200();
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0), 1)) {
        v2 = (void *)sub_144e76200();
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0 && (this->f0x297_8 & 4) == 0), 1)) {
            return;
        }
    }
    v3 = (struct s_140373390_0 *)sub_144f20050(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
    if (v4 == NULL) {
        v5 = (struct class_1466458d0 *)this->f0x8_64;
        *(uint32_u *)local_2bc = 0;
        v6 = v5->f0x154_f32;
        v7 = 0;
        v8 = v6 * v6;
        v9 = ((char *)((void *)this)) + 8;
    } else {
        v10 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
        if (v10 == NULL) {
            v11 = (struct class_1466458d0 *)this->f0x8_64;
            v12 = v11->f0x154_f32;
            v7 = 0;
            v8 = v12 * v12;
            v9 = ((char *)((void *)this)) + 8;
        } else {
            sub_144e40a00(v10, local_258);
            v11 = (struct class_1466458d0 *)this->f0x8_64;
            v7 = *(uint128_t *)local_258;
            v13 = v11->f0x154_f32;
            v8 = v13 * v13;
            v9 = ((char *)((void *)this)) + 8;
        }
        v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        *(uint32_u *)local_2bc = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= v8);
    }
    *(ptr_u *)&local_2b8[24] = ((char *)((void *)this)) + 308;
    *(ptr_u *)&local_2b8[32] = ((char *)((void *)this)) + 324;
    v16 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    *(uint128_t *)local_258 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v7);
    sub_140373390(v3, ((struct s_140064f50_2 *)(local_180)));
    v20 = *(ptr_u *)&local_180[16];
    v21 = *(ptr_u *)&local_180[8];
    *(ptr_u *)&local_2b8[40] = v20;
    if (__builtin_expect(!!(v21 != v20), 1)) {
        local_2c8 = (uint64_t)v4;
        *(ptr_u *)&local_258[24] = ((char *)((void *)this)) + 304;
        *(ptr_u *)&local_258[16] = ((char *)((void *)this)) + 320;
        for (;;) {
            v22 = *(uint32_u *)v21;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (v23 == 0x1ffff) goto continue_b74;
            v24 = ((struct class_1466458d0 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) goto continue_b74;
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b74;
            v26 = v24->f0x30_32;
            if ((v25 & v26) != v26) goto continue_b74;
            v27 = (void *)v24->f0x0_64;
            if (v27 == NULL) goto continue_b74;
            *(ptr_u *)local_180 = v21;
            v4 = (struct s_140c78820_1 *)local_2c8;
            local_2c0 = as_u32(v8);
            v28 = ((struct s_1400016d0_33 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32));
            for (;;) {
                if (__builtin_expect(!!((void *)v28 != v4 && v28->f0x30_8 == 2), 1)) {
                    if (v4 == NULL && (this->f0x29e_8 & 0x60) == 0) {
                        v29 = ((char *)((void *)v28)) + 112;
                        local_1c8 = *(uint128_t *)v29;
                        sub_144dc3790(&local_1c8, local_2b8);
                        v30 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        local_1d8 = v30;
                        sub_144dc3790(&local_1d8, &local_198);
                        v31 = v_fsub32x4(*(uint128_t *)local_2b8, local_198);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = rsqrtps(v34);
                        v36 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = rsqrtps(v39);
                        v41 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) >= 1.0f - *(float_u *)(*(uint64_u *)v9 + 308)) {
                            local_1e8 = v30;
                            sub_144dc3790(&local_1e8, local_2b8);
                            local_1f8 = *(uint128_t *)v29;
                            sub_144dc3790(&local_1f8, &local_1a8);
                            v42 = v_fsub32x4(*(uint128_t *)local_2b8, local_1a8);
                            v43 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)(((char *)((void *)v28)) + 64)), 0, 0, 1, 2, 7);
                            v44 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)(((char *)((void *)v28)) + 80)), 0, 0, 1, 2, 7);
                            v45 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)(((char *)((void *)v28)) + 96)), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
                            *(uint128_t *)local_2b8 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
                            sub_140c795b0(v28, local_288, local_268);
                            v48 = *(uint128_t *)local_288;
                            v49 = *(float_u *)&local_268[4];
                            v50 = *(uint32_u *)&local_288[4];
                            local_218 = *(uint128_t *)local_268;
                            local_208 = v48;
                            sub_140c79c10(((struct s_14019fcc0_41 *)(local_278)), ((struct s_14001b8c0_0 *)(local_2b8)), ((struct s_140105560_49 *)(&local_208)), &local_218);
                            v51 = ((struct s_140c78820_35 *)(*(ptr_u *)v9));
                            v52 = *(float_u *)&local_278[4];
                            v53 = v51->f0x138_f32;
                            v54 = 1.0f - v53;
                            v55 = v53 + -1.0f;
                            v56 = v52 >= v54;
                            if (__builtin_expect(!!(v56 || v55 >= v52), 1)) {
                                v57 = *(float_u *)local_278;
                                if (!(1.0f >= v57)) {
                                    v58 = 0;
                                } else {
                                    v58 = v57 >= -1.0f;
                                }
                            } else {
                                v58 = 0;
                            }
                            v59 = (struct s_140c78820_42 *)sub_144f1bf10(v28->f0x9c_32);
                            if (v58 != 0 && v59 != NULL) {
                                v60 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                if (!v56) {
                                    v49 = as_f32((uint32_t)v61);
                                }
                                if (v51->f0x130_f32 >= as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(v54 <= v52), 0, 32), v50, v61)) - v49) {
                                    v62 = v59->f0x24_32;
                                    v63 = (void *)v59->f0x30_64;
                                    if (v56) {
                                        v64 = (struct s_144dc4670_1 *)sub_1451f88f0(v62, v63, 4);
                                        v65 = 223;
                                        if (v64 == NULL) {
                                            v66 = 0;
                                        } else {
                                            v67 = 32;
                                            v66 = (uint8_t)sub_144dc4670(v28, v64, 0, 0) != 0 ? 0 : (uint32_t)v67;
                                        }
                                    } else {
                                        v68 = (struct s_144dc4670_1 *)sub_1451f88f0(v62, v63, 5);
                                        v65 = 191;
                                        if (v68 == NULL) {
                                            v66 = 0;
                                        } else {
                                            v69 = 64;
                                            v66 = (uint8_t)sub_144dc4670(v28, v68, 0, 0) != 0 ? 0 : (uint32_t)v69;
                                        }
                                    }
                                    this->f0x29e_8 = (v65 & this->f0x29e_8) | v66;
                                    v70 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    v71 = (uint32_t)(((uint64_t)v28 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                                    this->f0x284_32 = (*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
                                }
                            }
                            v8 = as_f32(local_2c0);
                        }
                    }
                    local_228 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                    sub_144dc3790(&local_228, local_2b8);
                    local_238 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_238, &local_1b8);
                    v72 = v_fsub32x4(*(uint128_t *)local_2b8, local_1b8);
                    v73 = (struct s_144e40a00_0 *)sub_1450bb780(v28->f0x9c_32);
                    if (__builtin_expect(!!(v73 == NULL), 0)) {
                        *(uint128_t *)local_2b8 = 0;
                        v74 = 0;
                    } else {
                        sub_144e40a00(v73, local_2b8);
                        v74 = *(uint128_t *)local_2b8;
                    }
                    v75 = (struct s_140c78820_36 *)sub_144eb3750(v28->f0x9c_32);
                    if (__builtin_expect(!!(v75 != NULL), 0)) {
                        v76 = (struct s_140c78820_37 *)sub_144da10f0(v75->f0x9c_32);
                    } else {
                        v76 = NULL;
                    }
                    v77 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    if (__builtin_expect(!!(*(uint8_t *)local_2bc != 0), 0)) {
                        v80 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v82) >= v8 && v76 != NULL) {
                            v83 = ((struct s_140c78820_35 *)(*(ptr_u *)v9));
                            v84 = v83->f0x150_f32;
                            if (v84 * v84 >= as_f32((uint32_t)v79)) {
                                v85 = rsqrtps(v82);
                                v86 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v82), v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)), 0x3f800000);
                                *(uint128_t *)local_2b8 = v86;
                                v87 = v_shuffle32x4(v_fmul32x4(v86, *(uint128_u *)local_258), 0, 0, 1, 2, 7);
                                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) >= 1.0f - v83->f0x158_f32), 0)) {
                                    v89 = (struct s_144f3ea40_0 *)v76->f0x650_64;
                                    v90 = (struct s_140c78820_43 *)sub_144f3ea40(v89, 409);
                                    if (v90 != NULL) {
                                        v91 = sub_144dd0bd0(v90->f0x188_32);
                                        v92 = (v91 == (uint64_t)a2) | (v91 == local_2c8);
                                    } else {
                                        v92 = 0;
                                    }
                                    v93 = (struct s_140c78820_44 *)sub_144f3ea40(v89, 414);
                                    if (__builtin_expect(!!(v93 != NULL), 1)) {
                                        v94 = sub_144dd0bd0(v93->f0x158_32);
                                        if (v94 == local_2c8) goto L_140c794d4;
                                        v95 = v94 == (uint64_t)a2;
                                    } else {
                                        v95 = 0;
                                    }
                                    if ((v92 | v95) != 1) goto L_b30;
                                L_140c794d4:
                                    v96 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    v97 = ((char *)((void *)this)) + 328;
                                    v98 = *(ptr_u *)&local_2b8[32];
                                    v99 = (uint32_t)(((uint64_t)v28 - v96->f0x0_64) / v96->f0x8_32) & 0x1ffff;
                                    v100 = (*(uint32_u *)(v96->f0x28_64 + ((uint64_t)v99 << 2)) & 0xfffe0000) | v99;
                                    v101 = this->f0x144_32;
                                    if (v101 == this->f0x140_32) {
                                        v102 = v101;
                                        v103 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_258[16]));
                                        ((void (*)(FD_ANYARGS))sub_14574ab80)(v103, (v102 > 1 ? v102 >> 1 : 1) + v102, __noarg);
                                        v104 = *(uint32_u *)v98;
                                        goto L_b85;
                                    }
                                    v104 = v101;
                                    goto L_b85;
                                }
                            }
                        }
                    }
                L_b30:
                    v105 = *(float_u *)(*(uint64_u *)v9 + 328);
                    if (as_f32((uint32_t)v79) > v105 * v105) {
                        v4 = (struct s_140c78820_1 *)local_2c8;
                        goto L_b32;
                    }
                    v106 = v28->f0x9c_32;
                    v107 = (struct s_140c78820_40 *)sub_144fc0920(v106);
                    if (__builtin_expect(!!(v107 != NULL), 0)) {
                        v108 = (struct s_140c78820_45 *)sub_140113b30(v107->f0x14_32, ((void *)(v107->f0x18_64)));
                        if (__builtin_expect(!!(v108 != NULL), 0)) {
                            if ((uint8_t)sub_144e52850(v108->f0x9c_32) != 0) goto L_b80;
                        }
                    }
                    v109 = (struct s_140c78820_41 *)v28->f0x20_64;
                    if ((uint8_t)sub_140dc0a20(v109->f0x1e0_32, v106) == 0) {
                        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v109)), v106) == 0) {
                            v4 = (struct s_140c78820_1 *)local_2c8;
                            goto L_b32;
                        }
                    }
                L_b80:
                    v110 = v28->f0xfa_8;
                    if (__builtin_expect(!!(v110 > 8), 1)) {
                        v4 = (struct s_140c78820_1 *)local_2c8;
                        goto L_b32;
                    }
                    if (!(((uint32_t)385 >> ((uint32_t)v110 & 0x1f)) & 1)) {
                        v4 = (struct s_140c78820_1 *)local_2c8;
                        goto L_b32;
                    }
                    v111 = (void *)local_2c8;
                    local_f8 = *(uint128_t *)local_258;
                    if ((uint8_t)this->sub_14421a2e0(v111, &local_f8, v28) == 0) {
                        v4 = (struct s_140c78820_1 *)local_2c8;
                        goto L_b32;
                    }
                    v112 = ((struct s_140c78820_46 *)(*(ptr_u *)&g_14abbe8c8));
                    v97 = ((char *)((void *)this)) + 312;
                    v98 = *(ptr_u *)&local_2b8[24];
                    v113 = (uint32_t)(((uint64_t)v28 - v112->f0x0_64) / v112->f0x8_32) & 0x1ffff;
                    v100 = (*(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2)) & 0xfffe0000) | v113;
                    v114 = this->f0x134_32;
                    if (v114 != this->f0x130_32) {
                        v104 = v114;
                    } else {
                        v115 = v114;
                        v116 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_258[24]));
                        ((void (*)(FD_ANYARGS))sub_14574ab80)(v116, (v115 > 1 ? v115 >> 1 : 1) + v115, __noarg);
                        v104 = *(uint32_u *)v98;
                    }
                L_b85:
                    v8 = as_f32(local_2c0);
                    v117 = *(ptr_u *)v97;
                    *(uint32_u *)v98 = v104 + 1;
                    *(uint32_u *)(((char *)(v117)) + ((uint64_t)(uint32_t)v104 << 2)) = v100;
                    v4 = (struct s_140c78820_1 *)local_2c8;
                }
            L_b32:
                v21 = ((char *)(v21)) + 4;
                for (;;) {
                    if ((uint64_t)v21 == *(uint64_u *)&local_2b8[40]) goto break_b75;
                    v118 = *(uint32_u *)v21;
                    v119 = (uint64_t)v118 & 0x1ffff;
                    if (v119 != 0x1ffff) {
                        v120 = ((struct s_140c78820_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3))));
                        if (v120 != NULL) {
                            v121 = *(uint32_u *)(v120->f0x28_64 + (v119 << 2));
                            if (((v121 >> 17) & 0x3ff) == v118 >> 22) {
                                v122 = v120->f0x30_32;
                                if ((v121 & v122) != v122) {
                                    v123 = 0;
                                    goto continue_b39;
                                }
                                v123 = (uint32_t)v119 * v120->f0x8_32 + v120->f0x0_64;
                                goto continue_b39;
                            }
                        }
                    }
                    v123 = 0;
                continue_b39:
                    if (__builtin_expect(!!(v123 != 0), 1)) {
                        v124 = *(uint32_u *)v21;
                        *(ptr_u *)local_180 = v21;
                        v125 = (uint64_t)v124 & 0x1ffff;
                        if (v125 == 0x1ffff) goto break_b75;
                        v126 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v124 >> 17) & 0x1f) << 3))));
                        if (v126 == NULL) goto break_b75;
                        v127 = *(uint32_u *)(v126->f0x28_64 + (v125 << 2));
                        if (((v127 >> 17) & 0x3ff) != v124 >> 22 || (v128 = v126->f0x30_32, (v127 & v128) != v128)) goto break_b75;
                        break;
                    }
                    v21 = ((char *)(v21)) + 4;
                }
                v129 = (void *)v126->f0x0_64;
                if (v129 == NULL) goto break_b75;
                v28 = ((struct s_1400016d0_33 *)(((char *)(v129)) + (uint32_t)v125 * v126->f0x8_32));
            }
        continue_b74:
            v21 = ((char *)(v21)) + 4;
            if (__builtin_expect(!!((uint64_t)v21 == *(uint64_u *)&local_2b8[40]), 0)) {
                v4 = (struct s_140c78820_1 *)local_2c8;
                break;
            }
        }
    }
break_b75:
    v130 = *(uint32_u *)*(uint64_u *)&local_2b8[24];
    if (__builtin_expect(!!(v130 != 0), 0)) {
        v131 = *(uint64_u *)&g_146df5b88;
        v132 = (uint64_t)(uint32_t)v131 * 0x5cdcfaa7 + (v131 >> 32);
        *(uint64_u *)&g_146df5b88 = v132;
        this->f0x248_32 = f32_to_i32_trunc((float)v130 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v132 & 0x7fff));
        v133 = (struct s_140c795b0_0 *)((void * (*)(FD_ANYARGS))sub_144ed2720)(this, (uint8_t)v132);
        v134 = ((char *)((void *)a2)) + 112;
        local_118 = *(uint128_t *)v134;
        sub_14421a570(&local_118, v133, ((struct s_140005030_32 *)(((char *)((void *)this)) + 460)));
        local_128 = *(uint128_t *)v134;
        sub_144dc3790(&local_128, local_288);
        local_138 = *(uint128_t *)(((char *)((void *)v133)) + 112);
        sub_144dc3790(&local_138, &local_108);
        v135 = v_fsub32x4(*(uint128_t *)local_288, local_108);
        v136 = v_shuffle32x4(v_fmul32x4(v135, *(uint128_u *)(((char *)((void *)v133)) + 64)), 0, 0, 1, 2, 7);
        v137 = v_shuffle32x4(v_fmul32x4(v135, *(uint128_u *)(((char *)((void *)v133)) + 80)), 0, 0, 1, 2, 7);
        v138 = v_shuffle32x4(v_fmul32x4(v135, *(uint128_u *)(((char *)((void *)v133)) + 96)), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v137, 0, 2, 4, 6), v_shuffle32x4(v138, v137, 1, 3, 5, 7));
        v140 = v_fadd32x4(v_shuffle32x4(v136, v137, 0, 2, 4, 6), v_shuffle32x4(v136, v137, 1, 3, 5, 7));
        *(uint128_t *)local_2b8 = v_fadd32x4(v_shuffle32x4(v140, v139, 0, 2, 4, 6), v_shuffle32x4(v140, v139, 1, 3, 5, 7));
        sub_140c795b0(v133, local_288, local_268);
        v141 = *(uint128_t *)local_288;
        local_158 = *(uint128_t *)local_268;
        local_148 = v141;
        sub_140c79c10(((struct s_14019fcc0_41 *)(local_278)), ((struct s_14001b8c0_0 *)(local_2b8)), ((struct s_140105560_49 *)(&local_148)), &local_158);
        v142 = *(uint64_u *)local_278;
        this->f0x1d4_64 = v_shuffle32x4(v142, v142, 1, 0, 6, 7);
    }
    v143 = *(uint32_u *)*(uint64_u *)&local_2b8[32];
    if (v143 == 0) {
        return;
    }
    v144 = *(uint64_u *)&g_146df5b88;
    v145 = (uint64_t)(uint32_t)v144 * 0x5cdcfaa7 + (v144 >> 32);
    *(uint64_u *)&g_146df5b88 = v145;
    this->f0x24c_32 = f32_to_i32_trunc((float)v143 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v145 & 0x7fff));
    v146 = (void *)((void * (*)(FD_ANYARGS))sub_14074c120)(this, (uint8_t)v145);
    local_168 = *(uint128_t *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)a2) + 112);
    sub_14421a570(&local_168, v146, ((struct s_140005030_32 *)(((char *)((void *)this)) + 476)));
    return;
}

uint64_t sub_140c795b0(struct s_140c795b0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_38[32];

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)VCALL(a1, 71)(a1, local_38);
        v2 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
        *(uint128_t *)a3 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v3 = v_fmul32x4(v2, u128(0xbf000000bf000000, 0xbf000000bf000000));
    } else {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)(v1)) + 64);
        v3 = *(uint128_t *)(((char *)(v1)) + 48);
    }
    *(uint128_t *)a2 = v3;
    return (uint64_t)v1;
}

void sub_140c79620(struct s_140c79620_0 *a1, struct s_140c79620_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9, v12;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b17;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = a1->f0x8_64;
        v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 8) >> 3) & v3;
                v8 = (void *)(v6 + (v7 << 3));
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b11;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b17;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v6 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint64_t)v8 - v6;
            v7 = v12 >> 3;
            if (v10 == (uint32_t)(v12 >> 3)) {
                v13 = (uint32_t)(v12 >> 3);
                break;
            }
            for (;;) {
                if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v13 = v10;
                    goto break_b8;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b8;
                }
                v7 = v14;
            }
        }
    L_b11:
        if (__builtin_expect(!!(v1 == (uint32_t)v7), 1)) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b8;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b17:
        sub_1456f8800(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

int8_t sub_140c79770(struct s_140c79770_0 *a1, void *a2, struct s_140c79770_2 *a3, uint32_t a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v14, v15, v16, v17, v18, v34, v35, v36, v37, v38, v51, v52, v53, v54, v55, v56,
        v57;
    uint64_t v5, v7, v9, v11, v12, v23, v28, v43, v48, v58;
    struct s_144f02e30_0 *v6;
    void *v8, *v24, *v27, *v44, *v47;
    uint32_t v10, v20, v21, v22, v25, v26, v30, v31, v32, v40, v41, v42, v45, v46, v49, v50;
    struct s_144a24fd0_1 *v13;
    struct s_140c79770_32 *v19;
    struct s_140c79770_33 *v29;
    struct s_144a24fd0_1 *v33;
    struct s_140c79770_34 *v39;
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_120[8];

    *(uint32_u *)&local_198[36] = a4;
    a3->f0x4_32 = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
        v4 = v_fround_rtz32x4(v_fmul32x4(v3, 0));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v4), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
        v6 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = sub_144f02e30(v6, 0);
            *(uint64_u *)local_120 = 20;
            if (v7 != 0) {
                v8 = (void *)(v7 + 32);
                ((void (*)(FD_ANYARGS))sub_1420b5130)(v8, local_120,   &v9);
                v10 = *(uint32_u *)&local_120[4];
                if (__builtin_expect(!!(v10 >= 2), 1)) {
                    v11 = (uint64_t)v10 << 3;
                    *(uint64_u *)&local_198[40] = v11;
                    v12 = 0;
                    do {
                        v13 = ((struct s_14018aa50_32 *)(*(ptr_u *)(local_198 + v12 + 128)));
                        if (v13 == NULL) goto continue_b18;
                        sub_144a24fd0(&local_168, v13, *(uint32_u *)&local_198[36]);
                        v14 = *(uint128_t *)a2;
                        v15 = v_fadd32x4(v14, local_168);
                        *(uint128_t *)&local_158[32] = v14;
                        v16 = v_shuffle32x4(v15, *(uint128_u *)&local_158[32], 0, 1, 2, 7);
                        v17 = v_fround_rtz32x4(v_fmul32x4(v16, v3));
                        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v17, u128(0xc2000000c2000000, 0xc2000000c2000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
                        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v20 = (uint32_t)(((uint64_t)v13 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000;
                        v22 = a3->f0x4_32;
                        if (v22 != a3->f0x0_32) {
                            v23 = v22;
                            v24 = (void *)a3->f0x8_64;
                        } else {
                            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                            v26 = a3->f0x4_32;
                            if (v26 != 0) {
                                v27 = (void *)a3->f0x8_64;
                                if (!(v26 != 1)) {
                                    *(uint32_u *)v24 = *(uint32_u *)v27;
                                } else {
                                    if (v26 != 2) {
                                        memcpy(v24, v27, (uint64_t)v26 << 2);
                                    } else {
                                        *(uint64_u *)v24 = *(uint64_u *)v27;
                                    }
                                }
                            }
                            v28 = a3->f0x8_64;
                            if (v28 != 0) {
                                sub_144d9c130(v28);
                            }
                            a3->f0x8_64 = (uint64_t)v24;
                            a3->f0x0_32 = v25;
                            v23 = a3->f0x4_32;
                            v11 = *(uint64_u *)&local_198[40];
                        }
                        a3->f0x4_32 = v23 + 1;
                        v9 = (uint32_t)v23;
                        *(uint32_u *)(((char *)(v24)) + (v9 << 2)) = v21 | v20;
                    continue_b18:
                        v12 = v12 + 8;
                    } while (v11 != v12);
                    goto L_b39;
                }
            }
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_158)), a1);
        if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_158))) != 0) {
            v29 = (struct s_140c79770_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_158)));
            if (v29 != NULL) {
                v30 = v29->f0xc_32;
                if (v30 != 0) {
                    *(uint32_u *)&local_198[40] = v30;
                    v31 = 0;
                    v32 = v30;
                    do {
                        v33 = (struct s_144a24fd0_1 *)sub_144f92f40(v29->f0xc_32, ((void *)(v29->f0x10_64)), v31);
                        if (v33 == NULL) goto continue_b37;
                        sub_144a24fd0(&local_168, v33, *(uint32_u *)&local_198[36]);
                        v34 = *(uint128_t *)a2;
                        v35 = v_fadd32x4(v34, local_168);
                        *(uint128_t *)&local_158[16] = v34;
                        v36 = v_shuffle32x4(v35, *(uint128_u *)&local_158[16], 0, 1, 2, 7);
                        v37 = v_fround_rtz32x4(v_fmul32x4(v36, v3));
                        v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v37, u128(0xc2000000c2000000, 0xc2000000c2000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                        v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v40 = a3->f0x4_32;
                        v41 = (uint32_t)(((uint64_t)v33 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                        v42 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v41 << 2));
                        if (v40 != a3->f0x0_32) {
                            v43 = v40;
                            v44 = (void *)a3->f0x8_64;
                        } else {
                            v45 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                            v44 = (void *)sub_144d9c140(4, (uint64_t)v45 << 2);
                            v46 = a3->f0x4_32;
                            if (v46 != 0) {
                                v47 = (void *)a3->f0x8_64;
                                if (!(v46 != 1)) {
                                    *(uint32_u *)v44 = *(uint32_u *)v47;
                                } else {
                                    if (v46 != 2) {
                                        memcpy(v44, v47, (uint64_t)v46 << 2);
                                    } else {
                                        *(uint64_u *)v44 = *(uint64_u *)v47;
                                    }
                                }
                            }
                            v48 = a3->f0x8_64;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            a3->f0x8_64 = (uint64_t)v44;
                            a3->f0x0_32 = v45;
                            v43 = a3->f0x4_32;
                            v32 = *(uint32_u *)&local_198[40];
                        }
                        a3->f0x4_32 = v43 + 1;
                        *(uint32_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 2)) = (v42 & 0xfffe0000) | v41;
                    continue_b37:
                        v49 = v31 + 1;
                        v31 = v49;
                    } while (v32 != v31);
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_158,   &v9);
    L_b39:
        v50 = a3->f0x4_32;
        v1 = v50 > 1;
        if (v50 >= 2) {
            v51 = *(uint128_t *)a2;
            v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v53 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v50);
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = rcpps(v54);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v52, v52, 1, 3)), 0x4200000042000000, v_fneg32x4(v51)), v_fmuladd32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)));
            v57 = v_fround_rtz32x4(v_fmul32x4(v56, v3));
            v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v57, u128(0xc2000000c2000000, 0xc2000000c2000000), v56), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
        }
    }
    return v1;
}

void sub_140c79c10(struct s_140c79c10_0 *a1, struct s_140c79c10_1 *a2, struct s_140c79c10_2 *a3, void *a4)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    *(uint128_t *)a1 = 0;
    v3 = v_fsub32x4(v2, v1);
    if (!(as_f32((uint32_t)v3) > 1e-6f)) {
        v4 = 0.0f;
    } else {
        v5 = a2->f0x0_f32 - as_f32((uint32_t)v1);
        v4 = (v5 + v5) / as_f32((uint32_t)v3) + -1.0f;
    }
    v6 = a3->f0x4_f32;
    v7 = a3->f0x8_f32;
    a1->f0x0_f32 = v4;
    v8 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    if (!(v8 > 1e-6f)) {
        v9 = 0.0f;
    } else {
        v10 = a2->f0x4_f32 - v6;
        v9 = (v10 + v10) / v8 + -1.0f;
    }
    v11 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    a1->f0x4_f32 = v9;
    if (__builtin_expect(!!(!(v11 > 1e-6f)), 0)) {
        v12 = 0.0f;
    } else {
        v13 = a2->f0x8_f32 - v7;
        v12 = (v13 + v13) / v11 + -1.0f;
    }
    a1->f0x8_32 = as_u32(v12);
    return;
}

void class_1465b7930::sub_140c79cc0(struct s_140c79cc0_1 *a2)
{
    struct s_140c79cc0_32 *v1;
    uint32_t v2, v4, v12, v13;
    struct s_140c79cc0_33 *v3;
    struct class_1466458d0 *v5;
    uint16_t v6;
    struct s_140c79cc0_34 *v7, *v9;
    uint64_t v8, v10;
    void *v11;

    this->sub_140c76290();
    this->f0x278_32 = 0x828efe00;
    v1 = (struct s_140c79cc0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140c79cc0_33 *)v1->f0x3b8_64;
        v2 = v3->f0x70_32;
        v4 = v3->f0x74_32;
        if (v4 != 0) {
            this->f0x278_32 = v4;
        }
    }
    v5 = (struct class_1466458d0 *)this->f0x8_64;
    v6 = v5->f0x170_16;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140c79cc0_34 *)v5->f0x168_64;
    v8 = v6;
    v9 = v7;
    do {
        v10 = v8 >> 1;
        v11 = ((char *)((void *)v9)) + (v10 << 3);
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v2 ? v10 : ~v10 + v8;
        v9 = (struct s_140c79cc0_34 *)(v12 < v2 ? (uint64_t)v11 + 8 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 != (uint64_t)v7 + ((uint64_t)v6 << 3) && v9->f0x0_32 == v2) {
        v13 = v9->f0x4_32;
        this->f0x274_32 = v13;
        sub_1402e3f60(((struct s_140241810_32 *)(((char *)((void *)this)) + 444)), v13, 1, ((uint64_t)v7 & 0xffffffffffff0000) | 0xffff); return;
    }
    return;
}
