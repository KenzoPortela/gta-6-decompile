#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140072b50.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406e1940.h"
#include "americas/src/sub_story/game/scene/scene_1407627f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/peds/peds_1407f3730.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/physics/physics_140bf86e0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/frontend/frontend_140d8a130.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410316c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/network/network_141631c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14165f610.h"
#include "americas/src/sub_story/game/physics/physics_1416d1820.h"
#include "americas/src/sub_story/game/physics/physics_1416d1ab0.h"
#include "americas/src/sub_story/game/physics/physics_1416d4c50.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/audio/audio_1417a90e0.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/script/script_141876cb0.h"
#include "americas/src/sub_story/game/network/network_14190e330.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/physics/physics_142120050.h"
#include "americas/src/sub_story/game/scene/scene_1421200d0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/vfx/vfx_14244ce30.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/script/script_142893130.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/vfx/vfx_142ddd8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14413ac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/system/system_1454f3c60.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2be90.h"

void sub_1448683e0(struct s_1448683e0_0 *a1, uint64_t a2)
{
    struct s_1448683e0_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v18;
    uint64_t v4, v6;
    void *v5, *v11, *v14;
    uint128_t v8, v12;

    v1 = (struct s_1448683e0_32 *)a1->f0x0_64;
    if (v1->f0x10_8 == 0) {
        return;
    }
    if (v1->f0x16_8 == 0) {
        a2 = v1->f0x4_32;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = (void *)a1->f0x10_64;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != a2) goto continue_14486848f;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                sub_144869e90(((struct s_144869e90_0 *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 24)), a1); return;
            continue_14486848f:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1448684f0(struct s_1448684f0_0 *a1, struct s_1448684f0_1 *a2, float a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    uint8_t v4, v5, v8;
    void *v7, *v9, *v10;

    v1 = a1->f0x2c4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + v3 + 712) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 24;
        } while (v2 != v3);
        if (v1 > 31) {
            return;
        }
        v4 = a2->f0x103_8 == 1;
        v5 = v4;
        if (a1->f0x8e9_8 != v4) {
            v6 = v1;
        } else {
            v7 = ((char *)((void *)a1)) + 2281;
            v6 = v1;
            *(uint8_t *)v7 = v5;
        }
    } else {
        v8 = a2->f0x103_8 == 1;
        v9 = ((char *)((void *)a1)) + 2281;
        v6 = 0;
        *(uint8_t *)v9 = v8;
    }
    a1->f0x2c4_32 = v1 + 1;
    v10 = ((char *)((void *)a1)) + v6 * 24;
    *(ptr_u *)(((char *)(v10)) + 712) = a2;
    *(float_u *)(((char *)(v10)) + 720) = a3;
    *(float_u *)(((char *)(v10)) + 724) = a4;
    *(uint32_u *)(((char *)(v10)) + 728) = 0;
    return;
}

struct class_146683930 *class_146683930::ctor()
{
    ((struct class_146683980 *)((struct class_146683980 *)this))->ctor();
    this->vt = ((struct class_146683930_vtbl *)((void *)&g_146683930));
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2320)))->ctor();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2408)))->ctor();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2496)))->ctor();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2584)))->ctor();
    this->f0xae8_64 = 0;
    this->f0xaf0_32 = 0;
    this->f0xb10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2816) = 0;
    return this;
}

struct class_146683cc8 *class_146683cc8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146683cc8_vtbl *)((void *)&g_146683cc8));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_146683920 *class_146683920::ctor()
{
    uint8_t v1;

    this->vt = ((struct class_146683920_vtbl *)((void *)&g_146683920));
    sub_144ddb0d0(((char *)((void *)this)) + 8);
    sub_144ddb0d0(((char *)((void *)this)) + 10);
    this->f0xc_32 = 0;
    this->f0x10_16 = this->f0x10_16 | 0x7ff;
    v1 = (this->f0x1a_8 & 0xe0) | 0xf;
    this->f0x12_8 = (this->f0x12_8 & 0xe0) | 0xf;
    this->f0x14_32 = 0;
    this->f0x18_16 = this->f0x18_16 | 0x7ff;
    this->f0x1a_8 = v1;
    this->f0x40_64 = 0x46bb80003f800000;
    this->f0x48_64 = 0;
    this->f0x50_16 = 0;
    ((int32_t (*)(FD_ANYARGS))sub_14513ccb0)(((char *)((void *)this)) + 12, 0, __noarg);
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 20)), 0);
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    return this;
}

struct class_146683920 *class_146683920::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146683920::dtor()
{
    this->vt = ((struct class_146683920_vtbl *)((void *)&g_146683920));
    sub_144868770(this);
    sub_144ddb0c0(this->f0xa_16);
    sub_144ddb0c0(this->f0x8_16); return;
}

int32_t sub_144868770(struct s_144868770_0 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 12)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    sub_144ddab30(v1);
    sub_1448687f0(a1, 0);
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 20)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    sub_144ddab30(((char *)((void *)a1)) + 10);
    v4 = sub_1448687f0(a1, 1);
    a1->f0x4c_32 = 0;
    return v4;
}

int32_t sub_1448687f0(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = a2;
    v2 = ((char *)(a1)) + (v1 << 3);
    v3 = ((char *)(v2)) + 32;
    if (*(uint64_u *)v3 != 0) {
        v4 = ((char *)(v2)) + 48;
        if (*(uint64_u *)v4 != 0) {
            sub_1408925f0(v3);
            *(uint64_u *)v4 = 0;
            *(uint64_u *)v3 = 0;
            v1 = 0;
        }
    }
    return v1;
}

int8_t class_146683930__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd4a7e79) | (a2 == 0x61b08a10);
}

void *class_146683930__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x61b08a10;
    return a2;
}

void *sub_144868860(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd4a7e79;
    return a2;
}

struct class_146683930 *class_146683930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146683930::vf4(struct s_1448688a0_1 *a2)
{
    struct s_144dd3550_0 *v1;
    struct s_144dd3550_0 *v2;
    struct s_1448688a0_1 *v3;
    uint32_t local_28;
    uint32_t local_20;

    ((struct class_146683980 *)((struct class_146683980 *)this))->vf4(((struct s_140014c20_0 *)(a2)));
    this->f0xaf8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_145213fe0((uint8_t)a2->f0x300_32, a2->f0x304_32, ((struct s_140196350_32 *)(&local_20)));
        this->f0xb08_64 = ((uint64_t)(sub_144dd3550(v1, local_20, 52)));
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        v3 = (struct s_1448688a0_1 *)this->f0xaf8_64;
        sub_145213fe0((uint8_t)v3->f0x2f8_32, v3->f0x2fc_32, ((struct s_140196350_32 *)(&local_28)));
        this->f0xb00_64 = ((uint64_t)(sub_144dd3550(v2, local_28, 52)));
    }
    return;
}

void class_146683930::vf5(uint128_t a2, uint32_t a3)
{
    struct s_144868950_32 *v1;
    float v2, v4, v5, v6, v14, v33, v35;
    struct s_144868950_33 *v3;
    uint64_t v7, v8, v9, v11, v18, v21, v22, v26, v31;
    uint8_t v10, v24;
    void *v12, *v16, *v32;
    uint128_t v13, v34;
    struct s_144868950_34 *v15, *v17, *v19;
    uint16_t v20;
    struct s_144868dd0_0 *v23;
    uint32_t v25, v28, v29;
    int32_t v27, v30;
    uint8_t local_4a1;
    uint64_t local_4a0;
    uint32_t local_494;
    uint64_t local_490;
    uint8_t local_488[890];
    uint8_t local_10e[38];

    if (this->f0xaf8_64 == 0) {
        return;
    }
    ((struct class_146683980 *)(this))->sub_1450c2c10(a3);
    v1 = ((struct s_1400b2080_32 *)(*(ptr_u *)&g_14aab8508));
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        v2 = v1->f0x40_f32;
    }
    v3 = (struct s_144868950_33 *)this->f0xaf8_64;
    v4 = v3->f0x28_f32;
    v5 = f32_fma(v4, 1.0f - v2, v3->f0x2c_f32);
    local_490 = (uint64_t)this + 2672;
    v6 = v4 * v2;
    v7 = 407;
    v8 = 1500;
    v9 = 0xfffffffffffffea0;
    do {
        v10 = v7 - 407;
        v11 = sub_1450c2a70(v10);
        v12 = ((char *)((void *)this)) + (v7 << 2);
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(((char *)((void *)this)) + v8, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_fma(v6, this->f0x66c_f32, v5 * *(float_u *)v12))), 0, 32), a2,   &v13);
        v14 = as_f32((uint32_t)v13) * this->f0x8d4_f32 * this->f0x8d8_f32;
        if (!(v14 > 0.0f)) {
            sub_144868770(((struct class_146683920 *)(((char *)((void *)this)) + v9 + 2672)));
        } else {
            v15 = (struct s_144868950_34 *)this->f0xb08_64;
            if (v15 != NULL) {
                v16 = ((char *)((void *)this)) + v9;
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + (v9 + ((int64_t)*(int32_u *)(((char *)(v16)) + 2748) << 3)) + 2684))) == 0) {
                    v17 = (struct s_144868950_34 *)this->f0xb00_64;
                    local_494 = *(uint32_u *)&g_14abbef40;
                    v18 = *(uint64_u *)&g_14ab7ef38;
                    v19 = (struct s_144868950_34 *)(this->f0xaf0_32 != 0 ? (uint64_t)v15 : (v17 == NULL ? (uint64_t)v15 : (uint64_t)v17));
                    v20 = v19->f0x7_16;
                    v21 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v21;
                    v22 = *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)(((uint32_t)v21 & 0x7fffffff) % v20) << 3) + 9);
                    local_4a0 = (uint64_t)v16 + 2672;
                    local_4a1 = (*(uint32_u *)(this->f0xaf8_64 + 4) & 0x300) == 256;
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_488)), 0xdb06051a);
                    v23 = (struct s_144868dd0_0 *)local_4a0;
                    v24 = local_4a1;
                    local_4a0 = v22;
                    if ((uint8_t)sub_144868dd0(v23, v22, ((uint64_t)(local_488)), v24) != 0) {
                        if (this->f0xaf0_32 == 10) {
                            this->f0xaf0_32 = 9;
                            v25 = this->f0xaec_32;
                            this->f0xaec_32 = v25 == 9 ? 0 : v25 + 1;
                        }
                        v26 = sub_144e66270(local_4a0);
                        v27 = this->f0xaf0_32;
                        if (v27 <= 9) {
                            v28 = this->f0xae8_32;
                            v29 = local_494;
                            v30 = v28 == 9 ? 0 : v28 + 1;
                            v31 = local_490 + (int64_t)v30 * 12;
                            *(uint32_u *)v31 = v26;
                            *(uint32_u *)(v31 + 4) = v29;
                            *(uint8_t *)(v31 + 8) = v10;
                            this->f0xae8_32 = v30;
                            this->f0xaf0_32 = v27 + 1;
                        }
                    }
                    sub_144de1380(local_10e);
                }
            }
            v32 = ((char *)((void *)this)) + v9 + 2672;
            v33 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
            v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v33, f32_fma(v33, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v14) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v35 = f32_min_x86(*(float_u *)(((char *)(v12)) + 72), this->f0x8e0_f32);
            sub_144869060(((struct s_14059f250_1 *)(v32)), (uint16_t)v11);
            sub_144869100(((struct s_1400df830_33 *)(v32)), v34);
            sub_1448691b0(((struct s_1400c0460_34 *)(v32)), v35);
            sub_144869260(((struct s_14001cf20_0 *)(v32)), *(uint32_u *)(((char *)(v12)) + 20));
        }
        *(float_u *)(((char *)(v12)) + 660) = v14;
        v7 = v7 + 1;
        v8 = v8 + 16;
        v9 = v9 + 88;
    } while (v7 != 411);
    return;
}

uint64_t class_146683930::vf7()
{
    sub_144868770(((struct class_146683920 *)(((char *)((void *)this)) + 2320)));
    sub_144868770(((struct class_146683920 *)(((char *)((void *)this)) + 2408)));
    sub_144868770(((struct class_146683920 *)(((char *)((void *)this)) + 2496)));
    sub_144868770(((struct class_146683920 *)(((char *)((void *)this)) + 2584)));
    this->f0xaf0_32 = 0;
    this->f0xae8_64 = 0;
    return ((uint64_t)(((struct class_146683980 *)((struct class_146683980 *)this))->vf7()));
}

int8_t class_146683930::vf8()
{
    struct s_144868db0_32 *v1;

    v1 = (struct s_144868db0_32 *)this->f0xaf8_64;
    if (v1 == NULL) {
        return 1;
    }
    return (v1->f0x4_32 & 0xc0) == 64;
}

int8_t sub_144868dd0(struct s_144868dd0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    int32_t v1, v3, v7, v11;
    bool v2;
    uint64_t v4, v6, v10, v19, v24, v27, v28;
    uint32_t v5, v13, v15, v22;
    void *v8, *v9, *v14, *v21;
    struct s_144868dd0_32 *v12;
    struct s_144868dd0_33 *v16;
    struct s_144868dd0_34 *v17;
    struct s_144868dd0_35 *v18;
    struct s_144868dd0_36 *v20;
    struct s_144868dd0_37 *v23;
    struct s_1404a78e0_0 *v25;
    struct s_1404a78e0_1 *v26;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 12))) != 0), 0)) {
        return 0;
    }
    sub_1448687f0(a1, (uint32_t)v1);
    v2 = a4 == 0;
    if (v2) {
        v3 = a1->f0x4c_32;
        v4 = v3;
        v5 = v3;
    } else {
        v6 = ((uint64_t)(sub_141ad7ba0(((struct s_140c66920_0 *)(&g_149e8d958)), 0xffffffff)));
        v7 = a1->f0x4c_32;
        v8 = ((char *)((void *)a1)) + ((int64_t)v7 << 3);
        *(uint64_u *)(((char *)(v8)) + 32) = v6;
        if (v6 == 0) {
            return 0;
        }
        *(ptr_u *)(((char *)(v8)) + 48) = (void *)&g_149e8d958;
        v4 = v7;
        v5 = v7;
    }
    v9 = ((char *)((void *)a1)) + 12;
    v10 = sub_144869320(a1);
    sub_1417a90e0(((struct class_1465fb480 *)(&g_14a9ecd60)), a2, ((struct s_1409d8bb0_32 *)(((char *)(v9)) + (v4 << 3))), a3);
    v11 = a1->f0x4c_32;
    v12 = (struct s_144868dd0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + ((int64_t)v11 << 3))));
    if (v12 != NULL) {
        v13 = *(uint32_u *)&g_14ab73a8c;
        v14 = *(ptr_u *)&g_14ab73aa0;
        v15 = ~v5 & 1;
        sub_144e63040(((void *)(v12->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x40_32);
        v16 = (struct s_144868dd0_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x4c_32 << 3))));
        sub_1450c2bf0(((void *)(v16->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)a1->f0x48_32);
        v17 = (struct s_144868dd0_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x4c_32 << 3))));
        sub_145020b00(((void *)(v17->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a1->f0x44_f32));
        v18 = (struct s_144868dd0_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x4c_32 << 3))));
        sub_1450c2b40(((void *)(v18->f0xd4_16 * v13 + *(uint64_u *)(((char *)(v14)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x50_16, 0);
        sub_140c40cf0(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x4c_32 << 1) + 8);
        v19 = (int32_t)a1->f0x4c_32;
        v20 = (struct s_144868dd0_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + (v19 << 3))));
        v22 = *(uint32_u *)&g_14ab73a8c;
        v21 = *(ptr_u *)&g_14ab73aa0;
        sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v21)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20->f0xd4_16 * v22 + 1576)), *(uint16_u *)(((char *)((void *)a1)) + (v19 << 1) + 8));
        if ((uint8_t)v10 != 0) {
            v23 = (struct s_144868dd0_37 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + ((int64_t)(int32_t)a1->f0x4c_32 << 3))));
            sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v21)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0) + v22 * v23->f0xd4_16 + 1578)), *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v15 << 1) + 8));
        }
        v24 = (int64_t)(int32_t)a1->f0x4c_32 << 3;
        v25 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + v24)));
        if (v2) {
            v26 = NULL;
            v27 = 0;
            v28 = 0;
        } else {
            v26 = ((struct class_1465f4550 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) + v24 + 32) + 16)));
            v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v28 = 5000;
        }
        sub_1404a78e0(v25, v26, v27, v28);
        a1->f0x4c_32 = v15;
        return 1;
    }
    sub_1448687f0(a1, (uint32_t)v11);
    return 0;
}

void sub_144869060(struct s_144869060_0 *a1, int16_t a2)
{
    struct s_144869060_32 *v1;
    struct s_144869060_33 *v2;

    v1 = (struct s_144869060_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 12)));
    if (v1 != NULL) {
        sub_1450c2b40(((void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)a2, 0);
    }
    v2 = (struct s_144869060_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 20)));
    if (v2 != NULL) {
        sub_1450c2b40(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)a2, 0);
    }
    a1->f0x50_16 = a2;
    return;
}

void sub_144869100(struct s_144869100_0 *a1, uint128_t a2)
{
    struct s_144869100_32 *v1;
    struct s_144869100_33 *v2;

    v1 = (struct s_144869100_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 12)));
    if (v1 != NULL) {
        sub_144e63040(((void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2);
    }
    v2 = (struct s_144869100_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 20)));
    if (v2 != NULL) {
        sub_144e63040(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2);
    }
    a1->f0x40_32 = a2;
    return;
}

void sub_1448691b0(struct s_1448691b0_0 *a1, float a2)
{
    uint32_t v1;
    struct s_1448691b0_32 *v2;
    struct s_1448691b0_33 *v3;

    v1 = f32_to_i64_trunc(a2);
    v2 = (struct s_1448691b0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 12)));
    if (v2 != NULL) {
        sub_145020b00(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), v1);
    }
    v3 = (struct s_1448691b0_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 20)));
    if (v3 != NULL) {
        sub_145020b00(((void *)(v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0))), v1);
    }
    a1->f0x44_f32 = a2;
    return;
}

void sub_144869260(struct s_144869290_0 *a1, uint128_t a2)
{
    int32_t v1;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a2))) * 3986.3137f);
    sub_144869290(a1, (uint32_t)v1); return;
}

void sub_144869290(struct s_144869290_0 *a1, uint32_t a2)
{
    struct s_144869290_32 *v1;
    struct s_144869290_33 *v2;

    v1 = (struct s_144869290_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 12)));
    if (v1 != NULL) {
        sub_1450c2bf0(((void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)a2);
    }
    v2 = (struct s_144869290_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 20)));
    if (v2 != NULL) {
        sub_1450c2bf0(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)a2);
    }
    a1->f0x48_32 = a2;
    return;
}

int8_t sub_144869320(void *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 12)));
    if (v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 20)));
        v2 = v3 != 0;
    }
    return v2;
}

void sub_144869360(struct s_144869360_0 *a1)
{
    a1->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 172) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_32 = 0;
    return;
}

void sub_144869390(struct s_144869390_0 *a1, void *a2)
{
    struct s_144869390_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_88[64];

    v1 = (struct s_144869390_32 *)a1->f0x0_64;
    v2 = (uint128_t)as_u32(v1->f0x14_f32 + a1->f0x24_f32);
    v3 = (uint128_t)as_u32(v1->f0x10_f32 + a1->f0x20_f32);
    v4 = v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v5 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32((v1->f0x18_f32 + a1->f0x28_f32) * 0.5f), 0, 4, 2, 3), v4, 0, 4, 1, 5);
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_fmin_x86_32x4(v6, v_fmin_x86_32x4(v5, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    v8 = v_fmax_x86_32x4(v6, v_fmax_x86_32x4(v5, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    sub_144e97a10(a1, local_88);
    v9 = *(uint128_t *)local_88;
    v10 = *(uint128_t *)&local_88[16];
    v11 = *(uint128_t *)&local_88[32];
    v12 = v_fmul32x4(v_fadd32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = (uint32_t)v12;
    v14 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    v15 = v_fmul32x4(v_fsub32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = (uint32_t)v15;
    v17 = v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)a2 = v_fsub32x4(v14, v17);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v17, v14);
    return;
}

void sub_1448694e0(struct s_1448694e0_0 *a1, void *a2, void *a3)
{
    struct s_1448694e0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1448694e0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = v1->f0x14_f32 + a1->f0x24_f32;
    v4 = v_shuffle32x4(0, (uint128_t)as_u32((v1->f0x10_f32 + a1->f0x20_f32) * 0.5f), 4, 1, 2, 3);
    local_a8 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1450c7ff0(a1, &local_88, ((struct s_140005a50_0 *)(&local_a8)));
    local_b8 = v4;
    sub_1450c7ff0(a1, &local_98, ((struct s_140005a50_0 *)(&local_b8)));
    v5 = local_98;
    v6 = v_fsub32x4(local_88, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v5), v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = rcpps(v11);
    v13 = v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    v14 = v_fsub32x4(v13, v2);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = (uint128_t)as_u32(v3 * v3);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_ole32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v2, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v18, v_fneg32x4(v18)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v14), v13));
    return;
}

void sub_144869690(struct s_144869690_0 *a1, void *a2, void *a3)
{
    struct s_144869690_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144869690_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = (uint128_t)as_u32(v1->f0x14_f32 + a1->f0x24_f32);
    v4 = v_shuffle32x4(0, (uint128_t)as_u32((v1->f0x10_f32 + a1->f0x20_f32) * 0.5f), 4, 1, 2, 3);
    local_98 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1450c7ff0(a1, &local_78, ((struct s_140005a50_0 *)(&local_98)));
    local_a8 = v4;
    sub_1450c7ff0(a1, &local_88, ((struct s_140005a50_0 *)(&local_a8)));
    v5 = local_88;
    v6 = v_fsub32x4(local_78, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v5), v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = rcpps(v11);
    v13 = v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    v14 = v_fsub32x4(v13, v2);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v18, v_fneg32x4(v18)), v_fmul32x4(v14, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v13);
    return;
}

void sub_144869820(struct s_144869820_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    struct s_144869820_32 *v6;
    float v10, v12, v14, v15;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = *(uint128_t *)a3;
    sub_144e97a10(a1, local_c8);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_c8[48]);
    v3 = *(uint128_t *)local_c8;
    v4 = *(uint128_t *)&local_c8[32];
    v5 = *(uint128_t *)&local_c8[16];
    v6 = (struct s_144869820_32 *)a1->f0x0_64;
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v2;
    v10 = a1->f0x20_f32;
    v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v12 = a1->f0x24_f32;
    if (a4 == 0) {
        v13 = v_fmul32x4(v11, v11);
        v15 = v6->f0x18_f32 + a1->f0x28_f32;
        v14 = v12 + v6->f0x14_f32;
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
        v19 = rsqrtps(v17);
        v20 = (uint128_t)as_u32(v10 + v6->f0x10_f32 - v14);
        v21 = (uint128_t)as_u32(v15 * -0.5f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_fmuladd32x4(v_fneg32x4(v18), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v22));
        v24 = rcpps(v23);
        v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v22, v_shuffle32x4(v11, v11, 2, 2, 6, 6)), v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_d8 = v_shuffle32x4(v_fmuladd32x4(v18, v25, v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)), v11)), 4, 5, 2, 3);
        sub_1450c7ff0(a1, a2, ((struct s_140005a50_0 *)(&local_d8)));
    } else {
        v26 = (uint128_t)as_u32(v12 + v6->f0x14_f32);
        v27 = (uint128_t)as_u32(v10 + v6->f0x10_f32);
        v28 = v_fmul32x4(v11, v11);
        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rsqrtps(v30);
        *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), v1, 0, 1, 6, 6);
    }
    return;
}

int8_t sub_144869a50(struct s_144869a50_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_144869a50_32 *v6;
    float v11;
    uint8_t v22;
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    sub_144e97a10(a1, local_68);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_68[48]);
    v3 = *(uint128_t *)local_68;
    v4 = *(uint128_t *)&local_68[32];
    v5 = *(uint128_t *)&local_68[16];
    v6 = (struct s_144869a50_32 *)a1->f0x0_64;
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v2;
    v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v11 = v6->f0x18_f32 + a1->f0x28_f32;
    v12 = (uint128_t)as_u32(v11 * -0.5f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v13));
    v15 = rcpps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v_fsub32x4(v13, v_shuffle32x4(v10, v10, 2, 2, 6, 6)));
    if ((v_fcmp_ole32x4(0, v16) & v_fcmp_olt32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000))) != 0) {
        v17 = v_fmul32x4(v10, v10);
        v18 = v_fadd32x4((uint128_t)a1->f0x20_64, (uint128_t)v6->f0x10_64);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = (uint32_t)v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16, v_shuffle32x4(v18, v18, 1, 1, 5, 5));
        v22 = v_fcmp_ole32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v21, v21)) != 0;
    } else {
        v22 = 0;
    }
    return v22;
}

void class_146683930::dtor()
{
    this->vt = ((struct class_146683930_vtbl *)((void *)&g_146683930));
    this->vf7();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2584)))->dtor();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2496)))->dtor();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2408)))->dtor();
    ((struct class_146683920 *)((struct class_146683920 *)((uint64_t)this + 2320)))->dtor();
    ((struct class_146683980 *)((struct class_146683980 *)this))->dtor(); return;
}

void class_146683980::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146683980_vtbl *)((void *)&g_146683980));
    this->f0x2c0_64 = 32;
    v1 = this->f0x2b8_64;
    this->f0x2b4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x2b0_32 = 0;
    this->f0x2b8_64 = 0;
    return;
}

int8_t class_146683980__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xd4a7e79;
}

int8_t class_1466838d0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd4a7e79) | (a2 == 0xcb6b81c1);
}

void *class_1466838d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcb6b81c1;
    return a2;
}

struct class_1466838d0 *class_1466838d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466838d0_vtbl *)((void *)&g_1466838d0));
    this->vf7();
    ((struct class_146683980 *)((struct class_146683980 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

int8_t sub_144869cc0(struct class_1466838d0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_28[29];

    if (a1->f0x6c8_64 != 0) {
        v1 = 1;
    } else {
        *(uint64_u *)&local_28[8] = 0;
        *(uint64_u *)&local_28[20] = 0x300000000;
        *(uint8_t *)&local_28[28] = 4;
        *(uint32_u *)&local_28[16] = 0xffffffff;
        *(ptr_u *)local_28 = (void *)sub_144869d20;
        v2 = sub_14157ef10(((struct s_14157ef20_1 *)(local_28)));
        a1->f0x6c8_64 = v2;
        v1 = v2 != 0;
    }
    return v1;
}

void sub_144869d20(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v9;
    struct s_144869d20_32 *v8;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e8d940;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_14a9f3c98;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e8d940))); return;
            }
            v5 = *(ptr_u *)&g_14a9f3c90;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_144869d20_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8->f0x6c8_64 == a2) {
                    sub_144869e70(v8, a2);
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e8d940))); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_149e8d948 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_149e8d948;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_149e8d948;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_149e8d948, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_149e8d948;
        do {
            local_38 = v18;
            for (; v18 <= 4294967295; v18 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e8d948, 1, &local_38) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_149e8d948, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_38 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_144869e70(struct s_144869e70_0 *a1, uint64_t a2)
{
    if (a2 == 0 || a1->f0x6c8_64 != a2) {
        return;
    }
    VCALL(a1, 7)(a1, a2); return;
}

void sub_144869e90(struct s_144869e90_0 *a1, struct s_144869e90_1 *a2)
{
    uint64_t rax;
    void *v1;
    uint16_t v2;
    uint64_t v3, v5, v9, v10, v11;
    int32_t v4;
    uint64_t v6, v7;
    uint8_t v8;

    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 17) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = a2->f0x2c_32 + a2->f0x3c_32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v5;
        v6 = (uint32_t)v5 & 0x7fffffff;
        v7 = v6 / v4;
        if ((int32_t)v7 != v7) __trap("de");
        v2 = v6 % v4;
        rax = (uint32_t)v7;
    }
    a1->f0x6_16 = v2;
    if (*(uint8_t *)(((char *)(v1)) + 19) == 0) {
        v8 = 1;
    } else {
        v9 = *(uint64_u *)&g_14ab7ef38;
        v10 = v9 >> 32;
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + v10;
        *(uint64_u *)&g_14ab7ef38 = v11;
        v8 = 0.5f > (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f;
    }
    a1->f0x8_8 = v8;
    a1->f0x4_16 = 0;
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144869f40(struct s_144869f40_0 *a1, struct s_140894350_0 *a2, struct s_144869f40_2 *a3, struct s_1411c7d60_1 *a4)
{
    uint64_t r15;
    uint64_t r14;
    struct s_140893890_2 *v1;
    struct s_144869f40_32 *v2;
    uint64_t v3, v5, v6, v8, v10, v11;
    uint16_t v4, v9;
    struct s_1411c80e0_2 *v7;
    struct s_1411c80e0_2 *v12;
    uint8_t v13;
    struct s_144869f40_33 *v14;
    uint32_t v15;

    if ((a1->f0x104_8 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_140893890_2 *)sub_140894350(a2);
    sub_140893890(a1, ((struct s_140893700_1 *)(a1->f0x8_64 + 16)), v1, 0.0, 1);
    v2 = (struct s_144869f40_32 *)a1->f0x8_64;
    if (v2->f0x14_32 == 0) {
        return;
    }
    if (a3 == NULL) {
        v3 = (r14 & 0xffffffffffff0000) | 1;
        for (;;) {
            v4 = v3 - 1;
            v5 = (uint64_t)v4 * 360;
            v6 = v2->f0x18_64 + v5;
            v7 = ((struct s_1411c80e0_2 *)(*(ptr_u *)(v6 + 240)));
            if (v7 == NULL) goto continue_b19;
            if (*(uint32_u *)(v6 + 348) != 0 || *(uint64_u *)(v6 + 232) != 0) goto continue_b19;
            if ((uint8_t)sub_1411c80e0(((struct s_14021fd30_32 *)(a1->f0x8_64)), 0, v7) == 0) {
                sub_1454f3c60(a1, v4);
                v2 = (struct s_144869f40_32 *)a1->f0x8_64;
            } else {
                *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + v5 + 288) = 0x1ffff;
                sub_1411c7d60(((struct s_1404be3f0_0 *)(*(uint64_u *)(a1->f0x8_64 + 24) + v5)), a4);
                v2 = (struct s_144869f40_32 *)a1->f0x8_64;
                *(uint32_u *)(v2->f0x18_64 + v5 + 348) = 0xffffffff;
            }
        continue_b19:
            if (v2->f0x14_32 <= (uint16_t)v3) {
                return;
            }
            v3 = (uint32_t)v3 + 1;
        }
    }
    v8 = (r15 & 0xffffffffffff0000) | 1;
    for (;;) {
        v9 = v8 - 1;
        v10 = (uint64_t)v9 * 360;
        v11 = v2->f0x18_64 + v10;
        v12 = ((struct s_1411c80e0_2 *)(*(ptr_u *)(v11 + 240)));
        if (v12 == NULL) goto continue_b10;
        if (*(uint32_u *)(v11 + 348) != 0 || *(uint64_u *)(v11 + 232) != 0) goto continue_b10;
        if ((uint8_t)sub_1411c80e0(((struct s_14021fd30_32 *)(a1->f0x8_64)), a3, v12) == 0) {
            sub_1454f3c60(a1, v9);
            v2 = (struct s_144869f40_32 *)a1->f0x8_64;
        } else {
            v13 = a3->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + v10 + 288) = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            sub_1411c7d60(((struct s_1404be3f0_0 *)(*(uint64_u *)(a1->f0x8_64 + 24) + v10)), a4);
            v2 = (struct s_144869f40_32 *)a1->f0x8_64;
            *(uint32_u *)(v2->f0x18_64 + v10 + 348) = 0xffffffff;
        }
    continue_b10:
        if (v2->f0x14_32 > (uint16_t)v8) {
            v8 = (uint32_t)v8 + 1;
        } else {
            break;
        }
    }
    return;
}

struct s_14486a150_0 *sub_14486a150(struct s_14486a150_0 *a1, struct s_140893c40_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = ((char *)((void *)a1)) + 16;
        v2 = (void *)a1->f0x8_64;
        if (((v2 == NULL) | (v1 == v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 1;
        sub_140893c40(a1, a2);
    }
    return a1;
}

void sub_14486a1b0(void *a1, struct s_14486a1b0_1 *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    float v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x4_32;
    v3 = as_f32((uint32_t)v1) * a2->f0x0_f32;
    v4 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1));
    v5 = (uint128_t)as_u32(v3 * 0.62f);
    v6 = (uint128_t)as_u32(v4 * 0.35f);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 4, 1, 5);
    v8 = v_fround_rne32x4(v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v9 = v_fmuladd32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v7);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v8) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v11, v9), v_fmuladd32x4(v_fneg32x4(v9), v11, u128(0x8000000080000000, 0x8000000080000000)));
    v13 = v_fmul32x4(v12, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v14 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v12), 1.65f, v3));
    v15 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), 0, 4, 1, 5);
    v16 = v_fround_rne32x4(v_fmul32x4(v15, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v17 = v_fmuladd32x4(v16, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v15);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v16) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v19, v17), v_fmuladd32x4(v_fneg32x4(v17), v19, u128(0x8000000080000000, 0x8000000080000000)));
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = (v22 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v24 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v22, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v22, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v25 = v_ftosi_rne32x4(v_fadd32x4(v24, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v26 = v_fsub32x4(v24, v_sitof32x4(v25));
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v25, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_14486a4a0(void *a1)
{
    uint32_t v1, v2, v3, v9, v11, v13;
    bool v4, v10, v15, v19;
    uint64_t v5, v8;
    struct s_14486a4a0_32 *v6;
    struct s_14486a4a0_33 *v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e74ba0, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = 0;
            do {
                v6 = ((struct s_14486a4a0_32 *)(*(ptr_u *)(g_149e72938 + v5)));
                if (v6 == NULL) goto continue_b22;
                v7 = (struct s_14486a4a0_33 *)v6->f0x58_64;
                if (v7 != NULL && v7->f0x18_32 == v1) {
                    v6->f0xb0_32 = 0x1ffff;
                    v6->f0x58_64 = 0;
                }
            continue_b22:
                v5 = v5 + 64;
            } while (v5 != 8192);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e74ba0))); return;
        }
        v8 = v2;
        v9 = atomic_cas32((uint64_t)&g_149e74ba0, v2, v2 + 0x10000);
        v10 = v2 == v9;
        if (v2 != v9) {
            v2 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e74bb0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e74bb0;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_149e74bb0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e74bb0;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e74bb0, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v2 = v8;
    }
}

void sub_14486a5f0(void *a1, void *a2)
{
    uint64_t r9;
    void *v1;
    uint64_t v2, v5, v9, v11;
    struct s_14486a5f0_32 *v3;
    int32_t v4, v6, v7, v8, v10;
    bool v12;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((char *)(a1)) + 0x7020;
    local_20 = (uint64_t)a2;
    local_28 = (uint64_t)&local_20;
    v2 = sub_14486a6f0(((struct s_14486a6f0_0 *)(v1)), &local_28, __noarg, r9);
    if (v2 == 0) {
        return;
    }
    sub_1410316c0(((struct s_14041de20_0 *)(v1)), ((void *)(v2)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71458));
    v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v10 = v7 & 0x7f000000;
    v9 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, ((void *)(v2)));
    }
    return;
}

uint64_t sub_14486a6f0(struct s_14486a6f0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14486a6f0_32 *v1;
    uint64_t v2, v5, v8, v10, v13, v16, v20, v23, v27, v30, v32;
    uint16_t v3, v11, v18, v25;
    struct s_14486a6f0_33 *v4;
    uint32_t v6, v14, v21, v28;
    uint8_t v7, v9, v15, v17, v22, v24, v29, v31;
    struct s_14486a6f0_34 *v12;
    struct s_14486a6f0_35 *v19;
    struct s_14486a6f0_36 *v26;

    v1 = (struct s_14486a6f0_32 *)a1->f0x10_64;
    v2 = *(uint64_u *)*(uint64_u *)a2;
    while (v1 != NULL) {
        if (*(uint64_u *)v1->f0x0_64 == v2) {
            return v1->f0x0_64;
        }
        v1 = (struct s_14486a6f0_32 *)v1->f0x8_64;
    }
    v3 = a1->f0x18_16;
    if (v3 != 0xffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149f148f0));
        v5 = v4->f0x0_64;
        v6 = ~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2)) & v4->f0x30_32;
        v7 = v6 != 0;
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        v9 = (v5 == 0) | v7;
        a4 = (a4 & 0xffffffffffffff00) | v9;
        if (v9 == 0) {
            v10 = sub_14486a6f0(((struct s_14486a6f0_0 *)(v5 + v3 * v4->f0x8_32)), a2, v8, a4);
            if (v10 != 0) {
                return v10;
            }
            a4 = __clobbered_r9;
        }
    }
    v11 = a1->f0x1a_16;
    if (v11 != 0xffff) {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149f148f0));
        v13 = v12->f0x0_64;
        v14 = ~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2)) & v12->f0x30_32;
        v15 = v14 != 0;
        v16 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
        v17 = (v13 == 0) | v15;
        a4 = (a4 & 0xffffffffffffff00) | v17;
        if (v17 == 0) {
            v10 = sub_14486a6f0(((struct s_14486a6f0_0 *)(v13 + v11 * v12->f0x8_32)), a2, v16, a4);
            if (v10 != 0) {
                return v10;
            }
            a4 = __clobbered_r9;
        }
    }
    v18 = a1->f0x1c_16;
    if (v18 != 0xffff) {
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149f148f0));
        v20 = v19->f0x0_64;
        v21 = ~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2)) & v19->f0x30_32;
        v22 = v21 != 0;
        v23 = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
        v24 = (v20 == 0) | v22;
        a4 = (a4 & 0xffffffffffffff00) | v24;
        if (v24 == 0) {
            v10 = sub_14486a6f0(((struct s_14486a6f0_0 *)(v20 + v18 * v19->f0x8_32)), a2, v23, a4);
            if (v10 != 0) {
                return v10;
            }
            a4 = __clobbered_r9;
        }
    }
    v25 = a1->f0x1e_16;
    if (v25 != 0xffff) {
        v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149f148f0));
        v27 = v26->f0x0_64;
        v28 = ~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32;
        v29 = v28 != 0;
        v30 = ((uint64_t)v28 & 0xffffffffffffff00) | v29;
        v31 = (v27 == 0) | v29;
        v32 = (a4 & 0xffffffffffffff00) | v31;
        if (v31 == 0) {
            v10 = sub_14486a6f0(((struct s_14486a6f0_0 *)(v27 + v25 * v26->f0x8_32)), a2, v30, v32);
            if (v10 != 0) {
                return v10;
            }
        }
    }
    return 0;
}

void sub_14486a860(struct s_14486a860_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v69, v75;
    uint64_t v2, v3, v5, v7, v12, v14, v15, v19, v27, v30, v31, v35, v36, v39, v44, v46, v47, v52, v53,
        v54, v55, v58, v62, v66, v71, v77, v80, v85, v89, v92, v93, v97, v98, v100, v102;
    struct s_14486a860_33 *v4;
    uint32_t v6;
    uint32_t v8, v10, v17, v18, v21, v22, v23, v38, v41, v48, v57, v61, v64, v65, v67, v70, v72, v74,
        v76, v78, v79, v83, v87, v88, v90, v95;
    void *v9, *v11, *v16, *v20, *v24, *v25, *v28, *v29, *v37, *v40, *v42, *v59, *v60, *v63, *v81, *v82,
        *v84, *v86, *v91, *v103;
    struct s_144e68b90_0 *v13;
    struct s_144e68b90_0 *v26;
    struct s_144dd3550_0 *v32;
    struct s_14486a860_35 *v33;
    uint8_t v34, v99;
    struct s_144e68b90_0 *v43;
    struct s_14486a860_36 *v45;
    struct s_144dd3550_0 *v49;
    struct s_14486a860_37 *v50;
    struct s_14486a860_38 *v51;
    bool v56;
    struct s_1416d1ab0_0 *v68;
    struct s_1416d1ab0_0 *v73;
    struct s_14486a860_40 *v94;
    struct s_14486a860_41 *v96;
    struct s_144dd3550_0 *v101;
    uint8_t local_d4[12];
    uint8_t local_c8[24];
    uint8_t local_b0[88];

    *(uint64_u *)&local_b0[80] = a4;
    *(uint64_u *)&local_b0[72] = a3;
    *(uint64_u *)&local_b0[64] = a2;
    v1 = *(uint16_u *)(((char *)(sub_144ddb100(0))) + 96);
    *(ptr_u *)&local_b0[40] = a1;
    if (v1 != 0) {
        *(uint64_u *)&local_b0[56] = v1;
        *(ptr_u *)&local_b0[32] = ((char *)((void *)a1)) + 0x7118;
        *(ptr_u *)&local_b0[24] = ((char *)((void *)a1)) + 0x7128;
        *(ptr_u *)&local_b0[48] = ((char *)((void *)a1)) + 0x71e8;
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_14486a860_33 *)sub_144ddb100(0);
            v5 = v2 * 248;
            v6 = *(uint32_u *)(v4->f0x58_64 + v5);
            if (v6 > 1044701034) {
                if (v6 == 1044701035 || v6 == 1155669136) goto continue_b72;
            } else if (v6 == -1330048392 || v6 == 495042307) goto continue_b72;
            v7 = *(uint64_u *)(((char *)(sub_144ddb100(0))) + 88) + v5;
            if (*(uint8_t *)(v7 + 241) != 1) goto continue_b72;
            v8 = a1->f0x71fc_32;
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v9 = (void *)a1->f0x7200_64;
                v10 = *(uint32_u *)v7;
                v11 = v9;
                v12 = (uint64_t)v8 << 2;
                while (*(uint32_u *)v11 != v10) {
                    if (v12 == 4) goto L_b14;
                    v11 = ((char *)(v11)) + 4;
                    v12 = v12 - 4;
                }
                if ((~((uint64_t)v11 - (uint64_t)v9) & 0x3fffffffc) != 0) goto continue_b72;
            }
        L_b14:
            *(uint128_t *)local_c8 = 0;
            v13 = (struct s_144e68b90_0 *)sub_144ddb100(0);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)&local_b0[72],   &v14);
            v15 = sub_1408423a0(v13, (uint32_t)v14, (uint32_t)v2, ((struct s_1408423a0_3 *)(local_c8)));
            *(uint64_u *)&local_c8[16] = v7;
            if (__builtin_expect(!!((uint8_t)v15 != 0), 1)) {
                v16 = *(ptr_u *)local_c8;
                if (((v16 != NULL) & (uint8_t)sub_144dd33e0(v16, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_c8[8])), 47, 0)) == 1) {
                    v17 = *(uint32_u *)v7;
                    v18 = *(uint32_u *)&g_149e728ac;
                    if (v18 != *(uint32_u *)&g_149e728a8) {
                        v19 = v18;
                        v20 = *(ptr_u *)&g_149e728b0;
                        v21 = v17;
                    } else {
                        *(uint32_u *)&local_d4[8] = v17;
                        v22 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        v20 = (void *)sub_144d9c140(8, (uint64_t)v22 << 4);
                        v23 = *(uint32_u *)&g_149e728ac;
                        v24 = *(ptr_u *)&g_149e728b0;
                        if (v23 != 0) {
                            memcpy(v20, v24, (uint64_t)v23 << 4);
                        }
                        if (v24 == NULL) {
                            v19 = v23;
                        } else {
                            sub_144d9c130(((uint64_t)(v24)));
                            v19 = *(uint32_u *)&g_149e728ac;
                        }
                        v21 = *(uint32_u *)&local_d4[8];
                        *(ptr_u *)&g_149e728b0 = v20;
                        *(uint32_u *)&g_149e728a8 = v22;
                    }
                    *(uint32_u *)&g_149e728ac = v19 + 1;
                    v25 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 4);
                    *(ptr_u *)v25 = v16;
                    *(uint32_u *)(((char *)(v25)) + 8) = v21;
                }
            }
            v26 = (struct s_144e68b90_0 *)sub_144ddb100(0);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)&local_b0[80],   &v27);
            if ((uint8_t)sub_1408423a0(v26, (uint32_t)v27, (uint32_t)v2, ((struct s_1408423a0_3 *)(local_c8))) != 0) {
                v28 = *(ptr_u *)local_c8;
                if (((v28 != NULL) & (uint8_t)sub_144dd33e0(v28, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_c8[8])), 174, 0)) == 1) {
                    v29 = ((char *)(v28)) + 4;
                    if (*(uint32_u *)v29 != 0) {
                        v30 = 0;
                        do {
                            v31 = *(uint32_u *)(((char *)(v28)) + (v30 << 2) + 8);
                            v32 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                            sub_144dd3330(((void *)(v31)), local_b0);
                            v33 = (struct s_14486a860_35 *)sub_144dd3550(v32, *(uint32_u *)local_b0, 251);
                            if (v33 == NULL) goto continue_b33;
                            v34 = v33->f0x40_8;
                            if (v34 != 0) {
                                v35 = (uint64_t)((uint32_t)v34 << 2) * 3;
                                v36 = 0;
                                do {
                                    v37 = ((char *)((void *)v33)) + v36;
                                    *(uint32_u *)(((char *)(v37)) + 76) = *(uint32_u *)(((char *)(v37)) + 72);
                                    v36 = v36 + 12;
                                } while (v35 != v36);
                            }
                            *(uint32_u *)local_d4 = (uint32_t)sub_144e66270(v33->f0xc_32);
                            sub_145f2be90(((struct s_1400155c0_1 *)(local_b0)), local_d4);
                            v38 = *(uint32_u *)&local_b0[12];
                            v39 = (uint64_t)(v38 >> 4) * 400 + *(uint64_u *)local_b0 + (uint64_t)(v38 & 0xf) * 24;
                            v40 = (void *)(v39 + 28);
                            v41 = *(uint32_u *)v40;
                            v42 = *(ptr_u *)(v39 + 32);
                            *(uint32_u *)v40 = v41 + 1;
                            *(ptr_u *)(((char *)(v42)) + ((uint64_t)v41 << 3)) = v33;
                        continue_b33:
                            v30 = v30 + 1;
                        } while (v30 < *(uint32_u *)v29);
                    }
                }
            }
            v43 = (struct s_144e68b90_0 *)sub_144ddb100(0);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)&local_b0[64],   &v44);
            if (__builtin_expect(!!((uint8_t)sub_1408423a0(v43, (uint32_t)v44, (uint32_t)v2, ((struct s_1408423a0_3 *)(local_c8))) != 0), 0)) {
                v45 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_c8));
                if (((v45 != NULL) & (uint8_t)sub_144dd33e0(v45, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_c8[8])), 45, 0)) == 1) {
                    if (v45->f0x4_16 != 0) {
                        v46 = 0;
                        do {
                            v47 = (uint64_t)v45 + (v46 << 2) + 8;
                            v48 = *(uint32_u *)v47;
                            v49 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                            sub_144dd3330(((void *)(v48)), local_b0);
                            v50 = (struct s_14486a860_37 *)sub_144dd3550(v49, *(uint32_u *)local_b0, 42);
                            if (v50 == NULL) goto continue_b61;
                            if (v50->f0x20_8 < 2) goto continue_b61;
                            v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
                            if (v51->f0xc_32 == v51->f0x10_32) goto continue_b61;
                            v52 = v51->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v52 != 0xfffffe) goto continue_14486aca0;
                                __trap("bp");
                            continue_14486aca0:
                                v53 = (uint64_t)(uint32_t)v52 << 2;
                                v54 = (*(uint32_u *)(v51->f0x28_64 + v53) & 0xffffff) | (v52 & 0xffffffff00000000);
                                v55 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v54);
                                v56 = v52 == v55;
                                if (v52 != v55) {
                                    v52 = v56 ? v52 : v55;
                                } else {
                                    break;
                                }
                            }
                            v57 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
                            v58 = v51->f0x28_64 + v53;
                            *(uint32_u *)v58 = *(uint32_u *)v58 | v51->f0x30_32;
                            v59 = (void *)v51->f0x0_64;
                            if (v59 == NULL) {
                                __trap("bp");
                            }
                            v60 = ((char *)(v59)) + v51->f0x8_32 * (uint32_t)v52;
                            if (v51->f0x18_64 != 0) {
                                sub_14004c030(v51, v60);
                            }
                            sub_1412690a0(((struct s_14003ef50_0 *)(v60)));
                            sub_141269160(((struct s_14003ef50_0 *)(v60)), v50, 0, (uint32_t)sub_144e66270(*(uint32_u *)v47));
                            sub_141268e40(((struct s_14003ef50_0 *)(v60)));
                            sub_141268dd0(v60, local_b0);
                            sub_141268fc0(a1, v60, 0, ((struct s_140303700_1 *)(local_b0)));
                            v61 = a1->f0x717c_32;
                            if (v61 != a1->f0x7178_32) {
                                v62 = v61;
                                v63 = (void *)a1->f0x7180_64;
                            } else {
                                v64 = (v61 < 2 ? 1 : v61 >> 1) + v61;
                                v63 = (void *)sub_144d9c140(8, (uint64_t)v64 << 3);
                                v65 = a1->f0x717c_32;
                                if (v65 != 0) {
                                    memcpy(v63, ((void *)(a1->f0x7180_64)), (uint64_t)v65 << 3);
                                }
                                v66 = a1->f0x7180_64;
                                if (v66 != 0) {
                                    sub_144d9c130(v66);
                                }
                                a1->f0x7180_64 = (uint64_t)v63;
                                a1->f0x7178_32 = v64;
                                v62 = a1->f0x717c_32;
                            }
                            a1->f0x717c_32 = v62 + 1;
                            *(ptr_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v62 << 3)) = v60;
                            v67 = *(uint32_u *)(((char *)(v60)) + 244);
                            v68 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b0[32]));
                            v69 = a1->f0x717c_32 - 1;
                            *(uint32_u *)local_d4 = v67;
                            *(uint16_u *)&local_d4[4] = v69;
                            sub_1416d1ab0(v68, ((struct s_1400155c0_1 *)(local_b0)), local_d4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v70 = *(uint32_u *)&local_b0[12];
                                v71 = (uint64_t)(v70 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v70 & 0xf) << 3);
                                *(uint32_u *)(v71 + 16) = v67;
                                *(uint16_u *)(v71 + 20) = v69;
                            }
                            v72 = *(uint32_u *)(((char *)(v60)) + 240);
                            v73 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b0[24]));
                            v74 = *(uint32_u *)(*(uint64_u *)&local_b0[40] + 0x717c);
                            *(uint32_u *)local_d4 = v72;
                            v75 = v74 - 1;
                            *(uint16_u *)&local_d4[4] = v75;
                            sub_1416d1ab0(v73, ((struct s_1400155c0_1 *)(local_b0)), local_d4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v76 = *(uint32_u *)&local_b0[12];
                                v77 = (uint64_t)(v76 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v76 & 0xf) << 3);
                                *(uint32_u *)(v77 + 16) = v72;
                                *(uint16_u *)(v77 + 20) = v75;
                            }
                            a1 = ((struct s_14486a860_0 *)(*(ptr_u *)&local_b0[40]));
                            v78 = *(uint32_u *)*(uint64_u *)&local_c8[16];
                            v79 = a1->f0x71ec_32;
                            if (__builtin_expect(!!(v79 == a1->f0x71e8_32), 0)) {
                                sub_1456f42f0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b0[48])), (v79 < 2 ? 1 : v79 >> 1) + v79);
                                v80 = a1->f0x71ec_32;
                            } else {
                                v80 = v79;
                            }
                            v81 = (void *)a1->f0x71f0_64;
                            a1->f0x71ec_32 = v80 + 1;
                            v82 = ((char *)(v81)) + ((uint64_t)(uint32_t)v80 << 4);
                            *(ptr_u *)v82 = v60;
                            *(uint32_u *)(((char *)(v82)) + 8) = v78;
                        continue_b61:
                            v46 = v46 + 1;
                        } while (v46 < v45->f0x4_16);
                    }
                }
            }
            v83 = a1->f0x71fc_32;
            v84 = *(ptr_u *)&local_c8[16];
            if (__builtin_expect(!!(v83 != a1->f0x71f8_32), 1)) {
                v85 = v83;
                v86 = (void *)a1->f0x7200_64;
            } else {
                v87 = (v83 < 2 ? 1 : v83 >> 1) + v83;
                v86 = (void *)sub_144d9c140(4, (uint64_t)v87 << 2);
                v88 = a1->f0x71fc_32;
                if (v88 != 0) {
                    memcpy(v86, ((void *)(a1->f0x7200_64)), (uint64_t)v88 << 2);
                }
                v89 = a1->f0x7200_64;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                a1->f0x7200_64 = (uint64_t)v86;
                a1->f0x71f8_32 = v87;
                v85 = a1->f0x71fc_32;
            }
            a1->f0x71fc_32 = v85 + 1;
            *(uint32_u *)(((char *)(v86)) + ((uint64_t)(uint32_t)v85 << 2)) = *(uint32_u *)v84;
            v3 = *(uint64_u *)&local_b0[56];
        continue_b72:
            v2 = v2 + 1;
        } while (v2 != v3);
    }
    v90 = a1->f0x717c_32;
    if (v90 == 0) {
        return;
    }
    v91 = (void *)a1->f0x7180_64;
    v92 = (uint64_t)v90 << 3;
    v93 = 0;
    do {
        v94 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v91)) + v93)));
        v95 = v94->f0xf4_32;
        if (v95 == 0) goto continue_b82;
        v96 = (struct s_14486a860_41 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v95, 42);
        if (v96 == NULL) goto continue_b82;
        v97 = v94->f0x10_64;
        v98 = v94->f0x20_64;
        v99 = v96->f0x20_8;
        v100 = v96->f0xc_32;
        *(uint32_u *)&local_b0[32] = v94->f0x64_32;
        *(uint64_u *)&local_c8[16] = v97;
        *(uint64_u *)&local_b0[24] = v98;
        v101 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v100)), local_b0);
        v102 = ((uint64_t)(sub_144dd3550(v101, *(uint32_u *)local_b0, 43)));
        v103 = *(ptr_u *)&local_b0[40];
        if (*(uint64_u *)&local_c8[16] == (uint64_t)v96) {
            if (*(uint32_u *)&local_b0[32] == (uint32_t)v99 - 1 && *(uint64_u *)&local_b0[24] == v102) goto continue_b82;
        }
        if (v96->f0x20_8 >= 2) {
            sub_140890e50(v94, 0, 0);
            sub_14486a5f0(v103, v94);
            sub_141269160(v94, v96, 0, v94->f0xf4_32);
            sub_141268e40(v94);
            sub_141268dd0(v94, local_b0);
            sub_141268fc0(v103, v94, 0, ((struct s_140303700_1 *)(local_b0)));
        }
    continue_b82:
        v93 = v93 + 8;
    } while (v92 != v93);
    return;
}

void sub_14486b0f0(struct s_14486b0f0_0 *a1, struct class_146683a80 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    v1 = a1->f0x28fc_32;
    if (v1 != a1->f0x28f8_32) {
        v2 = v1;
        v3 = (void *)a1->f0x2900_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x28fc_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x2900_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x2900_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x2900_64 = (uint64_t)v3;
        a1->f0x28f8_32 = v4;
        v2 = a1->f0x28fc_32;
    }
    a1->f0x28fc_32 = v2 + 1;
    v7 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4);
    *(ptr_u *)v7 = a2;
    *(uint32_u *)(((char *)(v7)) + 8) = a3;
    return;
}

struct class_1466839d0 *sub_14486b1b0(struct class_1466839d0 *a1, uint32_t a2)
{
    ((struct class_1466839d0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 0);
    }
    return a1;
}

uint64_t class_146683a80::vf4(void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->vf4(&local_18);
    return sub_14486b3e0(this);
}

int8_t class_146683a80::vf10()
{
    bool v1;

    v1 = (int32_t)sub_14486b3b0(((struct class_146683b30 *)(this))) < 9;
    return v1;
}

void class_146683a80::vf11()
{
    this->f0xf0_32 = 9;
    return;
}

int32_t class_146683a80::vf12(struct class_146683b30 *a2)
{
    if ((uint8_t)((struct class_1466839d0 *)((struct class_1466839d0 *)this))->vf12(a2) == 0) {
        return 0;
    }
    return sub_14486b380(this, a2);
}

uint64_t class_146683a80::vf15(struct s_140025f40_2 *a2)
{
    struct s_14486b270_32 *v1;
    uint8_t v2;
    uint128_t v3, v11, v12, v13, v14;
    float v4;
    void *v5, *v6;
    int64_t v7, v8, v9, v10;

    v1 = (struct s_14486b270_32 *)this->f0x8_64;
    v2 = v1->f0x1af_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = a2->f0x4_f32;
    v5 = ((char *)((void *)v1)) + 432;
    v6 = v5;
    v7 = 1;
    v8 = 0;
    for (;;) {
        v9 = *(uint64_u *)v6;
        v10 = *(uint64_u *)(((char *)(v5)) + (v7 < v2 ? v7 : 0) * 12);
        if (v4 >= as_f32((uint32_t)(v9 >> 32))) {
            if (as_f32((uint32_t)(v10 >> 32)) > v4) {
                v11 = v_fsub32x4(v3, (uint128_t)v9);
                v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_fsub32x4((uint128_t)v10, (uint128_t)v9));
                v8 = (uint32_t)v8 + (as_f32((uint32_t)v12) > as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)));
            }
        } else if (v4 >= as_f32((uint32_t)(v10 >> 32))) {
            v13 = v_fsub32x4(v3, (uint128_t)v9);
            v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 6, 7), v_fsub32x4((uint128_t)v10, (uint128_t)v9));
            v8 = (uint32_t)v8 - (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) > as_f32((uint32_t)v14));
        }
        if (v7 != v2) {
            v6 = ((char *)(v6)) + 12;
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 != 0);
}

struct class_1466839d0 *class_1466839d0::vf17()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_1466839d0 *)(VCALL(v1, 17)(v1)));
}

struct class_1466839d0 *class_1466839d0::vf18()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_1466839d0 *)(VCALL(v1, 18)(v1)));
}

int8_t sub_14486b380(struct class_146683a80 *a1, struct s_14486b3b0_0 *a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_14486b3b0(((struct class_146683b30 *)(a1)));
    v2 = (uint32_t)v1 == (uint32_t)sub_14486b3b0(a2);
    return v2;
}

int32_t sub_14486b3b0(struct s_14486b3b0_0 *a1)
{
    int32_t v1, v3;
    uint32_t v2;

    v1 = a1->f0xf4_32;
    if (v1 < 9) {
        v2 = v1;
    } else {
        v3 = a1->f0xf0_32;
        if (v3 < 9) {
            v2 = v3;
        } else {
            v2 = a1->f0x8_64 == 0 ? (uint32_t)9 : 3;
        }
    }
    return v2;
}

uint64_t sub_14486b3e0(struct class_146683a80 *a1)
{
    void *v1;
    uint32_t v2, v4;
    int8_t v3, v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 9;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 430);
        if ((uint8_t)sub_140b4d110(a1->f0x4c_32, a1->f0x6c_32) == 0) {
            v2 = v3;
        } else {
            v4 = (uint32_t)((struct class_1466839d0 *)(a1))->sub_140b4d160();
            if (v4 >= *(uint8_t *)(((char *)(v1)) + 431)) {
                v2 = v3;
            } else {
                v5 = *(uint8_t *)(((char *)(v1)) + (uint64_t)v4 * 12 + 440);
                v2 = v5 != 9 ? (uint32_t)v5 : (uint32_t)v3;
            }
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b4d130)(((struct s_140143360_34 *)(a1)), ((char *)((void *)a1)) + 244, v2)));
}

void class_1466839d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466839d0_vtbl *)((void *)&g_1466839d0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0x20_64 = (uint64_t)&g_146683e60;
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return;
}

struct class_146683e60 *class_146683e60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146683e60_vtbl *)((void *)&g_146683e60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_146683e60 *class_146683e60::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1;

    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->vt = ((struct class_146683e60_vtbl *)((void *)&g_146683e60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_146683b30 *class_146683b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146683b30::vf11()
{
    this->f0x1408_32 = 5;
    return;
}

void sub_14486b5b0(void *a1, struct class_146683b30 *a2)
{
    uint64_t v1;
    float v2;
    uint32_t local_1c;
    uint128_t local_18;

    if (a2 == NULL) {
        return;
    }
    local_1c = 0x4cbebc20;
    local_18 = *(uint128_t *)a1;
    a2->vt->vf2(a2, &local_18, &local_1c);
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf9__purecall)(a2)   != 3) {
        return;
    }
    if (*(uint64_u *)g_14a9f2cc8 == 0) {
        v1 = 0;
    } else if (*(uint64_u *)&g_14a9f2cd0 == 0) {
        v1 = 1;
    } else if (*(uint64_u *)&g_14a9f2cd8 == 0) {
        v1 = 2;
    } else if (*(uint64_u *)&g_14a9f2ce0 == 0) {
        v1 = 3;
    } else if (*(uint64_u *)&g_14a9f2ce8 == 0) {
        v1 = 4;
    } else if (*(uint64_u *)&g_14a9f2cf0 == 0) {
        v1 = 5;
    } else if (*(uint64_u *)&g_14a9f2cf8 == 0) {
        v1 = 6;
    } else if (*(uint64_u *)&g_14a9f2d00 == 0) {
        v1 = 7;
    } else if (*(uint64_u *)&g_14a9f2d08 == 0) {
        v1 = 8;
    } else if (*(uint64_u *)&g_14a9f2d10 == 0) {
        v1 = 9;
    } else if (*(uint64_u *)&g_14a9f2d18 == 0) {
        v1 = 10;
    } else if (*(uint64_u *)&g_14a9f2d20 == 0) {
        v1 = 11;
    } else if (*(uint64_u *)&g_14a9f2d28 == 0) {
        v1 = 12;
    } else if (*(uint64_u *)&g_14a9f2d30 == 0) {
        v1 = 13;
    } else if (*(uint64_u *)&g_14a9f2d38 == 0) {
        v1 = 14;
    } else {
        if (*(uint64_u *)&g_14a9f2d40 != 0) goto L_b35;
        v1 = 15;
    }
    *(ptr_u *)(g_14a9f2cc8 + (v1 << 3)) = a2;
L_b35:
    v2 = as_f32(local_1c);
    if (*(float_u *)&g_14a9f3658 >= v2) {
        *(ptr_u *)&g_14a9f3668 = a2;
        *(float_u *)&g_14a9f3658 = v2;
    }
    return;
}

void sub_14486b760(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v10, *v13, *v14, *v16, *v17, *v18, *v20, *v22, *v23, *v25, *v26, *v28, *v29,
        *v33, *v34, *v35, *v38, *v41, *v43;
    uint64_t v2, v3, v9, v11, v12, v21, v24, v32;
    float v6, v8, v15, v19, v27, v30, v31, v36, v37, v39, v40;
    struct s_14486b760_32 *v42;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[200];

    local_110 = a1;
    v1 = ((char *)(a3)) - 192;
    local_120 = (uint64_t)a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6) * -6148914691236517205) >> 1) * 192;
    v4 = ((char *)(a2)) + v3;
    local_118 = v3;
    if (!((int64_t)v2 < 7681)) {
        v11 = ((v2 >> 6) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v12 = v11 * 192;
        v13 = ((char *)(a2)) + v12;
        v14 = ((char *)(v13)) + 180;
        v15 = *(float_u *)v14;
        v16 = ((char *)(a2)) + v11 * 384;
        v17 = ((char *)(a2)) + 180;
        if (v15 > *(float_u *)v17) {
            memcpy(local_108, v13, 192);
            memcpy(v13, a2, 192);
            memcpy(a2, local_108, 192);
            v15 = *(float_u *)v14;
        }
        if (*(float_u *)(((char *)(v16)) + 180) > v15) {
            memcpy(local_108, v16, 192);
            memcpy(v16, v13, 192);
            memcpy(v13, local_108, 192);
            if (*(float_u *)v14 > *(float_u *)v17) {
                memcpy(local_108, v13, 192);
                memcpy(v13, a2, 192);
                memcpy(a2, local_108, 192);
            }
        }
        v18 = ((char *)(v4)) + 180;
        v19 = *(float_u *)v18;
        v20 = ((char *)(v4)) + v12;
        v21 = ((-v11 << 1) - v11) << 6;
        v22 = ((char *)(v4)) + v21;
        v23 = ((char *)(v22)) + 180;
        if (v19 > *(float_u *)v23) {
            memcpy(local_108, v4, 192);
            memcpy(v4, v22, 192);
            memcpy(v22, local_108, 192);
            v19 = *(float_u *)v18;
        }
        v24 = v11 << 1;
        if (*(float_u *)(((char *)(v20)) + 180) > v19) {
            memcpy(local_108, v20, 192);
            memcpy(v20, v4, 192);
            memcpy(v4, local_108, 192);
            if (*(float_u *)v18 > *(float_u *)v23) {
                memcpy(local_108, v4, 192);
                memcpy(v4, v22, 192);
                memcpy(v22, local_108, 192);
            }
        }
        v25 = ((char *)(v1)) + v21;
        v26 = ((char *)(v25)) + 180;
        v27 = *(float_u *)v26;
        v28 = ((char *)(v1)) + (((-v24 << 1) - v24) << 6);
        v29 = ((char *)(v28)) + 180;
        if (v27 > *(float_u *)v29) {
            memcpy(local_108, v25, 192);
            memcpy(v25, v28, 192);
            memcpy(v28, local_108, 192);
            v27 = *(float_u *)v26;
        }
        a3 = (void *)local_120;
        if (__builtin_expect(!!(*(float_u *)(((char *)(a3)) - 12) > v27), 1)) {
            memcpy(local_108, v1, 192);
            memcpy(v1, v25, 192);
            memcpy(v25, local_108, 192);
            if (*(float_u *)v26 > *(float_u *)v29) {
                memcpy(local_108, v25, 192);
                memcpy(v25, v28, 192);
                memcpy(v28, local_108, 192);
            }
        }
        v30 = *(float_u *)v18;
        if (!(v30 > *(float_u *)v14)) {
            v31 = v30;
        } else {
            memcpy(local_108, v4, 192);
            memcpy(v4, v13, 192);
            memcpy(v13, local_108, 192);
            v31 = *(float_u *)v18;
        }
        if (*(float_u *)v26 > v31) {
            memcpy(local_108, v25, 192);
            memcpy(v25, v4, 192);
            memcpy(v4, local_108, 192);
            if (*(float_u *)v18 > *(float_u *)v14) {
                memcpy(local_108, v4, 192);
                memcpy(v4, v13, 192);
                v32 = (uint64_t)local_108;
                memcpy(v13, ((void *)(v32)), 192);
            }
        }
    } else {
        v5 = ((char *)(v4)) + 180;
        v6 = *(float_u *)v5;
        v7 = ((char *)(a2)) + 180;
        if (!(v6 > *(float_u *)v7)) {
            v8 = v6;
        } else {
            memcpy(local_108, v4, 192);
            memcpy(v4, a2, 192);
            memcpy(a2, local_108, 192);
            v8 = *(float_u *)v5;
        }
        if (*(float_u *)(((char *)(a3)) - 12) > v8) {
            memcpy(local_108, v1, 192);
            memcpy(v1, v4, 192);
            memcpy(v4, local_108, 192);
            if (*(float_u *)v5 > *(float_u *)v7) {
                memcpy(local_108, v4, 192);
                memcpy(v4, a2, 192);
                v9 = (uint64_t)local_108;
                v10 = a2;
                memcpy(v10, ((void *)(v9)), 192);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)(((char *)(v4)) - 12), *(float_u *)(((char *)(v4)) + 180))) break;
        v4 = ((char *)(v4)) - 192;
    }
    v33 = ((char *)(a2)) + local_118 + 192;
    while ((uint64_t)v33 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(v33)) + 180), *(float_u *)(((char *)(v4)) + 180))) break;
        v33 = ((char *)(v33)) + 192;
    }
    v34 = v33;
    v35 = v4;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v33 < (uint64_t)a3), 0)) {
            v36 = *(float_u *)(((char *)(v4)) + 180);
            v37 = *(float_u *)(((char *)(v33)) + 180);
            if (__builtin_expect(!!(!(v36 > v37)), 0)) {
                if (v37 > v36) goto L_b40;
                if (v33 != v34) {
                    memcpy(local_108, v34, 192);
                    memcpy(v34, v33, 192);
                    memcpy(v33, local_108, 192);
                }
                v34 = ((char *)(v34)) + 192;
            }
            v33 = ((char *)(v33)) + 192;
            continue;
        }
    L_b40:
        if ((uint64_t)v35 <= (uint64_t)a2) {
            v38 = v35;
        } else {
            do {
                v39 = *(float_u *)(((char *)(v4)) + 180);
                v38 = ((char *)(v35)) - 192;
                v40 = *(float_u *)(((char *)(v35)) - 12);
                if (!(v40 > v39)) {
                    if (__builtin_expect(!!(v39 > v40), 1)) {
                        v38 = v35;
                        goto L_b51;
                    }
                    v41 = ((char *)(v4)) - 192;
                    if (v35 == v4) {
                        v4 = v41;
                    } else {
                        memcpy(local_108, v41, 192);
                        memcpy(v41, v38, 192);
                        memcpy(v38, local_108, 192);
                        v4 = v41;
                    }
                }
                v35 = v38;
            } while ((uint64_t)v35 > (uint64_t)a2);
        }
    L_b51:
        if ((uint64_t)v33 == local_120 && v38 == a2) {
            v42 = (struct s_14486b760_32 *)local_110;
            v42->f0x0_64 = (uint64_t)v4;
            v42->f0x8_64 = (uint64_t)v34;
            return;
        }
        if (v38 == a2) {
            if (v34 != v33) {
                memcpy(local_108, v4, 192);
                memcpy(v4, v34, 192);
                memcpy(v34, local_108, 192);
            }
            v34 = ((char *)(v34)) + 192;
            memcpy(local_108, v4, 192);
            memcpy(v4, v33, 192);
            memcpy(v33, local_108, 192);
            v33 = ((char *)(v33)) + 192;
            a3 = (void *)local_120;
            v4 = ((char *)(v4)) + 192;
            v35 = a2;
        } else {
            v35 = ((char *)(v38)) - 192;
            if (__builtin_expect(!!((uint64_t)v33 == local_120), 1)) {
                v43 = ((char *)(v4)) - 192;
                if (v38 != v4) {
                    memcpy(local_108, v35, 192);
                    memcpy(v35, v43, 192);
                    memcpy(v43, local_108, 192);
                }
                v34 = ((char *)(v34)) - 192;
                memcpy(local_108, v43, 192);
                memcpy(v43, v34, 192);
                memcpy(v34, local_108, 192);
                a3 = (void *)local_120;
                v4 = v43;
            } else {
                memcpy(local_108, v33, 192);
                memcpy(v33, v35, 192);
                memcpy(v35, local_108, 192);
                v33 = ((char *)(v33)) + 192;
                a3 = (void *)local_120;
            }
        }
    }
}

void sub_14486bfa0(void *a1, int64_t a2, uint64_t a3, struct s_14486bfa0_3 *a4)
{
    int64_t v1, v2, v3, v4, v10;
    uint64_t v5;
    void *v6, *v7, *v8, *v9, *v11, *v13, *v14;
    float v12;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            if (!(*(float_u *)(((char *)(a1)) + v3 * 48 + 44) > *(float_u *)(((char *)(a1)) + v4 * 96 + 140))) {
                v3 = v5 + 2;
            }
            v6 = ((char *)(a1)) + v3 * 48;
            v7 = ((char *)(a1)) + v4 * 48;
            *(v256_u *)v7 = *(v256_u *)v6;
            *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)(((char *)(v6)) + 32);
            *(uint32_u *)(((char *)(v7)) + 40) = *(uint32_u *)(((char *)(v6)) + 40);
            *(uint32_u *)(((char *)(v7)) + 44) = *(uint32_u *)(((char *)(v6)) + 44);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v8 = ((char *)(a1)) + v1 * 48;
        v9 = ((char *)(a1)) + v2 * 48;
        *(v256_u *)v9 = *(v256_u *)v8;
        *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(((char *)(v8)) + 32);
        *(uint32_u *)(((char *)(v9)) + 40) = *(uint32_u *)(((char *)(v8)) + 40);
        *(uint32_u *)(((char *)(v9)) + 44) = *(uint32_u *)(((char *)(v8)) + 44);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v10 = (v3 - 1) >> 1;
            v11 = ((char *)(a1)) + v10 * 48;
            v12 = *(float_u *)(((char *)(v11)) + 44);
            if (!(a4->f0x2c_f32 > v12)) break;
            v13 = ((char *)(a1)) + v3 * 48;
            *(v256_u *)v13 = *(v256_u *)v11;
            *(uint64_u *)(((char *)(v13)) + 32) = *(uint64_u *)(((char *)(v11)) + 32);
            *(uint32_u *)(((char *)(v13)) + 40) = *(uint32_u *)(((char *)(v11)) + 40);
            *(float_u *)(((char *)(v13)) + 44) = v12;
            if (v10 <= a2) goto L_b13;
            v3 = v10;
        }
    }
    v10 = v3;
L_b13:
    v14 = ((char *)(a1)) + v10 * 48;
    *(uint64_u *)v14 = a4->f0x0_64;
    *(uint32_u *)(((char *)(v14)) + 8) = a4->f0x8_32;
    *(uint128_u *)(((char *)(v14)) + 12) = *(uint128_u *)(((char *)((void *)a4)) + 12);
    *(uint32_u *)(((char *)(v14)) + 28) = a4->f0x1c_32;
    *(uint64_u *)(((char *)(v14)) + 32) = a4->f0x20_64;
    *(uint32_u *)(((char *)(v14)) + 40) = a4->f0x28_32;
    *(uint32_u *)(((char *)(v14)) + 44) = a4->f0x2c_32;
    return;
}

void sub_14486c130(struct s_14486c130_0 *a1, struct s_14486c130_1 *a2, struct s_14486c130_2 *a3)
{
    float v1, v5;
    uint32_t v2, v6, v10;
    uint64_t v3, v8, v11;
    v256_t v4, v7;
    void *v9;

    v1 = a2->f0x2c_f32;
    if (a1->f0x2c_f32 > v1) {
        v2 = a2->f0x28_32;
        v3 = a2->f0x20_64;
        v4 = *(v256_u *)a2;
        a2->f0x0_64 = a1->f0x0_64;
        a2->f0x8_32 = a1->f0x8_32;
        *(uint128_u *)(((char *)((void *)a2)) + 12) = *(uint128_u *)(((char *)((void *)a1)) + 12);
        a2->f0x1c_32 = a1->f0x1c_32;
        a2->f0x28_32 = a1->f0x28_32;
        a2->f0x20_64 = a1->f0x20_64;
        a2->f0x2c_32 = a1->f0x2c_32;
        *(v256_u *)a1 = v4;
        a1->f0x20_64 = v3;
        a1->f0x28_32 = v2;
        a1->f0x2c_f32 = v1;
        v1 = a2->f0x2c_f32;
    }
    v5 = a3->f0x2c_f32;
    if (v1 > v5) {
        v6 = a3->f0x28_32;
        v7 = *(v256_u *)a3;
        v8 = a3->f0x20_64;
        a3->f0x0_64 = a2->f0x0_64;
        a3->f0x8_32 = a2->f0x8_32;
        v9 = ((char *)((void *)a2)) + 12;
        *(uint128_u *)(((char *)((void *)a3)) + 12) = *(uint128_u *)v9;
        a3->f0x1c_32 = a2->f0x1c_32;
        a3->f0x28_32 = a2->f0x28_32;
        a3->f0x20_64 = a2->f0x20_64;
        a3->f0x2c_32 = a2->f0x2c_32;
        *(v256_u *)a2 = v7;
        a2->f0x20_64 = v8;
        a2->f0x28_32 = v6;
        a2->f0x2c_f32 = v5;
        if (a1->f0x2c_f32 > v5) {
            v10 = a2->f0x28_32;
            v11 = a2->f0x20_64;
            a2->f0x0_64 = a1->f0x0_64;
            a2->f0x8_32 = a1->f0x8_32;
            *(uint128_u *)v9 = *(uint128_u *)(((char *)((void *)a1)) + 12);
            a2->f0x1c_32 = a1->f0x1c_32;
            a2->f0x28_32 = a1->f0x28_32;
            a2->f0x20_64 = a1->f0x20_64;
            a2->f0x2c_32 = a1->f0x2c_32;
            *(v256_u *)a1 = v7;
            a1->f0x20_64 = v11;
            a1->f0x28_32 = v10;
            a1->f0x2c_f32 = v5;
        }
    }
    return;
}

void class_146683b30::dtor()
{
    this->vt = ((struct class_146683b30_vtbl *)((void *)&g_146683b30));
    sub_140bf8db0(this);
    this->f0x1e0_64 = 24;
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->dtor(); return;
}

int8_t sub_14486c2f0(struct s_14486c2f0_0 *a1, struct s_14486c2f0_1 *a2)
{
    if (((a1 == NULL) | (a2 == NULL)) == 0) {
        if (a2->f0x1af_8 == a1->f0x1af_8) {
            return 1;
        }
    }
    return 0;
}

void sub_14486c320(struct s_14486c320_0 *a1)
{
    struct s_14486c320_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    float v6;
    struct s_14486c320_33 *v7;

    v1 = (struct s_14486c320_32 *)a1->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = (uint64_t)v2 * 360;
        v5 = 0;
        v6 = 0.0f;
        for (;;) {
            v7 = ((struct s_1400b2080_32 *)(*(ptr_u *)(((char *)(v3)) + v5 + 240)));
            if (v7 != NULL) {
                v6 = f32_max_x86(v6, v7->f0x40_f32);
            }
            v5 = v5 + 360;
            if (v4 == v5) {
                a1->f0xe0_32 = as_u32(v6);
                return;
            }
        }
    }
    v6 = 0.0f;
    a1->f0xe0_32 = as_u32(v6);
    return;
}

void sub_14486c370(struct s_14486c370_0 *a1)
{
    struct s_144da31b0_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_144da31b0_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
        if (v2 != NULL) {
            sub_1409519a0(v2, 1, 0x7585d45d); return;
        }
    }
    return;
}

void sub_14486c3b0(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_1421b9400_0 *v5;
    uint64_t v6, v7;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71c90));
    *(uint64_u *)&g_149e72050 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71c98));
    *(uint64_u *)&g_149e71c90 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71458));
    *(uint64_u *)&g_149e71c98 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71c88));
    *(uint64_u *)&g_149e71458 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    *(uint32_u *)&g_14a9f3f6c = 0;
    *(uint64_u *)&g_149e71c88 = 0;
    v6 = *(uint64_u *)&g_14a9f3f70;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14a9f3f70 = 0;
    *(uint32_u *)&g_14a9f3f68 = 0;
    *(uint32_u *)&g_14a9f3f7c = 0;
    v7 = *(uint64_u *)&g_14a9f3f80;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14a9f3f80 = 0;
    *(uint32_u *)&g_14a9f3f78 = 0;
    return;
}

void *sub_14486c520(void *a1, uint32_t a2, uint8_t a3, float a4)
{
    struct s_14486c520_32 *v1;
    uint128_t v2;

    if (*(uint32_u *)&g_14a9ed748 != *(uint32_u *)&g_14a9ed74c) {
        v1 = (struct s_14486c520_32 *)sub_14486c650();
        if (v1 != NULL) {
            sub_14486c680(v1);
            v2 = sub_144d9ff70(((struct s_140004c80_0 *)(g_149e8d7f0 + (uint64_t)a2 * 56)), 0.0);
            *(uint128_t *)(((char *)((void *)v1)) + 16) = v_shuffle32x4(*(uint128_t *)a1, insert128(v2, as_u32(as_f32((uint32_t)v2) * a4), 0, 32), 0, 1, 2, 4);
            v1->f0x2c_32 = *(uint32_u *)&g_14abbef40;
            v1->f0x24_f32 = a4;
            v1->f0x20_32 = a2;
            v1->f0x30_8 = a3;
            return (void *)v1;
        }
    }
    return NULL;
}

int32_t sub_14486c5c0(uint64_t a1, struct s_14486c5c0_1 *a2)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    if (sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 20) != 0) {
        ((struct class_1462a5d10 *)((struct class_1462a5d10 *)&local_158))->ctor_2(((struct s_140466270_32 *)(a2)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        local_158 = (uint64_t)&g_1467149b0;
        v1 = (struct s_1450cb0e0_0 *)local_58;
        if (v1 != NULL) {
            sub_1450cb0e0(v1, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    }
    return 0;
}

struct s_14486c650_16 *sub_14486c650(void)
{
    struct s_14486c650_16 *v1;

    v1 = ((struct s_14000b810_32 *)(*(ptr_u *)&g_14a9ed740));
    *(uint64_u *)&g_14a9ed740 = v1->f0x40_64;
    v1->f0x40_64 = 0;
    *(uint32_u *)&g_14a9ed748 = *(uint32_u *)&g_14a9ed748 + 1;
    return v1;
}

void sub_14486c680(void *a1)
{
    struct s_14486c680_32 *v1;

    v1 = ((struct s_14002cd70_41 *)(*(ptr_u *)&g_14a9ed728));
    *(ptr_u *)&g_14a9ed728 = a1;
    if (v1 != NULL) {
        v1->f0x40_64 = (uint64_t)a1;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14a9ed720 == 0), 0)) {
        *(ptr_u *)&g_14a9ed720 = a1;
    }
    *(uint32_u *)&g_14a9ed730 = *(uint32_u *)&g_14a9ed730 + 1;
    return;
}

int8_t sub_14486c6c0(void *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4, v6, v7, v11, v12, v13;
    float v5;
    uint64_t v8, v9;
    void *v10;

    v1 = *(uint32_u *)&g_14a9ecf14;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = v_fsub32x4(v3, *(uint128_u *)&g_14a9ecf20);
        v5 = *(float_u *)(g_14a9ed7f8 + ((uint64_t)*(uint8_t *)&g_14a9ed804 << 2));
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!(v5 * *(float_u *)&g_14a9ecf30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
            v2 = 1;
        } else {
            v8 = (uint64_t)v1 - 1;
            v9 = 0;
            v10 = (void *)&g_14a9ecf50;
            for (;;) {
                if (v8 == v9) {
                    v9 = v1;
                    break;
                }
                v11 = v_fsub32x4(v3, *(uint128_u *)(((char *)(v10)) - 16));
                v9 = v9 + 1;
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (v5 * *(float_u *)v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) break;
                v10 = ((char *)(v10)) + 32;
            }
            v2 = v9 < v1;
        }
    }
    return v2;
}

void sub_14486c770(struct s_14486c770_0 *a1)
{
    uint16_t v1, v2, v3, v5, v6, v12, v13, v14, v15;
    struct s_14486c770_32 *v4;
    uint64_t v7, v8, v16, v17, v19, v20;
    void *v9, *v11, *v18;
    struct s_14486c770_33 *v10, *v21;

    if ((void *)a1 == &g_149e71378) {
        return;
    }
    v2 = *(uint16_u *)&g_149e71380;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        v3 = v1;
        v4 = (struct s_14486c770_32 *)a1->f0x0_64;
    } else {
        v5 = a1->f0xa_16;
        if (v5 == 0) {
            v3 = v1;
            v6 = v2;
        } else {
            sub_141876cb0(((void *)(a1->f0x0_64)), v5);
            v3 = a1->f0x8_16;
            v6 = *(uint16_u *)&g_149e71380;
        }
        if (v3 != v6) {
            a1->f0x8_16 = v6;
            a1->f0xa_16 = v6;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                a1->f0x0_64 = 0;
                return;
            }
            v7 = (uint64_t)((uint32_t)v6 << 3) * 3;
            v4 = (struct s_14486c770_32 *)sub_144d9c140(8, v7);
            v8 = 0;
            do {
                v9 = ((char *)((void *)v4)) + v8;
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0;
                    *(uint32_u *)(((char *)(v9)) + 8) = 0;
                }
                v8 = v8 + 24;
            } while (v7 != v8);
            a1->f0x0_64 = (uint64_t)v4;
            v3 = a1->f0x8_16;
        } else {
            v4 = (struct s_14486c770_32 *)a1->f0x0_64;
        }
    }
    if (v3 == 0) {
        return;
    }
    v10 = ((struct s_1428931b0_32 *)(*(ptr_u *)&g_149e71378));
    v11 = ((char *)((void *)v10)) + (uint64_t)v3 * 24;
    do {
        if ((void *)v4 == v10) goto continue_b22;
        v13 = v10->f0x8_16;
        v12 = v4->f0x8_16;
        if (__builtin_expect(!!(v12 == v13 || v4->f0xa_16 == 0), 0)) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = v4->f0x0_64;
            if (v16 == 0) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = v4->f0x8_16;
                v15 = v10->f0x8_16;
            }
        }
        if (v14 != v15) {
            v4->f0x8_16 = v15;
            v4->f0xa_16 = v15;
            if (v15 == 0) {
                v4->f0x0_64 = 0;
                goto continue_b22;
            }
            v17 = sub_144d9c140(4, (uint32_t)v15 << 3);
            v4->f0x0_64 = v17;
            v15 = v4->f0x8_16;
        } else {
            v17 = v4->f0x0_64;
        }
        if (v15 == 0) goto continue_b22;
        v18 = (void *)v10->f0x0_64;
        v19 = (uint32_t)v15 << 3;
        v20 = 0;
        do {
            *(uint64_u *)(v17 + v20) = *(uint64_u *)(((char *)(v18)) + v20);
            v20 = v20 + 8;
        } while (v19 != v20);
    continue_b22:
        v4->f0x14_8 = v10->f0x14_8;
        v21 = ((struct s_1428931b0_32 *)(((char *)((void *)v10)) + 24));
        v4->f0x10_32 = v10->f0x10_32;
        v4 = ((struct s_1407627f0_0 *)(((char *)((void *)v4)) + 24));
        v10 = v21;
    } while (v10 != v11);
    return;
}

void sub_14486c900(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v13, v15, v16, v17, v19, v26, v27, v28, v30, v32, v37, v39, v41;
    bool v3, v9, v21, v34, v38, v43, v47;
    void *v5, *v7, *v8, *v10, *v22, *v23, *v35;
    uint64_t v6, v11, v14, v18, v20, v24, v29, v31, v33, v36;
    struct s_14486c900_32 *v12;
    struct s_14486c900_33 *v25;
    uint64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149e71418;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3f8c;
            v5 = *(ptr_u *)&g_14a9f3f90;
            v6 = (uint64_t)v4 << 5;
            v7 = ((char *)(v5)) + v6;
            if (v4 == 0) {
                v8 = v5;
            } else {
                v9 = a2 == NULL;
                if (v9) {
                    while (*(uint64_u *)(((char *)(v5)) + 8) != (uint64_t)a1) {
                        if (__builtin_expect(!!(v6 == 32), 0)) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_149e71418))); return;
                        }
                        v5 = ((char *)(v5)) + 32;
                        v6 = v6 - 32;
                    }
                } else {
                    while (*(uint64_u *)(((char *)(v5)) + 8) != (uint64_t)a1 || *(uint64_u *)(((char *)(v5)) + 16) != (uint64_t)a2) {
                        if (v6 == 32) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_149e71418))); return;
                        }
                        v5 = ((char *)(v5)) + 32;
                        v6 = v6 - 32;
                    }
                }
                v10 = ((char *)(v5)) + 24;
                sub_140152eb0(((struct s_140152eb0_0 *)(*(uint64_u *)v10)), 0);
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e8e208));
                    v13 = (v11 - v12->f0x0_64) / v12->f0x8_32;
                    v14 = v12->f0x20_64;
                    v15 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7fe0000) | v13) + 0x20000;
                    v16 = (v15 & 0x7fe0000) != 0 ? v15 : (v13 & 0x1ffff) | 0x20000;
                    v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                    v18 = v16 & 0x1ffff;
                    v19 = v16 & 0x7fe0000;
                    for (;;) {
                        *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v14 & 0x1ffff) | v19;
                        v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v14, ((v14 & 0xffffffff00000000) + 0x100000000) | v18);
                        v21 = v14 == v20;
                        if (v14 != v20) {
                            v14 = v21 ? v14 : v20;
                        } else {
                            break;
                        }
                    }
                    if (v12->f0x18_64 != 0) {
                        sub_140189080(v12, ((void *)(v11)));
                    }
                }
                v22 = ((char *)(v5)) + 32;
                if (v22 == v7) {
                    v8 = v5;
                } else {
                    v8 = v5;
                    do {
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v5)) + 40) != (uint64_t)a1 || (!v9 && *(uint64_u *)(((char *)(v5)) + 48) != (uint64_t)a2)), 0)) {
                            *(v256_u *)v8 = *(v256_u *)v22;
                            v8 = ((char *)(v8)) + 32;
                        } else {
                            v23 = ((char *)(v5)) + 56;
                            sub_140152eb0(((struct s_140152eb0_0 *)(*(uint64_u *)v23)), 0);
                            v24 = *(uint64_u *)v23;
                            if (v24 == 0) goto continue_b38;
                            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e8e208));
                            v26 = (v24 - v25->f0x0_64) / v25->f0x8_32;
                            v27 = ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7fe0000) | v26) + 0x20000;
                            v28 = (v27 & 0x7fe0000) != 0 ? v27 : (v26 & 0x1ffff) | 0x20000;
                            v29 = v25->f0x20_64;
                            v30 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                            v31 = v28 & 0x1ffff;
                            v32 = v28 & 0x7fe0000;
                            for (;;) {
                                *(uint32_u *)(v25->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
                                v33 = atomic_cas64((uint64_t)&v25->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                                v34 = v29 == v33;
                                if (__builtin_expect(!!(v29 != v33), 0)) {
                                    v29 = v34 ? v29 : v33;
                                } else {
                                    break;
                                }
                            }
                            if (v25->f0x18_64 != 0) {
                                sub_140189080(v25, ((void *)(v24)));
                            }
                        }
                    continue_b38:
                        v35 = ((char *)(v22)) + 32;
                        v5 = v22;
                        v22 = v35;
                    } while (v22 != v7);
                }
            }
            if (v8 == v7) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e71418))); return;
            }
            memmove(v8, v7, ((uint64_t)*(uint32_u *)&g_14a9f3f8c << 5) + *(uint64_u *)&g_14a9f3f90 - (uint64_t)v7);
            *(uint32_u *)&g_14a9f3f8c = *(uint32_u *)&g_14a9f3f8c - (uint32_t)(((uint64_t)v7 - (uint64_t)v8) >> 5);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e71418))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_149e71428 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_149e71428;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = *(uint64_u *)&g_149e71428;
            } else {
                v42 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) {
                    v1 = v36;
                    goto continue_b1;
                }
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_149e71428;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e71428, 1, &local_48) != 0) {
                    v1 = v36;
                    goto continue_b1;
                }
            }
            v46 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
        v1 = v36;
    }
}

uint128_t sub_14486cc60(struct s_1450c6e10_0 *a1, void *a2)
{
    uint128_t v1, v2;
    float v3;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;

    local_58 = *(uint128_t *)a2;
    sub_14486ccf0(((struct s_14005acb0_0 *)(((char *)((void *)a1)) + 48)), &local_38, &local_58);
    v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e72900)), local_38);
    local_48 = *(uint128_t *)a2;
    v2 = sub_1450c6e10(a1, ((struct s_140014c20_0 *)(&local_48)));
    v3 = as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
}

void sub_14486ccf0(struct s_1450c73d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_38[32];

    sub_1450c73d0(a1, local_38);
    v1 = *(uint128_t *)local_38;
    v2 = *(uint128_u *)a3;
    v3 = v_fsub32x4(*(uint128_t *)&local_38[16], v1);
    v4 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v5 = rcpps(v4);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v_fsub32x4(v_shuffle32x4(v2, v2, 2, 2, 2, 2), v_shuffle32x4(v1, v1, 2, 2, 6, 6)));
    return;
}

void sub_14486cd60(struct s_14486cd60_0 *a1)
{
    uint32_t v1, v3, v8, v11, v12, v13, v33, v39, v40, v43, v44, v46, v48, v54, v57, v58, v64, v68, v70,
        v74, v77, v78;
    uint64_t v2, v4, v14, v17, v19, v20, v28, v29, v30, v31, v34, v41, v45, v47, v51, v55, v59, v61, v62,
        v65, v66, v67, v69, v75, v79, v80, v81;
    struct s_14486cd60_32 *v5;
    struct s_14486cd60_33 *v6;
    struct s_14486cd60_34 *v7;
    struct s_144dd3550_0 *v9;
    struct s_14486cd60_35 *v10;
    uint128_t v15, v16, v21, v22, v23, v24, v25, v26, v50, v52, v53, v83;
    float v18;
    struct s_14486cd60_38 *v27;
    bool v32;
    void *v35, *v42, *v49, *v56, *v60, *v63, *v76, *v82, *v84, *v85, *v86;
    struct s_14486cd60_36 *v36;
    struct s_14486cd60_37 *v37;
    struct s_14486cd60_39 *v38;
    struct s_144dd3550_0 *v71;
    struct s_14486cd60_41 *v72;
    struct s_140072b50_0 *v73;
    uint8_t local_2e8[48];
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2b0[16];
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[240];
    uint8_t local_118[128];

    *(uint64_u *)&local_208[232] = 32;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_2b0[8] = a1;
    v2 = v1;
    for (;;) {
        v3 = *(uint32_u *)(a1->f0x8_64 + (v2 << 2) - 4);
        v4 = v2 - 1;
        v5 = (struct s_14486cd60_32 *)sub_144f57850(v3);
        if (v5 == NULL) goto continue_b70;
        v6 = (struct s_14486cd60_33 *)sub_1415000a0(v5);
        if (v6 == NULL) goto continue_b70;
        local_2a0 = 0;
        *(uint64_u *)local_2b0 = 0;
        sub_144d9d8a0((uint16_t)(v3 >> 16), &local_2b8);
        sub_145404970(v3, &local_2a0, local_2b0);
        v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_2b0));
        if (__builtin_expect(!!(((v7 != NULL) & (local_2a0 != 0)) == 1), 1)) {
            v8 = v7->f0xc_32;
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v8)), local_208);
            v10 = (struct s_14486cd60_35 *)sub_144dd3550(v9, *(uint32_u *)local_208, 42);
            if (v10 != NULL) {
                v11 = v10->f0x4_32;
                *(uint32_u *)&local_208[128] = 0;
                *(uint64_u *)&local_208[136] = 0;
                *(uint32_u *)&local_208[144] = 0;
                *(uint64_u *)&local_208[152] = 0;
                *(uint32_u *)&local_208[160] = 0;
                *(uint64_u *)&local_208[168] = 0;
                *(uint32_u *)&local_208[176] = 0;
                *(uint64_u *)&local_208[184] = 0;
                *(uint32_u *)&local_208[192] = 0;
                *(uint64_u *)&local_208[200] = 0;
                *(uint32_u *)&local_208[208] = 0;
                *(uint128_u *)&local_208[216] = 0;
                sub_144ed66c0(v10, ((struct s_144ed66c0_1 *)(local_208)));
                v12 = *(uint32_u *)&local_208[208];
                if (v12 == 0) {
                    v13 = 0xffffffff;
                    v14 = 0;
                } else {
                    v15 = *(uint128_t *)(((char *)((void *)v5)) + 240);
                    v16 = *(uint128_t *)(((char *)((void *)v5)) + 256);
                    v17 = *(uint64_u *)&local_208[200];
                    v18 = 100000000.0f;
                    v19 = (uint64_t)v12 * 56;
                    v13 = 0xffffffff;
                    v14 = 0;
                    do {
                        v20 = *(uint64_u *)(v17 + 24);
                        v21 = *(uint32_u *)(v17 + 20);
                        v22 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v22, v16) & v_fcmp_ole32x4(v15, v22)) & 7) != 0) goto continue_b11;
                        v23 = v_fsub32x4(v22, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v16, v15)));
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        if (v18 > as_f32((uint32_t)v26)) {
                            v18 = as_f32((uint32_t)v26);
                            v13 = *(uint32_u *)v17;
                            v14 = v17;
                        }
                    continue_b11:
                        v17 = v17 + 56;
                        v19 = v19 - 56;
                    } while (v19 != 0);
                }
                if ((v11 & 0x30) != 16) {
                    if (v10->f0x20_8 < 2) goto L_b67;
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
                    if (v27->f0xc_32 == v27->f0x10_32) goto L_b67;
                    v28 = v27->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v28 != 0xfffffe) goto continue_14486d0c9;
                        __trap("bp");
                    continue_14486d0c9:
                        v29 = (uint64_t)(uint32_t)v28 << 2;
                        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0xffffff) | (v28 & 0xffffffff00000000);
                        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                        v32 = v28 == v31;
                        if (__builtin_expect(!!(v28 != v31), 0)) {
                            v28 = v32 ? v28 : v31;
                        } else {
                            break;
                        }
                    }
                    v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                    v34 = v27->f0x28_64 + v29;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                    v35 = (void *)v27->f0x0_64;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    v36 = ((struct s_14003ef50_0 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
                    if (v27->f0x18_64 != 0) {
                        sub_14004c030(v27, v36);
                    }
                    sub_1412690a0(v36);
                    v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_2b0));
                    sub_141269160(v36, v10, 1, (uint32_t)sub_144e66270(v7->f0xc_32));
                    v37 = ((struct s_140001140_32 *)(*(ptr_u *)&local_2b0[8]));
                    sub_142120050(v36, ((struct s_14025a090_1 *)((v4 << 2) + v37->f0x8_64)));
                    if (v13 != -1) {
                        sub_142ddd8d0(v36, v13);
                    }
                    if (v14 != 0) {
                        v36->f0x18_64 = v14;
                    }
                    v38 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e72050));
                    v39 = ((uint64_t)v36 - v38->f0x0_64) / v38->f0x8_32;
                    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_149e71490)), v39, 1);
                    v40 = *(uint32_u *)&g_14a9f3eec;
                    if (v40 != *(uint32_u *)&g_14a9f3ee8) {
                        v41 = v40;
                        v42 = *(ptr_u *)&g_14a9f3ef0;
                    } else {
                        v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                        v42 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
                        v44 = *(uint32_u *)&g_14a9f3eec;
                        if (v44 != 0) {
                            memcpy(v42, ((void *)(*(uint64_u *)&g_14a9f3ef0)), (uint64_t)v44 << 3);
                        }
                        v45 = *(uint64_u *)&g_14a9f3ef0;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        *(ptr_u *)&g_14a9f3ef0 = v42;
                        *(uint32_u *)&g_14a9f3ee8 = v43;
                        v41 = *(uint32_u *)&g_14a9f3eec;
                    }
                    *(uint32_u *)&g_14a9f3eec = v41 + 1;
                    *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v41 << 3)) = v36;
                    v46 = local_2b8;
                    if (v46 == 0) {
                        v47 = (uint64_t)local_118;
                    } else {
                        v48 = v46 - 1;
                        if (v48 >= v6->f0x28_16) {
                            v47 = (uint64_t)local_118;
                        } else {
                            v49 = (void *)v5->f0x188_64;
                            v50 = *(uint128_t *)(((char *)(v49)) + 16);
                            v51 = v6->f0x20_64 + ((uint64_t)v48 << 7);
                            v52 = *(uint128_t *)(v51 + 96);
                            v53 = *(uint128_t *)(v51 + 112);
                            local_228 = *(uint128_t *)(((char *)(v49)) + 32);
                            local_218 = v50;
                            local_238 = v52;
                            local_248 = v53;
                            sub_1421200d0(((struct s_1421200d0_0 *)(v36)), &local_218, &local_228, &local_238, ((uint64_t)(&local_248)));
                            v47 = (uint64_t)local_118;
                        }
                    }
                } else {
                    v36 = (struct s_14486cd60_36 *)sub_1408973a0(v10->f0x8_32, 1);
                    if (v36 == NULL) goto L_b67;
                    v37 = ((struct s_140001140_32 *)(*(ptr_u *)&local_2b0[8]));
                    sub_142120050(v36, ((struct s_14025a090_1 *)((v4 << 2) + v37->f0x8_64)));
                    if (v13 != -1) {
                        sub_142ddd8d0(v36, v13);
                    }
                    if (v14 != 0) {
                        v36->f0x18_64 = v14;
                    }
                    v54 = *(uint32_u *)&g_14a9f3efc;
                    if (__builtin_expect(!!(v54 != *(uint32_u *)&g_14a9f3ef8), 0)) {
                        v55 = v54;
                        v56 = *(ptr_u *)&g_14a9f3f00;
                    } else {
                        v57 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                        v56 = (void *)sub_144d9c140(8, (uint64_t)v57 << 3);
                        v58 = *(uint32_u *)&g_14a9f3efc;
                        if (v58 != 0) {
                            memcpy(v56, ((void *)(*(uint64_u *)&g_14a9f3f00)), (uint64_t)v58 << 3);
                        }
                        v59 = *(uint64_u *)&g_14a9f3f00;
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                        *(ptr_u *)&g_14a9f3f00 = v56;
                        *(uint32_u *)&g_14a9f3ef8 = v57;
                        v55 = *(uint32_u *)&g_14a9f3efc;
                    }
                    *(uint32_u *)&g_14a9f3efc = v55 + 1;
                    *(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v55 << 3)) = v36;
                    v47 = (uint64_t)local_118;
                }
                *(uint128_t *)local_298 = 0;
                sub_14035e7f0(*(uint32_u *)(v37->f0x8_64 + (v4 << 2)), ((struct s_140003fc0_0 *)(local_298)));
                if (*(uint32_u *)&local_298[4] != 0) {
                    v60 = *(ptr_u *)&local_298[8];
                    v61 = 0;
                    do {
                        v62 = v61 << 2;
                        v63 = ((char *)(v60)) + v62;
                        if ((uint8_t)sub_144ed6360(v36, *(uint32_u *)v63, 1.0f, 0) != 0) goto continue_b63;
                        sub_140072b50(v36, *(uint32_u *)v63, 1.0f);
                        v64 = *(uint32_u *)&local_208[236];
                        v60 = *(ptr_u *)&local_298[8];
                        v65 = (uint64_t)v64 << 2;
                        v66 = v47 + v65;
                        if (__builtin_expect(!!(v64 == 0), 1)) {
                            v67 = v47;
                        } else {
                            v68 = *(uint32_u *)(((char *)(v60)) + v62);
                            v67 = v47;
                            while (*(uint32_u *)v67 != v68) {
                                if (v65 == 4) {
                                    v67 = v66;
                                    break;
                                }
                                v67 = v67 + 4;
                                v65 = v65 - 4;
                            }
                        }
                        if (v67 == v66 && v64 != *(uint32_u *)&local_208[232]) {
                            *(uint32_u *)&local_208[236] = v64 + 1;
                            *(uint32_u *)v66 = *(uint32_u *)(((char *)(v60)) + v62);
                        }
                    continue_b63:
                        v61 = v61 + 1;
                    } while (v61 < *(uint32_u *)&local_298[4]);
                    v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_2b0));
                }
                local_2b4 = 0;
                sub_144848b60(((struct s_140003730_35 *)(v7)), &local_2b4);
                sub_144ed62f0(v36, 0x91a31c47, local_2b4);
                v69 = *(uint64_u *)&local_298[8];
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
            L_b67:;
            }
            a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_2b0[8]));
            if (local_2b8 == 0) {
                v70 = *(uint32_u *)(local_2a0 + 24);
                v71 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v70)), local_208);
                v72 = (struct s_14486cd60_41 *)sub_144dd3550(v71, *(uint32_u *)local_208, 42);
                if (v72 != NULL) {
                    v73 = (struct s_140072b50_0 *)sub_1408973a0(v72->f0x8_32, 1);
                    if (v73 != NULL) {
                        sub_142120050(v73, ((struct s_14025a090_1 *)((v4 << 2) + a1->f0x8_64)));
                        v74 = *(uint32_u *)&g_14a9f3efc;
                        if (v74 != *(uint32_u *)&g_14a9f3ef8) {
                            v75 = v74;
                            v76 = *(ptr_u *)&g_14a9f3f00;
                        } else {
                            v77 = (v74 < 2 ? 1 : v74 >> 1) + v74;
                            v76 = (void *)sub_144d9c140(8, (uint64_t)v77 << 3);
                            v78 = *(uint32_u *)&g_14a9f3efc;
                            if (v78 != 0) {
                                memcpy(v76, ((void *)(*(uint64_u *)&g_14a9f3f00)), (uint64_t)v78 << 3);
                            }
                            v79 = *(uint64_u *)&g_14a9f3f00;
                            if (v79 != 0) {
                                sub_144d9c130(v79);
                            }
                            *(ptr_u *)&g_14a9f3f00 = v76;
                            *(uint32_u *)&g_14a9f3ef8 = v77;
                            v75 = *(uint32_u *)&g_14a9f3efc;
                        }
                        *(uint32_u *)&g_14a9f3efc = v75 + 1;
                        *(ptr_u *)(((char *)(v76)) + ((uint64_t)(uint32_t)v75 << 3)) = v73;
                        if (*(uint32_u *)&local_208[236] != 0) {
                            v80 = 0;
                            do {
                                v81 = (uint64_t)local_2e8 + (v80 << 2) + 464;
                                if ((uint8_t)sub_144ed6360(v73, *(uint32_u *)v81, 1.0f, 0) == 0) {
                                    sub_140072b50(v73, *(uint32_u *)v81, 1.0f);
                                }
                                v80 = v80 + 1;
                            } while (v80 < *(uint32_u *)&local_208[236]);
                        }
                        v82 = (void *)v5->f0x188_64;
                        if (v82 != NULL) {
                            v83 = *(uint128_t *)(((char *)(v82)) + 16);
                            local_268 = *(uint128_t *)(((char *)(v82)) + 32);
                            local_258 = v83;
                            local_278 = 0;
                            local_288 = 0;
                            sub_1421200d0(((struct s_1421200d0_0 *)(v73)), &local_258, &local_268, &local_278, ((uint64_t)(&local_288)));
                        }
                    }
                }
            }
        }
        v84 = (void *)a1->f0x8_64;
        v85 = ((char *)(v84)) + (v4 << 2);
        v86 = ((char *)(v85)) + 4;
        memmove(v85, v86, ((uint64_t)(((char *)(v84)) + ((uint64_t)a1->f0x4_32 << 2) - (uint64_t)v86)));
        a1->f0x4_32 = a1->f0x4_32 - 1;
    continue_b70:
        if (v2 != 1) {
            v2 = v4;
        } else {
            break;
        }
    }
    return;
}

void *sub_14486d620(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    while (*(uint32_u *)(*(uint64_u *)a2 + 244) != a3) {
        if (v1 == 8) {
            return NULL;
        }
        a2 = ((char *)(a2)) + 8;
        v1 = v1 - 8;
    }
    return a2;
}

void *sub_14486d650(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        do {
            if (*(uint32_u *)(*(uint64_u *)a2 + 244) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_14486d680(uint32_t a1, float a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_50;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bb8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint64_u *)&g_149e74948 == 0 || *(uint32_u *)&g_149e74940 != a1) {
                if (*(uint64_u *)&g_149e74960 == 0 || *(uint32_u *)&g_149e74958 != a1) {
                    if (*(uint64_u *)&g_149e74978 == 0 || *(uint32_u *)&g_149e74970 != a1) {
                        if (*(uint64_u *)&g_149e74990 == 0 || *(uint32_u *)&g_149e74988 != a1) {
                            if (*(uint64_u *)&g_149e749a8 == 0 || *(uint32_u *)&g_149e749a0 != a1) {
                                if (*(uint64_u *)&g_149e749c0 == 0 || *(uint32_u *)&g_149e749b8 != a1) {
                                    if (*(uint64_u *)&g_149e749d8 == 0 || *(uint32_u *)&g_149e749d0 != a1) {
                                        if (*(uint64_u *)&g_149e749f0 == 0 || *(uint32_u *)&g_149e749e8 != a1) {
                                            if (*(uint64_u *)&g_149e74a08 == 0 || *(uint32_u *)&g_149e74a00 != a1) {
                                                if (*(uint64_u *)&g_149e74a20 == 0 || *(uint32_u *)&g_149e74a18 != a1) {
                                                    sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8))); return;
                                                }
                                                v4 = (void *)&g_149e74a10;
                                            } else {
                                                v4 = (void *)&g_149e749f8;
                                            }
                                        } else {
                                            v4 = (void *)&g_149e749e0;
                                        }
                                    } else {
                                        v4 = (void *)&g_149e749c8;
                                    }
                                } else {
                                    v4 = (void *)&g_149e749b0;
                                }
                            } else {
                                v4 = (void *)&g_149e74998;
                            }
                        } else {
                            v4 = (void *)&g_149e74980;
                        }
                    } else {
                        v4 = (void *)&g_149e74968;
                    }
                } else {
                    v4 = (void *)&g_149e74950;
                }
            } else {
                v4 = (void *)&g_149e74938;
            }
            *(float_u *)v4 = f32_max_x86(*(float_u *)v4, a2);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e74bb8))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74bc8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74bc8;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74bc8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74bc8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b18;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74bc8;
        do {
            local_50 = v14;
            for (; v14 <= 4294967295; v14 = local_50) {
                if ((uint8_t)sub_140006180(&g_149e74bc8, 1, &local_50) != 0) goto L_b18;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74bc8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_50 != (uint64_t)v14);
    L_b18:
        v1 = v5;
    }
}

void sub_14486d8f0(struct s_14486d8f0_0 *a1)
{
    uint128_t v1;
    struct s_14486d8f0_32 *v2;
    uint32_t v3, v4, v10, v12, v14;
    bool v5, v11, v16, v20;
    uint64_t v6, v7, v9;
    uint8_t v8;
    uint64_t v13, v15, v17, v18, v19;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[36];

    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_144ec37c0(&local_b8);
    v1 = local_b8;
    if ((uint8_t)sub_144e97680(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), &local_b8) == 0) {
        local_88 = local_b8;
        sub_1451136d0(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), local_c8, &local_88);
        v1 = *(uint128_t *)local_c8;
    }
    v2 = (struct s_14486d8f0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1450bb240(v2->f0x60_64, v2->f0x74_32) == 0) {
        return;
    }
    if (__builtin_expect(!!((v2->f0x98_8 & 1) == 0), 0)) {
        v3 = *(uint32_u *)&g_149f13f08;
        for (;;) {
            if ((v3 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&g_149f13f08, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 == v4) {
                    *(uint32_u *)&local_78[32] = 0xfffcffff;
                    sub_1451159a0(local_78);
                    local_98 = v1;
                    v6 = sub_140799f90(1, ((struct s_140799f90_1 *)(a1->f0x8_64 + 96)), &local_98, ((struct s_140799f90_3 *)(local_78)), 0xffffffff);
                    v7 = a1->f0x8_64 + 152;
                    v8 = (*(uint8_t *)v7 & 0xfe) | (uint8_t)v6;
                    *(uint8_t *)v7 = v8;
                    ((void * (*)(FD_ANYARGS))sub_140465670)(&g_149f13f08, v8); return;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v9 = v3;
                v10 = atomic_cas32((uint64_t)&g_149f13f08, v3, v3 + 0x10000);
                v11 = v3 == v10;
                if (v3 != v10) {
                    v3 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
                if (v12 != 0) {
                    v13 = *(uint64_u *)&g_149f13f18;
                    v14 = v12;
                    for (;;) {
                        if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                            pause();
                            v13 = *(uint64_u *)&g_149f13f18;
                        } else {
                            v15 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                            v16 = v13 == v15;
                            v17 = v16 ? v13 : v15;
                            if (v13 == v17) goto L_b24;
                            v13 = v17;
                        }
                        if (v14 == 1) break;
                        v14 = v14 - 1;
                    }
                }
                v18 = *(uint64_u *)&g_149f13f18;
                do {
                    *(uint64_u *)local_c8 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_c8) {
                        if ((uint8_t)sub_140006180(&g_149f13f18, 1, local_c8) != 0) goto L_b24;
                    }
                    v19 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_c8 != (uint64_t)v18);
            L_b24:
                v3 = v9;
            }
        }
    }
    local_a8 = v1;
    sub_144848920(((struct s_140799f90_1 *)(((char *)((void *)v2)) + 96)), &local_a8);
    return;
}

uint64_t sub_14486db20(uint32_t a1)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v4, v8;
    struct s_14486db20_32 *v5;
    void *v6;
    struct s_14486db20_33 *v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            do {
                v5 = ((struct s_14008e140_35 *)(*(ptr_u *)(g_149e72938 + v4)));
                if (v5 == NULL || v5->f0xf8_32 != a1) goto continue_b22;
                v6 = ((char *)((void *)v5)) + 104;
                v7 = (struct s_14486db20_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                if (v7 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
                    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
                }
            continue_b22:
                v4 = v4 + 64;
            } while (v4 != 8192);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e74ba0)))));
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e74bb0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e74bb0;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_149e74bb0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e74bb0;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e74bb0, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_149e74bb0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

uint64_t sub_14486dcc0(struct s_14486dcc0_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v1 = (void *)VCALL(a1, 45)(a1, 1);
            if (v1 != NULL) {
                return ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v1, 44)(v1))), 0xe61709e7)));
            }
        }
    }
    return 0;
}

void sub_14486dd20(struct s_14486dd20_0 *a1, struct s_14486dd20_1 *a2)
{
    struct s_14486dd20_32 *v1;
    uint64_t v2, v5, v9, v13, v14, v15, v16, v17;
    uint128_t v3;
    void *v4, *v18;
    uint32_t v6, v7, v8, v10, v19, v20;
    uint8_t v11;
    struct s_14486dd20_33 *v12;

    if (sub_1453df200(a1->f0x30_8) == 0) {
        return;
    }
    v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x10_64;
    v3 = *(uint128_u *)a2;
    v4 = ((char *)((void *)v1)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = (uint64_t)(uint32_t)sub_145501700(v1, a1, 0.0, 0) << 4;
    if (__builtin_expect(!!(*(uint16_u *)(v1->f0x68_64 + v5 + 10) != 0xffff), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
    }
    do {
        v6 = *(uint32_u *)&g_149f14930;
        if (v6 > 31) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
        }
        v7 = *(uint16_u *)(g_149f14938 + ((uint64_t)v6 << 1));
        v8 = atomic_cas32((uint64_t)&g_149f14930, v6, v7);
    } while (v6 != v8);
    v9 = (uint64_t)v6 * 168;
    v10 = atomic_add32((uint64_t)&g_149f14934, 1);
    mfence();
    v11 = a1->f0x30_8;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint64_t)a1 - v12->f0x0_64;
    v14 = v12->f0x8_32;
    v15 = v13 % v14;
    v16 = v9 + (uint64_t)g_149f14a18;
    v17 = *(uint64_u *)v16;
    v18 = (void *)((v9 + 0x149f14987) & 0xfffffffffffffff0);
    v19 = (uint32_t)(v13 / v14) & 0x1ffff;
    v20 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v19 << 2));
    if (v17 != 0) {
        ((fn_t)v17)(v18, v15, v14, v11);
    }
    if (v18 != NULL) {
        *(uint64_u *)(((char *)(v18)) + 16) = v2;
        *(uint128_u *)v18 = v3;
        *(uint32_u *)(((char *)(v18)) + 24) = v19 | (((uint32_t)v11 & 0x1f) << 17) | ((v20 << 5) & 0xffc00000);
    }
    *(ptr_u *)(g_149f14a08 + v9) = (void *)sub_14486e080;
    *(ptr_u *)(g_149f14a10 + v9) = (void *)sub_1403a85f0;
    *(ptr_u *)v16 = (void *)sub_140004380;
    *(uint16_u *)(v1->f0x68_64 + v5 + 10) = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}

void sub_14486dee0(struct s_14486dee0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint32_t v2, v10;
    struct s_144dd3550_0 *v3;
    void *v4, *v8;
    struct s_14486dee0_32 *v5;
    struct s_14486dee0_33 *v6;
    struct s_14486dee0_34 *v7;
    struct s_1416f5440_0 *v9;
    struct s_144dd3550_0 *v11;
    uint32_t local_3c;
    uint8_t local_38[24];

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 240) + 112);
    v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v2)), &local_3c);
    v4 = (void *)sub_144dd3550(v3, local_3c, 201);
    if (v4 == NULL) {
        return;
    }
    if (*(uint64_u *)(a1->f0x40_64 + 224) == 0) {
        sub_144ec37c0(local_38);
    } else {
        sub_145186410(local_38, a1->f0xcc_32, a1->f0x105_8);
    }
    v5 = (struct s_14486dee0_32 *)a1->f0x40_64;
    v6 = (struct s_14486dee0_33 *)v5->f0xf0_64;
    v7 = (struct s_14486dee0_34 *)sub_14413ac40(((void *)(v5->f0xe0_64)), v4, local_38, v6->f0x3c_32, v6->f0x40_32, v6->f0x74_8, 1);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fb28c0(v7->f0x9c_32) == 0) {
        return;
    }
    if (sub_1453df200(v7->f0x30_8) != 0) {
        v8 = (void *)VCALL(v7, 45)(v7, 1);
        if (v8 != NULL) {
            v9 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v8, 44)(v8))), 0xe61709e7);
            if (v9 != NULL) {
                v10 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 240) + 184);
                v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v10)), &local_3c);
                sub_1416f5440(v9, ((struct s_140001550_33 *)(sub_144dd3550(v11, local_3c, 77)))); return;
            }
        }
    }
    return;
}

uint64_t sub_14486e080(struct s_14486e080_0 *a1)
{
    struct s_14102c500_0 *v1;
    struct s_14486e080_32 *v2, *v4, *v5;
    struct s_14486e080_33 *v3;
    uint8_t local_40[40];

    v1 = (struct s_14102c500_0 *)sub_14244ce30(a1->f0x18_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14486e080_32 *)a1->f0x8_64;
    v3 = (struct s_14486e080_33 *)v2->f0x0_64;
    if (v3 != NULL) {
        if (v3->f0x100_32 == a1->f0x10_32) {
            sub_140d8a210(((struct s_140d8a210_0 *)(local_40)), ((uint64_t)(sub_14486e120)), v2, 0);
            v4 = (struct s_14486e080_32 *)a1->f0x8_64;
            *(v256_u *)(((char *)((void *)v4)) + 16) = *(v256_u *)local_40;
            v4->f0x30_64 = *(uint64_u *)&local_40[32];
            v5 = (struct s_14486e080_32 *)a1->f0x8_64;
            v5->f0x38_8 = 0;
            v1 = (struct s_14102c500_0 *)sub_14102c500(v1, a1->f0x0_32, ((uint64_t)v2 & 0xffffffffffff0000) | 513, ((char *)((void *)v5)) + 16);
            if (v1 != NULL) {
                return (uint64_t)v1;
            }
            v2 = (struct s_14486e080_32 *)a1->f0x8_64;
        }
    }
    v2->f0x38_8 = 1;
    return (uint64_t)v1;
}

void sub_14486e120(struct s_14486e120_0 *a1)
{
    struct s_140892300_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140892300_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_140892300(v1, 0x5bf7f75e);
        }
        a1->f0x38_8 = 1;
    }
    return;
}

int32_t sub_14486e150(struct s_14486e150_0 *a1, uint64_t a2)
{
    struct s_14486e150_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;
    int16_t v6;
    uint64_t local_48;
    uint8_t local_3c[12];
    uint8_t local_30[17];

    local_48 = a2;
    v1 = (struct s_14486e150_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x10_8 == 0), 1)) {
        return 0xffffffff;
    }
    if (v1->f0x16_8 == 0) {
        a2 = v1->f0x4_32;
        local_48 = a2;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)sub_14486e240(a1->f0x8_32, v2, a2);
    if (v3 == -1) {
        sub_14486e360(a1);
        sub_144869e90(((struct s_144869e90_0 *)(local_3c)), a1);
        sub_14486e700(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_48);
        if (*(uint8_t *)&local_30[16] == 1) {
            v4 = *(uint32_u *)&local_30[12];
            v5 = (uint64_t)(v4 >> 4) * 400 + *(uint64_u *)local_30 + (uint64_t)(v4 & 0xf) * 24;
            *(uint64_u *)(v5 + 16) = a2;
            *(uint64_u *)(v5 + 24) = *(uint64_u *)local_3c;
            *(uint32_u *)(v5 + 32) = *(uint32_u *)&local_3c[8];
        }
        v6 = *(uint16_u *)&local_3c[6];
    } else {
        v6 = *(uint16_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 30);
    }
    return (int32_t)v6;
}

int32_t sub_14486e240(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2, v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 24) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void sub_14486e300(struct s_14486e300_0 *a1, struct s_14486e300_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint16_t v2;

    v1 = a2->f0x2c_32 + a2->f0x3c_32;
    a1->f0x6_16 = ((int16_t)a1->f0x6_16 + v1 + (((uint32_t)a1->f0x8_8 - 1) | 1)) % v1;
    v2 = a1->f0x4_32 + 1;
    a1->f0x4_16 = v2;
    v3 = v2 % (uint64_t)v1;
    *(uint8_t *)a3 = v3 == 0;
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(a2->f0x0_64 + 18) == 0 && v3 == 0) {
        a1->f0x6_16 = v1 + 1;
    }
    return;
}

void sub_14486e360(struct s_14486e360_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v30, v36, v37, v41,
        v42;
    void *v2, *v9, *v17, *v19, *v25, *v33, *v34, *v39, *v40;
    uint64_t v6, v16, v18, v26, v27, v28, v29, v31, v32, v38, v44;
    struct s_14486e360_32 *v7;
    uint128_t v20, v35;
    bool v43;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;

    if (a1->f0xc_32 < 17) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    local_70 = (uint64_t)a1;
    v7 = ((struct s_140026270_2 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    v9 = v2;
    v10 = v1;
    do {
        if (*(uint32_u *)&g_14abbef40 - v7->f0x8_32 < 0x927c1) goto continue_b44;
        v11 = v7->f0x0_32;
        local_68 = 0;
        if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v11, ((struct s_1412df150_1 *)(&local_68))) == 0) {
            if (__builtin_expect(!!(v4 != v8), 1)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v8 == v12) {
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
            v13 = v4 >> 4;
            v14 = v13;
            v15 = v4 & 0xf;
            for (;;) {
                v16 = v13;
                v17 = (void *)a1->f0x10_64;
                v18 = v16 * 400;
                v19 = ((char *)(v17)) + v18;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                v22 = v21 == 0 ? 16 : ctz32(v21);
                if (__builtin_expect(!!(v13 != v14), 1)) {
                    if (v22 == 0) break;
                    v23 = a1->f0x8_32;
                    local_74 = v15;
                    v24 = v23 - 1;
                    v25 = ((char *)(v19)) + 16;
                    v26 = 0;
                    while ((v27 = *(uint64_u *)v25, v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd, v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53, v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & v24, (v14 < v30 ? v23 : 0) + (v14 - v30) > (v13 < v30 ? v23 : 0) + (v13 - v30))) {
                        v26 = v26 + 1;
                        if (v22 == v26) {
                            v31 = v22;
                            a1 = (struct s_14486e360_0 *)local_70;
                            v15 = local_74;
                            goto L_b34;
                        }
                        v25 = ((char *)(v25)) + 24;
                    }
                    v32 = local_74;
                    a1 = (struct s_14486e360_0 *)local_70;
                    v33 = ((char *)(v17)) + (uint64_t)v14 * 400;
                    *(uint8_t *)(((char *)(v33)) + v32) = *(uint8_t *)(((char *)(v19)) + v26);
                    v34 = ((char *)(v33)) + v32 * 24;
                    *(uint64_u *)(((char *)(v34)) + 32) = *(uint64_u *)(((char *)(v25)) + 16);
                    *(uint128_u *)(((char *)(v34)) + 16) = *(uint128_u *)v25;
                    v19 = (void *)(a1->f0x10_64 + v18);
                    v35 = *(uint128_t *)v19;
                    v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    v31 = v36 == 0 ? 16 : ctz32(v36);
                } else {
                    v31 = v22;
                    v26 = v15;
                }
                v37 = v31 - 1;
                if (v37 != (uint32_t)v26) {
                    v38 = (uint32_t)v26;
                    *(uint8_t *)(((char *)(v19)) + v38) = *(uint8_t *)(((char *)(v19)) + v37);
                    v39 = ((char *)(v19)) + (uint64_t)v37 * 24;
                    v40 = ((char *)(v19)) + v38 * 24;
                    *(uint64_u *)(((char *)(v40)) + 32) = *(uint64_u *)(((char *)(v39)) + 32);
                    *(uint128_u *)(((char *)(v40)) + 16) = *(uint128_u *)(((char *)(v39)) + 16);
                    v14 = v16;
                    v15 = v37;
                } else {
                    v14 = v16;
                    v15 = v26;
                }
            L_b34:
                if (__builtin_expect(!!((uint32_t)v31 != 16), 0)) {
                    v17 = (void *)a1->f0x10_64;
                    break;
                }
                v13 = (v13 + 1) & (a1->f0x8_32 - 1);
            }
            *(uint8_t *)(((char *)(v17)) + (uint64_t)v14 * 400 + v15) = 128;
            v9 = (void *)a1->f0x10_64;
            a1->f0xc_32 = a1->f0xc_32 - 1;
            v41 = a1->f0x8_32 << 4;
            if (v4 != v41) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v41;
                        v10 = a1->f0x8_32;
                        v2 = (void *)a1->f0x10_64;
                        goto continue_b44;
                    }
                    v42 = v4 + 1;
                    v4 = v42;
                } while (v41 != v4);
                v8 = v41;
                v4 = v8;
                v10 = a1->f0x8_32;
                v2 = (void *)a1->f0x10_64;
                goto continue_b44;
            }
        } else if (v4 != v8) {
            v4 = v4 + 1;
            for (;;) {
                v43 = v4 == v8;
                if (v4 < v8) {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) goto continue_14486e480;
                    v10 = a1->f0x8_32;
                    v2 = (void *)a1->f0x10_64;
                    goto continue_b44;
                }
                if (v43) break;
            continue_14486e480:
                v4 = v4 + 1;
            }
            v4 = v8;
            v10 = a1->f0x8_32;
            v2 = (void *)a1->f0x10_64;
            goto continue_b44;
        }
        v8 = v4;
        v10 = a1->f0x8_32;
        v2 = (void *)a1->f0x10_64;
    continue_b44:
        v44 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v9 + (uint64_t)(v4 & 0xf) * 24;
        v7 = (struct s_14486e360_32 *)(v44 + 16);
    } while (v44 != (uint64_t)(v10 & 0xfffffff) * 400 + (uint64_t)v2);
    return;
}

void sub_14486e700(struct s_14486e700_0 *a1, struct s_14486e700_1 *a2, void *a3)
{
    void *v1, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v51, *v55, *v59;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v49, v53, v57;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54, v58;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t local_70;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_70 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v1)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v6) goto continue_14486e7e3;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_14486e7e3:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v2 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 400 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + v45 * 24;
                    v48 = *(uint64_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v51 = (void *)a1->f0x8_64;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v51)) + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v53 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 24;
                    *(uint64_u *)(((char *)(v59)) + 32) = *(uint64_u *)(((char *)(v47)) + 16);
                    *(uint128_u *)(((char *)(v59)) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return;
}
