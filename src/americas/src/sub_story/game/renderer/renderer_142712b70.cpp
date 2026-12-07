#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_140432c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/scene/scene_140955ba0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/system/system_140b7d3a0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27ef0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb9b70.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a40a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1410e8eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419078b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/script/script_141f94060.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa4a80.h"
#include "americas/src/sub_story/game/task/ai_141fc1510.h"
#include "americas/src/sub_story/game/scene/scene_141fdb580.h"
#include "americas/src/sub_story/game/control/control_1420af890.h"
#include "americas/src/sub_story/game/scene/scene_142137970.h"
#include "americas/src/sub_story/game/network/network_142559d80.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f53310.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/scene/scene_1439c0940.h"
#include "americas/src/sub_story/game/scene/scene_143d13710.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

struct class_1462a8340 *class_1462a8340::ctor(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_142712b70_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462a8340_vtbl *)((void *)&g_1462a8340));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xc0_32 = 0;
    this->f0xc4_32 = a3;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 200)), 0);
    this->f0x10_32 = 47;
    return this;
}

int8_t class_1462a8340::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x10_32 == 47) {
        v1 = VCALL(a2, 57)(a2);
        v2 = this->vt->vf57(this);
        if (__builtin_expect(!!(v1 == v2), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1462a8340__vf39(uint64_t a1, struct s_142712c50_1 *a2)
{
    uint32_t v1;
    struct s_142712c50_32 *v2;
    struct s_144f01450_0 *v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142712c50_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 105) != 0) {
        v3 = (struct s_144f01450_0 *)sub_144f013e0(v1);
        if (v3 == NULL) {
            return 1;
        }
        v4 = ((uint64_t)(sub_144f01450(v3)));
        return v4 == 0;
    }
    return 0;
}

int8_t class_1462a8340::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1, v3, v4, v7, v11, v12, v13;
    struct s_142712cb0_32 *v2;
    void *v5, *v6;
    uint64_t v8, v10;
    struct s_142712cb0_33 *v9;

    v1 = this->f0xb8_32;
    if (v1 == 0x1ffff) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v7 = a3->f0x58_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v6) {
        v13 = a3->f0x40_32;
        if (v13 <= 32) {
            if (__builtin_expect(!!(((uint64_t)0x100000014 >> ((uint64_t)v13 & 0x3f)) & 1), 1)) {
                return 1;
            }
        }
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}

int32_t class_1462a8340::vf55(struct s_1400016d0_33 *a2)
{
    struct s_144ef62d0_0 *v1;
    struct s_142712df0_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5;
    struct s_142712df0_34 *v6;
    struct s_142712df0_36 *v7;
    struct s_141fdb580_0 *v8;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v1, 0) == 0), 0)) {
            return 63;
        }
        v2 = (struct s_142712df0_32 *)sub_144da10f0(a2->f0x9c_32);
        if ((v2->f0x3c5_8 & 0x40) != 0) {
            v3 = v2->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x16e0000) break;
                    v4 = v4 + 1;
                    if ((uint64_t)v3 == v4) goto L_b3;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 366) != 0) {
                    return 56;
                }
            }
        }
    }
L_b3:
    v5 = *(uint32_u *)(this->vt->vf113(this)   + 4);
    v6 = (struct s_142712df0_34 *)sub_1452f7180(v5);
    if (v6 != NULL) {
        if ((*(uint8_t *)(v6->f0x10_64 + 844) & 8) != 0) {
            return 91;
        }
    }
    v7 = (struct s_142712df0_36 *)this->vt->vf58(this);
    if (v7 != NULL) {
        if ((uint8_t)sub_1410daae0(a2, v7) != 0) {
            return 75;
        }
        v8 = (struct s_141fdb580_0 *)sub_144f68b80(v7->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_141fdb580(v8, 0) != 0) {
                return 11;
            }
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

uint64_t class_1462a8340::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_142712f30_34 *v3;
    uint8_t v8;
    struct s_142712f30_33 *v9;
    struct s_142712f30_32 *v11;

    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(v4 != (uint64_t)a4), 0)) {
        if (a4 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = a4->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v7;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 5;
    a3->f0x0_32 = 25;
    if (a4 != NULL) {
        sub_140886cc0(a3, a4);
    }
    v11 = (struct s_142712f30_32 *)this->vt->vf113(this);
    return ((uint64_t)(sub_140886c70(a3, v11->f0x0_32, v11->f0x4_32)));
}

int32_t class_1462a8340::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v4, v5, v9, v13, v20, v23, v24;
    struct s_142713070_32 *v3;
    void *v6, *v11;
    uint64_t v7, v8;
    struct s_142713070_33 *v10;
    bool v12, v15;
    struct s_142713070_34 *v14;
    struct s_142713070_35 *v16;
    struct s_142713070_36 *v17;
    struct s_14089e730_0 *v18;
    struct s_142713070_37 *v19;
    struct s_142713070_38 *v21;
    struct s_142713070_39 *v22;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144f03110(v1) != 0), 0)) {
        return 378;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 61;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return 24;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 24;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 24;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 24;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = sub_144e3fa30(v1);
    if (((uint8_t)sub_144db7b40(v1) | (uint8_t)v8) != 0) {
        return 9;
    }
    v9 = *(uint32_u *)(((char *)(v6)) + v7 + 156);
    if ((uint8_t)sub_140c60f00(v1, v9) != 0) {
        return 182;
    }
    v10 = (struct s_142713070_33 *)sub_144f3a1d0(v9);
    v11 = ((char *)((void *)v10)) + 5136;
    v12 = v10 == NULL;
    if (v12) {
        v13 = 0;
        v14 = NULL;
    } else {
        v13 = (uint32_t)sub_140c173e0(((struct s_140407090_0 *)(v11)), 0);
        v14 = (struct s_142713070_34 *)sub_140d79f20(((struct s_1400016d0_33 *)(v10->f0x1420_64)), v10->f0x14c0_32);
    }
    v15 = v14 == NULL;
    if (((v13 == 0) & v15) != 0) {
        return 379;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v16 = (struct s_142713070_35 *)this->vt->vf62(this);
        if (v16 != NULL) {
            v17 = (struct s_142713070_36 *)sub_144da6540(v16->f0x9c_32);
            if (v17 != NULL) {
                v18 = (struct s_14089e730_0 *)v17->f0x10a8_64;
                if (v18 != NULL) {
                    if ((uint8_t)sub_14089e730(v18, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
                        return 381;
                    }
                }
            }
        }
    }
    if (v15) {
        v14 = (struct s_142713070_34 *)sub_1401a1810(v13);
        if (v12) {
            v19 = NULL;
        } else {
            v19 = (struct s_142713070_37 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(sub_145097680(((struct s_140407090_0 *)(v11)), 0), 0);
        }
    } else if (v12) {
        v19 = NULL;
    } else {
        v19 = (struct s_142713070_37 *)sub_140b1c590(((struct s_1400016d0_33 *)(v10->f0x1420_64)), v10->f0x14c0_32);
    }
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = v19->f0x14_32;
    }
    v21 = (struct s_142713070_38 *)v14->f0x10_64;
    if ((v21->f0x348_8 & 0x10) != 0) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    if ((v21->f0x34c_8 & 0x20) != 0) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    if (v20 != -1 && v20 < v14->f0x118_16) {
        v22 = ((struct s_142713070_39 *)(*(ptr_u *)(v14->f0x110_64 + ((uint64_t)v20 << 3))));
        if (v22 != NULL) {
            v23 = *(uint32_u *)(v22->f0x10_64 + 224);
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = v23;
                if (v24 == 3) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                if ((v21->f0x350_8 & 0x20) != 0) {
                    return sub_145245880(((struct class_14620b310 *)(this)));
                }
                return 382;
            }
        }
    }
    v24 = v21->f0x28_32;
    if (v24 != 3) {
        if ((v21->f0x350_8 & 0x20) == 0) {
            return 382;
        }
    }
    return sub_145245880(((struct class_14620b310 *)(this)));
}

int32_t class_1462a8340::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1427132f0_32 *v1;
    void *v2, *v3, *v6;
    bool v4;
    uint64_t v5, v8, v10, v12;
    struct s_142dc36b0_0 *v7;
    struct s_140e5ba30_0 *v9;
    struct s_141289ca0_0 *v11;
    uint128_t v13;
    float v14;
    struct s_1427132f0_34 *v15;
    struct s_1427132f0_35 *v16;
    struct s_143d13710_0 *v17;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)(v1->f0x0_64 + (this->f0xb8_32 & 0x1ffff) * v1->f0x8_32);
    sub_1435fe590(a2->f0x9c_32, ((struct s_1400016d0_33 *)(v2)), a2);
    v3 = ((char *)(v2)) + 156;
    v4 = (uint8_t)sub_144e238f0(*(uint32_u *)v3) == 0;
    if (!v4) {
        v5 = sub_144f3aef0(a2->f0x9c_32);
        if (v5 != 0) {
            v6 = (void *)(v5 + 16);
            sub_145478af0(v6, 32, *(uint32_u *)&g_14abbef40);
            sub_145478af0(v6, 35, *(uint32_u *)&g_14abbef40);
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(*(uint32_u *)v3, 35)   != 0) {
                sub_1414029f0(a2, 96, ((struct s_1400016d0_33 *)(v2)));
            }
        }
        if ((uint8_t)sub_1400825f0(a2) != 0) {
            if (sub_144dd7510(a2->f0x9c_32) == 0) {
                sub_14156dcf0(((struct s_140a4e4b0_38 *)(v2)), 3, 0, a2, 1);
            }
            v7 = (struct s_142dc36b0_0 *)sub_140d01e10(*(uint32_u *)v3);
            if (v7 != NULL) {
                sub_142dc36b0(v7);
            }
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v2)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
            if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                v9 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
                if (v9 != NULL) {
                    v10 = this->vt->vf44(this);
                    sub_140e5ba30(v9, ((struct s_1400016d0_33 *)(v2)), 0, (uint32_t)v10);
                    v11 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
                    if (v11 != NULL) {
                        sub_141289ca0(v11, ((struct s_1400016d0_33 *)(v2)), v8, 0, 0, 0);
                    }
                    if (v4) {
                        return 449;
                    }
                    v12 = sub_144fa1860(a2->f0x9c_32);
                    if (v12 != 0) {
                        v13 = sub_142559d80(((struct s_142559d80_0 *)(sub_1452f7180(this->f0xc4_32))));
                        v14 = as_f32((uint32_t)v13) * *(float_u *)&g_1492500f8;
                        sub_1413e7f40(((struct s_140baa2c0_0 *)(v12 + 5912)), v14, 0x57437c4d);
                    }
                    return 449;
                }
            }
        }
    }
    v15 = (struct s_1427132f0_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v15 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v16 = (struct s_1427132f0_35 *)v15->f0x898_64;
    if (((v16 == NULL) | ((v15->f0x10_8 & 0x20) == 0)) != 0 || (uint8_t)(v16->f0xfa_8 - 12) > 2) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_14501bf10(v15) != 0 && ((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        if ((uint8_t)sub_144e238f0(*(uint32_u *)v3) != 0) {
            v17 = (struct s_143d13710_0 *)sub_140830a60(v16->f0x9c_32);
            if (v17 != NULL) {
                sub_143d13710(v17);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_1462a8340__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_148766940;
    *(uint32_u *)a4 = *(uint32_u *)&g_148766944;
    return 1;
}

struct class_1462a8340 *class_1462a8340::vf140()
{
    struct class_1462a8340 *v1;
    uint32_t v2, v4, v5;
    struct s_1427135c0_32 *v3;
    uint64_t v6;
    uint8_t local_28[24];

    v1 = (struct class_1462a8340 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    *(uint64_u *)&local_28[16] = this->f0xd0_64;
    *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 192);
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                ((struct class_1462a8340 *)(v1))->ctor_2(v6, ((struct s_140001830_35 *)(local_28)));
                return v1;
            }
        }
    }
    v6 = 0;
    ((struct class_1462a8340 *)(v1))->ctor_2(v6, ((struct s_140001830_35 *)(local_28)));
    return v1;
}

struct class_1462a8340 *class_1462a8340::ctor_2(uint64_t a2, struct s_140001830_35 *a3)
{
    uint32_t v1, v3;
    struct s_142713660_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462a8340_vtbl *)((void *)&g_1462a8340));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 192) = *(uint128_u *)a3;
    this->f0xd0_64 = a3->f0x10_64;
    this->f0x10_32 = 47;
    return this;
}

uint64_t sub_1427136f0(void *a1, float a2)
{
    uint64_t v1;
    float v2;

    if ((*(uint8_t *)(((char *)(a1)) + 848) & 0x20) != 0) {
        v1 = (uint64_t)&g_146159bd4;
    } else {
        v1 = (*(uint8_t *)(((char *)(a1)) + 869) & 0x20) == 0 ? (uint64_t)&g_146159ce0 : (uint64_t)&g_1466508c8;
    }
    v2 = *(float_u *)v1;
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v2 * v2 >= a2);
}

uint64_t sub_142713730(uint32_t a1, uint32_t a2)
{
    struct s_144f02e30_0 *v1;
    struct s_142713730_32 *v2;
    uint32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) != 0), 0)) {
        return 0;
    }
    if (sub_144dd7510(a2) == 0) {
        return 0;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142713730_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xe80_32;
    if (sub_144f3a220(v3) != 0) {
        v4 = *(uint64_u *)&g_14ab56e38;
        if (v4 == ((uint64_t)(sub_144f3a220(v3))) && *(uint64_u *)&g_14ab760c8 != 0) {
            return sub_144eb3750(a1);
        }
    }
    return 0;
}

int8_t class_1462a87e0::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    struct s_1427137c0_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_32 != 165), 0)) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            if (v1 == v7) {
                return 1;
            }
            return 0;
        }
    }
    v7 = 0;
    if (v1 == v7) {
        return 1;
    }
    return 0;
}

int32_t class_1462a87e0__vf3(void)
{
    return 323;
}

struct class_1466a7c90 *class_1462a87e0::vf49(struct s_140fdecc0_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    void *v3, *v12;
    struct s_142713880_32 *v4;
    bool v9;
    uint32_t v10;
    struct class_1466a7c90 *v13;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    a2->f0x5c_32 = 0x40800000;
    a2->f0xd4_32 = 0x42700000;
    if (__builtin_expect(!!(a2->f0x40_32 != 0x104083), 0)) {
        a2->f0x40_32 = 0x104083;
    }
    if (__builtin_expect(!!(a2->f0x130_8 != 0), 0)) {
        a2->f0x130_8 = 0;
    }
    a2->f0xf0_32 = 0x1ffff;
    v1 = a2->f0xf4_32;
    local_58 = 0;
    local_48 = v1;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0), 0)) {
        a2->f0xf4_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 272) = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 128) = 0;
    if (__builtin_expect(!!(a2->f0xa0_8 != 0), 0)) {
        a2->f0xa0_8 = 0;
    }
    a2->f0x40_32 = 0x304017;
    a2->f0xd4_32 = 0x42200000;
    v2 = this->vt->vf57(this);
    v3 = (void *)(uint64_t)this->vt;
    if (v2 == 0) {
        ((struct class_1462a87e0_vtbl *)v3)->vf59(this, local_38);
        sub_1452fe1a0(a2, local_38);
    } else {
        sub_14126a770(a2, ((struct s_1400016d0_33 *)(((struct class_1462a87e0_vtbl *)v3)->vf57(this))));
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((struct class_1466a7c90 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466a7c90 *)(v13))->ctor(a2, 0, 1.0f);
            return v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int32_t class_1462a87e0::vf86()
{
    return sub_145245880(((struct class_14620b310 *)(this)));
}

int32_t class_1462a87e0::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1452b35c0_0 *v2;
    struct s_142713a50_32 *v3;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = this->vt->vf58(this);
    if (v1 == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
    if (v2 != NULL) {
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, local_68);
        sub_141289ac0(v2, ((void *)(v1)), local_68);
    }
    v3 = (struct s_142713a50_32 *)sub_140955ba0(a2);
    if (v3 != NULL) {
        if (((uint64_t)(sub_1451ad2b0(v3->f0x2a78_32))) == v1) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_142713d20;
            *(ptr_u *)local_58 = v3;
            *(uint64_u *)&local_58[8] = v1;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_1462a87e0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bbe58;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bbe5c;
    return 1;
}

struct class_1462a87e0 *class_1462a87e0::vf140()
{
    struct s_142713b50_16 *v1;
    uint8_t v2, v3, v5;
    uint32_t v4, v6, v10, v11, v12, v16, v17;
    uint64_t v7, v13;
    struct s_140872e30_2 *v8;
    struct s_142713b50_32 *v9;
    struct s_140872e30_1 *v14;
    struct s_142713b50_33 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_142713b50_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xff_8;
    v4 = this->f0xf8_32;
    v3 = this->f0xfe_8;
    *(uint64_u *)&local_48[16] = this->f0xf0_64;
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)this)) + 224);
    v5 = this->f0xfc_8;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v6 = this->f0xbc_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_140872e30_2 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = this->f0xb8_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (struct s_140872e30_1 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
        }
    }
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)v1))->ctor(v14, v8, &local_68, ((uint64_t)(&local_58)), v5, ((uint64_t)(local_48)), v4, v3, v2);
    v1->f0x100_8 = this->f0x100_8;
    return v1;
}

int8_t class_1462a87e0::vf144()
{
    return this->f0xfe_8;
}

int8_t class_1462a87e0::vf145()
{
    return this->f0xff_8;
}

uint64_t sub_142713d20(struct s_142713d20_0 *a1)
{
    struct s_142f53310_0 *v1;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_142f53310_0 *)a1->f0x0_64;
    local_38 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_38, local_28);
    return sub_142f53310(v1, local_28);
}

int32_t class_1462a8ca0__vf3(void)
{
    return 337;
}

int32_t class_1462a8ca0::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144ef3fe0_0 *v2;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = 1;
    } else if (a3 != 16) {
        v1 = 2;
    } else {
        local_28 = 0;
        if (this->vt->vf61(this)   != 0) {
            v2 = (struct s_144ef3fe0_0 *)this->vt->vf61(this);
            sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(&local_28)), 2);
        }
        *(uint128_u *)a2 = local_28;
        v1 = 0;
    }
    return v1;
}

int32_t class_1462a8ca0::vf55(struct s_1400016d0_33 *a2)
{
    struct s_140fb9b70_1 *v1;
    struct s_142713de0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_24;

    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140b68330(a2, ((struct class_14626b050 *)(this)), 0) == 0), 1)) {
            return 73;
        }
    }
    v1 = (struct s_140fb9b70_1 *)this->vt->vf94(this);
    v2 = (struct s_142713de0_32 *)sub_140fb9b70(this, v1);
    if (v2 == NULL) {
        return 80;
    }
    local_24 = 0;
    if (__builtin_expect(!!((uint8_t)sub_143015e70(v2, v1, &local_24, __noarg) == 0), 1)) {
        return 81;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144e71090(v3);
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v3) == 0), 1)) {
        if (((uint8_t)v4 | ((uint8_t)sub_144f54fe0(v2) ^ 1)) == 0) {
            return 35;
        }
    } else if ((uint8_t)v4 == 0) {
        return 35;
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

struct s_1408876e0_36 *class_1462a8ca0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    struct s_142713eb0_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v15, v17, v19;
    uint64_t v3, v5, v14, v16;
    struct s_142713eb0_39 *v4;
    uint8_t v9;
    struct s_142713eb0_38 *v10;
    struct s_142713eb0_33 *v12;
    struct s_142713eb0_3 *v13;
    struct s_142713eb0_35 *v18;
    struct s_142713eb0_36 *v20;
    struct s_142713eb0_37 *v21;
    struct s_140887c70_1 *v22;
    uint128_t local_48;

    a3->f0x0_32 = 22;
    this->vt->vf73(this, &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
    v1 = (struct s_142713eb0_32 *)this->vt->vf61(this);
    if (v1 != NULL) {
        a2->f0xd8_32 = v1->f0xa0_32;
    }
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)a4), 0)) {
        if (a4 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = a4->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    v12 = (struct s_142713eb0_33 *)this->vt->vf94(this);
    v13 = (struct s_142713eb0_3 *)sub_140fb9b70(this, ((struct s_1400016d0_33 *)(this->vt->vf58(this))));
    if (v13 == NULL) {
        if (a4 != NULL) {
            sub_140886cc0(a3, a4);
        }
    } else {
        v14 = sub_144ead9e0(*(uint32_u *)(v13->f0x20_64 + 612));
        if (v12 != NULL) {
            if ((uint8_t)v14 != 0) {
                v15 = v12->f0x9c_32;
                if ((uint8_t)sub_144e52860(v15) != 0) {
                    v16 = sub_1404c2d80(v15, 23);
                    if ((uint32_t)sub_144dc06c0((uint32_t)v16) <= 9999) {
                        a2->f0x160_32 = 1;
                    }
                }
            }
        }
        sub_140886cc0(a3, v13);
    }
    if (v12 != NULL) {
        v17 = v12->f0x9c_32;
        v18 = (struct s_142713eb0_35 *)sub_144f68b80(v17);
        if (v18 == NULL) {
            v19 = v17;
        } else {
            sub_14189df40(a3, v18->f0x5600_32);
            a2->f0xd4_32 = v18->f0x5600_32;
            v19 = v12->f0x9c_32;
        }
        v20 = (struct s_142713eb0_36 *)sub_144efb270(v19);
        if (v20 != NULL) {
            sub_14189df40(a3, v20->f0x13c_32);
            a2->f0xd4_32 = v20->f0x13c_32;
        }
    }
    v21 = (struct s_142713eb0_37 *)this->vt->vf113(this);
    v22 = (struct s_140887c70_1 *)sub_140886c70(a3, v21->f0x0_32, v21->f0x4_32);
    if (this->f0xfc_8 == 1) {
        a3->f0xb_8 = a3->f0xb_8 | 2;
    }
    return v22;
}

int32_t class_1462a8ca0::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v3, v9, v11, v13, v14, v19, v20, v21, v22, v25, v35, v37, v39, v40, v44, v49, v55,
        v57, v63, v65, v68, v69, v74, v76, v83, v84, v88, v89, v91, v97, v98, v103, v113, v114, v115,
        v116, v119, v120, v131, v132, v136, v139, v140;
    uint32_t v4, v5, v7, v8, v24, v27, v28, v29, v32, v36, v48, v53, v56, v73, v75, v78, v79, v95, v96,
        v99, v102, v106, v107, v108, v112, v126, v129, v134, v135, v137, v138;
    uint8_t v6, v38, v42, v50, v92, v94, v117, v127;
    struct s_142714120_33 *v10, *v15, *v30, *v51, *v54, *v58, *v72, *v82, *v86, *v87, *v93, *v109;
    struct s_142714120_34 *v12;
    uint128_t v16, v17, v18, v46, v110, v118, v121, v122, v124;
    void *v23, *v31, *v52, *v80, *v81, *v133;
    struct s_142714120_36 *v26;
    struct s_140651480_0 *v33;
    struct s_142714120_37 *v34;
    struct s_142714120_41 *v41;
    bool v43;
    struct s_142714120_35 *v45;
    float v47, v111, v123;
    struct s_142dc36b0_0 *v59;
    struct s_144f3ea40_0 *v60;
    struct s_142714120_42 *v61;
    int32_t v62, v64, v67;
    struct s_142714120_44 *v66, *v70;
    struct s_140e5ba30_0 *v71;
    struct s_142714120_49 *v77;
    struct s_141289ca0_0 *v85;
    struct s_142137970_0 *v90;
    struct s_142714120_38 *v100;
    struct s_142714120_39 *v101;
    struct s_1420af890_1 *v104;
    struct s_142714120_45 *v105;
    struct s_142714120_46 *v125;
    struct s_142714120_47 *v128;
    struct s_142714120_48 *v130;
    uint8_t local_2f8[672];

    v1 = (uint64_t)local_2f8 & 0xffffffffffffffe0;
    v2 = v1 + 88;
    v3 = v1 + 152;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)v3 = 0;
    sub_140fb9450(this->f0xb8_32, ((void *)(v2)), ((void *)(v3)), a2);
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        v5 = v4;
    } else {
        sub_140c4abf0(a2, 0xc0b598f3, 0);
        v5 = a2->f0x9c_32;
    }
    v6 = *(uint8_t *)(sub_144e59150(v5) + 43);
    if ((((v6 & 2) >> 1) & v6) != 0) {
        v7 = 457;
        ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
        return v7;
    }
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = sub_144fa1860(v5);
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
    v11 = v1 + 104;
    *(uint64_u *)v11 = v9;
    if (v10 == NULL) {
        v12 = NULL;
    } else {
        *(uint8_t *)(v1 + 40) = 1;
        *(uint8_t *)(v1 + 32) = 1;
        v13 = sub_144fe0120(a2, v10, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v12 = (struct s_142714120_34 *)(uint64_t)(uint32_t)v13;
        v14 = sub_144f3aef0(a2->f0x9c_32);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if ((uint8_t)sub_144e52860(v15->f0x9c_32) != 0) {
                v16 = *(uint128_t *)(((char *)((void *)this)) + 192);
                v17 = *(uint128_t *)(((char *)((void *)v15)) + 80);
                v18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v19 = v1 + 256;
                v20 = v1 + 272;
                v21 = v1 + 240;
                v22 = v1 + 224;
                *(uint128_t *)v19 = *(uint128_t *)(((char *)((void *)this)) + 208);
                *(uint128_t *)v20 = v16;
                *(uint128_t *)v21 = v17;
                *(uint128_t *)v22 = v18;
                if ((uint8_t)sub_141fa4a80(((void *)(v20)), ((void *)(v19)), ((void *)(v21)), ((void *)(v22))) != 0) {
                    sub_1414029f0(a2, 2, v15);
                    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                }
                sub_1414029f0(a2, 147, v15);
            }
            v23 = (void *)(v14 + 16);
            sub_145478af0(v23, 152, v8);
            sub_145478af0(v23, 204 - (uint32_t)(uint8_t)v13, v8);
        }
    }
    if ((uint8_t)(uint64_t)v12 == 0 && *(uint8_t *)&g_147bb970e != 0) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                sub_141f94060(((struct s_140005a50_0 *)(*(uint64_u *)v11 + 40)));
            }
        }
    }
    v24 = this->f0x110_32;
    v25 = v1 + 100;
    *(uint32_u *)v25 = (uint32_t)(uint64_t)v12;
    if (v24 != 0x1ffff) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = v24 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) == 0) {
            if ((v28 & 0x7fe0000) == (v24 & 0xfffe0000) && v27 * v26->f0x8_32 + v26->f0x0_64 == (uint64_t)a2) goto L_b33;
        }
    }
    v29 = a2->f0x9c_32;
    if ((uint8_t)sub_1413e7ee0(v29) != 0) {
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v30 == NULL) {
            v31 = (void *)&g_149099514;
        } else if ((uint8_t)sub_144e238f0(v30->f0x9c_32) == 0) {
            v31 = (void *)&g_149099514;
        } else {
            v31 = (void *)&g_149099518;
        }
        v32 = *(uint32_u *)v31;
        if ((uint8_t)sub_140432c60(v29) == 0) {
            v33 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            *(uint32_u *)(v1 + 40) = 5;
            *(uint8_t *)(v1 + 32) = 1;
            v34 = (struct s_142714120_37 *)sub_140651480(v33, a2, 0x20016, 0, 1, 5);
            if (v34 != NULL) {
                v35 = v34->f0x70_64;
                v12 = (struct s_142714120_34 *)(((uint64_t)v34 + 31) & 0xfffffffffffffff0);
                if (v35 != 0) {
                    ((fn_t)v35)(v12);
                }
                if (v12 != NULL) {
                    v12->f0x0_32 = v32;
                    v12->f0x8_64 = (uint64_t)a2;
                }
                v34->f0x60_64 = (uint64_t)sub_1426e1b00;
                v34->f0x68_64 = (uint64_t)sub_1408d04c0;
                v34->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            sub_1413f9e10(((struct s_140049ac0_43 *)(sub_14197ca00(v29))), v32);
        }
    }
L_b33:
    v36 = a2->f0x9c_32;
    v37 = sub_144ef6280(v36);
    if (v37 == 0) {
        v38 = 0;
    } else if (*(int8_t *)(v37 + 101) < 0) {
        v38 = 1;
    } else {
        v38 = *(uint8_t *)(v37 + 241) >> 7;
    }
    v39 = sub_144f3aef0(v36);
    if ((uint8_t)sub_144e238f0(v36) == 0) {
        v40 = sub_144da10f0(v36) + 1616;
        v41 = (struct s_142714120_41 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)v40)), 207);
        if (v41 != NULL) {
            if (v41->f0xa94_32 != 260) {
                v41->f0xb72_8 = v41->f0xb72_8 | 8;
                v41->f0xa94_32 = 260;
            }
        }
        v42 = (*(uint64_u *)v2 != 0) & this->f0xb3_8;
        v43 = v39 == 0;
        if (__builtin_expect(!!(v43), 0)) {
            v44 = 0;
        } else {
            v44 = sub_1450e52e0(((void *)(v39 + 16)), 29);
        }
        if ((v42 & (v8 - (uint32_t)v44 > 175)) == 1) {
            if (*(uint8_t *)v25 != 0) {
                v45 = ((struct s_140567e60_35 *)(*(ptr_u *)v11));
                *(uint32_u *)(v1 + 96) = 7;
                if ((~v38 & ((v45->f0xe61_8 & 2) == 0)) != 0) goto L_b53;
            }
            if ((uint8_t)sub_1413e7ec0(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(*(uint64_u *)v2 + 156))))) != 0) {
                v46 = sub_142559d80(((struct s_142559d80_0 *)(sub_1452f7180(this->f0xe4_32))));
                v47 = as_f32((uint32_t)v46) * *(float_u *)&g_1492500f0;
                sub_1413e7f40(((struct s_140baa2c0_0 *)(*(uint64_u *)v11 + 5912)), v47, 0x9ae6dda1);
            }
        }
        v48 = *(uint32_u *)v25;
        v49 = v1 + 96;
        *(uint32_u *)v49 = 7;
        if ((uint8_t)v48 == 0) {
            if ((uint8_t)sub_140b68330(a2, ((struct class_14626b050 *)(this)), 0) == 0) {
                v50 = v48;
            } else {
                if (v43) {
                    v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                } else {
                    v52 = (void *)(v39 + 16);
                    sub_145478af0(v52, 27, v8);
                    v53 = (uint32_t)sub_1450e52e0(v52, 25);
                    if (((v53 != 0) & (v8 < v53 + 0x8235)) == 0) {
                        sub_145478af0(v52, 28, v8);
                    }
                    v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                    if (v54 != NULL) {
                        v55 = sub_144ef6280(v54->f0x9c_32);
                        if (v55 != 0 && ((*(uint8_t *)(v55 + 51) & 1) != 0 || (*(uint8_t *)(v55 + 191) & 1) != 0)) {
                            if ((uint8_t)sub_1450a0e20(v54, 0) == 0) {
                                v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                                goto L_b70;
                            }
                        }
                    }
                    sub_145478af0(v52, 273, v8);
                    v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                    if (((v51 == NULL) | this->f0xfc_8) == 0) {
                        v56 = v51->f0x9c_32;
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v56, 17)   == 0) {
                            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                        } else {
                            sub_140733da0(a2->f0x9c_32, 148, v56, v8);
                            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                        }
                    }
                }
            L_b70:
                v50 = *(uint32_u *)v25;
                if (v51 != NULL) {
                    v57 = sub_144e238f0(v51->f0x9c_32);
                    if (!v43 && (uint8_t)v57 != 0) {
                        sub_145478af0(((void *)(v39 + 16)), 35, *(uint32_u *)&g_14abbef40);
                    }
                    if ((uint8_t)sub_1400825f0(a2) != 0) {
                        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
                        *(uint8_t *)(v1 + 32) = 0;
                        sub_14156dcf0(((struct s_140a4e4b0_38 *)(v58)), 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, a2, 0);
                        v59 = (struct s_142dc36b0_0 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)v2 + 156));
                        if (v59 != NULL) {
                            sub_142dc36b0(v59);
                        }
                    }
                }
            }
            v60 = ((struct class_146628a10 *)(*(ptr_u *)v40));
            v61 = (struct s_142714120_42 *)sub_144eb7510(v60, 402);
            if (v61 == NULL) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b136;
            } else {
                sub_1410a40a0(((struct s_1407e5070_33 *)(v61)));
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) goto L_b136;
                v62 = v61->f0x68_32;
                if (v62 >= 1) {
                    v63 = (int64_t)v62 + 1;
                    v64 = 0;
                    do {
                        v65 = *(uint64_u *)(((char *)((void *)v61)) + (v63 << 3) + 16);
                        if (v65 != 0) {
                            *(uint64_u *)(v1 + ((int64_t)v64 << 3) + 408) = v65;
                            v64 = v64 + 1;
                        }
                        v63 = v63 - 1;
                    } while (v63 > 1);
                    while (v64 != 0) {
                        v66 = ((struct s_140439100_0 *)(*(ptr_u *)(v1 + ((int64_t)v64 << 3) + 400)));
                        if ((v66->f0xd0_32 & 0x7ff) == 398) {
                            sub_140d26e80(v66, this);
                            goto L_b125;
                        }
                        v67 = v66->f0x68_32;
                        v64 = v64 - 1;
                        if (v67 < 1) continue;
                        v68 = (int64_t)v67 + 1;
                        do {
                            v69 = *(uint64_u *)(((char *)((void *)v66)) + (v68 << 3) + 16);
                            if (v69 != 0) {
                                *(uint64_u *)(v1 + ((int64_t)v64 << 3) + 408) = v69;
                                v64 = v64 + 1;
                            }
                            v68 = v68 - 1;
                        } while (v68 > 1);
                    }
                }
                v60 = ((struct class_146628a10 *)(*(ptr_u *)v40));
            }
            v70 = (struct s_142714120_44 *)sub_144eb7510(v60, 398);
            if (__builtin_expect(!!(v70 == NULL), 1)) {
                if ((uint8_t)sub_1450a0e20(a2, 0) == 0) goto L_b53;
            } else {
                sub_140d26e80(v70, this);
            }
        L_b125:
            v71 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
            v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (((v71 == NULL) | (v72 == NULL)) != 0) {
                v73 = 7;
                v50 = *(uint32_u *)v25;
                goto L_b54;
            }
            v74 = sub_140625430(((struct s_1403497a0_43 *)(*(uint64_u *)v11)), v72);
            *(uint32_u *)v49 = 7;
            if ((uint8_t)v74 == 0) goto L_b53;
            v75 = this->f0xbc_32;
            v76 = (uint64_t)v75 & 0x1ffff;
            if (v76 != 0x1ffff) {
                v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
                if (v77 != NULL) {
                    v78 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
                    if (((v78 >> 17) & 0x3ff) == v75 >> 22) {
                        v79 = v77->f0x30_32;
                        if ((v78 & v79) == v79) {
                            v80 = (void *)v77->f0x0_64;
                            if (v80 != NULL && (v81 = ((void *)((uint64_t)v80 + (uint32_t)v76 * v77->f0x8_32)), ((*(uint8_t *)(((char *)(v81)) + 48) == 3) & (v81 == a2)) != 0)) goto L_b134;
                        }
                    }
                }
            }
            v82 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            *(uint8_t *)(v1 + 72) = 1;
            *(uint8_t *)(v1 + 64) = 1;
            *(uint8_t *)(v1 + 56) = 1;
            *(uint8_t *)(v1 + 48) = 1;
            *(uint8_t *)(v1 + 40) = 0;
            *(uint8_t *)(v1 + 32) = 0;
            v83 = sub_140cad6d0(a2, v82, 1, 0, 0, 0, 1, 1, 1, 1);
            *(uint32_u *)v49 = 449;
            if ((uint8_t)v83 == 0) goto L_b53;
        L_b134:
            v84 = this->vt->vf44(this);
            sub_140e5ba30(v71, ((struct s_1400016d0_33 *)(*(uint64_u *)v2)), 0, (uint32_t)v84);
            v85 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            *(uint32_u *)v49 = 449;
            if (v85 == NULL) goto L_b53;
            v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            *(uint8_t *)(v1 + 40) = 0;
            *(uint8_t *)(v1 + 32) = 0;
            sub_141289ca0(v85, v86, 0, 1, 0, 0);
            v87 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            v89 = v1 + 320;
            v88 = v1 + 192;
            goto L_b140;
        L_b136:
            if (*(uint64_u *)v2 == 0) {
                v73 = 7;
                v72 = NULL;
                goto L_b54;
            }
            v90 = (struct s_142137970_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)v40)), 403);
            if (v90 == NULL) {
                *(uint32_u *)v49 = 7;
                goto L_b53;
            }
            *(uint32_u *)v49 = 7;
            sub_142137970(v90);
            v91 = this->vt->vf44(this);
            sub_140e5b7d0(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)v2)), 0, (uint32_t)v91);
            v85 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            if (v85 == NULL) goto L_b53;
            v92 = this->f0xfc_8;
            v93 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            *(uint8_t *)(v1 + 32) = 0;
            v94 = v92 ^ 1;
            *(uint8_t *)(v1 + 40) = v94;
            sub_141289ca0(v85, v93, 0, 1, 0, v94);
            v87 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            v88 = v1 + 208;
            v89 = v1 + 304;
        L_b140:
            *(uint128_t *)v88 = *(uint128_t *)(((char *)((void *)v87)) + 112);
            sub_144dc3790(((void *)(v88)), ((void *)(v89)));
            sub_141289ac0(((struct s_144ffa120_0 *)(v85)), v87, ((void *)(v89)));
        }
    L_b53:
        v73 = *(uint32_u *)(v1 + 96);
        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        v50 = *(uint32_u *)v25;
    L_b54:
        v95 = a2->f0x9c_32;
        v7 = (uint8_t)sub_140c60ed0(v95) != 0 ? v73 : 454;
        if (v72 == NULL) {
            v96 = v95;
        } else if ((uint8_t)sub_144e238f0(v72->f0x9c_32) == 0) {
            v96 = v95;
        } else {
            v97 = v1 + 128;
            v98 = v1 + 408;
            *(uint64_u *)v98 = v97;
            *(ptr_u *)(v1 + 416) = (void *)sub_142714e70;
            *(ptr_u *)(v1 + 424) = (void *)sub_1401167b0;
            *(ptr_u *)v97 = v72;
            *(ptr_u *)(v1 + 432) = (void *)sub_140004380;
            sub_1402e5b80(5, ((struct s_140007b80_0 *)(v98)));
            v96 = a2->f0x9c_32;
        }
    } else {
        v99 = *(uint32_u *)v25;
        if (__builtin_expect(!!((uint8_t)v99 == 0), 1)) {
            v100 = (struct s_142714120_38 *)sub_144da6540(v36);
            if (v100 == NULL) {
                v101 = NULL;
            } else {
                v101 = (struct s_142714120_39 *)v100->f0x1078_64;
            }
            v102 = this->f0xb8_32;
            v103 = (uint64_t)v102 & 0x1ffff;
            if (v103 == 0x1ffff) {
                v104 = NULL;
            } else {
                v105 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3))));
                if (v105 == NULL) {
                    v104 = NULL;
                } else {
                    v106 = v105->f0x30_32;
                    v107 = *(uint32_u *)(v105->f0x28_64 + (v103 << 2));
                    v104 = (struct s_1420af890_1 *)((((v102 >> 22) ^ ((v107 >> 17) & 0x3ff)) | ((v107 & v106) ^ v106)) == 0 ? v105->f0x8_32 * (uint32_t)v103 + v105->f0x0_64 : 0);
                }
            }
            if ((uint8_t)sub_1420af890(((struct s_1400016d0_33 *)(v101->f0x8_64)), v104) != 0) {
                sub_141418f00(v101, 20.0f, 0);
            }
            if (v39 == 0) {
                v108 = 0;
            } else {
                v108 = (uint32_t)sub_1450e52e0(((void *)(v39 + 16)), 29);
            }
            v109 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v109 != NULL) {
                if ((uint8_t)sub_1413e7ec0(((struct s_1403497a0_43 *)(sub_144fa1860(v109->f0x9c_32)))) != 0 && v8 - v108 >= 176) {
                    v110 = sub_142559d80(((struct s_142559d80_0 *)(sub_1452f7180(this->f0xe4_32))));
                    v111 = as_f32((uint32_t)v110) * *(float_u *)&g_1492500f0;
                    sub_1413e7f40(((struct s_140baa2c0_0 *)(*(uint64_u *)v11 + 5912)), v111, 0x9ae6dda1);
                }
            }
        }
        v112 = a2->f0x9c_32;
        v113 = ((uint64_t)(sub_144fdf400(v112)));
        v114 = v1 + 352;
        *(v256_t *)v114 = *(v256_u *)(v113 + 3056);
        v7 = (uint8_t)sub_1439c0940(((void *)(v114))) != 0 ? (uint32_t)7 : 456;
        v96 = v112;
        v50 = v99;
    }
    if ((uint8_t)sub_144e238f0(v96) == 0) {
        if ((uint8_t)sub_1400825f0(a2) == 0) {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
            return v7;
        }
    }
    v115 = v1 + 176;
    v116 = v1 + 112;
    *(uint128_t *)v115 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(((void *)(v115)), ((void *)(v116)));
    if ((uint8_t)sub_140fb95f0(this, a2, ((void *)(v1 + 128)), *(uint32_u *)&g_14a9b3ff0) == 0) {
        ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
        return v7;
    }
    if (v50 == 0) {
        v117 = 0;
    } else {
        v118 = *(uint128_t *)v116;
        v119 = v1 + 288;
        v120 = v1 + 160;
        *(uint128_t *)v120 = *(uint128_t *)(*(uint64_u *)v2 + 112);
        sub_144dc3790(((void *)(v120)), ((void *)(v119)));
        v121 = v_fsub32x4(*(uint128_t *)v119, v118);
        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v123 = *(float_u *)&g_14a9b3ff8;
        v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) >= v123 * v123)) {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
            return v7;
        }
        v117 = 1;
    }
    v125 = (struct s_142714120_46 *)this->vt->vf61(this);
    if (v125 == NULL) {
        v126 = 0x1ffff;
    } else {
        v127 = v125->f0x30_8;
        v128 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v127 << 3))));
        v129 = (uint32_t)(((uint64_t)v125 - v128->f0x0_64) / v128->f0x8_32) & 0x1ffff;
        v126 = (((uint32_t)v127 & 0x1f) << 17) | v129 | ((*(uint32_u *)(v128->f0x28_64 + ((uint64_t)v129 << 2)) << 5) & 0xffc00000);
    }
    v130 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v131 = v130->f0x0_64;
    v132 = v130->f0x8_32;
    v133 = (void *)v130->f0x28_64;
    v134 = (uint32_t)(((uint64_t)a2 - v131) / v132) & 0x1ffff;
    v135 = (*(uint32_u *)(((char *)(v133)) + ((uint64_t)v134 << 2)) & 0xfffe0000) | v134;
    v136 = *(uint64_u *)v2;
    if (v136 == 0) {
        v137 = 0x1ffff;
    } else {
        v138 = (uint32_t)((v136 - v131) / v132) & 0x1ffff;
        v137 = (*(uint32_u *)(((char *)(v133)) + ((uint64_t)v138 << 2)) & 0xfffe0000) | v138;
    }
    v139 = v1 + 336;
    v140 = v1 + 408;
    *(uint32_u *)v139 = v135;
    *(uint32_u *)(v1 + 340) = v137;
    *(uint32_u *)(v1 + 344) = v126;
    *(uint64_u *)v140 = v139;
    *(uint8_t *)(v1 + 348) = v117;
    *(ptr_u *)(v1 + 416) = (void *)sub_142714eb0;
    *(ptr_u *)(v1 + 424) = (void *)sub_142714f50;
    *(ptr_u *)(v1 + 432) = (void *)sub_140004380;
    sub_1402e5b80(5, ((struct s_140007b80_0 *)(v140)));
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
    return v7;
}

int8_t class_1462a8ca0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_14a9b3f90;
    *(uint32_u *)a4 = *(uint32_u *)&g_14a9b3f94;
    return 1;
}

struct s_142714e70_16 *sub_142714e70(void *a1)
{
    struct s_142714e70_16 *v1;
    struct s_141403d80_0 *v2;

    v1 = (struct s_142714e70_16 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = (struct s_141403d80_0 *)v1->f0x1078_64;
        if (v2 != NULL) {
            return ((struct s_141401460_50 *)(sub_141403d80(v2, *(uint32_u *)&g_14a9ae080)));
        }
    }
    return v1;
}

void sub_142714eb0(struct s_142714eb0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    struct s_140fbcfe0_0 *v2;
    struct s_142714eb0_32 *v3;
    struct s_142714eb0_33 *v7;
    void *v11;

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
            v2 = (struct s_140fbcfe0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    v10 = v9 & 0x7fe0000;
    if (v10 == (v6 & 0xfffe0000)) {
        if (v2 != NULL) {
            v11 = (void *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_140fbcfe0(v2, ((struct s_140051d40_34 *)(v11)), 0, v10); return;
            }
        }
    }
    return;
}

void sub_142714f50(struct s_142714f50_0 *a1, struct s_142714f50_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_8 = a2->f0xc_8;
    }
    return;
}

int32_t class_1462a9160__vf3(void)
{
    return 338;
}

int32_t class_1462a9160::vf55(struct s_1400016d0_33 *a2)
{
    struct s_142714f80_32 *v1;

    if (this->f0x135_8 != 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if (sub_140fb9b70(this, ((struct s_1400016d0_33 *)(this->vt->vf94(this)))) != 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v1 = (struct s_142714f80_32 *)this->vt->vf61(this);
    if (v1 == NULL) {
        return 19;
    }
    if (a2 != NULL && v1->f0x30_8 == 2) {
        if (((uint64_t)(sub_1402096b0(a2, 0, 0, __noarg))) != (uint64_t)v1) {
            return 74;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

struct s_1408876e0_36 *class_1462a9160::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140051d40_34 *a4)
{
    struct s_142715010_32 *v1;
    bool v2;
    struct s_142715010_33 *v3;
    void *v4, *v14, *v32;
    uint32_t v5, v9, v10, v16, v17, v20, v21, v24, v25, v26, v27, v30, v31, v34, v36;
    uint64_t v6, v8, v11, v13, v19, v23, v28;
    struct s_142715010_43 *v7;
    struct s_142715010_35 *v12;
    struct s_142715010_34 *v15;
    struct s_142715010_42 *v18;
    struct s_142715010_41 *v22;
    struct s_142715010_36 *v29;
    struct s_142715010_37 *v33;
    struct s_142715010_38 *v35;
    struct s_142715010_39 *v37;
    struct s_142715010_40 *v38;
    struct s_140887c70_1 *v39;

    if (this->f0x136_8 == 1) {
        *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 208);
    }
    v1 = (struct s_142715010_32 *)this->vt->vf61(this);
    v2 = v1 == NULL;
    if ((v2 | (a4 == NULL)) == 0) {
        if (v1->f0x30_8 == 2) {
            v3 = (struct s_142715010_33 *)sub_144dd7540(a4->f0x9c_32);
            if (v3 == NULL) goto L_b24;
            if (__builtin_expect(!!((v3->f0x10_8 & 0x20) == 0), 0)) {
                v4 = NULL;
            } else {
                v4 = (void *)v3->f0x898_64;
            }
            if (v4 != v1) goto L_b24;
            v5 = a2->f0x118_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v9 = v7->f0x30_32;
                    v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
                }
            } else {
                v8 = 0;
            }
            if (v8 == (uint64_t)a4) goto L_b24;
            v11 = a4->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v11 << 3))));
            v13 = v12->f0x8_32;
            v14 = ((char *)((void *)a4)) - v12->f0x0_64;
            goto L_b23;
        }
    }
    v15 = (struct s_142715010_34 *)sub_140fb9b70(this, ((struct s_1400016d0_33 *)(this->vt->vf94(this))));
    v16 = a2->f0x118_32;
    v17 = v16 & 0x1ffff;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = v18->f0x30_32;
                v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
                v19 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * v17 + v18->f0x0_64 : 0;
            }
        } else {
            v19 = 0;
        }
        if (v19 == (uint64_t)v1) goto L_b24;
        if (v2) {
            a2->f0x118_32 = 0x1ffff;
            goto L_b24;
        }
        v11 = v1->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v11 << 3))));
        v13 = v12->f0x8_32;
        v14 = ((char *)((void *)v1)) - v12->f0x0_64;
    } else {
        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                v23 = 0;
            } else {
                v24 = v22->f0x30_32;
                v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v17 << 2));
                v23 = (((v16 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * v17 + v22->f0x0_64 : 0;
            }
        } else {
            v23 = 0;
        }
        if (v23 == (uint64_t)v15) goto L_b24;
        v11 = v15->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v11 << 3))));
        v13 = v12->f0x8_32;
        v14 = ((char *)((void *)v15)) - v12->f0x0_64;
    }
L_b23:
    v26 = (uint32_t)((uint64_t)v14 / v13) & 0x1ffff;
    a2->f0x118_32 = (((uint32_t)v11 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
L_b24:
    a3->f0x0_32 = 22;
    v27 = a2->f0x118_32;
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
        if (v29 != NULL) {
            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                v31 = v29->f0x30_32;
                if ((v30 & v31) == v31) {
                    v32 = (void *)v29->f0x0_64;
                    if (v32 != NULL) {
                        sub_140888210(a3, ((struct s_1400016d0_33 *)(((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32)));
                        goto L_b32;
                    }
                }
            }
        }
    }
    if (this->f0x135_8 == 1) {
        a3->f0x5_8 = a3->f0x5_8 | 8;
    }
L_b32:
    v33 = (struct s_142715010_37 *)this->vt->vf94(this);
    if (v33 != NULL) {
        v34 = v33->f0x9c_32;
        v35 = (struct s_142715010_38 *)sub_144f68b80(v34);
        if (v35 == NULL) {
            v36 = v34;
        } else {
            sub_14189df40(a3, v35->f0x5600_32);
            a2->f0xd4_32 = v35->f0x5600_32;
            v36 = v33->f0x9c_32;
        }
        v37 = (struct s_142715010_39 *)sub_144efb270(v36);
        if (v37 != NULL) {
            sub_14189df40(a3, v37->f0x13c_32);
            a2->f0xd4_32 = v37->f0x13c_32;
        }
    }
    v38 = (struct s_142715010_40 *)this->vt->vf113(this);
    v39 = (struct s_140887c70_1 *)sub_140886c70(a3, v38->f0x0_32, v38->f0x4_32);
    if (this->f0xfc_8 == 1) {
        a3->f0xb_8 = a3->f0xb_8 | 2;
    }
    return v39;
}

struct class_1462a9600 *class_1462a9600::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1;
    uint8_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    local_28 = *(uint128_t *)a5;
    local_38 = *(uint128_t *)a4;
    ((struct class_1462a9160 *)((struct class_1462a9160 *)this))->ctor(a2, a3, &local_38, ((uint64_t)(&local_28)), v2, v1, v3, 0, v4);
    this->vt = ((struct class_1462a9600_vtbl *)((void *)&g_1462a9600));
    this->f0x10_32 = 641;
    return this;
}

int8_t class_1462a9600::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    struct s_142715480_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_32 != 641), 0)) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            if (v1 == v7) {
                return 1;
            }
            return 0;
        }
    }
    v7 = 0;
    if (v1 == v7) {
        return 1;
    }
    return 0;
}

int32_t class_1462a9600__vf3(void)
{
    return 321;
}

int32_t class_1462a9600::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    struct s_142715540_32 *v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return ((struct class_1462a9160 *)((struct class_1462a9160 *)this))->vf86(a2);
    }
    v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_48 = v2;
    local_68 = v3;
    sub_141542e40(&local_48, &local_58, &local_38, &local_68);
    local_78 = local_38;
    if ((uint8_t)sub_1436282c0(v1, &local_78) != 0) {
        v4 = (struct s_142715540_32 *)this->vt->vf61(this);
        if (v4 == NULL) {
            return ((struct class_1462a9160 *)((struct class_1462a9160 *)this))->vf86(a2);
        }
        if ((uint8_t)sub_141147dc0(a2->f0xa0_32, a2->f0xa4_32, v4->f0xa0_32, v4->f0xa4_32) != 0) {
            return ((struct class_1462a9160 *)((struct class_1462a9160 *)this))->vf86(a2);
        }
    }
    return 250;
}

struct class_1462a9600 *class_1462a9600::vf140()
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rbp;
    struct s_142715620_16 *v1;
    uint32_t v2, v3, v4, v5, v9, v10, v15, v16, v17, v22, v23, v24, v25, v27, v29, v30, v31;
    uint8_t v6, v7, v8;
    uint64_t v11, v18;
    struct s_140b7dff0_2 *v12;
    struct s_142715620_32 *v13;
    void *v14, *v21, *v28;
    struct s_140b7dff0_1 *v19;
    struct s_142715620_33 *v20;
    struct s_142715620_34 *v26;
    uint8_t local_6d;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142715620_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = (rbp & 0xffffffffffffff00) | this->f0xff_8;
    v3 = (r14 & 0xffffffffffffff00) | this->f0x121_8;
    v4 = (r15 & 0xffffffffffffff00) | this->f0x134_8;
    v5 = (r12 & 0xffffffffffffff00) | this->f0xfe_8;
    v6 = this->f0x120_8;
    v7 = v6;
    sub_140019da0(this->f0xe4_32, &local_6c);
    v9 = local_6c;
    v8 = this->f0xfc_8;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v10 = this->f0xbc_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = (void *)v13->f0x28_64;
            local_6d = v6;
            v5 = v5;
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(((char *)(v14)) + (v11 << 2));
            v7 = local_6d;
            v4 = v4;
            v3 = v3;
            v2 = v2;
            v12 = (struct s_140b7dff0_2 *)((((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    v17 = this->f0xb8_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v19 = NULL;
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            v19 = NULL;
        } else {
            v21 = (void *)v20->f0x28_64;
            local_6d = v7;
            v5 = v5;
            v22 = v20->f0x30_32;
            v23 = *(uint32_u *)(((char *)(v21)) + (v18 << 2));
            v2 = v2;
            v3 = v3;
            v4 = v4;
            v7 = local_6d;
            v19 = (struct s_140b7dff0_1 *)((((v17 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
        }
    }
    ((struct class_1462a9600 *)((struct class_1462a9600 *)v1))->ctor_2(v19, v12, &local_68, ((uint64_t)(&local_58)), v8, v9, v7, (uint8_t)v5, (uint8_t)v4, (uint8_t)v3, (uint8_t)v2);
    v1->f0x135_8 = this->f0x135_8;
    v24 = this->f0x110_32;
    if (v24 == 0x1ffff) {
        v25 = 0x1ffff;
    } else {
        v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v27 = v24 & 0x1ffff;
        v28 = (void *)v26->f0x28_64;
        v29 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v27 << 2));
        if ((~v29 & v26->f0x30_32) != 0) {
            v25 = 0x1ffff;
        } else if ((v29 & 0x7fe0000) != (v24 & 0xfffe0000) || v26->f0x0_64 == 0) {
            v25 = 0x1ffff;
        } else {
            v30 = v26->f0x8_32;
            v31 = (v27 * v30 / v30) & 0x1ffff;
            v25 = (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
        }
    }
    v1->f0x118_64 = this->f0x118_64;
    v1->f0x110_32 = v25;
    return v1;
}

struct class_1462a9600 *class_1462a9600::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = a11;
    v7 = a12;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    ((struct class_1462a9160 *)((struct class_1462a9160 *)this))->ctor_2(a2, a3, &local_48, ((uint64_t)(&local_38)), v2, v1, v3, v4, v5, v6, v7);
    this->vt = ((struct class_1462a9600_vtbl *)((void *)&g_1462a9600));
    this->f0x10_32 = 641;
    return this;
}

struct class_1462a9ac0 *class_1462a9ac0::ctor(struct s_140051d40_34 *a2, struct s_140051d40_34 *a3, uint8_t a4)
{
    bool v1, v6;
    uint32_t v2, v5, v7, v10;
    uint8_t v3, v8, v12;
    struct s_142715960_32 *v4;
    struct s_142715960_33 *v9;
    void *v11;
    uint64_t v13;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462a9ac0_vtbl *)((void *)&g_1462a9ac0));
    this->f0xb8_32 = 0x1ffff;
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v2;
    this->f0xbc_32 = 0x1ffff;
    v6 = a3 == NULL;
    if (v6) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v7;
    this->f0xc0_8 = a4;
    this->f0x10_32 = 69;
    if (v1 || a2->f0x30_8 != 3) {
        this->f0xc1_8 = 0;
        v11 = ((char *)((void *)this)) + 193;
    } else {
        v12 = (uint8_t)sub_144e238f0(a2->f0x9c_32);
        this->f0xc1_8 = v12;
        if (v12 != 0) {
            return this;
        }
        v11 = ((char *)((void *)this)) + 193;
    }
    if (v6 || a3->f0x30_8 != 3) {
        v13 = 0;
    } else {
        v13 = sub_144e238f0(a3->f0x9c_32);
    }
    *(uint8_t *)v11 = v13;
    return this;
}

int8_t class_1462a9ac0::vf2(struct class_14626b050 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a2->f0x10_32 != this->f0x10_32) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_145245780(a2)));
        v3 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
        v1 = v2 == v3;
    }
    return v1;
}

int32_t class_1462a9ac0::vf3()
{
    return (uint32_t)this->f0xc1_8 + 311;
}

int8_t class_1462a9ac0::vf21(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v6, v7, v10, v11;
    uint64_t v2, v3, v8, v12, v13;
    struct s_142715b00_32 *v4;
    struct s_142715b00_33 *v9;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = this->f0xbc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v11 = v9->f0x30_32;
    v12 = (((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
    if (a2 == NULL || v3 == 0 || v12 == 0) {
        return 0;
    }
    if (v3 == (uint64_t)a2 || v12 == (uint64_t)a2) {
        v13 = 0;
    } else {
        v13 = sub_142716130(v7, a2);
        if ((uint8_t)v13 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t class_1462a9ac0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v9, v12, v13, v15;
    uint64_t v2, v8, v10, v14;
    struct s_142715c10_32 *v3;
    void *v6, *v7;
    struct s_142715c10_33 *v11;
    struct s_140844db0_0 *v16;
    struct s_144f02e30_0 *v17;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 390;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 390;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 390;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 390;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 390;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_142716130(this->f0xbc_32, a2);
    if ((uint8_t)v8 == 0 && *(uint8_t *)(((char *)(v7)) + 48) == 3) {
        if ((uint8_t)sub_140c60f00(a2->f0x9c_32, *(uint32_u *)(((char *)(v7)) + 156)) != 0) {
            return 182;
        }
        v8 = (uint32_t)v8;
    }
    v9 = this->f0xbc_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v14 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            if (((uint8_t)v8 | ((v14 == (uint64_t)a2) | (v14 == 0))) != 1) {
                return 391;
            }
        }
    }
    v15 = a2->f0x9c_32;
    v16 = (struct s_140844db0_0 *)sub_144dd7540(v15);
    v17 = (struct s_144f02e30_0 *)sub_144f02de0(v15);
    if (v16 != NULL) {
        if ((uint8_t)sub_140844db0(v16) != 0) {
            if (v17 == NULL) {
                return 23;
            }
            if (sub_144f02e30(v17, 0) == 0) {
                return 23;
            }
        }
    }
    if (((v7 == a2) | (uint8_t)sub_144db7b20(v15)) == 0) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    return 9;
}

int32_t class_1462a9ac0::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v6, v8, v10, v12, v17;
    uint64_t v2, v9, v11, v16;
    struct s_142715df0_33 *v3;
    struct s_142715df0_32 *v4;
    void *v7, *v13;
    struct s_142715df0_34 *v14;
    int32_t v15;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32));
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v3)) + 48) != 3), 0)) {
                            v3 = NULL;
                        }
                    }
                }
            }
        }
    }
    v8 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        if ((uint8_t)sub_1400825f0(a2) != 0) {
            sub_14156dcf0(((struct s_140a4e4b0_38 *)(v3)), 2, 0, a2, 0);
        }
        if (v3 != NULL) {
            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                v9 = sub_144f3aef0(a2->f0x9c_32);
                if (v9 != 0) {
                    sub_145478af0(((void *)(v9 + 16)), 35, *(uint32_u *)&g_14abbef40);
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(v3->f0x9c_32, 35)   != 0) {
                        sub_1414029f0(a2, 94, v3);
                    }
                }
            }
        }
        v10 = a2->f0x9c_32;
        v11 = sub_144f3aef0(v10);
        if (v11 == 0) {
            v12 = v10;
        } else {
            v13 = (void *)(v11 + 1232);
            sub_1414a6cf0(v13, 6, *(uint32_u *)&g_14abbef40, v3, 0xffffffff);
            sub_1414a6cf0(v13, 7, *(uint32_u *)&g_14abbef40, v3, 0xffffffff);
            v12 = a2->f0x9c_32;
        }
        v14 = (struct s_142715df0_34 *)sub_144da10f0(v12);
        if (__builtin_expect(!!((v14->f0x3c5_8 & 2) == 0), 0)) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v15 = v14->f0x3b8_32;
        if (v15 < 1) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v16 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v16 << 2) + 850) << 16 == 0x1690000) break;
            v16 = v16 + 1;
            if ((uint64_t)v15 == v16) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
        }
        return 392;
    }
    if (v3 == NULL || this->f0xc0_8 == 0) {
        v17 = 455;
    } else {
        if ((uint8_t)sub_144e52860(v8) != 0) {
            sub_1414029f0(v3, 95, a2);
        }
        v17 = 455;
    }
    return v17;
}

int8_t class_1462a9ac0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477bbed8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477bbedc;
    return 1;
}

struct class_1462a9ac0 *class_1462a9ac0::vf140()
{
    struct class_1462a9ac0 *v1;
    uint32_t v2, v6, v7, v8, v12, v13;
    uint64_t v3, v10;
    struct s_142715960_2 *v4;
    struct s_142716020_32 *v5;
    uint8_t v9;
    struct s_142716020_33 *v11;
    struct s_142715960_1 *v14;

    v1 = (struct class_1462a9ac0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_142715960_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xb8_32;
    v9 = this->f0xc0_8;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v14 = (struct s_142715960_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
            ((struct class_1462a9ac0 *)(v1))->ctor(v14, v4, v9);
            return v1;
        }
    }
    v14 = NULL;
    ((struct class_1462a9ac0 *)(v1))->ctor(v14, v4, v9);
    return v1;
}

int32_t sub_142716130(uint32_t a1, struct s_142716130_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_142716130_32 *v2;
    struct s_142716130_33 *v3;
    uint32_t v4, v6, v7;
    struct s_142716130_34 *v5;
    struct s_142716130_35 *v8;
    struct s_140876e50_1 *v9;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142716130_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142716130_33 *)sub_144f3a220(v2->f0xe80_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x30_32;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
    if ((uint64_t)v3 != ((((a1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0)) {
        return 0;
    }
    v8 = (struct s_142716130_35 *)sub_14526f780(v3->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_140876e50_1 *)v8->f0x1b80_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_140876e50(a2, v9) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_1462a9f40 *class_1462a9f40::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1462a8340 *)((struct class_1462a8340 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1462a9f40_vtbl *)((void *)&g_1462a9f40));
    this->f0x10_32 = 262;
    return this;
}

int8_t class_1462a9f40::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_142716240_32 *v3;

    if (__builtin_expect(!!(a2->f0x10_32 != 262), 0)) {
        return 0;
    }
    v1 = sub_140872fc0(((struct s_1400ff250_0 *)(a2)));
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            if (v1 == v6) {
                return 1;
            }
            return 0;
        }
    }
    v6 = 0;
    if (v1 == v6) {
        return 1;
    }
    return 0;
}

int32_t class_1462a9f40__vf3(void)
{
    return 291;
}

int32_t class_1462a9f40::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v6, v13, v15, v19, v20, v24, v27, v30, v32, v33;
    uint64_t v2, v7, v11;
    struct s_1427162d0_32 *v4;
    void *v8, *v17, *v18, *v22;
    struct s_1427162d0_33 *v9;
    struct s_1427162d0_34 *v10;
    uint16_t v12;
    struct s_1427162d0_35 *v14;
    struct s_1427162d0_38 *v16;
    struct s_1427162d0_40 *v21;
    bool v23, v26;
    struct s_1427162d0_41 *v25;
    struct s_1427162d0_42 *v28;
    struct s_1427162d0_43 *v29;
    struct s_1427162d0_44 *v31;
    uint8_t local_48[8];

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 105) & 0x20) != 0 || (*(uint8_t *)(v2 + 245) & 0x20) != 0) {
            return 393;
        }
    }
    v3 = this->f0xb8_32;
    if (v3 == 0x1ffff) {
        return 9;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 9;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 9;
    }
    v7 = v5 * v4->f0x8_32;
    v8 = (void *)v4->f0x0_64;
    if (((v8 == NULL) | (uint8_t)sub_144e238f0(v1)) != 0) {
        return 9;
    }
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 9;
    }
    v9 = (struct s_1427162d0_33 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v9 != NULL) {
        v10 = (struct s_1427162d0_34 *)sub_144edcc30(v9, 0);
        if (v10 != NULL) {
            sub_1407bf010(((struct s_140005030_32 *)(local_48)), ((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0x9c_32, 0);
            v11 = sub_140b734e0(*(uint32_u *)local_48, *(uint32_u *)&local_48[4]);
            v12 = v10->f0x118_16;
            if ((uint32_t)v11 == -1) {
                v13 = *(uint32_u *)(v10->f0x10_64 + 40);
            } else if ((uint32_t)v11 >= v12) {
                v13 = *(uint32_u *)(v10->f0x10_64 + 40);
            } else {
                v14 = ((struct s_1427162d0_35 *)(*(ptr_u *)(v10->f0x110_64 + ((uint64_t)(uint32_t)v11 << 3))));
                if (v14 == NULL) {
                    v13 = *(uint32_u *)(v10->f0x10_64 + 40);
                } else {
                    v15 = *(uint32_u *)(v14->f0x10_64 + 224);
                    if (v15 != 0) {
                        v13 = v15;
                    } else {
                        v13 = *(uint32_u *)(v10->f0x10_64 + 40);
                    }
                }
            }
            if (__builtin_expect(!!(v13 == 3), 0)) {
                return 394;
            }
            if (v12 != 0) {
                v16 = ((struct s_1427162d0_38 *)(*(ptr_u *)v10->f0x110_64));
                if (v16 != NULL) {
                    if ((*(uint32_u *)(v16->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v10->f0x10_64 + 842) < 0) {
                        return 394;
                    }
                }
            }
        }
    }
    v17 = ((char *)(v8)) + v7;
    v18 = ((char *)(v17)) + 156;
    v19 = *(uint32_u *)v18;
    if ((uint8_t)sub_140c60f00(a2->f0x9c_32, v19) != 0) {
        v20 = v19;
    } else {
        if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v17)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            return 182;
        }
        v20 = *(uint32_u *)v18;
    }
    v21 = (struct s_1427162d0_40 *)sub_144f3a1d0(v20);
    v22 = ((char *)((void *)v21)) + 5136;
    v23 = v21 == NULL;
    if (v23) {
        v24 = 0;
        v25 = NULL;
    } else {
        v24 = (uint32_t)sub_140c173e0(((struct s_140407090_0 *)(v22)), 0);
        v25 = (struct s_1427162d0_41 *)sub_140d79f20(((struct s_1400016d0_33 *)(v21->f0x1420_64)), v21->f0x14c0_32);
    }
    v26 = v25 == NULL;
    if (__builtin_expect(!!(((v24 == 0) & v26) != 0), 0)) {
        return 379;
    }
    if (v26) {
        v25 = (struct s_1427162d0_41 *)sub_1401a1810(v24);
        if (v23) {
            v27 = 0;
            goto L_b37;
        }
        v28 = (struct s_1427162d0_42 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(sub_145097680(((struct s_140407090_0 *)(v22)), 0), 0);
    } else {
        if (v23) {
            v27 = 0;
            goto L_b37;
        }
        v28 = (struct s_1427162d0_42 *)sub_140b1c590(((struct s_1400016d0_33 *)(v21->f0x1420_64)), v21->f0x14c0_32);
    }
    if (v28 == NULL) {
        v27 = 0;
    } else {
        v27 = v28->f0x14_32;
    }
L_b37:
    v29 = (struct s_1427162d0_43 *)v25->f0x10_64;
    if ((v29->f0x348_8 & 0x10) == 0 && (v29->f0x34c_8 & 0x20) == 0) {
        if (v27 == -1) {
            v30 = v29->f0x28_32;
        } else if (v27 >= v25->f0x118_16) {
            v30 = v29->f0x28_32;
        } else {
            v31 = ((struct s_1427162d0_44 *)(*(ptr_u *)(v25->f0x110_64 + ((uint64_t)v27 << 3))));
            if (v31 == NULL) {
                v30 = v29->f0x28_32;
            } else {
                v32 = *(uint32_u *)(v31->f0x10_64 + 224);
                if (v32 != 0) {
                    v30 = v32;
                } else {
                    v30 = v29->f0x28_32;
                }
            }
        }
        if (v30 != 3) {
            return 403;
        }
    }
    v33 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 398) == 0 ? (uint32_t)1 : 27;
    return v33;
}

struct class_1462a9f40 *class_1462a9f40::vf140()
{
    struct class_1462a9f40 *v1;
    uint32_t v2, v4, v5;
    struct s_1427165f0_32 *v3;
    uint64_t v6;
    uint8_t local_28[24];

    v1 = (struct class_1462a9f40 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    *(uint64_u *)&local_28[16] = this->f0xd0_64;
    *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 192);
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                ((struct class_1462a9f40 *)(v1))->ctor_2(v6, ((struct s_140001830_35 *)(local_28)));
                return v1;
            }
        }
    }
    v6 = 0;
    ((struct class_1462a9f40 *)(v1))->ctor_2(v6, ((struct s_140001830_35 *)(local_28)));
    return v1;
}

struct class_1462a9f40 *class_1462a9f40::ctor_2(uint64_t a2, struct s_140001830_35 *a3)
{
    uint8_t local_28[24];

    *(uint64_u *)&local_28[16] = a3->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a3;
    ((struct class_1462a8340 *)((struct class_1462a8340 *)this))->ctor_2(a2, ((struct s_140001830_35 *)(local_28)));
    this->vt = ((struct class_1462a9f40_vtbl *)((void *)&g_1462a9f40));
    this->f0x10_32 = 262;
    return this;
}
