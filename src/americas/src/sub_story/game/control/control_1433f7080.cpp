#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f7080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104ea70.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

int8_t class_1464017e0::vf2(struct s_140cf23c0_0 *a2)
{
    struct s_1433f7080_32 *v1;
    uint64_t v2;
    void *v3;
    v256_t v4, v5;
    uint32_t v6;
    uint8_t local_21;

    if (a2->f0x0_32 != 14) {
        return 0;
    }
    v1 = (struct s_1433f7080_32 *)this->f0x8_64;
    sub_144f97b70(((void *)(v1->f0x8_64)), &local_21);
    if (local_21 <= 1) {
        if ((uint8_t)sub_144ee2e60(v1, 28) == 0) {
            v2 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1433f7620)(a2, 28);
            v3 = ((char *)((void *)this)) + v2 * 100;
            if ((int32_t)a2->f0x58_32 >= *(int32_u *)(((char *)(v3)) + 116)) {
                *(uint8_t *)(((char *)((void *)this)) + v2 + 224) = 1;
                v4 = *(v256_u *)a2;
                v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
                *(v256_u *)(((char *)(v3)) + 92) = *(v256_u *)(((char *)((void *)a2)) + 64);
                *(v256_u *)(((char *)(v3)) + 60) = v5;
                *(v256_u *)(((char *)(v3)) + 28) = v4;
                v6 = *(uint32_u *)&g_14abbef44;
                *(uint32_u *)(((char *)(v3)) + 24) = v6;
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_1464017e0::vf6()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef44;
    if (v1 != this->f0x18_32) {
        this->f0x74_32 = 0;
        this->f0xe0_8 = 0;
    }
    if (v1 != this->f0x7c_32) {
        this->f0xd8_32 = 0;
        this->f0xe1_8 = 0;
    }
    return v1;
}

uint64_t class_1464017e0::vf7(uint8_t a2)
{
    struct s_1433f7150_32 *v1;
    bool v2;
    uint64_t v3, v4, v8, v9;
    void *v5, *v10;
    uint8_t v6, v11;
    int64_t v7;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38;

    v1 = (struct s_1433f7150_32 *)this->f0x8_64;
    v2 = a2 == 0;
    v3 = sub_14527f5c0(((void *)(v1->f0xa0_64)), 0, 0, v2);
    v4 = sub_144ee2e60(v1, 28);
    if (v2) {
        this->sub_1433f7260(0, 0, 0x1b0d78a3, ((uint8_t)v4 ^ 1) & this->f0xe0_8, ((uint64_t)(((char *)((void *)this)) + 28)), 0);
        v5 = ((char *)((void *)this)) + 128;
        if (__builtin_expect(!!((((uint8_t)v3 ^ 1) | (uint8_t)v4) != 0), 1)) {
            v6 = 0;
        } else {
            v6 = this->f0xe1_8;
        }
        local_40 = (uint64_t)v5;
        local_48 = v6;
        local_38 = 1;
        v7 = 0;
        v8 = 1;
        v9 = 0x4cd3ba24;
    } else {
        if (__builtin_expect(!!(a2 != 3), 0)) {
            return v4;
        }
        v10 = ((char *)((void *)this)) + 128;
        if (((uint8_t)v4 | ((uint8_t)v3 ^ 1)) == 0) {
            v11 = this->f0xe1_8;
        } else {
            v11 = 0;
        }
        local_40 = (uint64_t)v10;
        local_48 = v11;
        local_38 = 0;
        v7 = 3;
        v8 = 2;
        v9 = 0x1b0d78a3;
    }
    v4 = this->sub_1433f7260(v7, v8, v9, local_48, local_40, local_38);
    return v4;
}

int8_t class_1464017e0::vf11()
{
    return (this->f0xe0_8 | this->f0xe1_8) & 1;
}

uint64_t class_1464017e0::sub_1433f7260(uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3, v5, v7, v8;
    struct s_1433f7320_1 *v2;
    bool v4;
    uint64_t v6;

    v1 = a5;
    v2 = (struct s_1433f7320_1 *)a6;
    v3 = a7;
    v4 = ((uint32_t)this->f0x11_8 >> (a3 & 0x1f)) & 1;
    if ((uint8_t)v4 == v1) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return v4;
        }
    } else {
        v5 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
        ((void (*)(FD_ANYARGS))sub_144ffb0b0)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), a2), a4, v1,   &v6);
        v7 = this->f0x11_8;
        if (v1 == 0) {
            v8 = v7 & ~v5;
            this->f0x11_8 = v8;
            return (v6 & 0xffffffffffffff00) | v8;
        }
        this->f0x11_8 = v7 | v5;
        a2 = (uint32_t)a2;
    }
    return sub_1433f7320(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), a2))), v2, v3);
}

uint64_t sub_1433f7320(struct s_144e4df70_0 *a1, struct s_1433f7320_1 *a2, uint8_t a3)
{
    bool v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;

    v1 = a3 != 0;
    v2 = v1 ? (uint32_t)0xf459ab71 : 0x249cb4da;
    v3 = v1 ? (uint32_t)0x94618706 : 0xdf3b5456;
    v4 = v1 ? (uint32_t)0xf70377e0 : 0x25f6f37e;
    v5 = v1 ? (uint32_t)0x8f613c4c : 0xec20d897;
    v6 = v1 ? (uint32_t)0xa616fc7e : 0xd3d70a26;
    v8 = v1 ? (uint32_t)0xb5468007 : 0x8654659;
    v7 = v1 ? (uint32_t)0x1e1920f2 : 0x8c109c2b;
    v9 = v1 ? (uint32_t)0x6891805f : 0xb461775c;
    local_78 = v8;
    local_74 = v9;
    v10 = v1 ? (uint32_t)0x1ac8bc35 : 0x12e6007c;
    local_70 = v10;
    v11 = v1 ? (uint32_t)0x557ea59 : 0xbd4857c1;
    local_6c = v11;
    v12 = v1 ? (uint32_t)0xac161fa2 : 0x467c7b9a;
    local_68 = v12;
    v13 = v1 ? (uint32_t)0xec9679eb : 0xf94fae18;
    local_64 = v13;
    v14 = v1 ? (uint32_t)0x501fe54b : 0x72ce685c;
    local_60 = v14;
    v15 = v1 ? (uint32_t)0xd97c7aa : 0xf196fe35;
    local_5c = v15;
    v16 = v1 ? (uint32_t)0x1d73a58b : 0x17f0cad7;
    local_58 = v16;
    v17 = v1 ? (uint32_t)0x90c286b : 0x6ef6030e;
    local_54 = v17;
    v18 = v1 ? (uint32_t)0xc986d071 : 0x5e7deabe;
    local_50 = v18;
    v19 = v1 ? (uint32_t)0xa437a9f4 : 0x347027b0;
    local_4c = v19;
    v20 = v1 ? (uint32_t)0xea1afd8f : 0xb7e56c87;
    v21 = v1 ? (uint32_t)0x3f1edd03 : 0xa9d5c251;
    local_48 = v20;
    sub_144e4e110(a1, v1 ? (uint32_t)0x43e58f74 : 0x2ffffad, a2->f0x4_32);
    sub_144e4df00(a1, v2, a2->f0x8_32);
    sub_144e4df00(a1, v3, a2->f0xc_32);
    sub_144e4df00(a1, v4, a2->f0x10_32);
    sub_144e4df00(a1, v5, a2->f0x14_32);
    sub_144e4df00(a1, v6, a2->f0x18_32);
    sub_144e4df00(a1, v7, a2->f0x1c_32);
    sub_144e4df00(a1, v8, a2->f0x20_32);
    sub_144e4df00(a1, v9, a2->f0x24_32);
    sub_144e4df00(a1, v10, a2->f0x28_32);
    sub_144e4df00(a1, v11, a2->f0x2c_32);
    sub_144e4df00(a1, v12, a2->f0x30_32);
    sub_144e4df00(a1, v13, a2->f0x34_32);
    sub_144e4df00(a1, v14, a2->f0x38_32);
    sub_144e4df00(a1, v15, a2->f0x3c_32);
    sub_144e4df00(a1, v16, a2->f0x40_32);
    sub_144e4df00(a1, v17, a2->f0x44_32);
    sub_144e4df00(a1, v18, a2->f0x48_32);
    sub_144e4df00(a1, v19, a2->f0x4c_32);
    sub_144e4df00(a1, v20, a2->f0x50_32);
    return sub_144e4df00(a1, v21, a2->f0x54_32);
}

int32_t sub_1433f7620(struct s_1433f7620_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    struct s_1433f7620_32 *v3;

    v1 = a1->f0x5c_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (a1->f0x4_32 != 0) {
        v3 = (struct s_1433f7620_32 *)((struct class_1464011d8 *)(*(uint64_u *)&g_14abc3b70))->sub_14104eaf0(((char *)((void *)a1)) + 4);
        if (v3 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | (v1 | v3->f0xf8_8);
        }
    }
    return v2;
}
