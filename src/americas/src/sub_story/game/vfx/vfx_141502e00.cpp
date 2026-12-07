#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vfx/vfx_14026bb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/task/ai_1411e2b60.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf10.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5570.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/network/network_141a991f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c463f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141feb9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142089960.h"
#include "americas/src/sub_story/game/vfx/vfx_1420899a0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/animation/animation_142d46200.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2d90.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1443414b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1443414f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144341520.h"
#include "americas/src/sub_story/game/vfx/vfx_144341540.h"
#include "americas/src/sub_story/game/vfx/vfx_144341690.h"
#include "americas/src/sub_story/game/vfx/vfx_144341b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/task/ai_145765bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458138f0.h"
#include "americas/src/sub_story/game/audio/audio_145820d40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1760.h"
#include "americas/src/sub_story/game/vfx/vfx_145ecaac0.h"

void sub_141502e00(struct s_141502e00_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141502e00_32 *v2;
    void *v6;
    uint64_t v7;
    int8_t v8;

    v1 = a1->f0x1664_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if (__builtin_expect(!!((v4 & v5) != v5), 1)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v6)) + v3 * v2->f0x8_32 + 472) != 0) {
        return;
    }
    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(a1->f0x1640_8 != 0), 0)) {
        a1->f0x1640_8 = 0;
    }
    v8 = (uint8_t)sub_141502ed0(a1->f0x172c_8, *(uint32_u *)(v7 + 156));
    if (__builtin_expect(!!(a1->f0x1658_8 != v8), 0)) {
        a1->f0x1658_8 = v8;
    }
    sub_141502f70(a1);
    sub_1415034a0(a1);
    sub_141502ef0(a1);
    sub_141503020(a1); return;
}

int8_t sub_141502ed0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e52850(a2) & (a1 ^ 1);
    return v1;
}

void sub_141502ef0(struct s_141502ef0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141502ef0_32 *v2;
    void *v6, *v7;

    if (__builtin_expect(!!(a1->f0x172b_8 != 1), 1)) {
        return;
    }
    if (a1->f0x480_64 == 0 || a1->f0x128_8 != 1) {
        return;
    }
    v1 = a1->f0x1664_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 472) == 0) {
                sub_142d46200(((uint64_t)(v7)), 0); return;
            }
        }
    }
    return;
}

void sub_141502f70(struct s_141502f70_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v6, v7;
    struct s_141502f70_32 *v4;
    void *v8;

    v1 = a1->f0x172a_8;
    v2 = (uint8_t)sub_144e52850(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    a1->f0x172a_8 = v2;
    a1->f0x172b_8 = 0;
    if (__builtin_expect(!!(a1->f0x480_64 == 0 || v1 == v2 || a1->f0x128_8 == 0), 1)) {
        return;
    }
    v3 = a1->f0x1664_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) <= 0x1ffff && (v7 = v4->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v4->f0x0_64;
        if (v8 != NULL) {
            if (*(uint8_t *)(((char *)(v8)) + v5 * v4->f0x8_32 + 472) == 0) {
                a1->f0x172b_8 = 1;
            }
        }
    }
    return;
}

void sub_141503020(struct s_141503020_0 *a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v9, v10, v15, v16;
    float v4;
    struct s_141503450_0 *v5;
    uint16_t v7, v13;
    void *v8, *v14;
    struct s_141503020_32 *v11;
    struct s_141503450_0 *v12;
    struct s_1415031e0_0 *v17;

    if (a1->f0x480_64 == 0 || a1->f0x128_8 != 1) {
        return;
    }
    if (a1->f0x1720_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (sub_144da6540(v1) == 0) {
        return;
    }
    if (a1->f0x171c_32 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(sub_144dd7510(v1) == 0), 0)) {
        v3 = sub_144dc06d0(a1->f0x520_32, v2);
        if (__builtin_expect(!!(a1->f0x5b0_8 == 0), 1)) {
            if ((uint8_t)sub_1415033a0(a1, (uint32_t)v3) != 0) {
                return;
            }
        }
        v4 = a1->f0x518_f32;
        if (v4 > 0.0f) {
            if ((float)(int64_t)(uint64_t)(uint32_t)v3 > v4 * 1000.0f) {
                sub_144ec8b40();
                v5 = (struct s_141503450_0 *)sub_14026bb00();
                sub_141503450(v5, 7500);
                v6 = *(uint32_u *)&g_14abbef40;
                a1->f0x171c_32 = v6;
                return;
            }
        }
    }
    v7 = a1->f0x4b8_16;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (void *)a1->f0x4b0_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    for (;;) {
        v11 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if (v11 == NULL) goto continue_b16;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 12))(v11)   == 0) goto continue_b16;
        if ((uint8_t)sub_1415031e0(((struct s_1415031e0_0 *)(v11))) == 0) {
            if ((uint8_t)sub_1415032d0(((struct s_1415031e0_0 *)(v11))) == 0) goto continue_b16;
        }
    L_b24:
        sub_144ec8b40();
        v12 = (struct s_141503450_0 *)sub_14026bb00();
        sub_141503450(v12, 7500);
        v6 = v2;
        a1->f0x171c_32 = v6;
        return;
    continue_b16:
        v10 = v10 + 8;
        if (v9 == v10) {
            v13 = a1->f0x4b8_16;
            if (v13 == 0) {
                return;
            }
            v14 = (void *)a1->f0x4b0_64;
            v15 = (uint32_t)v13 << 3;
            v16 = 0;
            for (;;) {
                v17 = ((struct s_1415031e0_0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                if (v17 == NULL) goto continue_b22;
                if ((uint8_t)sub_1415031e0(v17) != 0) goto L_b24;
                if ((uint8_t)sub_1415032d0(v17) != 0) goto L_b24;
            continue_b22:
                v16 = v16 + 8;
                if (v15 == v16) {
                    return;
                }
            }
        }
    }
}

int8_t sub_1415031e0(struct s_1415031e0_0 *a1)
{
    struct s_1415031e0_32 *v1;
    struct s_1415031e0_33 *v2;
    uint32_t v3;
    struct s_1415031e0_34 *v4;

    v1 = (struct s_1415031e0_32 *)sub_141503230(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x38_32);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x557_8 != 0), 0)) {
        return 1;
    }
    v2 = (struct s_1415031e0_33 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0xd8_32;
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v1 = (struct s_1415031e0_32 *)(uint64_t)v3;
            return 1;
        }
        if (__builtin_expect(!!(v3 == 2), 0)) {
            return 0;
        }
    }
    v4 = (struct s_1415031e0_34 *)a1->f0x40_64;
    return v4->f0x40_8;
}

void *sub_141503230(struct s_144db7a60_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141503260(a1);
    return (void *)(v1 != 0 ? v1 + (uint64_t)a2 * 1392 + 80 : v1);
}

uint64_t sub_141503260(struct s_144db7a60_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    return ((uint64_t)(sub_140de5ee0(v1)));
}

int32_t class_1465cfc30::vf12()
{
    uint64_t rdx;
    uint64_t v1, v2;
    struct s_141503280_32 *v3;

    v1 = this->f0x30_64;
    v2 = this->vt->vf11(this, rdx);
    if (v1 == 0) {
        if ((uint8_t)v2 == 0) {
            v3 = (struct s_141503280_32 *)this->f0x40_64;
            return ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0x15_8;
        }
    } else if ((uint8_t)v2 == 0) {
        return sub_14134bf30(*(uint32_u *)(this->f0x30_64 + 188), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x40_64 + 21));
    }
    return 0;
}

uint64_t sub_1415032d0(struct s_1415032d0_0 *a1)
{
    uint64_t v1;
    uint64_t local_140;
    uint8_t local_138[20];
    uint8_t local_120[258];

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x40_64 + 24) != 0), 0)) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_14055a920(((struct s_14055a920_0 *)(local_138)));
        *(uint32_u *)&local_138[16] = a1->f0x38_32;
        local_140 = (uint64_t)a1 + 24;
        sub_14055a8c0(((struct s_140096f50_37 *)(local_120)), &local_140);
        sub_144ed0120(local_120, 0, sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))));
        v1 = sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x40_64 + 24))), ((struct s_1400704c0_1 *)(local_120)));
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1415033a0(struct s_1415033a0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141503430_0 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_141503450_0 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(sub_144f3e9a0(*(uint32_u *)(((char *)(v1)) + 156), 0, 0xffffffff) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_141503430_0 *)sub_1450718b0(((struct s_1400016d0_33 *)(v1)), 1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v4 = sub_141503430(v2);
        if (a2 < 0x2ee1 || (int32_t)v4 <= 12000) {
            v3 = 0;
        } else {
            sub_144ec8b40();
            v5 = (struct s_141503450_0 *)sub_14026bb00();
            sub_141503450(v5, 7500);
            a1->f0x171c_32 = *(uint32_u *)&g_14abbef40;
            v3 = 1;
        }
    }
    return v3;
}

int32_t sub_141503430(struct s_141503430_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e4ba80();
    return (uint32_t)v1 - a1->f0x3818_32;
}

void sub_141503450(struct s_141503450_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140b85020(a1->f0x130_8) != 0) {
        a1->f0x530_32 = a2;
        if (a1->f0x535_8 == 0) {
            a1->f0x535_8 = 1;
            sub_1458138f0(((char *)((void *)a1)) + 1333); return;
        }
    }
    return;
}

void sub_1415034a0(struct s_1415034a0_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v13, *v14, *v16, *v17, *v19, *v20, *v22;
    uint32_t v5, v8, v11, v15, v18, v21, v23;
    struct s_141503a60_0 *v12;

    v1 = ((uint64_t)(sub_144da6540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    v2 = a1->f0x480_64;
    v3 = ((char *)((void *)a1)) + 80;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (v2 != 0) {
            sub_141503ae0(((struct s_141503a60_0 *)(v3)));
            if (a1->f0x5ae_8 != 0) {
                sub_141503f90(((struct s_141503a60_0 *)(v3)));
                sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
                sub_141a98f20(((struct s_141503a60_0 *)(v3)));
                sub_141a991f0(((struct s_141503a60_0 *)(v3)));
                sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0x80_64)), a1->f0x554_32);
                sub_145bf1760(a1, 0, 0);
            } else {
                v4 = (void *)a1->f0x480_64;
                VCALL(v4, 0)(v4);
                if ((uint8_t)sub_141503a30(a1, 0) != 0) {
                    v5 = a1->f0xc8_32;
                    sub_141a991f0(((struct s_141503a60_0 *)(v3)));
                    sub_143c991e0(a1, v5, 0);
                }
            }
        }
        if (a1->f0x9f0_64 != 0) {
            v6 = ((char *)((void *)a1)) + 1472;
            sub_141503ae0(((struct s_141503a60_0 *)(v6)));
            if (__builtin_expect(!!(a1->f0xb1e_8 != 0), 0)) {
                sub_141503f90(((struct s_141503a60_0 *)(v6)));
                sub_141a98f20(((struct s_141503a60_0 *)(v6)));
                sub_141a991f0(((struct s_141503a60_0 *)(v6)));
                sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0x5f0_64)), a1->f0xac4_32);
                sub_145bf1760(a1, 1, 0);
            } else {
                v7 = (void *)a1->f0x9f0_64;
                VCALL(v7, 0)(v7);
                if ((uint8_t)sub_141503a30(a1, 1) != 0) {
                    v8 = a1->f0x638_32;
                    sub_141a991f0(((struct s_141503a60_0 *)(v6)));
                    sub_143c991e0(a1, v8, 1);
                }
            }
        }
        if (a1->f0xf60_64 != 0) {
            v9 = ((char *)((void *)a1)) + 2864;
            sub_141503ae0(((struct s_141503a60_0 *)(v9)));
            if (__builtin_expect(!!(a1->f0x108e_8 != 0), 0)) {
                sub_141503f90(((struct s_141503a60_0 *)(v9)));
                sub_141a98f20(((struct s_141503a60_0 *)(v9)));
                sub_141a991f0(((struct s_141503a60_0 *)(v9)));
                sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0xb60_64)), a1->f0x1034_32);
                sub_145bf1760(a1, 2, 0);
            } else {
                v10 = (void *)a1->f0xf60_64;
                VCALL(v10, 0)(v10);
                if ((uint8_t)sub_141503a30(a1, 2) != 0) {
                    v11 = a1->f0xba8_32;
                    sub_141a991f0(((struct s_141503a60_0 *)(v9)));
                    sub_143c991e0(a1, v11, 2);
                }
            }
        }
        if (a1->f0x14d0_64 == 0) {
            return;
        }
        v12 = ((struct s_141503a60_0 *)(((char *)((void *)a1)) + 4256));
        sub_141503ae0(v12);
        if (a1->f0x15fe_8 != 0) goto L_b48;
        v13 = (void *)a1->f0x14d0_64;
        VCALL(v13, 0)(v13);
    } else {
        if (v2 != 0) {
            sub_141503ae0(((struct s_141503a60_0 *)(v3)));
            if (__builtin_expect(!!(a1->f0x5ae_8 == 1), 0)) {
                sub_141503f90(((struct s_141503a60_0 *)(v3)));
                sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
                sub_141a98f20(((struct s_141503a60_0 *)(v3)));
                sub_141a991f0(((struct s_141503a60_0 *)(v3)));
                sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0x80_64)), a1->f0x554_32);
                sub_145bf1760(a1, 0, 0);
            } else {
                v14 = (void *)a1->f0x480_64;
                VCALL(v14, 0)(v14);
                if (a1->f0x1640_8 == 0 && a1->f0x172d_8 == 0) {
                    sub_141503a60(((struct s_141503a60_0 *)(v3)));
                }
                if ((uint8_t)sub_141503a30(a1, 0) != 0) {
                    v15 = a1->f0xc8_32;
                    sub_141a991f0(((struct s_141503a60_0 *)(v3)));
                    sub_143c991e0(a1, v15, 0);
                }
            }
        }
        if (a1->f0x9f0_64 != 0) {
            v16 = ((char *)((void *)a1)) + 1472;
            sub_141503ae0(((struct s_141503a60_0 *)(v16)));
            if (__builtin_expect(!!(a1->f0xb1e_8 != 0), 0)) {
                sub_141503f90(((struct s_141503a60_0 *)(v16)));
                sub_141a98f20(((struct s_141503a60_0 *)(v16)));
                sub_141a991f0(((struct s_141503a60_0 *)(v16)));
                sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0x5f0_64)), a1->f0xac4_32);
                sub_145bf1760(a1, 1, 0);
            } else {
                v17 = (void *)a1->f0x9f0_64;
                VCALL(v17, 0)(v17);
                if (a1->f0x1640_8 == 0 && a1->f0x172d_8 == 0) {
                    sub_141503a60(((struct s_141503a60_0 *)(v16)));
                }
                if ((uint8_t)sub_141503a30(a1, 1) != 0) {
                    v18 = a1->f0x638_32;
                    sub_141a991f0(((struct s_141503a60_0 *)(v16)));
                    sub_143c991e0(a1, v18, 1);
                }
            }
        }
        if (a1->f0xf60_64 != 0) {
            v19 = ((char *)((void *)a1)) + 2864;
            sub_141503ae0(((struct s_141503a60_0 *)(v19)));
            if (__builtin_expect(!!(a1->f0x108e_8 != 0), 0)) {
                sub_141503f90(((struct s_141503a60_0 *)(v19)));
                sub_141a98f20(((struct s_141503a60_0 *)(v19)));
                sub_141a991f0(((struct s_141503a60_0 *)(v19)));
                sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0xb60_64)), a1->f0x1034_32);
                sub_145bf1760(a1, 2, 0);
            } else {
                v20 = (void *)a1->f0xf60_64;
                VCALL(v20, 0)(v20);
                if (a1->f0x1640_8 == 0 && a1->f0x172d_8 == 0) {
                    sub_141503a60(((struct s_141503a60_0 *)(v19)));
                }
                if ((uint8_t)sub_141503a30(a1, 2) != 0) {
                    v21 = a1->f0xba8_32;
                    sub_141a991f0(((struct s_141503a60_0 *)(v19)));
                    sub_143c991e0(a1, v21, 2);
                }
            }
        }
        if (a1->f0x14d0_64 == 0) {
            return;
        }
        v12 = ((struct s_141503a60_0 *)(((char *)((void *)a1)) + 4256));
        sub_141503ae0(v12);
        if (a1->f0x15fe_8 != 0) goto L_b48;
        v22 = (void *)a1->f0x14d0_64;
        VCALL(v22, 0)(v22);
        if (a1->f0x1640_8 == 0 && a1->f0x172d_8 == 0) {
            sub_141503a60(v12);
        }
    }
    if ((uint8_t)sub_141503a30(a1, 3) == 0) {
        return;
    }
    v23 = a1->f0x1118_32;
    sub_141a991f0(v12);
    sub_143c991e0(a1, v23, 3); return;
L_b48:
    sub_141503f90(v12);
    sub_141a98f20(v12);
    sub_141a991f0(v12);
    sub_143c992e0(((struct s_1414f2dd0_0 *)(a1->f0x10d0_64)), a1->f0x15a4_32);
    sub_145bf1760(a1, 3, 0); return;
}

int8_t sub_141503a30(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 1392;
    return (*(uint8_t *)(((char *)(v1)) + 1440) ^ 1) & (*(uint16_u *)(((char *)(v1)) + 1192) == 0);
}

void sub_141503a60(struct s_141503a60_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x554_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x555_8 == 0), 1)) {
        sub_141503e20(a1);
        sub_141503c70(a1);
        sub_141503d70(a1);
        a1->f0x555_8 = 1;
    } else {
        if (a1->f0x556_8 == 1) {
            sub_141503e20(a1);
        }
        if (a1->f0x558_8 == 1) {
            sub_141503c70(a1);
        }
        if (a1->f0x559_8 == 1) {
            sub_141503d70(a1); return;
        }
    }
    return;
}

void sub_141503ae0(struct s_141503ae0_0 *a1)
{
    struct s_141503ae0_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v14;
    struct s_141503ae0_33 *v3;
    void *v7, *v8, *v10, *v11, *v12, *v15, *v18;
    uint64_t v9, v16, v17;

    v1 = (struct s_141503ae0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1664_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14aa552d8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 472) != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x55c_8 == 1 && a1->f0x55d_8 != 1), 1)) {
        return;
    }
    v9 = a1->f0x504_32;
    v10 = ((char *)(v8)) + 480;
    v11 = *(ptr_u *)v10;
    v12 = ((char *)(v11)) + v9 * 656;
    v13 = *(uint32_u *)(((char *)(v12)) + 596);
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = *(ptr_u *)(((char *)(v12)) + 600);
        v16 = (uint64_t)v13 << 3;
        v17 = 0;
        v14 = 0;
        do {
            v18 = *(ptr_u *)(((char *)(v15)) + v17);
            if (v18 != NULL) {
                VCALL(v18, 53)(v18, a1, 0);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 48))(v18)   != 0) {
                    a1->f0x55d_8 = 1;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 50))(v18)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 52))(v18)   == 0) goto continue_b16;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 49))(v18)   == 0) {
                        a1->f0x55e_8 = 1;
                        a1->f0x55c_8 = 0;
                        return;
                    }
                    a1->f0x558_8 = 1;
                    return;
                }
                v14 = v14 + 1;
            }
        continue_b16:
            v17 = v17 + 8;
        } while (v16 != v17);
        v9 = a1->f0x504_32;
        v11 = *(ptr_u *)v10;
    }
    if (*(uint32_u *)(((char *)(v11)) + v9 * 656 + 596) == v14) {
        a1->f0x55c_8 = 1;
    }
    return;
}

void sub_141503c70(struct s_141503c70_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    struct s_141503c70_32 *v5;
    struct s_141503d20_0 *v10;

    v1 = a1->f0x478_16;
    if (v1 == 0) {
        a1->f0x558_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x470_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14132fa60_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5)   == 0) goto continue_b4;
        if (__builtin_expect(!!(v5->f0x48_8 == 0), 0)) {
            sub_143c993b0(a1);
        }
        sub_141503d20(v5);
        a1->f0x558_8 = 0;
        return;
    continue_b4:
        v4 = v4 + 8;
    } while (v3 != v4);
    v6 = a1->f0x478_16;
    if (v6 == 0) {
        a1->f0x558_8 = 0;
        return;
    }
    v7 = (void *)a1->f0x470_64;
    v8 = (uint32_t)v6 << 3;
    v9 = 0;
    do {
        v10 = ((struct s_14132fa60_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if (v10 != NULL) {
            sub_141503d20(v10);
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    a1->f0x558_8 = 0;
    return;
}

void sub_141503d20(struct s_141503d20_0 *a1)
{
    struct s_141503d20_32 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x48_8 == 1), 0)) {
        v1 = (struct s_141503d20_32 *)sub_141503230(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x38_32);
        if (v1 == NULL || v1->f0x558_8 != 1) {
            return;
        }
        sub_141898ce0(a1);
    }
    sub_141504be0(a1);
    a1->f0x48_8 = 1;
    return;
}

void sub_141503d70(struct s_141503d70_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    struct s_141503d70_32 *v5;
    struct s_144341b80_0 *v10;

    v1 = a1->f0x488_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x559_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x480_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_141503d70_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5)   != 0) {
            sub_144341b80(v5);
            a1->f0x559_8 = 0;
            return;
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    v6 = a1->f0x488_16;
    if (v6 == 0) {
        a1->f0x559_8 = 0;
        return;
    }
    v7 = (void *)a1->f0x480_64;
    v8 = (uint32_t)v6 << 3;
    v9 = 0;
    for (;;) {
        v10 = ((struct s_141503d70_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if (v10 != NULL) {
            sub_144341b80(v10);
        }
        v9 = v9 + 8;
        if (v8 == v9) break;
    }
    a1->f0x559_8 = 0;
    return;
}

void sub_141503e20(struct s_141503e20_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v4, v9, v10;
    struct s_141503e20_32 *v5;
    struct s_141503e20_33 *v6;
    uint32_t v11;
    struct s_141503e20_34 *v12;
    struct s_141503e20_35 *v13;
    float v14;

    a1->f0x556_8 = 0;
    v1 = a1->f0x468_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x460_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1415031e0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5)   != 0) {
                sub_141503f90(a1);
                sub_1415048e0(v5, 0);
                v6 = (struct s_141503e20_33 *)v5->f0x40_64;
                a1->f0x4c8_32 = (uint32_t)sub_141503f70(((struct s_1415031e0_33 *)(v5->f0x30_64)), ((struct s_140032520_53 *)(v6)));
                a1->f0x560_8 = v6->f0x48_8;
                sub_141504060(a1); return;
            }
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_141503f90(a1);
    v7 = a1->f0x468_16;
    if (v7 == 0) {
        sub_141504060(a1); return;
    }
    v8 = (void *)a1->f0x460_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = ((struct s_1415031e0_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if (v12 != NULL) {
            sub_1415048e0(v12, v11);
            if (v11 == 0) {
                v11 = v12->f0x4c_32;
            }
            v13 = (struct s_141503e20_35 *)v12->f0x40_64;
            v14 = as_f32((uint32_t)sub_141503f70(((struct s_1415031e0_33 *)(v12->f0x30_64)), ((struct s_140032520_53 *)(v13))));
            if (v14 != 0.0f) {
                if (f32_lessgreater(v14, 180.0f)) {
                    a1->f0x4c8_f32 = v14;
                } else if (f32_unordered(v14, 180.0f)) {
                    a1->f0x4c8_f32 = v14;
                }
            } else {
                a1->f0x4c8_f32 = v14;
            }
            if (a1->f0x560_8 == 0) {
                a1->f0x560_8 = v13->f0x48_8;
            }
        }
        v10 = v10 + 8;
        if (v9 == v10) {
            sub_141504060(a1); return;
        }
    }
}

float sub_141503f70(struct s_141503f70_0 *a1, struct s_141503f70_1 *a2)
{
    float v1;
    bool v2;

    if (a1 != NULL) {
        v1 = a1->f0xe0_f32;
        v2 = f32_unordered(v1, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
            return v1;
        }
    }
    return as_f32(a2->f0x44_32);
}

void sub_141503f90(struct s_141503f90_0 *a1)
{
    uint16_t v1;
    void *v2, *v6, *v10, *v11;
    uint64_t v3, v4, v8, v9, v12;
    struct s_141503f90_32 *v5;
    uint32_t v7;

    v1 = a1->f0x468_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x460_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400776a0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                v5->f0x5c_8 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (void *)a1->f0x510_64;
    v7 = a1->f0x50c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 6;
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            *(uint32_u *)(((char *)(v10)) + 44) = 0;
            v11 = ((char *)(v10)) + 48;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 40) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 64;
        } while (v8 != v9);
        v6 = (void *)a1->f0x510_64;
    }
    a1->f0x50c_32 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x510_64 = 0;
    a1->f0x508_32 = 0;
    return;
}

void sub_141504060(struct s_141504060_0 *a1)
{
    uint32_t v1, v4, v9;
    struct s_141504060_32 *v2, *v8;
    uint64_t v3, v6, v10, v11, v14;
    void *v5, *v7, *v12, *v13;
    uint8_t local_88[40];
    uint8_t local_60[18];

    v1 = a1->f0x50c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141504060_32 *)a1->f0x510_64;
    v3 = (uint64_t)v1 << 6;
    while (v2->f0x4_32 != 0) {
        if (v3 == 64) {
            return;
        }
        v2 = ((struct s_141504060_32 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    }
    sub_141504430(a1, v2);
    *(uint64_u *)&local_88[32] = v2->f0x20_64;
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(uint128_u *)local_60 = 0;
    v4 = v2->f0x2c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)v2->f0x30_64;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        sub_1427a3f40(((struct s_14082a380_0 *)(local_60)), v4);
        v7 = *(ptr_u *)&local_60[8];
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_60[4] = v4;
    } else {
        v7 = NULL;
    }
    *(uint16_u *)&local_60[16] = v2->f0x38_16;
    v8 = (struct s_141504060_32 *)a1->f0x510_64;
    v9 = a1->f0x50c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 6;
        v11 = 0;
        do {
            v12 = ((char *)((void *)v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 44) = 0;
            v13 = ((char *)(v12)) + 48;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 40) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 64;
        } while (v10 != v11);
        v8 = (struct s_141504060_32 *)a1->f0x510_64;
    }
    a1->f0x50c_32 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x510_64 = 0;
    a1->f0x508_32 = 0;
    sub_141504200(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1288)), ((struct s_141504200_1 *)(local_88)));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return;
}

void sub_141504200(struct s_141504200_0 *a1, struct s_141504200_1 *a2)
{
    int32_t v1, v4, v5, v19;
    uint64_t v2, v3, v7, v10, v12, v15, v16, v21;
    void *v6, *v11, *v13, *v14, *v17, *v18, *v20;
    struct s_141504200_32 *v8;
    struct s_141504200_33 *v9;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 6);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x8_64;
            local_60 = v3;
            v7 = (uint64_t)v5 << 6;
            v8 = (struct s_141504200_32 *)(v3 + 40);
            v9 = ((struct s_14005d3e0_42 *)(((char *)(v6)) + 40));
            v10 = v7;
            do {
                v11 = ((char *)((void *)v8)) - 40;
                if ((uint64_t)v8 != 40) {
                    *(uint64_u *)(((char *)((void *)v8)) - 8) = *(uint64_u *)(((char *)((void *)v9)) - 8);
                    *(v256_u *)v11 = *(v256_u *)(((char *)((void *)v9)) - 40);
                    *(uint128_u *)v8 = 0;
                    sub_145ecaac0(((struct s_14082a380_0 *)(v8)), ((struct s_140058f30_0 *)(v9)));
                    v8->f0x10_16 = v9->f0x10_16;
                }
                v8 = ((struct s_14005d3e0_42 *)(((char *)((void *)v8)) + 64));
                v9 = ((struct s_14005d3e0_42 *)(((char *)((void *)v9)) + 64));
                v10 = v10 - 64;
            } while (v10 != 0);
            v12 = 0;
            do {
                v13 = ((char *)(v6)) + v12;
                *(uint32_u *)(((char *)(v13)) + 44) = 0;
                v14 = ((char *)(v13)) + 48;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v13)) + 40) = 0;
                *(uint64_u *)v14 = 0;
                v12 = v12 + 64;
            } while (v7 != v12);
        }
        v16 = a1->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v17 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 6));
        *(uint64_u *)(((char *)(v17)) + 32) = a2->f0x20_64;
        *(v256_u *)v17 = *(v256_u *)a2;
        v18 = ((char *)(v17)) + 40;
        *(uint128_u *)v18 = 0;
        v19 = a2->f0x2c_32;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v21 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
            v20 = (void *)a2->f0x30_64;
            sub_1427a3f40(((struct s_14082a380_0 *)(v18)), v19);
            memcpy(((void *)(*(uint64_u *)(((char *)(v17)) + 48))), v20, v21);
            *(uint32_u *)(((char *)(v17)) + 44) = v19;
        }
        *(uint16_u *)(((char *)(v17)) + 56) = a2->f0x38_16;
    }
    return;
}

void class_14636a2d0::vf53(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xf6b29a99)   != 0) {
            VCALL(v5, 53)(v5, a2, a3);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_141504430(struct s_141504430_0 *a1, struct s_141504430_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v17, v20;
    uint64_t v5, v6, v7, v15, v18, v21, v22;
    void *v14;
    struct s_141504430_32 *v16;
    struct s_1411e2830_0 *v19;
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint8_t local_1c0[144];
    uint8_t local_130;

    if (a2->f0x0_32 == 0) {
        return;
    }
    local_130 = 0;
    *(uint64_u *)local_1c8 = 9;
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1414c0170(((struct s_140c3f7d0_33 *)(local_1d8)), v1);
        v2 = *(uint32_u *)&local_1c8[4];
        *(uint32_u *)&local_1c8[4] = v2 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1f8 + ((uint64_t)v2 << 4) + 56)), ((struct s_1414c0120_0 *)(local_1d8)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d8)));
    }
    v3 = a2->f0x10_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1414c0170(((struct s_140c3f7d0_33 *)(local_1d8)), v3);
        v4 = *(uint32_u *)&local_1c8[4];
        *(uint32_u *)&local_1c8[4] = v4 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1f8 + ((uint64_t)v4 << 4) + 56)), ((struct s_1414c0120_0 *)(local_1d8)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d8)));
    }
    if (__builtin_expect(!!(a2->f0x2c_32 != 0), 0)) {
        v5 = 8;
        v6 = 0;
        for (;;) {
            v7 = a2->f0x30_64 + v5;
            v8 = *(uint32_u *)(v7 - 8);
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v9 = *(uint32_u *)v7;
                if (v9 == 0) {
                    sub_143759160(((struct s_1414c0120_0 *)(local_1d8)), *(uint32_u *)(v7 - 4));
                } else {
                    sub_1414c0120(((struct s_1414c0120_0 *)(local_1d8)), v9);
                }
            } else {
                sub_1414c0170(((struct s_140c3f7d0_33 *)(local_1d8)), v8);
            }
            v10 = *(uint32_u *)&local_1c8[4];
            *(uint32_u *)&local_1c8[4] = v10 + 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1c0 + ((uint64_t)v10 << 4))), ((struct s_1414c0120_0 *)(local_1d8)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d8)));
            v6 = v6 + 1;
            v5 = v5 + 12;
            if (v6 >= a2->f0x2c_32) break;
        }
    }
    if (a2->f0x14_32 >= 2) {
        sub_1414c0120(((struct s_1414c0120_0 *)(local_1d8)), a2->f0x18_32);
        v11 = *(uint32_u *)&local_1c8[4];
        *(uint32_u *)&local_1c8[4] = v11 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1f8 + ((uint64_t)v11 << 4) + 56)), ((struct s_1414c0120_0 *)(local_1d8)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d8)));
        sub_1414c0120(((struct s_1414c0120_0 *)(local_1d8)), a2->f0x14_32);
        v12 = *(uint32_u *)&local_1c8[4];
        *(uint32_u *)&local_1c8[4] = v12 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_1f8 + ((uint64_t)v12 << 4) + 56)), ((struct s_1414c0120_0 *)(local_1d8)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_1d8)));
        v13 = a2->f0x8_32;
        if (v13 != 0) {
            a2->f0x0_32 = v13;
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_1d8))->ctor_2(a2->f0x0_32, ((uint64_t)(local_1c8)));
    v14 = *(ptr_u *)&local_1d8[8];
    if (v14 != NULL) {
        VCALL(v14, 5)(v14, &local_130, 256, 1);
    }
    sub_144ec8b40();
    v15 = strcmp(&local_130, ((char *)(sub_14026bb00())) + 304);
    sub_144ec8b40();
    sub_141504870(((struct s_141503450_0 *)(sub_14026bb00())), ((uint64_t)(&local_130)));
    v16 = (struct s_141504430_32 *)a1->f0x30_64;
    v16->f0x171c_32 = *(uint32_u *)&g_14abbef40;
    v17 = a2->f0x0_32;
    v16->f0x1720_32 = v17;
    v18 = a1->f0x30_64 + 5924;
    if (v17 != *(uint32_u *)v18) {
        *(uint32_u *)v18 = v17;
        if ((uint32_t)v15 != 0 && (a2->f0x38_8 != 0 || a2->f0x39_8 == 1)) {
            sub_145765bc0(a2->f0x20_64);
        }
    }
    *(ptr_u *)local_1d8 = (void *)&g_1467165d0;
    v19 = ((struct class_1465018d0 *)(*(ptr_u *)&local_1d8[8]));
    if (v19 != NULL) {
        sub_1411e2830(v19);
    }
    v20 = *(uint32_u *)&local_1c8[4];
    if (v20 != 0) {
        v21 = (uint64_t)local_1c0;
        v22 = (uint64_t)v20 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v21)));
            v21 = v21 + 16;
            v22 = v22 - 16;
        } while (v22 != 0);
    }
    return;
}

struct s_1415046f0_0 *sub_1415046f0(struct s_1415046f0_0 *a1, struct s_1415046f0_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_1411e2b60(a1);
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x8_8 = 4;
    a2->f0x0_32 = 0;
    return a1;
}

uint64_t class_146501920::vf5(void *a2, uint32_t a3, uint8_t a4)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    sub_141504780(this, a2, a3, a4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)))));
}

void sub_141504780(struct class_146501920 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    *(uint8_t *)a2 = 0;
    v1 = (void *)sub_1415047c0(a1, a4);
    if (v1 == NULL) {
        return;
    }
    sub_141504830(a2, a3, v1); return;
}

void *sub_1415047c0(struct s_1415047c0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    sub_140c3f380(((struct s_140c3f380_0 *)(a1)));
    if ((a1->f0x2f_8 & 4) != 0) {
        if (a1->f0x10_64 == 0) {
            v1 = 1;
        } else {
            if ((uint8_t)sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32))) != 0) {
                return (void *)a1->f0x10_64;
            }
            v1 = (a1->f0x2f_8 & 4) >> 2;
        }
    } else {
        v1 = 0;
    }
    v2 = a1->f0x10_64;
    v3 = a2 != 0 ? (uint64_t)&g_14678d1bb : 0;
    return (void *)(v1 != 0 ? v3 : (v2 == 0 ? v3 : v2));
}

int8_t sub_141504830(void *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a2 - 1;
    if (v1 >= 1) {
        v2 = 0;
        for (;;) {
            v3 = *(uint8_t *)(((char *)(a3)) + v2);
            *(uint8_t *)(((char *)(a1)) + v2) = v3;
            if (v3 == 0) break;
            v2 = v2 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v2), 0)) {
                v4 = (uint32_t)v1;
                *(uint8_t *)(((char *)(a1)) + v4) = 0;
                return *(uint8_t *)(((char *)(a3)) + v4) == 0;
            }
        }
        return 1;
    }
    v4 = 0;
    *(uint8_t *)(((char *)(a1)) + v4) = 0;
    return *(uint8_t *)(((char *)(a3)) + v4) == 0;
}

void sub_141504870(struct s_141504870_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 304;
    local_18 = a2;
    sub_144dac8f0(v1, &local_18, 512);
    sub_1414f5570(v1);
    sub_141feb9b0(((struct s_140369160_0 *)(*(uint64_u *)&g_149e24dc8)), v1);
    if (a1->f0x535_8 != 1) {
        return;
    }
    sub_141503450(a1, 7500); return;
}

void sub_1415048e0(struct s_1415048e0_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v6, v7, v11, v14, v20, v22;
    struct s_1415048e0_32 *v2;
    uint8_t v3, v9;
    bool v5;
    struct s_1415048e0_34 *v8;
    uint64_t v10, v13, v15, v18, v25, v26, v27;
    void *v12, *v16, *v17, *v19, *v21, *v23;
    uint128_t v24;
    uint8_t local_a9[13];
    uint8_t local_98[88];

    if (__builtin_expect(!!(a1->f0x5c_8 != 0), 0)) {
        return;
    }
    a1->f0x5c_8 = 1;
    v1 = a1->f0x38_32;
    v2 = (struct s_1415048e0_32 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), v1);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1, v1)   != 0) {
        return;
    }
    v3 = v2->f0x53c_32;
    if ((v3 & 1) != 0) {
        v4 = 0x170e0f63;
    } else if ((v3 & 4) != 0) {
        v4 = 0xd2db53c0;
    } else if ((v3 & 2) != 0) {
        v4 = 0xe6298ac2;
    } else {
        if ((v3 & 8) == 0) {
            sub_141c463f0(a1, local_a9);
            v5 = *(uint8_t *)local_a9 != 0;
            if (__builtin_expect(!!(!v5), 1)) {
                if ((uint8_t)sub_1420899a0(((struct s_1420899a0_0 *)(v2)), a1) != 0) {
                    return;
                }
            }
            v6 = a1->f0x4c_32;
            *(uint32_u *)local_98 = v6;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[20] = 1;
            *(v256_u *)&local_98[24] = v256(0, 0, 0, 0);
            if (v5) {
                v7 = v6;
            } else {
                v7 = a1->f0x50_32;
            }
            *(uint32_u *)&local_98[8] = v7;
            *(uint64_u *)&local_98[12] = a1->f0x54_64;
            v8 = (struct s_1415048e0_34 *)a1->f0x30_64;
            v9 = *(uint8_t *)(a1->f0x40_64 + 57);
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | v9;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                if (v9 == 0) {
                    *(uint32_u *)&local_98[4] = a2;
                }
            } else {
                *(uint32_u *)&local_98[4] = (uint8_t)sub_14134bf30(v8->f0xc4_32, v10) != 0 ? 0 : a2;
                v11 = v8->f0xcc_32;
                if (v11 != 0) {
                    v10 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
                    v12 = (void *)v8->f0xd0_64;
                    *(uint64_u *)&local_98[64] = v10;
                    *(ptr_u *)&local_98[72] = v12;
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                    v16 = NULL;
                    do {
                        v17 = ((char *)(v12)) + v13;
                        v18 = v14;
                        *(uint32_u *)&local_a9[9] = *(uint32_u *)(((char *)(v17)) + 8);
                        *(uint64_u *)&local_a9[1] = *(uint64_u *)v17;
                        if (__builtin_expect(!!(v15 != v18), 1)) {
                            v19 = v16;
                        } else {
                            *(ptr_u *)&local_98[80] = v16;
                            v20 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                            v19 = (void *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
                            v21 = *(ptr_u *)&local_98[80];
                            if (v14 != 0) {
                                memcpy(v19, v21, (v18 << 2) + (v18 << 3));
                            }
                            if (v21 != NULL) {
                                sub_144d9c130(((uint64_t)(v21)));
                            }
                            v12 = *(ptr_u *)&local_98[72];
                            v10 = *(uint64_u *)&local_98[64];
                            *(ptr_u *)&local_98[48] = v19;
                            *(uint32_u *)&local_98[40] = v20;
                            v18 = v20;
                            v16 = v19;
                        }
                        v22 = *(uint32_u *)&local_a9[9];
                        v15 = v15 + 1;
                        *(uint32_u *)&local_98[44] = v15;
                        v23 = ((char *)(v19)) + v13;
                        *(uint32_u *)(((char *)(v23)) + 8) = v22;
                        *(uint64_u *)v23 = *(uint64_u *)&local_a9[1];
                        v13 = v13 + 12;
                        v14 = v18;
                    } while (v10 != v13);
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, v10)   != 0) {
                v24 = v2->f0x534_64;
                *(uint64_u *)&local_98[20] = v_shuffle32x4(v24, v24, 1, 0, 6, 7);
            }
            v25 = sub_1415031e0(a1);
            *(uint8_t *)&local_98[56] = v25;
            if ((uint8_t)v25 != 0) {
                v26 = (v25 & 0xffffffffffffff00) | 1;
            } else {
                v26 = sub_1443414f0(((struct s_141c463f0_39 *)(a1->f0x8_64)), ((struct s_1404184a0_51 *)(a1->f0x30_64)));
            }
            *(uint8_t *)&local_98[57] = v26;
            *(uint64_u *)&local_98[32] = *(uint64_u *)(a1->f0x40_64 + 48);
            sub_142089960(((struct s_141903940_0 *)(v2)), ((struct s_14006aff0_33 *)(local_98)));
            v27 = *(uint64_u *)&local_98[48];
            if (v27 == 0) {
                return;
            }
            sub_144d9c130(v27);
            return;
        }
        v4 = 0x13f81529;
    }
    a1->f0x4c_32 = v4;
    *(uint32_u *)local_98 = v4;
    *(uint128_u *)&local_98[4] = 0;
    *(uint32_u *)&local_98[20] = 1;
    *(v256_u *)&local_98[24] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[56] = 256;
    sub_142089960(((struct s_141903940_0 *)(v2)), ((struct s_14006aff0_33 *)(local_98)));
    return;
}

void sub_141504be0(struct s_141504be0_0 *a1)
{
    struct s_141504be0_32 *v1;
    uint32_t v2, v6, v14;
    void *v3, *v10, *v15, *v23;
    uint64_t v4, v11, v12, v18, v20, v21;
    struct s_141504be0_33 *v5;
    struct s_141504be0_34 *v7;
    uint32_t v8, v9;
    struct s_141504be0_37 *v13;
    int64_t v16;
    struct s_144db7a60_0 *v17;
    struct s_141504be0_36 *v19;
    uint16_t v22;
    struct s_145224ba0_1 *v24;

    v1 = (struct s_141504be0_32 *)sub_141503230(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x38_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140de5300((uint8_t)v1->f0x53c_32) != 0), 0)) {
        if ((uint8_t)sub_144341520(((struct s_14132fa60_32 *)(a1->f0x30_64)), ((struct s_141504e70_33 *)(a1->f0x40_64))) == 0) {
            sub_141898ce0(a1); return;
        }
    }
    v2 = a1->f0x20_32;
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        do {
            v5 = ((struct s_141504be0_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 == NULL) goto continue_141504d04;
            v6 = v2;
            for (;;) {
                v7 = (struct s_141504be0_34 *)v5->f0x8_64;
                if (v7 != NULL) {
                    v8 = v5->f0x0_32;
                    if ((uint8_t)sub_141504e20(a1->f0x84_32, ((void *)(a1->f0x88_64)), v8) != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xf6b29a99, v8)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x62a60362)   != 0) {
                                v9 = v7->f0x1c_32;
                                if (v9 != 0) {
                                    v10 = (void *)v7->f0x20_64;
                                    v11 = (uint64_t)v9 << 3;
                                    v12 = 0;
                                    do {
                                        v13 = ((struct s_141504be0_34 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xf6b29a99)   != 0) {
                                            sub_141504e70(a1, v13);
                                        }
                                        v12 = v12 + 8;
                                    } while (v11 != v12);
                                }
                            }
                        } else {
                            if (a1->f0x4a_8 == 0) {
                                if (*(uint32_u *)(((char *)(sub_1415058d0(((void *)(v7->f0x8_64))))) + 92) != 0) {
                                    a1->f0x4a_8 = 1;
                                }
                            }
                            sub_141504e70(a1, v7);
                        }
                    }
                    v6 = a1->f0x20_32;
                }
                v5 = (struct s_141504be0_33 *)v5->f0x10_64;
                if (v5 == NULL) {
                    v14 = v4 + 1;
                    if (v14 < v6) {
                        v15 = (void *)a1->f0x18_64;
                        v16 = (int64_t)v14 + 1;
                        for (;;) {
                            v5 = ((struct s_141504be0_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3) - 8)));
                            if (v5 != NULL) break;
                            if (v16 < v6) {
                                v16 = v16 + 1;
                            } else {
                                break;
                            }
                        }
                        v4 = v16 - 1;
                    }
                }
                if (v5 == NULL) goto break_b23;
            }
        continue_141504d04:
            v4 = v4 + 1;
        } while ((uint32_t)v2 != v4);
    }
break_b23:
    if ((uint8_t)sub_141504e20(a1->f0x84_32, ((void *)(a1->f0x88_64)), 0x5a2bd6b0) == 0) {
        return;
    }
    v17 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v18 = ((uint64_t)(sub_144db7a60(v17)));
    if (v18 == 0) {
        return;
    }
    v19 = (struct s_141504be0_36 *)sub_1443414b0(v17);
    if (v19 == NULL) {
        return;
    }
    v20 = 0;
    v21 = 16;
    for (;;) {
        v22 = v19->f0x28_16;
        v23 = (void *)v19->f0x20_64;
        if (v20 >= (uint32_t)sub_1410c9040(v23, v22)) break;
        if (v20 >= v22) goto continue_b32;
        v24 = (struct s_145224ba0_1 *)sub_144f3a220(*(uint32_u *)(((char *)(v23)) + v21));
        if ((((uint64_t)v24 == v18) | (v24 == NULL)) == 0) {
            sub_144341540(a1, v24);
        }
    continue_b32:
        v20 = v20 + 1;
        v21 = v21 + 24;
    }
    return;
}

int8_t sub_141504e20(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    bool v1, v5;
    uint64_t v2, v3, v4;

    v1 = a1 == 0;
    if ((v1 & (a3 != 0x5a2bd6b0)) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (v1) {
        return 0;
    }
    v2 = a1;
    v3 = (v2 << 2) - 4;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(a2)) + v4) == a3;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v5;
        if (v5) break;
        if (v3 != v4) {
            v4 = v4 + 4;
        } else {
            break;
        }
    }
    return v2;
}

void sub_141504e70(struct s_141504e70_0 *a1, struct s_141504e70_1 *a2)
{
    uint64_t r13;
    struct s_141504e70_32 *v1;
    uint64_t v2, v4, v8, v9, v13, v17, v18, v19, v20, v21, v24, v25, v29, v35;
    uint32_t v3, v6, v7, v11, v14, v15, v16, v27, v28, v30, v31, v34, v36;
    void *v5, *v32, *v37, *v38;
    struct s_141504e70_33 *v10, *v22;
    struct s_141504e70_34 *v12;
    struct s_1415052f0_0 *v23;
    uint8_t v26;
    struct s_142a577e0_0 *v33;
    uint8_t local_e7;
    uint8_t local_e6;
    uint8_t local_e5;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[24];
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[72];
    uint64_t local_70;
    uint8_t local_58[24];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141504e70_32 *)sub_141503230(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x38_32);
    if (v1 == NULL) {
        return;
    }
    VCALL(a2, 55)(a2, &local_e4, v1);
    if (local_e4 == 0) {
        v2 = VCALL(a2, 10)(a2);
        if (v2 != 0) {
            sub_141238070(v2, ((uint64_t)(&local_e4)), ((uint64_t)(local_b8)));
        }
        if (local_e4 == 0) {
            local_e4 = 0x2496ef5f;
        }
    }
    v3 = a1->f0xa4_32;
    if (v3 != a1->f0xa0_32) {
        v4 = v3;
        v5 = (void *)a1->f0xa8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0xa4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0xa8_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0xa8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0xa8_64 = (uint64_t)v5;
        a1->f0xa0_32 = v6;
        v4 = a1->f0xa4_32;
    }
    a1->f0xa4_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    v9 = sub_141505330(a1, a2);
    v10 = (struct s_141504e70_33 *)a1->f0x40_64;
    local_e6 = v9;
    v11 = (r13 & 0xffffffffffffff00) | v10->f0x68_8;
    v12 = (struct s_141504e70_34 *)sub_1415058d0(((void *)(a2->f0x8_64)));
    v13 = sub_140de5300((uint8_t)v1->f0x53c_32);
    v14 = v12->f0x84_32;
    local_e7 = v13;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        a1->f0xd0_8 = 1;
        v15 = ((uint64_t)v1 & 0xffffffffffffff00) | local_e6;
        v16 = v12->f0x88_32;
        if (__builtin_expect(!!(local_e7 == 0), 1)) {
            if (__builtin_expect(!!(v16 == 0), 0)) {
                sub_142f69fe0(v14, 1);
            } else {
                sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
                v17 = ((uint64_t)(sub_143c99890(((struct s_1415059c0_0 *)(v1->f0x30_64)))));
                VCALL(a2, 8)(a2, local_b8, v17);
                sub_1443416b0(v14, v16, local_e4, ((uint64_t)(local_b8)), ((uint64_t)(((char *)((void *)a1)) + 176)));
            }
            v18 = v15;
            v19 = v14;
            v20 = 0x490deb3;
        } else {
            if (v16 == 0) {
                sub_142f69f50(v14, 2);
            } else {
                sub_144341690();
            }
            v18 = v15;
            v19 = v14;
            v20 = 0x87110f7a;
        }
        sub_142d3fbd0(a2, v18, v19, v20);
    } else {
        v21 = sub_140005970(v11);
        v22 = (struct s_141504e70_33 *)a1->f0x40_64;
        v23 = (struct s_1415052f0_0 *)a1->f0x30_64;
        local_e5 = v21;
        v24 = sub_1415052f0(v23, (__clobbered_rdx & 0xffffffffffffff00) | v22->f0x4b_8);
        v25 = sub_141505310(((struct s_1400f9670_36 *)(v23)), (__clobbered_rdx & 0xffffffffffffff00) | v22->f0x4c_8);
        sub_1415053c0(((struct s_1415053c0_0 *)(v23)), v22, ((struct s_1415053c0_2 *)(local_b8)), v12);
        v26 = local_e5;
        local_e0 = 0;
        VCALL(a2, 63)(a2, local_dc, ((char *)((void *)a1)) + 176, v1, local_e6, (uint8_t)v24, (uint8_t)v25, v26, local_b8, *(uint32_u *)(a1->f0x40_64 + 100), &local_e0, ((char *)((void *)a1)) + 112);
        v27 = local_e0;
        if (v27 != 0) {
            v28 = a1->f0x64_32;
            if (v28 != a1->f0x60_32) {
                v29 = v28;
                v30 = v27;
            } else {
                v31 = v28 >> 1;
                ((void (*)(FD_ANYARGS))sub_1455350b0)(((char *)((void *)a1)) + 96, (v28 > 1 ? v31 : 1) + v28, (uint8_t)v31);
                v29 = a1->f0x64_32;
                v30 = local_e0;
            }
            v32 = (void *)a1->f0x68_64;
            a1->f0x64_32 = v29 + 1;
            *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v29 << 2)) = v30;
        }
        if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(local_dc))) == 0) {
            return;
        }
        sub_144341670(((struct s_14025cfe0_0 *)(local_dc)), local_e4);
        VCALL(a2, 56)(a2, &local_c4, v1);
        sub_144341680(((struct s_14025cfe0_0 *)(local_dc)), local_c4);
        sub_1442b2d90(a1, ((struct s_14025cfe0_0 *)(local_dc)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 59))(a2)   == 0) {
            sub_1442b2df0(a1, ((struct s_14025cfe0_0 *)(local_dc)));
        }
        if (local_e7 != 0) {
            v33 = (struct s_142a577e0_0 *)sub_1413e95f0(((struct s_14025cfe0_0 *)(local_dc)));
            if (v33 != NULL) {
                sub_142a577e0(v33, 0xffd9d9d9);
                sub_140936f40(&local_c0);
                sub_140936f20(*(uint64_u *)(local_c0 + 48), ((struct s_140b84d70_1 *)(&local_70)), 1);
                sub_145421400(((struct s_140b84d70_1 *)(local_58)), ((void *)(local_70)));
                sub_142a77f60(local_58);
            }
        }
        v34 = a1->f0x54_32;
        if (v34 != a1->f0x50_32) {
            v35 = v34;
        } else {
            v36 = v34 >> 1;
            sub_1442b2ec0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), (v34 > 1 ? v36 : 1) + v34, (uint8_t)v36);
            v35 = a1->f0x54_32;
        }
        v37 = (void *)a1->f0x58_64;
        a1->f0x54_32 = v35 + 1;
        v38 = ((char *)(v37)) + (uint64_t)(uint32_t)v35 * 24;
        *(uint64_u *)(((char *)(v38)) + 16) = *(uint64_u *)&local_dc[16];
        *(uint128_u *)v38 = *(uint128_u *)local_dc;
    }
    return;
}

int32_t sub_1415052f0(struct s_1415052f0_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
    }
    return sub_14134bf30(a1->f0x8c_32, (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1));
}

int32_t sub_141505310(struct s_141505310_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
    }
    return sub_14134bf30(a1->f0x90_32, (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1));
}

int8_t sub_141505330(struct s_141505330_0 *a1, struct s_141505330_1 *a2)
{
    struct s_141505330_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141505330_32 *)a1->f0x30_64;
    v2 = *(uint8_t *)(a1->f0x40_64 + 74);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    if (v1 != NULL) {
        v1 = (struct s_141505330_32 *)sub_14134bf30(v1->f0x88_32, v3);
        v2 = (uint8_t)(uint64_t)v1;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 1;
    } else {
        v5 = sub_141505390(a1->f0x94_32, ((void *)(a1->f0x98_64)), *(uint32_u *)(a2->f0x8_64 + 8));
        v4 = (uint8_t)v5 ^ 1;
    }
    return v4;
}

int8_t sub_141505390(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 1;
    }
    v1 = ((uint64_t)a1 << 2) - 4;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return v3;
}

void sub_1415053c0(struct s_1415053c0_0 *a1, void *a2, struct s_1415053c0_2 *a3, void *a4)
{
    uint64_t v1, v4, v9;
    uint8_t v2, v3, v5, v6, v7;
    void *v8;

    a3->f0x20_16 = 0;
    v1 = (uint64_t)a3 + 16;
    *(uint128_t *)v1 = 0;
    v2 = *(uint8_t *)(((char *)(a4)) + 97);
    a3->f0x0_8 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = *(uint8_t *)(((char *)(a2)) + 78);
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
        if (a1 == NULL) {
            a3->f0x0_8 = v3;
            if (v3 == 0) {
                return;
            }
        } else {
            v5 = (uint8_t)sub_14134bf30(a1->f0x9c_32, v4);
            a3->f0x0_8 = v5;
            if (__builtin_expect(!!(v5 == 0), 1)) {
                return;
            }
        }
    }
    *(uint128_t *)v1 = *(uint128_t *)(((char *)(a4)) + 112);
    v6 = *(uint8_t *)(((char *)(a4)) + 128);
    a3->f0x20_8 = v6;
    v7 = *(uint8_t *)(((char *)(a4)) + 129);
    a3->f0x21_8 = v7;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            v8 = ((char *)((void *)a1)) + 160;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) goto L_b9;
        }
        v8 = ((char *)(a2)) + 80;
    L_b9:
        *(uint128_t *)v1 = *(uint128_t *)v8;
    }
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a2)) + 96);
        if (a1 != NULL) {
            v1 = sub_14134bf30(a1->f0xb0_32, (uint32_t)v1);
        }
        a3->f0x20_8 = v1;
    }
    if (v7 != 0) {
        return;
    }
    v9 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a2)) + 97);
    if (a1 != NULL) {
        v9 = sub_14134bf30(a1->f0xb4_32, (uint32_t)v9);
    }
    a3->f0x21_8 = v9;
    return;
}
