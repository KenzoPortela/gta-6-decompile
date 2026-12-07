#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_14043b780.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/scene/scene_1426f0970.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/scene/scene_142969950.h"
#include "americas/src/sub_story/game/scene/scene_14296b720.h"
#include "americas/src/sub_story/game/peds/peds_142c8cea0.h"
#include "americas/src/sub_story/game/scene/scene_142caa320.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/scene/scene_142dbcae0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e980.h"
#include "americas/src/sub_story/game/scene/scene_142e7e9e0.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb20.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143c5e030.h"
#include "americas/src/sub_story/game/scene/scene_14402aea0.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"

struct class_146303500 *class_146303500::vf0(uint32_t a2)
{
    struct s_142969ad0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142969f80(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4aca80));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146303500::vf1()
{
    void *v1, *v5;
    uint32_t v2;
    struct s_142969ba0_33 *v3;
    uint64_t v4;
    struct s_142969ba0_32 *v6;

    this->sub_142969e40();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((uint8_t)sub_14043b780(v2) == 0) {
        v3 = (struct s_142969ba0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 0x20044, 0, 1, 5);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = *(uint64_u *)(((char *)((void *)v3)) + 112);
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(ptr_u *)(((char *)(v5)) + 8) = v1;
        }
        *(ptr_u *)(((char *)((void *)v3)) + 96) = (void *)sub_142969e80;
        *(ptr_u *)(((char *)((void *)v3)) + 104) = (void *)sub_1408d04c0;
        *(ptr_u *)(((char *)((void *)v3)) + 112) = (void *)sub_140004380;
        v3 = (struct s_142969ba0_33 *)sub_142969e80;
    } else {
        v6 = (struct s_142969ba0_32 *)sub_1450dbe50(v2);
        v3 = (struct s_142969ba0_33 *)sub_144eb3780(*(uint32_u *)((v6->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL && v3->f0x41_8 != 0) {
            return sub_14402aea0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1592))), v6);
        }
    }
    return (uint64_t)v3;
}

void class_146303500::vf2()
{
    uint64_t rax;
    void *v1;
    struct s_142caa440_0 *v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1,   &rax);
        this->f0x20_64 = 0;
    }
    v2 = (struct s_142caa440_0 *)this->f0x28_64;
    if (v2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_142caa440)(v2, this->f0x8_64 & 0xfffffffffffffff0,   &rax);
        v3 = this->f0x28_64;
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144,   &rax);
        }
        this->f0x28_64 = 0;
    }
    if (this->f0x40_64 != 0) {
        ((void (*)(FD_ANYARGS))sub_142969d50)(this,   &rax);
    }
    v4 = this->f0x6e_8;
    if ((v4 & 8) == 0) {
        v5 = v4;
    } else {
        this->f0x6e_8 = v4 & 0xf7;
        sub_144118990(((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0)), 0);
        v5 = this->f0x6e_8;
    }
    if (__builtin_expect(!!((v5 & 0x10) != 0), 0)) {
        this->f0x6e_8 = v5 & 0xef;
        sub_1441189d0(((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0)), 0); return;
    }
    return;
}

void sub_142969d50(struct s_142969d50_0 *a1)
{
    struct class_14651ccc0 *v1, *v11;
    struct s_142969d50_32 *v2;
    int32_t v3;
    uint64_t v4, v8, v9;
    void *v5, *v6, *v7;
    uint32_t v10;

    v1 = (struct class_14651ccc0 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142969d50_32 *)sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        v3 = v2->f0xb48_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 << 3;
            v5 = ((char *)((void *)v2)) + v4 + 2880;
            v6 = ((char *)((void *)v2)) + 2880;
            v7 = v6;
            v8 = v4;
            while (*(uint64_u *)v7 != (uint64_t)v1) {
                if (v8 == 8) {
                    v7 = v5;
                    break;
                }
                v7 = ((char *)(v7)) + 8;
                v8 = v8 - 8;
            }
            if ((uint64_t)v7 != (uint64_t)v6 + v4) {
                v9 = (uint64_t)v7 - (uint64_t)v6;
                if ((uint32_t)(~v9 >> 3) != 0) {
                    v10 = v3 - 1;
                    v2->f0xb48_32 = v10;
                    *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)(uint32_t)(v9 >> 3) << 3) + 2880) = *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v10 << 3) + 2880);
                    v1 = (struct class_14651ccc0 *)a1->f0x40_64;
                }
            }
        }
    }
    sub_1454352a0(((struct s_14002cd70_0 *)(v1)));
    sub_14542c750(((struct s_140007c20_0 *)(*(uint64_u *)(a1->f0x40_64 + 8))), 0);
    sub_1451f3770(((struct s_14002cd70_0 *)(a1->f0x40_64)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v11 = (struct class_14651ccc0 *)a1->f0x40_64;
    if (v11 != NULL) {
        v11->vt->vf0_deleting_dtor(v11, 1);
    }
    a1->f0x40_64 = 0;
    return;
}

void class_146303500::sub_142969e40()
{
    uint64_t v1;

    v1 = this->f0x8_64;
    this->f0x6c_8 = this->f0x6c_8 & 0xf3;
    this->sub_142969ef0(*(uint32_u *)(*(uint64_u *)((v1 & 0xfffffffffffffff0) + 32) + 316));
    this->sub_142969f50();
    this->f0x6c_8 = this->f0x6c_8 & 0xfc;
    return;
}

uint64_t sub_142969e80(struct s_142969e80_0 *a1)
{
    struct s_142969e80_33 *v1;
    struct s_142969e80_34 *v2;

    v1 = (struct s_142969e80_33 *)sub_1450dbe50(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142969e80_34 *)sub_144eb3780(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != NULL && v2->f0x41_8 != 0) {
            return sub_14402aea0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1592))), v1);
        }
        v1 = (struct s_142969e80_33 *)v2;
    }
    return (uint64_t)v1;
}

uint64_t class_146303500::sub_142969ef0(uint32_t a2)
{
    struct s_142969ef0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14a9ec930));
    v3 = (void *)v1->f0x0_64;
    v2 = v1->f0x8_16;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v4 = sub_142caa320(v3, v2, a2);
        if (v4 != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(((struct class_14639df50 *)(this)), ((void *)(v4)))));
        }
    }
    v4 = sub_142caa320(v3, v2, 0xe4df46d5);
    if (v4 == 0) {
        return   v4;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(((struct class_14639df50 *)(this)), ((void *)(v4)))));
}

void class_146303500::sub_142969f50()
{
    this->f0x58_32 = 0;
    this->f0x5c_32 = *(uint32_u *)&g_14abbef40;
    this->f0x64_64 = 0;
    this->f0x80_32 = 0;
    this->f0x6d_8 = this->f0x6d_8 & 0x7f;
    return;
}

void sub_142969f80(struct s_142969f80_0 *a1)
{
    void *v1;
    struct s_142caa440_0 *v2;
    uint64_t v3, v7, v8, v11, v12;
    struct s_1431fdf50_0 *v4;
    struct s_144d9c190_0 *v5;
    uint32_t v6, v10;
    struct s_144d9c190_0 *v9;
    struct s_1450cb0e0_0 *v13;

    sub_14296a170(a1);
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_142caa440_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_142caa440(v2, ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        v3 = a1->f0x28_64;
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144);
        }
    }
    v4 = (struct s_1431fdf50_0 *)a1->f0x30_64;
    if (v4 != NULL) {
        sub_1431fdf40(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 144);
    }
    sub_14296a1d0(a1);
    sub_14296a1e0(a1);
    sub_14296a1f0(a1);
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 336)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 296)));
    v5 = (struct s_144d9c190_0 *)a1->f0x140_64;
    v6 = a1->f0x13c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    a1->f0x12c_32 = 0;
    v8 = a1->f0x130_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 256)));
    v9 = (struct s_144d9c190_0 *)a1->f0x118_64;
    v10 = a1->f0x114_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (uint64_t)v10 << 4;
        do {
            sub_144d9c180(v9);
            v9 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
        v9 = (struct s_144d9c190_0 *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x104_32 = 0;
    v12 = a1->f0x108_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 56);
    }
    a1->f0x38_64 = 0;
    return;
}

void sub_14296a170(struct s_14296a170_0 *a1)
{
    struct s_14296a170_32 *v1, *v2;

    v1 = (struct s_14296a170_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x38_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_14296a170_32 *)a1->f0x38_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 56);
        }
        a1->f0x38_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_14296a1d0(void *a1)
{
    sub_140003970(((struct s_140003910_0 *)(((char *)(a1)) + 256))); return;
}

void sub_14296a1e0(void *a1)
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)(a1)) + 336))); return;
}

void sub_14296a1f0(void *a1)
{
    sub_140003970(((struct s_140003910_0 *)(((char *)(a1)) + 296))); return;
}

void sub_14296a200(struct s_14296a200_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_14296a200_32 *v2;

    if (a3 == 0) {
        sub_14296a260(a1); return;
    }
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v3 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
                sub_14296a260(a1); return;
            }
        }
    }
    return;
}

uint64_t sub_14296a260(struct s_14296a260_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14296a260_32 *v3;

    v1 = sub_14296a2b0(((struct s_140007210_32 *)(a1)));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v1 = v4;
    }
    a1->f0x50_32 = v2;
    return v1;
}

uint64_t sub_14296a2b0(struct s_14296a2b0_0 *a1)
{
    struct s_14296a2b0_32 *v1;
    struct s_14296a2b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_14296a2b0_32 *)sub_1410eabc0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14296a2b0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142dbcaf0(v2) != 0) {
        v3 = v2->f0x8e8_64;
        if (((v3 == 0) | ((v2->f0x11_8 & 8) == 0)) != 0 || v3 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

void sub_14296a340(struct s_14296a340_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14296a340_32 *v1;

    v1 = (struct s_14296a340_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    sub_142e7eb20(v1->f0x10_32, __noarg, a3); return;
}

void sub_14296a360(struct s_14296a360_0 *a1)
{
    struct s_14296a360_32 *v1;

    v1 = (struct s_14296a360_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    sub_142e7e980(v1->f0x10_32); return;
}

uint64_t sub_14296a380(struct s_14296a380_0 *a1, void *a2)
{
    struct s_14296a380_32 *v1, *v5;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb96a8)));
    v1 = (struct s_14296a380_32 *)a1->f0x38_64;
    v2 = a1->f0x6d_8;
    if (v1 == NULL) {
        a1->f0x6d_8 = v2 | 0x40;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a2;
    } else {
        a1->f0x6d_8 = v2 & 0xbf;
        sub_142e7eb10(v1);
        v3 = a1->f0x38_64 + 112;
        v4 = atomic_and32(v3, 0xfffffffe);
        v5 = (struct s_14296a380_32 *)a1->f0x38_64;
        local_28 = *(uint128_t *)a2;
        sub_142e7e9e0(v5, &local_28);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb96a8)))));
}

void sub_14296a400(struct s_14296a400_0 *a1)
{
    if (a1->f0x54_32 != 2) {
        a1->f0x54_32 = 2;
    }
    return;
}

int32_t sub_14296a410(uint64_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v4;
    uint32_t v2, v7, v30;
    struct s_14296a410_32 *v5;
    struct s_14296a410_33 *v6;
    void *v8, *v11;
    float v9, v10, v33, v34;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v35;
    struct s_14296a410_34 *v29;
    struct s_144e2d5a0_0 *v32;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 87) & 0x10) != 0 || (*(uint8_t *)(v3 + 227) & 0x10) != 0) {
            return rdi;
        }
    }
    if (a2 != 0) {
        v4 = sub_144dc06c0(a2);
        if ((uint32_t)v4 < *(uint32_u *)&g_1492dd388) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
    }
    v5 = (struct s_14296a410_32 *)sub_144fc0920(v2);
    if (v5 == NULL) {
        rdi = 0;
        return rdi;
    }
    v6 = (struct s_14296a410_33 *)sub_140113b30(v5->f0x14_32, ((void *)(v5->f0x18_64)));
    if (v6 == NULL) {
        rdi = 0;
        return rdi;
    }
    v7 = v6->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v7) == 0) {
        rdi = 0;
        return rdi;
    }
    v8 = ((char *)((void *)v6)) + 112;
    v9 = *(float_u *)&g_1492dd378;
    v10 = *(float_u *)&g_1492dd37c;
    local_d8 = *(uint128_t *)v8;
    sub_144dc3790(&local_d8, &local_88);
    v11 = (void *)(v1 + 112);
    local_e8 = *(uint128_t *)v11;
    sub_144dc3790(&local_e8, &local_98);
    v12 = v_fsub32x4(local_98, local_88);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = (uint128_t)as_u32(v10 * v10);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        rdi = 0;
        return rdi;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7))), &local_a8);
    v17 = local_a8;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v21) * as_f32((uint32_t)v21) * as_f32((uint32_t)v20), -0.5f, 0.5f), as_f32((uint32_t)v21), as_f32((uint32_t)v21)) * as_f32((uint32_t)v20))) >= 0.01f)) {
        rdi = 0;
        return rdi;
    }
    local_f8 = *(uint128_t *)v11;
    sub_144dc3790(&local_f8, &local_b8);
    local_108 = *(uint128_t *)v8;
    sub_144dc3790(&local_108, &local_c8);
    v22 = v_fsub32x4(local_c8, local_b8);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = *(uint32_u *)&g_1492dd380;
    v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v21, v17), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(rsqrtps(v25), v22)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = (struct s_14296a410_34 *)sub_144d9f7c0(v6->f0x9c_32);
        if (v29 != NULL) {
            v30 = v29->f0x1550_32;
            rdi = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            local_118 = *(uint128_t *)(((char *)((void *)v29)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v30, 1,   &v31);
            v32 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v29);
            sub_141083180(v29->f0x8_64, ((struct s_140008a30_3 *)(local_120)), v32, v31);
            v33 = *(float_u *)&local_120[4];
            v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 1.0f) & as_u32(f32_min_x86(3.0f, v33) + -1.0f)) * (v10 - v9), 0.5f, v9);
            v35 = (uint128_t)as_u32(v34 * v34);
            if ((v_fcmp_uge32x4(v15, v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

uint64_t sub_14296a760(void *a1)
{
    struct s_14017c310_0 *v1;

    v1 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156)))));
    sub_14017c310(v1, 0xe0eab42, ((char *)(a1)) + 8, 1);
    return sub_14017c310(v1, 0x7c01315e, ((char *)(a1)) + 12, 1);
}

int32_t sub_14296a7c0(struct s_14296a7c0_0 *a1)
{
    struct s_14296a7c0_32 *v1;
    struct s_14296a7c0_33 *v2;
    uint32_t v3;
    struct s_14296a7c0_34 *v4;
    void *v5;

    v1 = (struct s_14296a7c0_32 *)sub_144fc0920(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14296a7c0_33 *)sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_14296a7c0_34 *)sub_144dd7540(v3);
    if (v4 == NULL || (v4->f0x11_8 & 8) == 0 || v4->f0x8e8_64 == 0) {
        v5 = ((char *)((void *)a1)) + 168;
        if ((uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v5)), 1970) != 0) {
            return sub_1451acf50(((struct s_14012ea30_0 *)(v5)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
        }
    }
    return 0;
}

void sub_14296a860(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 168;
    sub_1451ace10(((struct s_14012ea30_0 *)(v1)));
    sub_1451acfb0(((struct s_14012ea30_0 *)(v1)), a2); return;
}

void sub_14296a890(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140c5aec0(v1, 0x8c680c29, 1, *(uint32_u *)&g_1492dd3ec);
    sub_140c5aec0(v1, 0xb1c1a7c3, 1, *(uint32_u *)&g_1492dd3ec); return;
}

void sub_14296a8f0(uint64_t a1)
{
    struct s_143c5e030_0 *v1;

    v1 = (struct s_143c5e030_0 *)sub_1409e6030(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_143c5e030(v1); return;
}

void sub_14296a920(struct s_14296a920_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v12, v13, v15, v25, v26;
    struct s_14296ab20_0 *v3, *v5, *v7, *v8, *v14, *v16, *v18, *v19;
    uint64_t v6, v9, v10, v11, v17, v20, v21, v22, v23;
    void *v24;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (a1->f0x10_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (struct s_14296ab20_0 *)sub_144d9c140(8, (uint64_t)v1 << 4);
        v4 = a1->f0x14_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (struct s_14296ab20_0 *)a1->f0x18_64;
            local_58 = (uint64_t)v3;
            v6 = (uint64_t)v4 << 4;
            local_60 = (uint64_t)v5;
            v7 = v3;
            v8 = v5;
            v9 = v6;
            do {
                if (__builtin_expect(!!(v7 != NULL), 1)) {
                    sub_14296ab20(v7, v8);
                }
                v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
                v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
                v9 = v9 - 16;
            } while (v9 != 0);
            do {
                sub_144d9c180(v5);
                v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
                local_60 = (uint64_t)v5;
                v6 = v6 - 16;
            } while (v6 != 0);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x18_64 = (uint64_t)v3;
        a1->f0x10_32 = v1;
        v2 = a1->f0x4_32;
    }
    if (v2 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = a1->f0x14_32;
        if (__builtin_expect(!!(v12 == a1->f0x10_32), 0)) {
            v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (struct s_14296ab20_0 *)sub_144d9c140(8, (uint64_t)v13 << 4);
            v15 = a1->f0x14_32;
            if (v15 != 0) {
                v16 = (struct s_14296ab20_0 *)a1->f0x18_64;
                v17 = (uint64_t)v15 << 4;
                v18 = v14;
                v19 = v16;
                v20 = v17;
                for (;;) {
                    if (v18 != NULL) {
                        sub_14296ab20(v18, v19);
                    }
                    v19 = ((struct s_140003c80_0 *)(((char *)((void *)v19)) + 16));
                    local_50 = (uint64_t)v19;
                    v18 = ((struct s_140003c80_0 *)(((char *)((void *)v18)) + 16));
                    local_60 = (uint64_t)v18;
                    v21 = v20 - 16;
                    local_48 = v21;
                    if (v20 != 16) {
                        v20 = v21;
                    } else {
                        break;
                    }
                }
                do {
                    sub_144d9c180(v16);
                    v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
                    local_58 = (uint64_t)v16;
                    v17 = v17 - 16;
                } while (v17 != 0);
            }
            v22 = a1->f0x18_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a1->f0x18_64 = (uint64_t)v14;
            a1->f0x10_32 = v13;
            v23 = a1->f0x14_32;
        } else {
            v23 = v12;
            v14 = (struct s_14296ab20_0 *)a1->f0x18_64;
        }
        a1->f0x14_32 = v23 + 1;
        v24 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)v23 << 4);
        if (v14 != NULL) {
            sub_1452f06f0(((struct s_140003c80_0 *)(v24)));
        }
        v25 = a1->f0x20_32;
        v26 = *(uint32_u *)(a1->f0x8_64 + (v11 << 2));
        if (a3 == 0) {
            sub_1402d9100(((struct s_140003c80_0 *)(v24)), v26, v25, a2, 0xffff);
        } else {
            sub_14296ab60(((struct s_140003c80_0 *)(v24)), v26, v25);
        }
        v11 = v11 + 1;
    } while (v11 < a1->f0x4_32);
    return;
}

void sub_14296ab20(struct s_14296ab20_0 *a1, struct s_14296ab20_1 *a2)
{
    uint32_t v1;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = ((uint64_t)a1->f0x8_32 & 0xffffffffffffff00) | a2->f0x8_8;
    a1->f0x8_32 = v1;
    a1->f0x8_32 = (v1 & 0xffff00ff) | ((uint32_t)a2->f0x9_8 << 8);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = a2->f0x8_32 | 0xffff;
    return;
}

void sub_14296ab60(struct s_14296ab60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14296ab60_32 *v1;
    uint64_t v2, v19;
    struct s_14296ab60_34 *v3;
    uint32_t v4, v5, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v6, *v11;
    uint128_t v8, v12;
    struct s_14296ab60_33 *v18;

    v1 = (struct s_14296ab60_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_142274f10(v1->f0x10_8, ((struct s_140052c00_37 *)(v1->f0x38_64))) == a2) {
            sub_142274f40(v1);
            ((__regs_t (*)(FD_ANYARGS))sub_14526ac10)(a1->f0x0_64,   &v2);
            if ((uint8_t)v2 != 0) {
                sub_145364dc0(a1, a3); return;
            }
        }
        sub_144d9c190(a1);
    }
    if (a2 == 0) {
        return;
    }
    if (a3 == -1) {
        v3 = ((struct s_1402d9100_33 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v3->f0x80_32;
        if (v4 == 0) {
            v5 = 3;
        } else {
            v6 = (void *)v3->f0x88_64;
            v7 = v4 - 1;
            v8 = (uint8_t)a2 & 0x7f;
            v9 = a2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a2) goto continue_14296ac64;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) {
                            v5 = 3;
                            goto break_b7;
                        }
                        v5 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                        goto break_b7;
                    continue_14296ac64:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = 3;
                    break;
                }
                v9 = v10 + 1;
            }
        }
    } else {
        v5 = a3;
    }
break_b7:
    v18 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
    v19 = sub_142278240(((void *)(v18->f0x50_64)), v18->f0x58_32, a2, v5);
    a1->f0x0_64 = v19;
    if (v19 != 0) {
        a1->f0x8_16 = (v5 << 8) | (uint8_t)a3;
    }
    return;
}

void sub_14296acb0(struct s_14296acb0_0 *a1)
{
    struct s_14296acb0_32 *v1;
    struct s_14296acb0_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_14296acb0_32 *)sub_144fc0920(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_14296acb0_33 *)sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)));
        if (v2 != NULL) {
            if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
                v3 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
                sub_14296a860(a1, (uint32_t)v3);
                sub_14296a890(a1->f0x8_64);
                sub_14296a8f0(a1->f0x8_64);
            }
        }
    }
    sub_14296a1d0(a1);
    sub_14296a1e0(a1);
    v4 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (v4 == 0) {
        return;
    }
    sub_1409c7640(((struct s_14002fb50_0 *)(v4 + 7536))); return;
}

int8_t sub_14296ad60(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_14296ad60_32 *v4;
    uint32_t v5, v6;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (a2 == 0x1ffff) {
            v3 = sub_14296ade0(a1);
            return v1 == v3;
        }
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = a2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                if (__builtin_expect(!!(v1 == v5 * v4->f0x8_32 + v4->f0x0_64), 0)) {
                    return 1;
                }
            }
        }
        v3 = sub_14296ade0(a1);
        v2 = v1 == v3;
    }
    return v2;
}

uint64_t sub_14296ade0(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            return ((uint64_t)(sub_144eb37f0(((void *)(v2 + 64)))));
        }
    }
    return 0;
}

void sub_14296ae20(struct s_14296ae20_0 *a1)
{
    struct class_14634d170 *v1, *v4;
    struct s_14296ae20_32 *v2, *v5;
    uint64_t v3;

    v1 = (struct class_14634d170 *)a1->f0x20_64;
    if ((uint8_t)sub_14296ad60(a1->f0x8_64, a1->f0x50_32) == 0) {
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
            a1->f0x20_64 = 0;
        }
        v2 = (struct s_14296ae20_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            sub_142caa440(((struct s_142caa3f0_0 *)(v2)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            v3 = a1->f0x28_64;
            if (v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144);
            }
            a1->f0x28_64 = 0;
        }
    } else {
        if (v1 == NULL) {
            v4 = (struct class_14634d170 *)sub_144f97130(0x36f0);
            ((struct class_14634d170 *)(v4))->ctor();
            a1->f0x20_64 = (uint64_t)v4;
            v4->vt->vf1(v4, a1->f0x8_64 & 0xfffffffffffffff0);
        }
        if (a1->f0x28_64 == 0) {
            v5 = (struct s_14296ae20_32 *)sub_144f97130(656);
            memset(v5, 0, 656);
            v5->f0x4_64 = 0xbf800000bf800000;
            v5->f0xc_32 = 0xbf800000;
            v5->f0x10_8 = 1;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v5)) + 144)));
            v5->f0xec_64 = 0xffffffffffffffff;
            a1->f0x28_64 = (uint64_t)v5;
            sub_142caa3f0(((struct s_142caa3f0_0 *)(v5))); return;
        }
    }
    return;
}

void sub_14296af30(struct s_14296af30_0 *a1)
{
    uint64_t v1, v7, v9, v10, v13;
    void *v2;
    struct s_14296af30_32 *v3, *v4;
    struct s_144fe0120_0 *v5;
    uint8_t v6, v8, v11, v12, v14, v15;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_14296af30_32 *)sub_14296ade0(v1);
    if (v3 != NULL) {
        v4 = (struct s_14296af30_32 *)sub_144e23920(v3->f0x9c_32);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v5 == NULL) {
                v6 = a1->f0x6e_8;
                if ((v6 & 8) != 0) {
                    v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
                    goto L_b5;
                }
                v8 = v6 | 8;
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                goto L_b4;
            }
            v10 = sub_14361fdb0(v5, v3, ((struct s_1400016d0_33 *)(v2)), __noarg);
            v11 = a1->f0x6e_8;
            v7 = (v10 & 0xffffffffffffff00) | v11;
            if ((v11 & 8) != 0) {
                if ((uint8_t)v10 != 0) goto L_b5;
            } else {
                a1->f0x6e_8 = v11 | 8;
                ((void (*)(FD_ANYARGS))sub_144118990)(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v7);
                if ((uint8_t)v10 != 0) goto L_b5;
                v7 = (v7 & 0xffffffffffffff00) | a1->f0x6e_8;
            }
            if (((uint8_t)v7 & 0x10) != 0) {
                return;
            }
            v12 = (uint8_t)v7 | 0x10;
            v13 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            a1->f0x6e_8 = v12;
            sub_1441189d0(((struct s_140001440_32 *)(v2)), v13); return;
        }
        v3 = v4;
    }
    v14 = a1->f0x6e_8;
    if ((v14 & 8) == 0) {
        v7 = ((uint64_t)v3 & 0xffffffffffffff00) | v14;
    } else {
        v8 = v14 & 0xf7;
        v9 = 0;
    L_b4:
        a1->f0x6e_8 = v8;
        ((void (*)(FD_ANYARGS))sub_144118990)(v2, v9,   &v7);
    }
L_b5:
    v15 = a1->f0x6e_8;
    if ((v15 & 0x10) != 0) {
        v12 = v15 & 0xef;
        v13 = 0;
        a1->f0x6e_8 = v12;
        sub_1441189d0(((struct s_140001440_32 *)(v2)), v13); return;
    }
    return;
}

void sub_14296b000(struct s_14296b000_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    if ((uint8_t)sub_14296b080(a1->f0x50_32) != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 - a1->f0xe4_32 >= 100) {
            a1->f0xe4_32 = v1;
            v2 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
            v4 = sub_140a28be0(&local_18, 207);
            a1->f0x6e_8 = (a1->f0x6e_8 & 0xfe) | (uint8_t)v4;
        }
    }
    return;
}

int32_t sub_14296b080(uint32_t a1)
{
    struct s_14296b080_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return sub_144da28f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            }
        }
    }
    return 0;
}

void sub_14296b0e0(struct s_14296b0e0_0 *a1, uint128_t a2)
{
    void *v1, *v2;
    uint32_t v3, v5, v9, v10, v11;
    struct s_14296b0e0_32 *v4;
    float v6;
    struct s_14296b0e0_35 *v7;
    struct s_140079270_0 *v8;
    struct s_1431fdf90_0 *v12;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e70fe0(v3) != 0) {
        sub_14296b250(a1); return;
    }
    v4 = (struct s_14296b0e0_32 *)sub_144dd1230(v3);
    if (v4 == NULL || (v4->f0x10_8 & 1) == 0) {
        sub_14296a1f0(a1);
    } else if ((uint8_t)sub_14296b310(((struct s_1403e5690_33 *)(a1))) == 0) {
        sub_14296b330(((struct s_1421d0cf0_747 *)(a1)));
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = (uint64_t)a1;
    *(ptr_u *)&local_48[8] = (void *)sub_14296b420;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    sub_14296b000(a1);
    v5 = a1->f0x10_32;
    if (((uint8_t)v5 & 8) != 0) {
        if (*(int32_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v2) + 1616) + 16) >= 5) {
            a1->f0x10_32 = v5 & 0xfffffff7;
        }
    }
    v6 = a1->f0x80_f32;
    if (v6 > 0.0f) {
        a1->f0x80_f32 = v6 - as_f32((uint32_t)a2);
    }
    v7 = (struct s_14296b0e0_35 *)a1->f0x38_64;
    if (v7 != NULL) {
        v8 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)v2);
        if (v8 == NULL) {
            v9 = atomic_or32((uint64_t)&v7->f0x70_32, 2);
        } else if ((uint8_t)sub_144eea730(v8, 1, 0) == 0) {
            v10 = atomic_and32((uint64_t)&v7->f0x70_32, 0xfffffffd);
        } else {
            v11 = atomic_or32((uint64_t)&v7->f0x70_32, 2);
        }
    }
    sub_14296b250(a1);
    sub_14296ae20(a1);
    sub_14296af30(a1);
    v12 = (struct s_1431fdf90_0 *)a1->f0x30_64;
    if (v12 != NULL) {
        sub_1431fdf90(v12, ((struct s_1400016d0_33 *)(v1)), 0);
    }
    return;
}

void sub_14296b250(struct s_14296b250_0 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_38;

    if (a1->f0x7a_16 == 0) {
        return;
    }
    v1 = (void *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x78_32);
    if (v1 != NULL) {
        v2 = a1->f0x7c_f32;
        if (!(v2 > 0.0f)) {
            return;
        }
        v3 = (uint128_t)as_u32(v2 * v2);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))), &local_38);
        v4 = local_38;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        VCALL(v1, 2)(v1, 1);
    }
    sub_14296b700(a1);
    return;
}

uint64_t sub_14296b310(struct s_14296b310_0 *a1)
{
    uint64_t rax;

    if (a1->f0x12c_32 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)a1)) + 296)))));
}

void sub_14296b330(struct s_14296b330_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    uint64_t v3;

    if (a1->f0x128_32 <= 1) {
        v1 = (void *)sub_144d9c140(4, 8);
        v2 = a1->f0x12c_32;
        if (v2 != 0) {
            memcpy(v1, ((void *)(a1->f0x130_64)), (uint64_t)v2 << 2);
        }
        v3 = a1->f0x130_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x130_64 = (uint64_t)v1;
        a1->f0x128_32 = 2;
    }
    sub_140003f60(((struct s_140003910_0 *)(((char *)((void *)a1)) + 296)), 7);
    v4 = a1->f0x12c_32;
    v5 = (void *)a1->f0x130_64;
    if ((uint8_t)sub_1400fd5a0(v4, v5, 0x2f3650e1) != 0) {
        v6 = v4;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1400fd650)(((char *)((void *)a1)) + 296, 0x2f3650e1, 0x2f3650e1);
        v6 = a1->f0x12c_32;
        v5 = (void *)a1->f0x130_64;
    }
    if ((uint8_t)sub_1400fd5a0(v6, v5, 0xbd294cdb) == 0) {
        ((int32_t (*)(FD_ANYARGS))sub_1400fd650)(((char *)((void *)a1)) + 296, 0xbd294cdb, 0xbd294cdb);
    }
    sub_140003d30(((struct s_140003910_0 *)(((char *)((void *)a1)) + 296)), 0, 0); return;
}

void sub_14296b420(void *a1)
{
    sub_14296b430(((struct s_14296b430_0 *)(*(uint64_u *)a1))); return;
}

void sub_14296b430(struct s_14296b430_0 *a1)
{
    void *v1, *v2, *v16;
    struct s_14296b430_32 *v3;
    struct s_14296b430_33 *v4;
    struct s_14296b430_34 *v5;
    uint128_t v6, v7, v9, v10;
    float v8;
    struct s_144f02e30_0 *v11;
    struct s_14296b430_35 *v12;
    struct s_14296b430_36 *v13;
    uint64_t v14, v15;
    uint32_t v17, v18;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[193];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_14296b430_32 *)sub_144fc0920(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14296b430_33 *)sub_140113b30(v3->f0x14_32, ((void *)(v3->f0x18_64)));
    local_148 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    if ((int8_t)a1->f0x6d_8 < 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v4->f0x9c_32) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1400825f0(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144e23920(v4->f0x9c_32) == 0) {
        return;
    }
    a1->f0x6d_8 = a1->f0x6d_8 | 0x80;
    v5 = (struct s_14296b430_34 *)sub_1414fc240(v4->f0x9c_32, 0);
    if (v5 == NULL || v5->f0x30_8 != 3) {
        return;
    }
    local_128 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_128, &local_108);
    local_138 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_138, &local_118);
    v6 = v_fsub32x4(local_118, local_108);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = *(float_u *)&g_1492dd384;
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v2) != 0) {
        *(ptr_u *)local_f0 = v5;
        sub_14296b630(((struct s_140001440_32 *)(v1)), &local_148, local_f0);
    }
    v11 = (struct s_144f02e30_0 *)sub_144f02de0(v4->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_14296b430_35 *)sub_144f02e30(v11, 0);
        if (v12 != NULL) {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v13->f0x0_64;
            v15 = v13->f0x8_32;
            v16 = (void *)v13->f0x28_64;
            v17 = (uint32_t)(((uint64_t)v5 - v14) / v15) & 0x1ffff;
            local_13c = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v18 = (uint32_t)(((uint64_t)v4 - v14) / v15) & 0x1ffff;
            local_140 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            ((struct class_14621c820 *)((struct class_14621c820 *)local_f0))->ctor(&local_140, &local_13c, 255);
            *(uint8_t *)&local_f0[192] = v12->f0x12e0_8;
            sub_141798ef0(v12, local_f0, v4);
            ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
        }
    }
    return;
}

void sub_14296b630(struct s_14296b630_0 *a1, void *a2, void *a3)
{
    struct class_14621c820 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v6, v8, v10;
    struct s_14296b630_32 *v5;
    struct s_14296b630_33 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct class_14621c820 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a3;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_28 = v4;
        v7 = *(uint64_u *)a2;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_24 = v8;
        ((struct class_14621c820 *)(v1))->ctor(&local_24, &local_28, 255);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_14296b700(struct s_14296b700_0 *a1)
{
    a1->f0x78_64 = 0xbf80000000000000;
    a1->f0x6e_8 = a1->f0x6e_8 & 0x3f;
    a1->f0x6c_8 = a1->f0x6c_8 | 0x20;
    sub_14296b720(a1); return;
}
