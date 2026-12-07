#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/peds/peds_140dc3200.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/scene/scene_1410244e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/renderer/renderer_14119c8f0.h"
#include "americas/src/sub_story/game/network/network_14135a580.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/network/network_142e8ff50.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/system/system_1446a4780.h"
#include "americas/src/sub_story/game/system/system_1446a4790.h"
#include "americas/src/sub_story/game/system/system_1446a5850.h"
#include "americas/src/sub_story/game/text/text_1446a5a50.h"
#include "americas/src/sub_story/game/task/ai_1446a6520.h"
#include "americas/src/sub_story/game/network/network_144d99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/system/system_1454e67e0.h"
#include "americas/src/sub_story/game/system/system_1454e68b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457295e0.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"

int8_t class_146661fa0::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    int32_t v1;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    sub_14101e9d0(a2, ((struct s_14101e890_0 *)(((char *)((void *)this)) + 32)), this->f0x100_32, this->f0x104_32);
    v1 = a2->f0x58_32;
    if (v1 < 0) {
        sub_14101e890(((struct s_14101e890_0 *)(((char *)((void *)this)) + 184)), a2);
        return sub_14101e8a0(((struct class_146660ef0 *)(this)));
    }
    if (*(uint8_t *)&g_149e40e38 != 1 || a2->f0x5c_8 == 1) {
        this->f0xb0_32 = v1;
        sub_14101ed10(a2, ((struct s_1400535c0_34 *)(((char *)((void *)this)) + 104)), a2->f0x1c98_32 - v1);
    }
    sub_14101e890(((struct s_14101e890_0 *)(((char *)((void *)this)) + 184)), a2);
    return sub_14101e8a0(((struct class_146660ef0 *)(this)));
}

int32_t sub_14101e890(struct s_14101e890_0 *a1, void *a2)
{
    a1->f0x30_64 = (uint64_t)a2;
    return sub_1453085a0(((struct s_14012eab0_0 *)(a1)));
}

int8_t sub_14101e8a0(struct s_14101e8a0_0 *a1)
{
    bool v1;

    v1 = !(a1->f0x10_f32 > a1->f0xc_f32);
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0xc_32 = 0;
    }
    return v1;
}

uint64_t class_146660ef0::vf7(struct class_14638e010 *a2, float a3)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t)(sub_14101e930(a2)));
    if (v1 != 0) {
        v1 = this->vt->vf9(this, a2, v1);
        v2 = (uint128_t)as_u32(a3);
        this->f0x8_64 = v_fadd32x4((uint128_t)this->f0x8_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    }
    return v1;
}

void *sub_14101e930(struct s_14101e930_0 *a1)
{
    int32_t v1;
    struct s_14101e930_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;
    void *v8, *v10;
    struct s_14101e930_33 *v9;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 + 5336);
        if (v5 == 0x1ffff) goto continue_14101e9ba;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_14101e9ba;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_14101e9ba;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) goto continue_14101e9ba;
        v9 = (struct s_14101e930_33 *)sub_144edb7b0(*(uint32_u *)(((char *)(v8)) + v6 * v2->f0x8_32 + 156));
        if (v9 != NULL) {
            v10 = (void *)v9->f0x1880_64;
            if (v10 != NULL) {
                return v10;
            }
        }
    continue_14101e9ba:
        v4 = v4 + 40;
    } while (v3 != v4);
    return NULL;
}

void sub_14101e9d0(struct s_14101e9d0_0 *a1, struct s_14101e890_0 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v7, *v8;
    int64_t v2;
    uint32_t v3, v5, v6, v10;
    struct s_14101e9d0_32 *v4;
    struct s_14101e9d0_33 *v9;

    sub_14101e890(a2, a1);
    if ((int32_t)a1->f0x1c98_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 5336;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) goto continue_b9;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b9;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b9;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b9;
        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
        v9 = (struct s_14101e9d0_33 *)sub_14526f780(*(uint32_u *)(((char *)(v8)) + 156));
        if (v9 == NULL) goto continue_b9;
        if ((uint8_t)sub_14101eb10(((struct s_14101eb10_0 *)(a2)), v8, a3) != 0) {
            sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v9))), a4, 3, ((char *)((void *)v9)) + 7388, 0x2710);
        } else {
            v10 = v9->f0x1cdc_32;
            if (v10 != 0) {
                sub_14199e9c0(sub_145451dc0(v9), v10, 5000);
                v9->f0x1cdc_32 = 0;
            }
        }
    continue_b9:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 40;
    } while (v2 < (int32_t)a1->f0x1c98_32);
    return;
}

int8_t sub_14101eb10(struct s_14101eb10_0 *a1, void *a2, int32_t a3)
{
    uint16_t v1, v4;
    struct s_14101eb10_32 *v2;
    uint64_t v3, v7, v8;
    uint32_t v5, v6;

    if (__builtin_expect(!!(a1->f0x40_8 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(((a3 < 1) | (v1 == 0)) != 0), 0)) {
        return 0;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = 1;
    v4 = v1;
    for (;;) {
        v5 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        if (*(uint32_u *)(a1->f0x20_64 + (v3 << 3) - 4) == v6) {
            v7 = sub_141493e10(a1, v6);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v4 = a1->f0x28_16;
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        }
        if (__builtin_expect(!!(v3 >= (uint32_t)a3), 1)) {
            return 0;
        }
        v8 = v3 + 1;
        if (__builtin_expect(!!(v3 >= v4), 1)) {
            return 0;
        }
        v3 = v8;
    }
}

void class_146661fa0__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    return;
}

void sub_14101ec80(void *a1, uint64_t a2, uint128_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    if (a6 != 0) {
        sub_140a4d440(((struct class_1463708a0 *)(((char *)(a1)) + 32)), (uint32_t)a2, a3, (uint32_t)a4, v2, v3);
        a2 = (uint32_t)a2;
        a4 = (uint32_t)a4;
    }
    if (v1 != 0) {
        sub_140a4d440(((struct class_1463708a0 *)(((char *)(a1)) + 0x7680)), a2, a3, a4, v2, v3);
    }
    return;
}

void sub_14101ed10(struct s_14101ed10_0 *a1, struct s_14101ed10_1 *a2, uint32_t a3)
{
    void *v1, *v8, *v9;
    int64_t v2;
    uint32_t v3, v5, v6, v7, v11;
    struct s_14101ed10_32 *v4;
    struct s_14101ed10_33 *v10;

    sub_14101e890(((struct s_14101e890_0 *)(a2)), a1);
    if ((int32_t)a1->f0x1c98_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 5336;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) goto continue_b9;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = ~v6 & v4->f0x30_32;
        if (v7 != 0) goto continue_b9;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b9;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
        v10 = (struct s_14101ed10_33 *)sub_14526f780(*(uint32_u *)(((char *)(v9)) + 156));
        if (v10 == NULL) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, v9, a3, v7)   != 0) {
            sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v10))), 17, 3, ((char *)((void *)v10)) + 7392, 0x2710);
        } else {
            v11 = v10->f0x1ce0_32;
            if (v11 != 0) {
                sub_14199e9c0(sub_145451dc0(v10), v11, 5000);
                v10->f0x1ce0_32 = 0;
            }
        }
    continue_b9:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 40;
    } while (v2 < (int32_t)a1->f0x1c98_32);
    return;
}

int8_t class_146205220::vf5(uint64_t a2, int32_t a3)
{
    uint32_t v1, v2, v3, v10;
    void *v4, *v9;
    struct s_14101ee50_32 *v5;
    uint64_t v6, v7, v8;

    if (__builtin_expect(!!(this->f0x40_8 != 1), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return 0;
    }
    v1 = this->f0x24_32;
    if (((a3 < 1) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a3 - 1;
    v4 = (void *)this->f0x28_64;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = (v2 < v3 ? v2 : v3) + 1;
    v7 = (v6 << 2) + (v6 << 3);
    v8 = 0;
    do {
        v9 = ((char *)(v4)) + v8;
        if (0.0f > *(float_u *)v9) {
            return 0;
        }
        v10 = (uint32_t)((a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        if (*(uint32_u *)(((char *)(v9)) + 8) == ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10)) {
            return 1;
        }
        v8 = v8 + 12;
    } while (v7 != v8);
    return 0;
}

void class_146661150::vf9(void *a2, struct s_14101ef00_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v10, v16, v21, v23, v26;
    void *v6, *v14, *v20, *v22, *v30, *v34;
    struct s_14101ef00_32 *v8;
    uint32_t v9, v12, v13, v15, v18, v19, v25, v28, v29, v33;
    struct s_14101ef00_33 *v11;
    struct s_14101ef00_34 *v17;
    struct s_14101ef00_35 *v24;
    struct s_14101ef00_36 *v27;
    uint8_t v31;
    struct s_14101ef00_37 *v32;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_14101ec80(a3, 0xf55ac490, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x9da4e659, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x993561f0, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0xd107397c, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x37859fd5, 15.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0xfc5374cd, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x778b797, 15.0f, 5000, 0, 1, 0, 0);
    if (this->f0x28_32 == 3) {
        *(uint128_t *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0x412000000001ffff;
        *(uint64_u *)&local_c8[24] = 0;
        if (this->f0x3f4_32 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                *(uint128_t *)local_c8 = *(uint128_t *)(this->f0x400_64 + v1);
                *(uint64_u *)&local_c8[20] = 0x540a00000;
                sub_14101ec80(a3, 0x401b7ef3, 25.0f, 5000, 1, 1, ((uint64_t)(local_c8)), (uint32_t)(v2 + 1000));
                v2 = v2 + 1;
                v1 = v1 + 16;
            } while (v2 < this->f0x3f4_32);
        }
    }
    if (this->f0x754_32 != 0) {
        v3 = 0;
        v4 = 16;
        do {
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0x412000000001ffff;
            *(uint64_u *)&local_c8[24] = 0;
            v3 = v3 + 1;
            v5 = this->f0x760_64 + v4;
            *(uint128_t *)local_c8 = *(uint128_t *)(v5 - 16);
            *(uint32_u *)&local_c8[20] = *(uint32_u *)v5;
            *(uint32_u *)&local_c8[24] = 4;
            sub_14101ec80(a3, 0x9c5f9cc3, 30.0f, 5000, 0, 1, ((uint64_t)(local_c8)), (uint32_t)v3);
            v4 = v4 + 32;
        } while (v3 < this->f0x754_32);
    }
    v6 = ((char *)(a2)) + 7600;
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0x412000000001ffff;
    *(uint64_u *)&local_c8[24] = 0;
    v7 = 0;
    for (;;) {
        if ((int32_t)v7 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v6)))) break;
        v8 = (struct s_14101ef00_32 *)sub_1451c86c0(v6, (uint32_t)v7);
        v9 = v8->f0x68_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 1)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v11 != NULL), 1)) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            local_98 = *(uint128_t *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 112);
                            sub_144dc3790(&local_98, &local_a8);
                            goto continue_b16;
                        }
                    }
                }
            }
        }
        sub_1451c86d0(v8, &local_a8);
    continue_b16:
        *(uint128_t *)local_c8 = local_a8;
        *(uint64_u *)&local_c8[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xe66232ad, 25.0f, 5000, 0, 1, ((uint64_t)(local_c8)), (uint32_t)(v7 + 1000));
        v7 = (uint32_t)v7 + 1;
    }
    v15 = a3->f0x2a064_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        v21 = (uint32_t)v16 * v17->f0x8_32;
                        *(uint128_t *)local_c8 = 0;
                        *(uint64_u *)&local_c8[16] = 0x412000000001ffff;
                        *(uint64_u *)&local_c8[24] = 0;
                        v22 = ((char *)(v20)) + v21;
                        v23 = 0;
                        for (;;) {
                            if ((int32_t)v23 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v6)))) break;
                            v24 = (struct s_14101ef00_35 *)sub_1451c86c0(v6, (uint32_t)v23);
                            v25 = v24->f0x68_32;
                            v26 = (uint64_t)v25 & 0x1ffff;
                            if (v26 != 0x1ffff) {
                                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                                if (v27 != NULL) {
                                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                                    if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                                        v29 = v27->f0x30_32;
                                        if ((v28 & v29) == v29) {
                                            v30 = (void *)v27->f0x0_64;
                                            if (v30 != NULL) {
                                                local_88 = *(uint128_t *)(((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32 + 112);
                                                sub_144dc3790(&local_88, &local_a8);
                                                goto continue_14101f440;
                                            }
                                        }
                                    }
                                }
                            }
                            sub_1451c86d0(v24, &local_a8);
                        continue_14101f440:
                            *(uint128_t *)local_c8 = local_a8;
                            *(uint64_u *)&local_c8[20] = 0x1441200000;
                            v31 = *(uint8_t *)(((char *)(v22)) + 48);
                            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                            v33 = (uint32_t)(((uint64_t)v22 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_c8[16] = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                            sub_14101ec80(a3, 0x8103d62a, 35.0f, 5000, 0, 1, ((uint64_t)(local_c8)), (uint32_t)(v23 + 1000));
                            v23 = (uint32_t)v23 + 1;
                        }
                    }
                }
            }
        }
    }
    v34 = ((char *)((void *)this)) + 1840;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v34)) & 7) != 0) {
        *(uint32_u *)&local_c8[16] = 0x1ffff;
        *(uint32_u *)&local_c8[28] = 0;
        *(uint128_t *)local_c8 = *(uint128_t *)v34;
        *(uint64_u *)&local_c8[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xc7f2706f, 25.0f, 5000, 0, 1, ((uint64_t)(local_c8)), 1);
    }
    return;
}

void class_146661150::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v5, v12, v23, v25, v26, v30, v32, v36, v37, v41, v45, v46, v47, v48, v60;
    struct s_14101f580_32 *v2;
    void *v6, *v21, *v27, *v62, *v63;
    struct s_14101f580_33 *v7;
    struct s_14101f580_38 *v8;
    struct s_14101f580_39 *v9;
    struct s_14101f580_40 *v10;
    struct s_14101f580_41 *v11;
    uint64_t v13, v14, v18, v19, v20, v28, v29, v42, v49, v50, v64, v65, v67;
    int32_t v15, v17;
    struct s_14101f580_34 *v16;
    int64_t v22;
    struct s_14101f580_35 *v24;
    struct s_14109b1e0_0 *v31;
    uint16_t v33;
    struct s_14101f580_42 *v34;
    struct s_14101f580_43 *v35;
    bool v38, v39, v40, v59;
    struct s_14101f580_36 *v43;
    uint8_t v44, v53;
    struct s_144efaf60_0 *v51;
    struct s_14101f580_37 *v52;
    uint128_t v54, v55, v56, v57, v66, v68, v69, v70;
    float v58;
    struct s_14101f580_44 *v61;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    v1 = this->f0x1220_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct class_146399310 *)(((char *)(v6)) + v3 * v2->f0x8_32));
                    if (v7->f0x2b58_32 == 1) goto L_b6;
                }
            }
        }
    }
    v8 = (struct s_14101f580_38 *)sub_14135a580(a2);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = (struct s_14101f580_39 *)sub_144ef6310(v8->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_14101f580_40 *)sub_144fce000(v9->f0x14_32);
    if (v10 == NULL) {
        return;
    }
    v7 = (struct s_14101f580_33 *)sub_140f371e0(v10->f0x88_32);
    if (v7 == NULL || v7->f0x2b58_32 != 1) {
        return;
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v12 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    this->f0x1220_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
L_b6:
    sub_14101fd70(this, ((struct s_140067900_33 *)(v7)));
    v13 = (uint64_t)this + 1840;
    *(uint128_t *)v13 = 0;
    v14 = sub_1405bb340(v7, &local_88);
    if ((uint8_t)v14 != 0) {
        *(uint128_t *)v13 = local_88;
        v14 = v13;
    }
    v15 = this->f0x120c_32;
    if (v15 < 1) {
        *(uint32_u *)local_ac = (v14 & 0xffffffffffffff00) | 1;
    } else {
        v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e40e40));
        v17 = v7->f0xb1cc_32;
        v18 = ((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32;
        if (v17 == -1) {
            v7->f0xb1cc_32 = v18;
        } else if (v17 > (int32_t)v18) {
            v7->f0xb1cc_32 = v18;
        } else if ((uint32_t)v17 != (uint32_t)v18) {
            *(uint32_u *)local_ac = 0;
            v19 = 1;
            sub_1457295e0(this, v19);
            goto L_b14;
        }
        if (v15 == 1) {
            *(uint32_u *)local_ac = (v18 & 0xffffffffffffff00) | 1;
            v20 = 2;
            sub_1457295e0(this, v20);
        } else {
            *(uint32_u *)local_ac = (v18 & 0xffffffffffffff00) | 1;
        }
    }
L_b14:
    sub_14101fe60(this, a2, v7);
    sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 32)), a3);
    sub_141020010(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), a3);
    this->f0x121c_8 = this->f0x121c_8 & 0x7f;
    if ((int32_t)a2->f0x1c98_32 >= 1) {
        v21 = ((char *)((void *)a2)) + 5336;
        v22 = 0;
        do {
            v23 = *(uint32_u *)v21;
            if (v23 == 0x1ffff) goto continue_b24;
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) goto continue_b24;
            if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b24;
            v27 = (void *)v24->f0x0_64;
            if (v27 == NULL) goto continue_b24;
            v28 = (uint64_t)v27 + v25 * v24->f0x8_32 + 156;
            v29 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)v28)));
            if (v29 != 0) {
                v30 = v7->f0xb240_32;
                v31 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v29)));
                if (__builtin_expect(!!((v30 >> 25) & 1), 0)) {
                    sub_14109b1c0(v31, 35, 0, 2000, 5);
                    rbp = v30;
                } else {
                    sub_14101fd30(v31, 35);
                    rbp = v30;
                }
            }
            v32 = this->f0x1204_32;
            if (v32 == 0) goto continue_b24;
            if ((uint32_t)sub_144dc06c0(v32) > 9999) goto continue_b24;
            v33 = this->f0x121c_16;
            if ((int8_t)v33 < 0) {
                rbp = v33;
                goto continue_b24;
            }
            v34 = (struct s_14101f580_42 *)sub_144da10f0(*(uint32_u *)v28);
            if (v34 == NULL) {
                rbp = v33;
                goto continue_b24;
            }
            v35 = (struct s_14101f580_43 *)sub_144f3ea40(((struct class_146628a10 *)(v34->f0x650_64)), 345);
            if (v35 == NULL || (int32_t)(v35->f0xd0_32 << 7) > 67108863) {
                rbp = v33;
            } else {
                v36 = (uint32_t)v33 | 0x80;
                this->f0x121c_16 = v36;
                rbp = v36;
            }
        continue_b24:
            v22 = v22 + 1;
            v21 = ((char *)(v21)) + 40;
        } while (v22 < (int32_t)a2->f0x1c98_32);
    }
    if (__builtin_expect(!!(this->f0x11bc_32 != 0 && this->f0x120c_32 - 1 < 5 && (v7->f0xb243_8 & 4) != 0), 0)) {
        if (this->f0x1214_8 == 0) {
            this->f0x1214_8 = 1;
            sub_1457295e0(this, 6);
            sub_145729e40(a2, v7, 36);
            sub_141020f20(this, a2, v7->f0x2a78_32);
        }
    }
    sub_14101fd50(this);
    v37 = this->f0x120c_32;
    if (__builtin_expect(!!(v37 != 6), 0)) {
        if (__builtin_expect(!!(v37 <= 7), 0)) {
            switch ((uint64_t)v37) {
            case 0:
                sub_14572a110(this, a2, v7);
                break;
            case 1:
                sub_1446a4780(this, a2);
                break;
            case 2:
                sub_145729fd0(this, a2, v7);
                break;
            case 3:
                sub_1410242a0(this, a2, v7);
                break;
            case 4:
                sub_1446a4790(this, a2, v7);
                break;
            case 5:
                sub_1446a4850(this, a2, v7);
                break;
            case 6:
                break;
            case 7:
                sub_1446a4960(this, v7);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        sub_141020250(this, a2, v7);
    }
    if (__builtin_expect(!!(*(uint8_t *)local_ac == 0), 1)) {
        return;
    }
    v38 = this->f0x11bc_32 != 0;
    v39 = this->f0x120c_32 == 8;
    v40 = v7->f0xb1c0_32 != -1;
    if (__builtin_expect(!!((uint8_t)sub_140f4a5c0(v7->f0x2a78_32) != 0 || (v40 & v38 & v39) != 0), 0)) {
        sub_142f48ae0(v7);
    }
    v41 = v7->f0x2a78_32;
    v42 = (uint64_t)v41 & 0x1ffff;
    if (v42 != 0x1ffff) {
        v43 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
        if (v43 == NULL) {
            v44 = this->f0x1219_8;
        } else {
            v45 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
            v46 = (v45 >> 17) & 0x3ff;
            if (v46 != v41 >> 22) {
                v44 = this->f0x1219_8;
            } else {
                v47 = v43->f0x30_32;
                v48 = v45 & v47;
                if (v48 != v47) {
                    v44 = this->f0x1219_8;
                } else {
                    v49 = v43->f0x0_64;
                    if (v49 == 0) {
                        v44 = this->f0x1219_8;
                    } else {
                        v50 = (uint32_t)v42 * v43->f0x8_32;
                        v51 = (struct s_144efaf60_0 *)VCALL(v7, 48)(v7, v48, v46);
                        if (v51 == NULL) {
                            v44 = this->f0x1219_8;
                        } else {
                            v52 = (struct s_14101f580_37 *)sub_144efaf60(v51, ((void *)(v49 + v50)));
                            v53 = this->f0x1219_8;
                            v44 = v53;
                            if (v52 != NULL) {
                                if ((uint8_t)sub_144fd5390(v52->f0x50_32) == 0) {
                                    v54 = *(uint128_t *)(((char *)((void *)this)) + 1824);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v54, 0)) & 7) != 0) {
                                        sub_140422040(v52, &local_78);
                                        v55 = v_fsub32x4(local_78, v54);
                                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                        v44 = (v_fcmp_uge32x4(u128(0x46afc80046afc800, 0x46afc80046afc800), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v53 : 1;
                                    }
                                    if ((v7->f0xb244_8 & 0x40) != 0) {
                                        if ((v7->f0xb26e_8 & 0x10) == 0) {
                                            sub_142f48ae0(v7);
                                            return;
                                        }
                                        v58 = v7->f0xabf4_f32;
                                        v59 = f32_unordered(v58, 0.0f);
                                        if (!f32_lessgreater(v58, 0.0f) && !v59) {
                                            sub_142f48ae0(v7);
                                            return;
                                        }
                                    }
                                } else {
                                    v60 = this->f0x870_32;
                                    if (v60 != 0) {
                                        v61 = (struct s_14101f580_44 *)sub_144f1f810(v60);
                                        if (v61 != NULL) {
                                            local_98 = *(uint128_t *)(((char *)((void *)v52)) + 16);
                                            v62 = (void *)v61->f0x18_64;
                                            if (v62 == NULL) {
                                                local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2ad0);
                                                sub_142f48ae0(v7);
                                                return;
                                            }
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v62, 8))(v62, &local_98)   != 0) goto L_b34;
                                            v63 = (void *)v61->f0x18_64;
                                            local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2ad0);
                                            if (v63 == NULL) {
                                                sub_142f48ae0(v7);
                                                return;
                                            }
                                            v64 = VCALL(v63, 8)(v63, &local_a8);
                                            v44 = (uint8_t)v64 != 0 ? (uint32_t)v53 : 1;
                                            goto L_b34;
                                        }
                                    }
                                    if (this->f0x1212_8 != 1) {
                                        v65 = sub_144d9d7a0(v52->f0x58_16, v52->f0x5a_16);
                                        v44 = (uint8_t)v65 != 0 ? (uint32_t)v53 : 1;
                                    } else {
                                        v66 = *(uint128_t *)(((char *)((void *)this)) + 1824);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v66, 0)) & 7) == 0) {
                                            v67 = sub_144d9d7a0(v52->f0x58_16, v52->f0x5a_16);
                                            v44 = (uint8_t)v67 != 0 ? (uint32_t)v53 : 1;
                                        } else {
                                            v68 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v52)) + 16), v66);
                                            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                            v44 = (v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v53 : 1;
                                            if ((v7->f0xb244_8 & 0x40) != 0) {
                                                if (1.0f >= v7->f0xabf4_f32) {
                                                    sub_142f48ae0(v7);
                                                    return;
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
    } else {
        v44 = this->f0x1219_8;
    }
L_b34:
    if (v44 != 0) {
        sub_142f48ae0(v7);
    }
    return;
}

uint64_t sub_14101fd30(struct s_1454e67e0_0 *a1, int32_t a2)
{
    return sub_1454e67e0(a1, *(uint32_u *)(g_147ed0cd8 + ((int64_t)a2 << 2)));
}

void sub_14101fd50(struct class_146661150 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)a1->f0x120c_32 << 2) + 4500;
    if (*(uint32_u *)v1 == 0) {
        *(uint32_u *)v1 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14101fd70(struct class_146661150 *a1, struct s_14101fd70_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v11, v12, v13;
    uint16_t v2;
    struct s_14101fd70_32 *v3;
    struct s_14101fd70_33 *v6;
    void *v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x121c_32;
    if (((uint8_t)~v1 & 0xc) == 0) {
        return;
    }
    v2 = a2->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    v5 = v1;
    do {
        v6 = (struct s_14101fd70_33 *)sub_1454382e0(((void *)(a2->f0x18_64)), v2, v4);
        if (v6 == NULL) goto continue_b12;
        v7 = v6->f0x58_32;
        if (v7 == 0x1ffff) goto continue_b12;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) != 0) goto continue_b12;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b12;
        v10 = (void *)v3->f0x0_64;
        if (v10 == NULL) goto continue_b12;
        v11 = *(uint32_u *)(sub_144e59150(*(uint32_u *)(((char *)(v10)) + v8 * v3->f0x8_32 + 156)) + 60);
        v12 = v5 | (uint32_t)(((v11 >> 5) & 8) + ((uint64_t)((v11 >> 14) & 1) << 2));
        if ((v11 & 0x4100) == 0) {
            v5 = v12;
        } else {
            a1->f0x121c_16 = v12;
            v5 = v12;
        }
    continue_b12:
        v13 = v4 + 1;
        v4 = v13;
    } while (v2 != v4);
    return;
}

void sub_14101fe60(struct class_146661150 *a1, struct s_145729e40_0 *a2, struct s_14101fe60_2 *a3)
{
    struct s_1410a9b10_0 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    uint16_t v4;
    uint8_t v5, v7;
    uint8_t local_280[592];

    if (__builtin_expect(!!((a3->f0xb244_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a3->f0x2a78_32);
    if (v1 != NULL && a1->f0x120c_32 == 2) {
        v2 = a1->f0x1190_32;
        if (v2 != 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x11b8_32) >= 2001 && (a3->f0xb272_8 & 2) == 0) {
                if ((((v2 != 1) | a1->f0x121d_8) & 1) == 0) {
                    v3 = sub_1410a9b10(v1);
                    sub_14246b100(((struct class_1466e56c0 *)(local_280)), (uint32_t)v3, v1);
                    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_280))) != 0) {
                        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_280))) != 0) {
                            a1->f0x121d_8 = a1->f0x121d_8 | 1;
                        }
                    }
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                }
            }
        }
    }
    if ((a1->f0x121c_8 & 0x10) == 0) {
        return;
    }
    sub_145729e40(a2, a3, 35);
    v4 = a1->f0x121c_16;
    if (((uint8_t)v4 & 0x20) != 0) {
        if (((uint8_t)v4 & 0x40) == 0) {
            return;
        }
        v5 = a3->f0xb272_8;
        if ((v5 & 4) == 0) {
            v6 = 82;
        } else {
            if ((v5 & 8) != 0) {
                a1->f0x121c_16 = (uint32_t)v4 & 0xffbf;
                a1->f0x11dc_32 = 0;
                return;
            }
            v6 = 24;
        }
    } else {
        if ((uint32_t)sub_144dc06c0(a1->f0x11bc_32) <= 5000 && a1->f0x120c_32 == 2) {
            return;
        }
        v7 = a3->f0xb272_8;
        if ((v7 & 2) != 0) {
            if ((v7 & 1) == 0) {
                v6 = 22;
            } else {
                v6 = 23;
            }
        } else {
            v6 = 9;
        }
    }
    sub_145729e40(a2, a3, v6);
    return;
}

void sub_141020010(struct s_141020010_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v21, v23, v24, v27, v29, v30;
    uint32_t v3, v5, v7, v9, v10, v11, v13, v17, v18, v19, v25, v31, v32;
    struct s_141020010_32 *v4;
    void *v6, *v8, *v12, *v15, *v20, *v26;
    struct s_141020010_33 *v14;
    int32_t v16;
    uint8_t v22, v28;
    uint64_t local_60;

    if (a1->f0x24_32 == 0) {
        sub_1453085b0(((struct s_14012eab0_0 *)(a1)), a2); return;
    }
    local_60 = (uint64_t)a1;
    v1 = 0;
    do {
        v2 = a1->f0x28_64 + (uint64_t)(uint32_t)v1 * 24;
        v3 = *(uint32_u *)v2;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = (void *)v4->f0x28_64;
            v7 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
            if ((~v7 & v4->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v4->f0x8_32;
                        v10 = v5 * v9;
                        v11 = *(uint32_u *)(((char *)(v8)) + v10 + 156);
                        if (__builtin_expect(!!((uint8_t)sub_145264770(v11, 3) != 0), 0)) {
                            v12 = (void *)(v2 + 8);
                            v13 = *(uint32_u *)v12;
                            if (v13 != 0) {
                                v14 = (struct s_141020010_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v11, 3);
                                if (v14 != NULL && v13 != *(uint32_u *)(v14->f0x13b0_64 + 8244)) {
                                    v15 = (void *)(v2 + 16);
                                    v16 = *(uint32_u *)v15;
                                    if (v16 <= 1) {
                                        v17 = (v10 / v9) & 0x1ffff;
                                        v18 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v17 << 2)) & 0xfffe0000;
                                        v19 = a1->f0xf4_32;
                                        if (v19 != 0) {
                                            v20 = (void *)a1->f0x100_64;
                                            v21 = (uint64_t)v19 << 5;
                                            v22 = ~(uint8_t)((uint32_t)1 << ((uint8_t)v1 & 0x1f));
                                            v23 = 0;
                                            do {
                                                v24 = (uint64_t)v20 + v23 + 16;
                                                *(uint8_t *)v24 = *(uint8_t *)v24 & v22;
                                                v23 = v23 + 32;
                                            } while (v21 != v23);
                                        }
                                        *(uint32_u *)v2 = v18 | v17;
                                        *(uint32_u *)(v2 + 4) = 0xffffffff;
                                        *(uint64_u *)(v2 + 13) = 0;
                                        *(uint64_u *)v12 = 0;
                                        goto continue_b9;
                                    }
                                    if (v16 != 2) {
                                        *(uint32_u *)v15 = 4;
                                        v25 = a1->f0xf4_32;
                                        if (v25 == 0) goto continue_b9;
                                        v26 = (void *)a1->f0x100_64;
                                        v27 = (uint64_t)v25 << 5;
                                        v28 = ~(uint8_t)((uint32_t)1 << ((uint8_t)v1 & 0x1f));
                                        v29 = 0;
                                        do {
                                            v30 = (uint64_t)v26 + v29 + 16;
                                            *(uint8_t *)v30 = *(uint8_t *)v30 & v28;
                                            v29 = v29 + 32;
                                        } while (v27 != v29);
                                        goto continue_b9;
                                    }
                                }
                            }
                            goto continue_b9;
                        }
                        if (*(uint32_u *)(v2 + 16) == 2) {
                            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
                            sub_145729850(a1, 1); return;
                        }
                    }
                }
            }
        }
        v31 = v1 - 1;
        sub_145729ec0(a1, (uint32_t)v1);
        v1 = v31;
    continue_b9:
        v32 = (uint32_t)v1 + 1;
        v1 = v32;
    } while (v32 < a1->f0x24_32);
    sub_1453085b0(((struct s_14012eab0_0 *)(a1)), a2); return;
}

void sub_141020250(struct s_141020250_0 *a1, struct s_141020250_1 *a2, struct s_141020250_2 *a3)
{
    uint64_t r12;
    struct s_1402eb370_0 *v1;
    uint64_t v2, v11, v27, v28, v29, v31, v35, v37, v56, v60, v62, v63, v69, v70, v89, v90, v93, v96,
        v111, v115;
    uint32_t v3, v6, v7, v8, v17, v20, v21, v22, v23, v26, v45, v65, v66, v72, v73, v78, v79, v80, v83,
        v84, v86, v87, v88, v91, v92, v94, v95, v98, v99, v101, v106, v108, v109, v110, v114, v116;
    uint8_t v4, v19, v32, v33, v34, v75, v100, v112, v113;
    struct s_141020250_37 *v5;
    void *v9, *v10, *v13, *v18, *v38, *v39, *v54, *v55, *v77, *v81, *v82, *v97;
    struct s_141020250_42 *v12;
    int64_t v14, v74, v76;
    struct s_141020250_43 *v15;
    struct s_141020250_44 *v16;
    struct s_1446a49e0_2 *v24;
    bool v25;
    struct s_141020250_32 *v30;
    struct s_141020250_48 *v36;
    uint128_t v40, v41, v48, v50, v51, v52, v53, v68, v102, v103, v104, v105;
    struct s_141020250_54 *v42;
    struct s_141020250_55 *v43;
    struct s_141020250_50 *v44;
    struct s_14109b1e0_0 *v46;
    struct s_141020250_51 *v47;
    float v49;
    struct s_141020250_38 *v57;
    struct s_141020250_39 *v58;
    struct s_141020250_40 *v59;
    struct s_141020250_46 *v61;
    struct s_141020250_33 *v64;
    int32_t v67;
    struct s_141020250_34 *v71;
    struct s_141020250_35 *v85;
    struct s_141020250_36 *v107;
    struct s_140baa060_0 *v117;
    uint8_t local_358[128];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[400];

    sub_141020fd0(a1, a2);
    sub_1410212b0(((struct s_1410212b0_0 *)(a1)), a3);
    if (__builtin_expect(!!(a1->f0x11ac_32 == *(uint32_u *)&g_14abbef40), 0)) {
        sub_145729940(a1, a3, 0);
        a1->f0x11f8_32 = 0;
        sub_145729850(((struct s_141020010_0 *)(((char *)((void *)a1)) + 2176)), 0);
        a1->f0x1216_8 = 0;
        a1->f0x1217_8 = a1->f0x754_32 == 0;
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_1402eb370(v1, 0)));
            if (__builtin_expect(!!(v2 != 0 && v2 == (uint64_t)a3), 1)) {
                sub_145729600(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            }
        }
        v3 = a1->f0x1220_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v3 ^ v7) > 0x1ffff) {
                v4 = 0;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v4 = 0;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (__builtin_expect(!!(v9 == NULL), 1)) {
                        v4 = 0;
                    } else {
                        v10 = ((char *)(v9)) + v6 * v5->f0x8_32;
                        if (*(uint32_u *)(((char *)(v10)) + 0x2b58) != 1) {
                            v4 = 0;
                        } else {
                            v4 = !((*(uint64_u *)(((char *)(v10)) + 0xb240) >> 40) & 1);
                            sub_145729650(((struct s_145729650_0 *)(v10)));
                        }
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    sub_141020f20(a1, a2, a3->f0x2a78_32);
    sub_141020ee0(a1);
    sub_141021530(a1, a2);
    v11 = sub_1451ad1b0(a3);
    *(ptr_u *)&local_358[56] = a3;
    *(ptr_u *)&local_358[48] = a1;
    *(ptr_u *)&local_358[72] = a2;
    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
        if ((int32_t)a2->f0x1c98_32 >= 1) {
            v12 = (struct s_141020250_42 *)sub_140655950(*(uint32_u *)(*(uint64_u *)&local_358[56] + 0xb1f8));
            v13 = (void *)(*(uint64_u *)&local_358[72] + 5336);
            v14 = 0;
            do {
                v15 = (struct s_141020250_43 *)sub_144f3a220(*(uint32_u *)v13);
                if (v15 == NULL) goto continue_b103;
                v16 = (struct s_141020250_44 *)sub_141460980(v15->f0x9c_32);
                if (v16 == NULL) goto continue_b103;
                if (__builtin_expect(!!((~v15->f0xa4_32 & 0x7ffe) != 0), 1)) {
                    v17 = v15->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v17, v17 >> 16) != 0) {
                        sub_14195f600(v16->f0x14_32, 52, 0);
                        goto continue_b103;
                    }
                }
                if (v12 == NULL) goto continue_b103;
                local_258 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                sub_144dc3790(&local_258, local_228);
                v18 = (void *)v12->f0x18_64;
                if (v18 == NULL) goto continue_b103;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_228)   != 0) {
                    sub_14195f600(v16->f0x14_32, 52, 0);
                }
            continue_b103:
                v14 = v14 + 1;
                v13 = ((char *)(v13)) + 40;
            } while (v14 < *(int32_u *)(*(uint64_u *)&local_358[72] + 7320));
            r12 = (uint64_t)local_228;
        }
        a3 = ((struct class_146399310 *)(*(ptr_u *)&local_358[56]));
        a1 = ((struct class_146661150 *)(*(ptr_u *)&local_358[48]));
        a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
        v19 = a3->f0xacc0_f32 > 5.0f;
    } else {
        v19 = 0;
    }
    if (a1->f0x1216_8 == 0) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0x11ac_32, *(uint32_u *)&g_14abbef40) > 0x752f), 1)) {
            v20 = (uint32_t)sub_1410210b0(a1, a2, local_218);
        } else {
            sub_145729720(((struct s_145729720_0 *)(a1)), a2, a3);
            v21 = a1->f0x1204_32;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144e3f250(v21 + a1->f0x11d4_32, *(uint32_u *)&g_14abbef40) == 0), 1)) {
                    v20 = (uint32_t)sub_1410210b0(a1, a2, local_218);
                    goto L_b6;
                }
            }
            v22 = (uint32_t)sub_141023a30(a1, a2, local_218);
            if (v22 >= a1->f0x11f4_32) {
                a1->f0x1216_8 = 1;
            }
            if (v22 != 0) {
                v20 = v22;
            } else {
                v20 = (uint32_t)sub_1410210b0(a1, a2, local_218);
            }
        }
    } else {
        v20 = (uint32_t)sub_1410210b0(a1, a2, local_218);
    }
L_b6:
    v23 = a1->f0x870_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (struct s_1446a49e0_2 *)sub_144f1f810(v23);
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            a1 = ((struct class_146661150 *)(*(ptr_u *)&local_358[48]));
            a3 = ((struct class_146399310 *)(*(ptr_u *)&local_358[56]));
            a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
            v24 = NULL;
        } else {
            a1 = ((struct class_146661150 *)(*(ptr_u *)&local_358[48]));
            a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
            sub_1446a49e0(a1, a2, v24);
            a3 = ((struct class_146399310 *)(*(ptr_u *)&local_358[56]));
        }
    } else {
        v24 = NULL;
    }
    v25 = v20 == 0;
    if (__builtin_expect(!!(v25), 1)) {
        if (a1->f0x1217_8 != 0) goto L_b15;
        *(uint64_u *)&local_358[64] = *(uint64_u *)&local_358[48] + 4631;
        v26 = 0;
    } else {
        *(ptr_u *)&local_358[88] = v24;
        v27 = v20;
        v28 = 0;
        do {
            v29 = (uint64_t)local_358 + (v28 << 3) + 320;
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
            v31 = sub_145451d40(v30->f0x9c_32, 113);
            if ((uint8_t)v31 != 0) {
                ((void (*)(FD_ANYARGS))sub_140d00480)(v30, 13,   &v31);
                *(uint64_u *)v29 = 0;
            }
            v28 = v28 + 1;
        } while (v27 != v28);
        v32 = a1->f0x1217_8;
        if (__builtin_expect(!!(v32 != 0), 1)) {
            v33 = 0;
            v34 = v32;
            goto L_b13;
        }
        *(uint64_u *)&local_358[64] = *(uint64_u *)&local_358[48] + 4631;
        v35 = 0;
        v26 = 0;
        do {
            v36 = ((struct s_140001440_32 *)(*(ptr_u *)(local_358 + (v35 << 3) + 320)));
            if (v36 == NULL) goto continue_b133;
            v37 = ((uint64_t)(sub_144edb7b0(v36->f0x9c_32)));
            *(uint64_u *)&local_358[80] = v37;
            if (v37 == 0) goto continue_b133;
            if (*(uint32_u *)(*(uint64_u *)&local_358[80] + 7456) == 0) {
                if (*(uint64_u *)&local_358[88] != 0) {
                    local_278 = *(uint128_t *)(((char *)((void *)v36)) + 112);
                    sub_144dc3790(&local_278, &local_2d8);
                    v38 = *(ptr_u *)(*(uint64_u *)&local_358[88] + 24);
                    if (v38 != NULL) {
                        v39 = *(ptr_u *)&local_358[88];
                        v40 = local_2d8;
                        v41 = *(uint128_t *)(((char *)(v39)) + 144);
                        local_298 = *(uint128_t *)(((char *)(v39)) + 160);
                        local_288 = v41;
                        local_2a8 = v40;
                        local_2b8 = v40;
                        if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_288, &local_298, &local_2a8, &local_2b8) != 0), 0)) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 8))(v38, &local_2d8, &local_2a8, &local_2b8)   != 0) {
                                *(uint32_u *)(*(uint64_u *)&local_358[80] + 7456) = *(uint32_u *)&g_14abbef40;
                                v26 = v26 + 1;
                                goto continue_b133;
                            }
                        }
                    }
                }
                v42 = ((struct s_141020250_54 *)(*(ptr_u *)&local_358[80]));
                sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(v42))), 0x309d885a, 0, 1000, 5);
                v43 = ((struct s_141020250_55 *)(*(ptr_u *)&local_358[48]));
                *(uint128_t *)(((char *)((void *)v42)) + 6576) = *(uint128_t *)(v43->f0x760_64 + ((uint64_t)((uint32_t)v35 % v43->f0x754_32) << 5));
                v42->f0x19c0_32 = *(uint32_u *)(v43->f0x760_64 + ((uint64_t)((uint32_t)v35 % v43->f0x754_32) << 5) + 16);
                v42->f0x1d20_32 = 1;
            } else {
                v44 = ((struct s_141020250_49 *)(*(ptr_u *)&local_358[80]));
                v45 = v44->f0x1d20_32;
                v46 = (struct s_14109b1e0_0 *)sub_145451dc0(v44);
                if (v45 != 1) {
                    sub_141023090(v46, 0x309d885a);
                    v26 = v26 + 1;
                } else {
                    sub_141023060(v46, 0x309d885a, 0, 1000, 5);
                    v47 = ((struct s_141020250_51 *)(*(ptr_u *)&local_358[80]));
                    v48 = *(uint128_t *)(((char *)((void *)v47)) + 6576);
                    local_268 = *(uint128_t *)(((char *)((void *)v36)) + 112);
                    sub_144dc3790(&local_268, &local_238);
                    v49 = v47->f0x19c0_f32;
                    v50 = v_fsub32x4(local_238, v48);
                    v51 = (uint128_t)as_u32(v49 * v49);
                    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v_shuffle32x4(v51, v51, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)(*(uint64_u *)&local_358[80] + 7456) = *(uint32_u *)&g_14abbef40;
                        v26 = v26 + 1;
                    }
                }
            }
        continue_b133:
            v35 = v35 + 1;
        } while (v27 != v35);
    }
    if (v26 != v20) {
        v54 = *(ptr_u *)&local_358[64];
        v33 = 1;
        v34 = *(uint8_t *)v54;
        a3 = ((struct class_146399310 *)(*(ptr_u *)&local_358[56]));
    } else {
        v55 = *(ptr_u *)&local_358[64];
        *(uint8_t *)v55 = 1;
        v33 = 1;
        v34 = 1;
        a3 = ((struct class_146399310 *)(*(ptr_u *)&local_358[56]));
    }
L_b13:
    a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
    if ((v4 | v33) == 1 && (v34 & 1) != 0 && !v25) {
        v56 = 0;
        do {
            v57 = ((struct s_1400cb5a0_35 *)(*(ptr_u *)(local_358 + (v56 << 3) + 320)));
            if (v57 == NULL) goto continue_b93;
            v58 = (struct s_141020250_39 *)sub_144ef6310(v57->f0x9c_32);
            if (v58 == NULL) goto continue_b93;
            v59 = (struct s_141020250_40 *)sub_144fce000(v58->f0x14_32);
            if (v59 == NULL) goto continue_b93;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v59, 3))(v59)   != 0 && (v59->f0x341_8 & 1) == 0) {
                sub_1457297d0(v57, a3->f0xb240_64, 81);
            }
        continue_b93:
            a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
            v56 = v56 + 1;
        } while (v20 != v56);
    }
L_b15:
    if (__builtin_expect(!!(v19 != 0 && !v25), 1)) {
        a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
        v60 = 0;
        do {
            v61 = ((struct s_140001440_32 *)(*(ptr_u *)(local_358 + (v60 << 3) + 320)));
            if (v61 == NULL) goto continue_b116;
            v62 = ((uint64_t)(sub_144edb7b0(v61->f0x9c_32)));
            if (v62 != 0) {
                sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v62))))), 0xf5fb7c83, 0, 1000, 5);
                v63 = *(uint64_u *)&local_358[56] + 0xb254;
                *(uint8_t *)v63 = *(uint8_t *)v63 | 2;
            }
        continue_b116:
            v60 = v60 + 1;
        } while (v20 != v60);
    }
    v64 = ((struct s_141020250_33 *)(*(ptr_u *)&local_358[48]));
    v65 = *(uint32_u *)&g_14abbef40;
    v66 = v64->f0x11ac_32;
    *(uint32_u *)&local_358[64] = v65;
    if ((uint32_t)sub_144dc06d0(v66, v65) >= 5001) {
        v67 = a2->f0x1c98_32;
        *(uint64_u *)&local_358[120] = v67;
        if (v67 < 1) {
            sub_1457295e0(((struct class_146661150 *)(v64)), 7);
        } else {
            v68 = *(uint128_t *)(((char *)((void *)v64)) + 1856);
            v69 = v64->f0x710_32;
            v70 = v64->f0x718_64;
            v71 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            *(uint32_u *)&local_358[88] = v64->f0x874_32;
            *(uint64_u *)&local_358[112] = v69;
            *(uint64_u *)&local_358[96] = v70;
            v72 = movemask32x4(v_fcmp_oeq32x4(v68, 0));
            *(uint32_u *)&local_358[108] = ((uint64_t)v72 & 0xffffffffffffff00) | ((uint8_t)v72 & 7);
            v73 = v64->f0x11fc_32;
            *(uint32_u *)&local_358[104] = v73;
            *(uint8_t *)&local_358[47] = (v64->f0x714_32 == 0) | (v73 != 0);
            *(ptr_u *)&local_358[80] = ((char *)((void *)a2)) + 5336;
            v74 = 0;
            v75 = 0;
            do {
                v76 = (int32_t)a2->f0x1c98_32;
                v77 = (void *)(*(uint64_u *)&local_358[80] + v74 * 40);
                for (;;) {
                    v78 = *(uint32_u *)v77;
                    if (v78 == 0x1ffff) goto continue_b25;
                    v79 = v78 & 0x1ffff;
                    v80 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v79 << 2));
                    if ((~v80 & v71->f0x30_32) != 0 || (v80 & 0x7fe0000) != (v78 & 0xfffe0000)) goto continue_b25;
                    v81 = (void *)v71->f0x0_64;
                    if (v81 == NULL) goto continue_b25;
                    v82 = ((char *)(v81)) + v79 * v71->f0x8_32;
                    v83 = *(uint32_u *)(((char *)(v82)) + 156);
                    if ((uint8_t)sub_1410211a0(v83, *(uint32_u *)&local_358[88]) != 0) break;
                continue_b25:
                    v74 = v74 + 1;
                    if (__builtin_expect(!!(v74 >= v76), 0)) {
                        v64 = ((struct s_141020250_33 *)(*(ptr_u *)&local_358[48]));
                        if ((v75 & 1) != 0) goto L_b47;
                        sub_1457295e0(((struct class_146661150 *)(v64)), 7);
                        goto L_b47;
                    }
                    v77 = ((char *)(v77)) + 40;
                }
                if (*(uint8_t *)&local_358[108] == 7) {
                    v64 = ((struct s_141020250_33 *)(*(ptr_u *)&local_358[48]));
                    v84 = v64->f0x1200_32;
                } else {
                    v64 = ((struct s_141020250_33 *)(*(ptr_u *)&local_358[48]));
                    if (*(uint8_t *)&local_358[47] == 0) {
                        v85 = (struct s_141020250_35 *)sub_145238d70(v83);
                        if (v85 != NULL) {
                            v86 = v85->f0x64_32;
                            if (v86 != -1) {
                                v87 = v85->f0x68_32;
                                if (v87 != 0xffff && *(uint32_u *)&local_358[112] != 0) {
                                    v88 = *(uint64_u *)&local_358[112] - 1;
                                    v89 = v87 & v88;
                                    v90 = v89 << 4;
                                    v91 = *(uint32_u *)(*(uint64_u *)&local_358[96] + v90);
                                    if (v91 != -1) {
                                        v92 = *(uint32_u *)(*(uint64_u *)&local_358[96] + v90 + 4);
                                        if (v92 != 0xffff) {
                                            v93 = *(uint64_u *)&local_358[96] + 16;
                                            v94 = v91;
                                            v95 = v92;
                                            do {
                                                if (v94 != v86 || v95 != v87) goto continue_14102062a;
                                                v64->f0x11fc_32 = *(uint32_u *)&local_358[64];
                                                if (v64->f0x1200_32 != 0) goto L_b47;
                                                v64->f0x1200_32 = *(uint32_u *)&local_358[64];
                                                goto L_b47;
                                            continue_14102062a:
                                                v96 = *(uint64_u *)&local_358[96];
                                                v89 = (uint32_t)(((v89 << 4) + v93 - v96) >> 4) & v88;
                                                v97 = (void *)(v96 + (v89 << 4));
                                                v98 = *(uint32_u *)v97;
                                                v99 = *(uint32_u *)(((char *)(v97)) + 4);
                                                v100 = v98 == -1;
                                                v75 = v100;
                                                v64 = ((struct s_141020250_33 *)(*(ptr_u *)&local_358[48]));
                                                v94 = v98;
                                                v95 = v99;
                                            } while (((v95 == 0xffff) | v100) == 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v101 = v64->f0x1200_32;
                    if (__builtin_expect(!!(v101 != 0), 0)) {
                        v84 = v101;
                        goto continue_b34;
                    }
                    local_2c8 = *(uint128_t *)(((char *)(v82)) + 112);
                    sub_144dc3790(&local_2c8, &local_248);
                    v102 = v_fsub32x4(v68, local_248);
                    v103 = v_shuffle64x2(v102, v102, 1, 2);
                    if (f32_max_x86(as_f32((uint32_t)(v103 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v103)) > 1.0f || (v104 = v_fmul32x4(v102, v102), v105 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), u128(0x4244000042440000, 0x4244000042440000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                        v84 = 0;
                    } else {
                        v106 = *(uint32_u *)&local_358[64];
                        v64->f0x1200_32 = v106;
                        v84 = v106;
                    }
                }
            continue_b34:
                v74 = v74 + 1;
                a2 = ((struct class_14638e010 *)(*(ptr_u *)&local_358[72]));
                v75 = 1;
            } while ((((v84 == 0) | (*(uint32_u *)&local_358[104] == 0)) & (v74 < *(int64_u *)&local_358[120])) != 0);
        }
    }
L_b47:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v64)) + 1856))) & 7) == 0) {
        v107 = ((struct s_141020250_36 *)(*(ptr_u *)&local_358[56]));
        v108 = *(uint32_u *)&local_358[64];
        v64->f0x11fc_64 = 0;
    } else {
        v109 = v64->f0x11fc_32;
        v107 = ((struct s_141020250_36 *)(*(ptr_u *)&local_358[56]));
        v110 = *(uint32_u *)&local_358[64];
        if (v109 == 0) {
            v108 = v110;
        } else {
            v111 = sub_144dc06d0(v109, v110);
            if (__builtin_expect(!!((uint32_t)v111 > 5000), 0)) {
                v108 = v110;
                v112 = 1;
                v113 = 8;
                goto L_b53;
            }
            v108 = v110;
        }
    }
    v114 = v64->f0x1200_32;
    if (v114 == 0) {
        v112 = 0;
        v113 = 0;
    } else {
        v115 = sub_144dc06d0(v114, v108);
        if ((uint32_t)v115 > 0x2710) {
            v112 = 1;
            v113 = 8;
        } else {
            v112 = 0;
            v113 = 0;
        }
    }
L_b53:
    v64->f0x1219_8 = v112;
    v107->f0xb273_8 = (v107->f0xb273_8 & 0xf7) | v113;
    if (v64->f0x1218_8 == 1) {
        if ((uint32_t)sub_144dc06d0(v64->f0x11ac_32, v108) > 0x4e20) {
            sub_1457295e0(((struct class_146661150 *)(v64)), 6);
            goto L_b56;
        }
    }
    v116 = v64->f0x11f8_32;
    if (v116 != 0) {
        if ((uint32_t)sub_144dc06d0(v116, v108) >= 0x7531) {
            sub_1457295e0(((struct class_146661150 *)(v64)), 6);
        }
    }
L_b56:
    v117 = (struct s_140baa060_0 *)sub_1451ad2b0(v107->f0x2a78_32);
    if (v117 != NULL) {
        if (__builtin_expect(!!((int32_t)sub_140baa060(v117) < 3), 0)) {
            if ((uint8_t)sub_1413cd870(v107->f0x2a78_32, 1) != 0) {
                sub_14156dcf0(((struct s_140a4e4b0_38 *)(v117)), 3, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_141020ee0(struct s_141020ee0_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x3f4_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = (void *)a1->f0x648_64;
            *(uint8_t *)(a1->f0x618_64 + v1) = 0;
            *(uint8_t *)(((char *)(v2)) + v1) = 0;
            v1 = v1 + 1;
            if (v1 >= a1->f0x3f4_32) break;
        }
    }
    return;
}

void sub_141020f20(struct s_141020f20_0 *a1, struct s_1446a5a50_2 *a2, uint32_t a3)
{
    struct s_1446a5a50_3 *v1;
    uint32_t v2;
    struct s_141020f20_32 *v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x1204_32 != 0 || a1->f0x1212_8 != 0), 1)) {
        return;
    }
    v1 = (struct s_1446a5a50_3 *)sub_1451ad2b0(a3);
    v2 = a1->f0x50_32;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = (struct s_141020f20_32 *)sub_1446a5a50(&local_28, v2, a2, v1);
    if (v3 != NULL) {
        sub_140d00480(v3, 32);
        v4 = sub_14526f780(v3->f0x9c_32);
        if (v4 != 0) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v4))))), 97, 0, 5000, 21);
        }
        a1->f0x1204_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_141020fd0(struct s_141020fd0_0 *a1, struct s_141020fd0_1 *a2)
{
    void *v1;
    int64_t v2;
    struct s_141020fd0_32 *v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(a1->f0x1212_8 != 0), 1)) {
        return;
    }
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 5336;
    v2 = 0;
    do {
        v3 = (struct s_141020fd0_32 *)sub_144f3a220(*(uint32_u *)v1);
        if (v3 == NULL || (~v3->f0xa4_32 & 0x7ffe) == 0) goto continue_b8;
        v4 = v3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) == 0) goto continue_b8;
        v5 = a1->f0x874_32;
        if ((uint8_t)sub_1410211a0(v3->f0x9c_32, v5) != 0) goto continue_b8;
        sub_140d00480(v3, v5);
        if ((uint8_t)sub_145729f80(a1->f0x1208_32, a1->f0x121a_8, v3->f0xf8_16) != 0) {
            sub_144d99240(v3->f0x9c_32);
        }
    continue_b8:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 40;
    } while (v2 < (int32_t)a2->f0x1c98_32);
    return;
}

int32_t sub_1410210b0(struct s_1410210b0_0 *a1, struct s_1410210b0_1 *a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v10;
    void *v2, *v8, *v9;
    int64_t v3;
    struct s_1410210b0_32 *v5;

    if ((int32_t)a2->f0x1c98_32 < 1) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a2)) + 5336;
        v1 = 0;
        v3 = 0;
        do {
            v4 = *(uint32_u *)v2;
            if (v4 == 0x1ffff) goto continue_b9;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b9;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b9;
            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
            if ((uint32_t)sub_141021220(((struct s_1400016d0_33 *)(v9))) == 4) goto continue_b9;
            v10 = *(uint32_u *)(((char *)(v9)) + 156);
            if ((uint8_t)sub_1410211a0(v10, 30) == 0) {
                if ((uint8_t)sub_1410211a0(v10, a1->f0x874_32) == 0) goto continue_b9;
            }
            *(ptr_u *)(((char *)(a3)) + ((int64_t)(int32_t)v1 << 3)) = v9;
            v1 = v1 + 1;
        continue_b9:
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 40;
        } while (v3 < (int32_t)a2->f0x1c98_32);
    }
    return v1;
}

int32_t sub_1410211a0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1410211a0_32 *v1;
    struct s_1410211a0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1410211a0_32 *)sub_144edb7b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1410211a0_33 *)sub_145451dc0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2->f0x344_32 == a2), 0)) {
        return v3;
    }
    if ((uint32_t)sub_1454e68b0(v2, 5) == 0) {
        if (__builtin_expect(!!((uint32_t)sub_1454e68b0(v2, 2) == a2), 0)) {
            return v3;
        }
        if ((uint32_t)sub_1454e68b0(v2, 3) == a2) {
            return v3;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v1->f0x1868_32 == a2);
    }
    return 0;
}

int32_t sub_141021220(struct s_144fcdf80_0 *a1)
{
    struct s_141021220_32 *v1;
    struct s_141021220_33 *v2;

    v1 = (struct s_141021220_32 *)sub_144fcdf80(a1);
    if (v1 != NULL) {
        v2 = (struct s_141021220_33 *)sub_144fcdfb0(v1->f0x88_32);
        if (v2 != NULL) {
            return sub_141021260(((void *)(v2->f0x2ab8_64)), v1->f0x40_32);
        }
    }
    return 0;
}

int32_t sub_141021260(void *a1, uint32_t a2)
{
    struct s_141021260_32 *v1;
    uint32_t v2;
    struct s_141021260_33 *v3;

    v1 = (struct s_141021260_32 *)sub_14034fa40(a1, 12, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141021260_33 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v1->f0x20_64)));
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, __noarg, a2)   != 12) {
            v2 = 0;
        } else {
            v2 = v3->f0x30_32;
        }
    }
    return v2;
}

void sub_1410212b0(struct s_1410212b0_0 *a1, struct s_1405bb340_0 *a2)
{
    void *v1, *v7;
    struct s_1410212b0_32 *v2, *v4, *v11, *v13;
    uint32_t v3, v5, v6, v12, v14, v15;
    uint128_t v8, v9, v10;
    struct s_1405bb730_0 *v16;
    int64_t v17;
    uint64_t v18;
    uint8_t v19;
    uint128_t local_a8;
    uint8_t local_94[4];
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[69];

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1680;
    if (a1->f0x700_32 != 1) {
        if ((uint8_t)sub_1405bb340(a2, &local_a8) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 1856) = 0;
            v2 = (struct s_1410212b0_32 *)a1->f0x718_64;
            v3 = a1->f0x714_32;
            v4 = v2;
            v5 = v3;
            while (v5 != 0) {
                if (v4->f0x0_32 != -1 && v4->f0x4_32 != 0xffff) {
                    v6 = v5 - 1;
                    v4->f0x0_64 = 0xffffffffffff;
                    v4->f0x8_32 = 0;
                    a1->f0x714_32 = v6;
                    v5 = v6;
                }
                v4 = ((struct s_14005d3e0_1 *)(((char *)((void *)v4)) + 16));
            }
            if (a1->f0x710_32 != 0) {
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                a1->f0x718_64 = 0;
                a1->f0x710_32 = 0;
            }
        } else {
            v7 = ((char *)((void *)a1)) + 1856;
            v8 = v_fsub32x4(*(uint128_t *)v7, local_a8);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)v7 = local_a8;
                v11 = (struct s_1410212b0_32 *)a1->f0x718_64;
                v12 = a1->f0x714_32;
                v13 = v11;
                v14 = v12;
                while (v14 != 0) {
                    if (v13->f0x0_32 != -1 && v13->f0x4_32 != 0xffff) {
                        v15 = v14 - 1;
                        v13->f0x0_64 = 0xffffffffffff;
                        v13->f0x8_32 = 0;
                        a1->f0x714_32 = v15;
                        v14 = v15;
                    }
                    v13 = ((struct s_14005d3e0_1 *)(((char *)((void *)v13)) + 16));
                }
                if (a1->f0x710_32 != 0) {
                    if (v11 != NULL) {
                        sub_144d9c130(((uint64_t)(v11)));
                    }
                    a1->f0x718_64 = 0;
                    a1->f0x710_32 = 0;
                }
                v16 = (struct s_1405bb730_0 *)sub_141637680(a2);
                if (v16 == NULL) {
                    v17 = (__clobbered_rcx & 0xffffffffffff0000) | 0xffff;
                    v18 = (__clobbered_rdx & 0xffffffffffff0000) | 0xfffc;
                } else {
                    sub_1405bb730(v16, local_94);
                    v17 = *(uint16_u *)local_94;
                    v18 = *(uint16_u *)&local_94[2];
                }
                *(uint128_t *)&local_68[16] = local_a8;
                *(uint64_u *)&local_68[32] = 0x40e00000;
                *(uint32_u *)&local_68[52] = 0xffffffff;
                *(uint32_u *)&local_68[64] = 0xbf800000;
                *(uint8_t *)&local_68[68] = 0;
                v19 = (uint8_t)sub_144d9d7a0(v17, v18);
                local_90 = (uint64_t)a1;
                *(uint64_u *)&local_68[44] = 0;
                *(ptr_u *)local_88 = &local_90;
                *(uint8_t *)&local_68[56] = ((v19 ^ 1) << 1) | v19 | 0xec;
                *(uint8_t *)&local_68[57] = 254;
                *(uint32_u *)&local_68[40] = 1;
                *(uint64_u *)local_68 = 0;
                *(ptr_u *)&local_88[8] = (void *)sub_1446a4db0;
                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_140dc3200(((struct s_140dc2d50_0 *)(v1)), ((struct s_140dc3300_0 *)(local_68)), ((struct s_1400548c0_2 *)(local_88)));
            }
        }
    }
    sub_140dc2d50(((struct s_140dc2d50_0 *)(v1)));
    if (a1->f0x700_32 == 2) {
        sub_140dc32d0(((struct s_140dc2d50_0 *)(v1)));
    }
    return;
}

void sub_141021530(struct s_141021530_0 *a1, struct s_141021530_1 *a2)
{
    void *v1, *v56, *v58, *v59;
    int64_t v2, v36, v37, v38, v39, v46, v62, v66, v68, v70, v79, v80, v84;
    struct s_141021530_32 *v3;
    uint32_t v4, v6, v17, v25, v26, v32, v55, v78;
    struct s_141021530_33 *v5;
    struct s_141021530_34 *v7;
    struct s_141021530_35 *v8;
    uint64_t v9, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24, v27, v29, v30, v31, v33, v34, v40,
        v41, v42, v43, v44, v45, v47, v48, v49, v50, v52, v64, v65, v69, v71, v72, v73, v74, v75, v76,
        v81, v82, v83, v85, v86, v87, v88;
    uint128_t v10, v28;
    int32_t v11, v14, v51, v61, v67;
    float v16, v35, v77;
    struct s_1452da260_0 *v53;
    struct s_141021530_36 *v54;
    uint8_t v57, v60, v63;
    uint8_t local_558[47];
    uint8_t local_529;
    uint8_t local_528[48];
    uint8_t local_4f8[1204];

    if (__builtin_expect(!!(a1->f0x3f4_32 == 0), 1)) {
        return;
    }
    *(uint32_u *)&local_4f8[1200] = 0;
    if (__builtin_expect(!!((int32_t)a2->f0x1c98_32 < 1), 0)) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 5320;
    v2 = 0;
    do {
        v3 = (struct s_141021530_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + v2 * 40 + 16));
        if (v3 == NULL) goto continue_b6;
        v4 = v3->f0x9c_32;
        if (sub_144dd7510(v4) != 0) goto continue_b6;
        v5 = (struct s_141021530_33 *)sub_144fcdf80(v3);
        if (v5 != NULL && v5->f0x84_32 == 7) goto continue_b6;
        if ((uint8_t)sub_145451d40(v4, 125) != 0) goto continue_b6;
        if ((uint8_t)sub_145451d40(v4, 113) != 0) goto continue_b6;
        if ((uint8_t)sub_14534c8f0(v3) != 0) goto continue_b6;
        local_529 = 0;
        if ((uint8_t)sub_140b1d620(v3, 0x4f3f48b5, &local_529) != 0 && local_529 != 0) goto continue_b6;
        v6 = v3->f0x9c_32;
        v7 = (struct s_141021530_34 *)sub_144edb7b0(v6);
        if (v7 == NULL) goto continue_b6;
        v8 = (struct s_141021530_35 *)v7->f0x1b80_64;
        if (v8 != NULL && (v8->f0x18_8 & 1) != 0) goto continue_b6;
        if ((uint8_t)sub_1410211a0(v6, 30) == 0) {
            if ((uint8_t)sub_1410211a0(v6, a1->f0x874_32) != 0) goto continue_b6;
            *(ptr_u *)local_528 = v3;
            *(ptr_u *)&local_528[8] = v7;
            v9 = sub_1410211a0(v6, 31);
            if ((uint8_t)sub_1446a4ba0(a1, ((struct s_1446a4ba0_1 *)(local_528)), 0, (uint8_t)v9, 2) == 0) goto continue_b6;
            v10 = *(uint128_u *)local_528;
            v11 = *(uint32_u *)&local_4f8[1200];
            v12 = *(uint64_u *)&local_528[16];
            *(uint32_u *)&local_4f8[1200] = v11 + 1;
            v13 = (uint64_t)local_558 + (int64_t)v11 * 24;
            *(uint64_u *)(v13 + 112) = v12;
            *(uint128_u *)(v13 + 96) = v10;
            v14 = *(uint32_u *)&local_4f8[1200];
            if (v14 < 2) goto continue_b6;
            v15 = (uint64_t)local_558 + (int64_t)v14 * 24;
            *(uint128_t *)&local_528[32] = *(uint128_u *)(v15 + 72);
            v16 = *(float_u *)(v15 + 88);
            v17 = *(uint32_u *)(v15 + 92);
            v18 = (int64_t)v14 - 2;
            v19 = (int64_t)v14 - 1;
            for (;;) {
                v20 = v18 >> 1;
                v21 = (uint64_t)local_558 + ((v20 + (v18 & 0xfffffffffffffffe)) << 3);
                v22 = v21 + 112;
                if (!(v16 > *(float_u *)v22)) break;
                v23 = (uint64_t)local_558 + v19 * 24;
                *(uint64_u *)(v23 + 112) = *(uint64_u *)v22;
                *(uint128_u *)(v23 + 96) = *(uint128_u *)(v21 + 96);
                if (v18 <= 1) {
                    v19 = 0;
                    break;
                }
                v18 = v20 - 1;
                v19 = v20;
            }
            v24 = (uint64_t)local_558 + v19 * 24;
            *(uint128_u *)(v24 + 96) = *(uint128_t *)&local_528[32];
            *(float_u *)(v24 + 112) = v16;
            *(uint32_u *)(v24 + 116) = v17;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a2->f0x1c98_32);
    v25 = *(uint32_u *)&local_4f8[1200];
    if (v25 == 0) {
        return;
    }
    v26 = v25;
    do {
        if ((int32_t)v26 >= 2) {
            v27 = v26;
            v28 = *(uint128_u *)local_4f8;
            v29 = (v27 << 3) + (v27 << 4);
            v30 = (uint64_t)local_558 + v29;
            v31 = v30 + 72;
            v32 = *(uint32_u *)(v30 + 92);
            v33 = ((int64_t)(v29 - 24) >> 3) * -6148914691236517205;
            *(uint128_t *)local_528 = *(uint128_u *)v31;
            v34 = v30 + 88;
            v35 = *(float_u *)v34;
            *(uint128_u *)v31 = v28;
            *(uint64_u *)v34 = *(uint64_u *)&local_4f8[16];
            v36 = v33 - 1;
            v37 = v36 >> 1;
            if (v37 < 1) {
                v38 = 0;
            } else {
                v39 = 0;
                do {
                    v40 = v39 << 1;
                    v38 = v40 + 1;
                    if (!(*(float_u *)(local_558 + v38 * 24 + 112) > *(float_u *)(local_4f8 + v39 * 48 + 64))) {
                        v38 = v40 + 2;
                    }
                    v41 = (uint64_t)local_558 + v38 * 24;
                    v42 = (uint64_t)local_558 + v39 * 24;
                    *(uint64_u *)(v42 + 112) = *(uint64_u *)(v41 + 112);
                    *(uint128_u *)(v42 + 96) = *(uint128_u *)(v41 + 96);
                    v39 = v38;
                } while (v39 < v37);
            }
            if (((uint8_t)v33 & 1) == 0 && v38 == v37) {
                v43 = (uint64_t)local_558 + v36 * 24;
                v44 = (uint64_t)local_558 + v37 * 24;
                *(uint64_u *)(v44 + 112) = *(uint64_u *)(v43 + 112);
                *(uint128_u *)(v44 + 96) = *(uint128_u *)(v43 + 96);
                v38 = v36;
            }
            if (v38 >= 1) {
                for (;;) {
                    v45 = v38 - 1;
                    v46 = v45 >> 1;
                    v47 = (uint64_t)local_558 + ((v46 + (v45 & 0xfffffffffffffffe)) << 3);
                    v48 = v47 + 112;
                    if (!(v35 > *(float_u *)v48)) break;
                    v49 = (uint64_t)local_558 + v38 * 24;
                    *(uint64_u *)(v49 + 112) = *(uint64_u *)v48;
                    *(uint128_u *)(v49 + 96) = *(uint128_u *)(v47 + 96);
                    if (v45 <= 1) {
                        v38 = 0;
                        break;
                    }
                    v38 = v46;
                }
            }
            v50 = (uint64_t)local_558 + v38 * 24;
            *(uint128_u *)(v50 + 96) = *(uint128_t *)local_528;
            *(float_u *)(v50 + 112) = v35;
            *(uint32_u *)(v50 + 116) = v32;
            v26 = *(uint32_u *)&local_4f8[1200];
        }
        v51 = v26 - 1;
        v52 = (uint64_t)local_558 + (int64_t)v51 * 24;
        v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v52 + 96)));
        v54 = ((struct s_1405b8100_35 *)(*(ptr_u *)(v52 + 104)));
        v55 = *(uint32_u *)(v52 + 116);
        *(uint32_u *)&local_4f8[1200] = v51;
        if (v55 == -1) {
            v26 = v51;
            continue;
        }
        v56 = (void *)a1->f0x618_64;
        sub_140d00480(v53, 31);
        if (__builtin_expect(!!(v54 == NULL), 0)) {
            v57 = *(uint8_t *)(((char *)(v56)) + v55);
        } else {
            v58 = (void *)a1->f0x400_64;
            *(uint128_t *)(((char *)((void *)v54)) + 6576) = *(uint128_t *)(((char *)(v58)) + ((uint64_t)v55 << 4));
            v54->f0x19c0_32 = 0x40a00000;
            v59 = ((char *)(v56)) + v55;
            v60 = *(uint8_t *)v59 + 1;
            *(uint8_t *)v59 = v60;
            v57 = v60;
        }
        v61 = *(uint32_u *)&local_4f8[1200];
        if (((v61 > 0) & (v57 > 1)) != 1) {
            v26 = v61;
            continue;
        }
        v62 = 0;
        v63 = 0;
        v26 = v61;
        for (;;) {
            v64 = (uint64_t)local_558 + v62 * 24 + 96;
            for (;;) {
                v65 = v64 + 20;
                if (*(uint32_u *)v65 != v55) goto continue_b48;
                sub_140d00480(((struct s_1400016d0_33 *)(*(uint64_u *)v64)), 29);
                if ((uint8_t)sub_1446a4ba0(a1, ((struct s_1446a4ba0_1 *)(v64)), 0, 0, 2) != 0) break;
                v26 = *(uint32_u *)&local_4f8[1200];
            continue_b48:
                v62 = v62 + 1;
                v66 = (int32_t)v26;
                if (v62 >= v66) {
                    if ((v63 & 1) == 0) goto continue_b72;
                    goto break_b53;
                }
                v64 = v64 + 24;
            }
            if (__builtin_expect(!!(*(uint32_u *)v65 == -1), 1)) {
                return;
            }
            v67 = *(uint32_u *)&local_4f8[1200];
            v62 = v62 + 1;
            if (v62 >= v67) {
                v66 = v67;
                v26 = v67;
                break;
            }
            v63 = 1;
            v26 = v67;
        }
    break_b53:
        v68 = v66 >> 1;
        if (v68 < 1) continue;
        v69 = v66 - 1;
        v71 = (uint64_t)local_558 + v69 * 24;
        v70 = v69 >> 1;
        v72 = v71 + 96;
        v73 = (uint64_t)local_558 + ((v70 + (v69 & 0xfffffffffffffffe)) << 3);
        v74 = v73 + 96;
        for (;;) {
            v75 = v68 - 1;
            v76 = (uint64_t)local_558 + v75 * 24;
            *(uint128_t *)local_528 = *(uint128_u *)(v76 + 96);
            v77 = *(float_u *)(v76 + 112);
            v78 = *(uint32_u *)(v76 + 116);
            if (v68 > v70) {
                v79 = v75;
            } else {
                v80 = v75;
                do {
                    v81 = v80 << 1;
                    v79 = v81 + 1;
                    if (!(*(float_u *)(local_558 + v79 * 24 + 112) > *(float_u *)(local_4f8 + v80 * 48 + 64))) {
                        v79 = v81 + 2;
                    }
                    v82 = (uint64_t)local_558 + v79 * 24;
                    v83 = (uint64_t)local_558 + v80 * 24;
                    *(uint64_u *)(v83 + 112) = *(uint64_u *)(v82 + 112);
                    *(uint128_u *)(v83 + 96) = *(uint128_u *)(v82 + 96);
                    v80 = v79;
                } while (v80 < v70);
            }
            if (((uint8_t)v66 & 1) == 0 && v79 == v70) {
                *(uint64_u *)(v73 + 112) = *(uint64_u *)(v71 + 112);
                *(uint128_u *)v74 = *(uint128_u *)v72;
                v79 = v69;
            }
            if (__builtin_expect(!!(v79 >= v68), 0)) {
                for (;;) {
                    v84 = (v79 - 1) >> 1;
                    v85 = (uint64_t)local_558 + v84 * 24;
                    v86 = v85 + 112;
                    if (!(v77 > *(float_u *)v86)) break;
                    v87 = (uint64_t)local_558 + v79 * 24;
                    *(uint64_u *)(v87 + 112) = *(uint64_u *)v86;
                    *(uint128_u *)(v87 + 96) = *(uint128_u *)(v85 + 96);
                    if (v84 < v68) {
                        v79 = v84;
                        goto continue_b65;
                    }
                    v79 = v84;
                }
            }
        continue_b65:
            v88 = (uint64_t)local_558 + v79 * 24;
            *(uint128_u *)(v88 + 96) = *(uint128_t *)local_528;
            *(float_u *)(v88 + 112) = v77;
            *(uint32_u *)(v88 + 116) = v78;
            if (v68 > 1) {
                v68 = v75;
            } else {
                break;
            }
        }
        v26 = *(uint32_u *)&local_4f8[1200];
    continue_b72:;
    } while (v26 != 0);
    return;
}

int32_t class_1466620d0::vf9(struct s_140068730_0 *a2, struct s_14101ef00_2 *a3)
{
    uint32_t v1, v9, v11, v12, v28, v29, v31, v34, v35, v45, v50, v53, v54;
    uint64_t v2, v3, v22, v30, v32, v37, v40, v42, v47, v48, v51;
    uint128_t v4, v18, v19, v20, v21, v23, v24, v25, v26;
    int32_t v5, v8;
    void *v6, *v13, *v14, *v17, *v36, *v38, *v39, *v46, *v55;
    int64_t v7;
    struct s_141021b50_32 *v10;
    struct s_141021b50_33 *v15;
    struct s_141021b50_34 *v16;
    struct s_141021b50_35 *v27;
    struct s_141021b50_38 *v33;
    struct s_141021b50_39 *v41;
    uint8_t v43;
    struct s_141021b50_40 *v44;
    struct s_141021b50_36 *v49;
    struct s_141021b50_37 *v52;
    uint8_t local_278[64];
    uint8_t local_238[48];
    uint8_t local_208[40];
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];

    *(ptr_u *)&local_208[32] = this;
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x778b797, 15.0f, 5000, 0, 1, 0, 0);
    local_1dc = 0;
    sub_1405bba90(a2, local_138, &local_1dc);
    v1 = local_1dc;
    *(uint64_u *)&local_238[40] = v1;
    if (v1 != 0) {
        v2 = (uint64_t)local_138;
        v3 = 0;
        do {
            v4 = *(uint128_t *)v2;
            *(uint32_u *)&local_238[16] = 0x1ffff;
            *(uint64_u *)&local_238[24] = 0;
            *(uint128_t *)local_238 = v4;
            *(uint32_u *)&local_238[20] = 0;
            sub_14101ec80(a3, 0xd20258c8, 25.0f, 5000, 1, 1, ((uint64_t)(local_238)), (uint32_t)v3);
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (*(uint64_u *)&local_238[40] != v3);
    }
    v5 = a2->f0x1c98_32;
    *(ptr_u *)&local_238[32] = a2;
    if (v5 >= 1) {
        v6 = ((char *)((void *)a2)) + 5320;
        *(uint64_u *)&local_208[24] = *(uint64_u *)&local_238[40] << 4;
        v7 = 0;
        v8 = v5;
        do {
            v9 = *(uint32_u *)(((char *)(v6)) + v7 * 40 + 16);
            if (v9 == 0x1ffff) goto continue_b19;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) goto continue_b19;
            if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b19;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b19;
            v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
            v15 = (struct s_141021b50_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v14)) + 156));
            if (__builtin_expect(!!(v15 != NULL), 1)) {
                v16 = (struct s_141021b50_34 *)v15->f0x8a8_64;
                if (v16 != NULL && v16->f0xfa_8 == 0) {
                    local_178 = *(uint128_t *)(((char *)(v14)) + 112);
                    sub_144dc3790(&local_178, &local_148);
                    v17 = ((char *)((void *)v16)) + 112;
                    v18 = *(uint128_t *)v17;
                    local_188 = v18;
                    sub_144dc3790(&local_188, &local_158);
                    v19 = v_fsub32x4(local_158, local_148);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x441c4000441c4000, 0x441c4000441c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && *(uint32_u *)&local_238[40] != 0) {
                        v22 = 0;
                        for (;;) {
                            v23 = *(uint128_t *)(local_278 + v22 + 320);
                            local_198 = v18;
                            sub_144dc3790(&local_198, &local_168);
                            v24 = v_fsub32x4(local_168, v23);
                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x45c8000045c80000, 0x45c8000045c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                                *(uint128_t *)local_238 = 0;
                                *(uint64_u *)&local_238[16] = 0x412000000001ffff;
                                *(uint64_u *)&local_238[24] = 0;
                                local_1a8 = *(uint128_t *)v17;
                                sub_144dc3790(&local_1a8, local_238);
                                v27 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
                                *(uint32_u *)&local_238[20] = 0x40c00000;
                                v28 = ((uint64_t)v16 - v27->f0x0_64) / v27->f0x8_32;
                                sub_14101ec80(a3, 0x413130bc, 20.0f, 2500, 1, 0, ((uint64_t)(local_238)), v28);
                                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                break;
                            }
                            v22 = v22 + 16;
                            if (*(uint64_u *)&local_208[24] == v22) break;
                        }
                        a2 = ((struct s_140068730_0 *)(*(ptr_u *)&local_238[32]));
                    }
                }
            }
            *(uint128_t *)local_238 = 0;
            *(uint64_u *)&local_238[16] = 0x412000000001ffff;
            *(uint64_u *)&local_238[24] = 0;
            local_1b8 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_1b8, local_238);
            *(uint32_u *)&local_238[20] = 0x40a00000;
            v29 = ((uint64_t)v14 - v10->f0x0_64) / v10->f0x8_32;
            sub_14101ec80(a3, 0x79efaa7e, 20.0f, 2500, 1, 0, ((uint64_t)(local_238)), v29);
            v8 = a2->f0x1c98_32;
        continue_b19:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v30 = *(uint64_u *)&local_208[32] + 352;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v30)) & 7) != 0), 0)) {
        *(uint32_u *)&local_238[16] = 0x1ffff;
        *(uint32_u *)&local_238[28] = 0;
        *(uint128_t *)local_238 = *(uint128_t *)v30;
        *(uint64_u *)&local_238[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xc7f2706f, 30.0f, 5000, 0, 1, ((uint64_t)(local_238)), 1);
    }
    v31 = a3->f0x2a064_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (__builtin_expect(!!(v32 != 0x1ffff), 0)) {
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        if (v33 != NULL) {
            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                v35 = v33->f0x30_32;
                if ((v34 & v35) == v35) {
                    v36 = (void *)v33->f0x0_64;
                    if (v36 != NULL) {
                        v37 = (uint32_t)v32 * v33->f0x8_32;
                        v38 = ((char *)((void *)a2)) + 7600;
                        *(uint128_t *)local_238 = 0;
                        v39 = ((char *)(v36)) + v37;
                        *(uint64_u *)&local_238[16] = 0x412000000001ffff;
                        *(uint64_u *)&local_238[24] = 0;
                        v40 = 0;
                        for (;;) {
                            if ((int32_t)v40 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v38)))) break;
                            v41 = (struct s_141021b50_39 *)sub_1451c86c0(v38, (uint32_t)v40);
                            v42 = sub_144dd0bd0(v41->f0x68_32);
                            if (__builtin_expect(!!(v42 == 0), 0)) {
                                sub_1451c86d0(v41, local_208);
                            } else {
                                local_1c8 = *(uint128_t *)(v42 + 112);
                                sub_144dc3790(&local_1c8, local_208);
                            }
                            *(uint128_t *)local_238 = *(uint128_t *)local_208;
                            *(uint64_u *)&local_238[20] = 0x1441200000;
                            v43 = *(uint8_t *)(((char *)(v39)) + 48);
                            v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                            v45 = (uint32_t)(((uint64_t)v39 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_238[16] = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
                            sub_14101ec80(a3, 0x8103d62a, 35.0f, 5000, 0, 1, ((uint64_t)(local_238)), (uint32_t)(v40 + 1000));
                            v40 = (uint32_t)v40 + 1;
                        }
                        a2 = ((struct s_140068730_0 *)(*(ptr_u *)&local_238[32]));
                    }
                }
            }
        }
    }
    v46 = ((char *)((void *)a2)) + 7600;
    v47 = 0;
    for (;;) {
        v48 = sub_145211700(((struct class_1466d26b0 *)(v46)));
        if ((int32_t)v47 >= (int32_t)v48) break;
        v49 = (struct s_141021b50_36 *)sub_1451c86c0(v46, (uint32_t)v47);
        *(uint128_t *)local_238 = 0;
        *(uint64_u *)&local_238[16] = 0x412000000001ffff;
        *(uint64_u *)&local_238[24] = 0;
        v50 = v49->f0x68_32;
        v51 = (uint64_t)v50 & 0x1ffff;
        if (v51 != 0x1ffff) {
            v52 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v52 != NULL), 1)) {
                v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                if (((v53 >> 17) & 0x3ff) == v50 >> 22) {
                    v54 = v52->f0x30_32;
                    if ((v53 & v54) == v54) {
                        v55 = (void *)v52->f0x0_64;
                        if (v55 != NULL) {
                            local_1d8 = *(uint128_t *)(((char *)(v55)) + (uint32_t)v51 * v52->f0x8_32 + 112);
                            sub_144dc3790(&local_1d8, local_208);
                            goto continue_b30;
                        }
                    }
                }
            }
        }
        sub_1451c86d0(v49, local_208);
    continue_b30:
        *(uint128_t *)local_238 = *(uint128_t *)local_208;
        *(uint64_u *)&local_238[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xe66232ad, 25.0f, 5000, 0, 1, ((uint64_t)(local_238)), (uint32_t)(v47 + 1000));
        v47 = (uint32_t)v47 + 1;
    }
    return v48;
}

uint64_t class_1466620d0::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    int32_t v1, v19, v22, v26, v30, v113, v118;
    uint64_t v2, v4, v5, v14, v15, v17, v24, v36, v41, v53, v54, v60, v72, v86, v88, v89, v94, v95, v103,
        v105, v112;
    struct s_1410223c0_35 *v3;
    uint32_t v6, v8, v9, v18, v25, v31, v33, v34, v50, v56, v57, v58, v61, v64, v66, v67, v71, v77, v78,
        v79, v85, v87, v96, v98, v99, v100, v114, v115;
    struct s_1410223c0_32 *v7;
    void *v10, *v20, *v28, *v35, *v38, *v49, *v51, *v55, *v59, *v62, *v68, *v69, *v70, *v101, *v102;
    struct s_1410223c0_33 *v11;
    struct s_1410223c0_34 *v12;
    uint8_t v13, v27, v91, v117;
    bool v16;
    int64_t v21, v29, v63, v93;
    struct s_1410223c0_43 *v23;
    struct s_1410223c0_42 *v32;
    struct s_14109b1e0_0 *v37;
    float v39, v40, v45, v46, v47, v48, v90;
    uint128_t v42, v43, v44, v76, v80, v81, v82, v83, v92, v106, v107, v108, v109, v110, v111, v116;
    struct s_1410223c0_36 *v52;
    struct s_1410223c0_37 *v65;
    struct s_144ff9ef0_0 *v73;
    struct s_1410223c0_38 *v74;
    struct s_1410223c0_39 *v75;
    struct s_1410223c0_40 *v84;
    struct s_1410223c0_41 *v97;
    struct s_14109b1e0_0 *v104;
    uint8_t local_398[64];
    uint8_t local_351[25];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[16];
    uint8_t local_2f8[592];

    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)((void *)a2)) + v5 + 5336);
            if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = (struct s_1410223c0_33 *)sub_144ef6310(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                            if (v11 != NULL) {
                                v12 = (struct s_1410223c0_34 *)sub_144fce000(v11->f0x14_32);
                                if (v12 != NULL) {
                                    v3 = (struct s_1410223c0_35 *)sub_140f371e0(v12->f0x88_32);
                                    if (v3 != NULL && v3->f0x2b58_32 == 1) break;
                                }
                            }
                        }
                    }
                }
            }
            v5 = v5 + 40;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                v2 = 0;
                v3 = NULL;
                goto L_b17;
            }
        }
        v2 = (v5 & 0xffffffffffffff00) | 1;
        v13 = (v3->f0xb273_8 >> 3) & 1;
        v14 = ((uint64_t)v3 & 0xffffffffffffff00) | v13;
        this->f0x18d_8 = v13;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            if (v3->f0xacc0_f32 > 5.0f || (v3->f0xb273_8 & 8) != 0) {
                return v14;
            }
        }
    }
L_b17:
    v15 = sub_141023310(a2);
    *(uint64_u *)&local_351[1] = v2;
    v16 = (uint8_t)v15 != 0;
    if (!(v16 || (int32_t)a2->f0x2b70_32 > 2)) {
        if (a2->f0x2ba4_32 != 0) {
            if (a2->f0x2ba0_32 == 0) {
                a2->f0x2ba0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        this->vt->vf11(this, a2, 16, 0);
        v26 = a2->f0x1c98_32;
        if (v26 > 0) {
            v27 = a2->f0x2bb3_8;
            v28 = ((char *)((void *)a2)) + 5336;
            v29 = 0;
            v30 = v26;
            for (;;) {
                v31 = *(uint32_u *)v28;
                if (v31 != 0x1ffff) {
                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v33 = v31 & 0x1ffff;
                    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                    if ((~v34 & v32->f0x30_32) == 0) {
                        if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                            v35 = (void *)v32->f0x0_64;
                            if (v35 != NULL) {
                                v36 = sub_14526f780(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156));
                                if (v36 != 0) {
                                    v37 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v36)));
                                    if (v27 != 0) {
                                        sub_14109b1c0(v37, 82, 0, 1000, 21);
                                    }
                                    sub_14109b1c0(v37, 74, 0, 1000, 21);
                                    v30 = a2->f0x1c98_32;
                                }
                            }
                        }
                    }
                }
                v29 = v29 + 1;
                v28 = ((char *)(v28)) + 40;
                if (v29 >= v30) break;
            }
            v25 = this->f0x18_32;
            v2 = *(uint64_u *)&local_351[1];
        } else {
            v25 = this->f0x18_32;
            v2 = *(uint64_u *)&local_351[1];
        }
    } else {
        v17 = this->vt->vf12(this);
        v18 = this->f0x18_32;
        if (((v18 == 16) & (uint8_t)v17) == 1) {
            if (__builtin_expect(!!(v16 && a2->f0x2bac_8 == 0), 0)) {
                sub_1446a7080(a2);
            }
            v19 = a2->f0x1c98_32;
                            if (__builtin_expect(!!(v35 != NULL), 0)) {
                v20 = ((char *)((void *)a2)) + 5336;
                v21 = 0;
                v22 = v19;
                do {
                    v23 = (struct s_1410223c0_43 *)sub_144f3a220(*(uint32_u *)v20);
                    if (v23 == NULL) goto continue_b114;
                    v24 = sub_14526f780(v23->f0x9c_32);
                    if (v24 != 0) {
                        sub_14101fd30(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v24))))), 82);
                        v22 = a2->f0x1c98_32;
                    }
                continue_b114:
                    v21 = v21 + 1;
                    v20 = ((char *)(v20)) + 40;
                } while (v21 < v22);
            }
            this->vt->vf11(this, a2, 13, 0);
            this->f0x1c_8 = 0;
            v25 = this->f0x18_32;
            v2 = *(uint64_u *)&local_351[1];
        } else {
            v25 = v18;
        }
    }
    if ((v25 | 2) == 15) {
        if ((uint8_t)v2 != 0) {
            if ((uint8_t)sub_1410230d0(v3->f0x2a78_32) == 0) {
                if (v25 != 15) {
                    this->vt->vf11(this, a2, 15, 0);
                }
                v38 = ((char *)((void *)this)) + 352;
                *(uint128_t *)v38 = 0;
                *(ptr_u *)&local_398[56] = ((char *)((void *)this)) + 392;
                this->f0x188_32 = 0x3f800000;
                goto L_b90;
            }
        }
        if (v25 == 15) {
            this->vt->vf11(this, a2, 13, 0);
            this->f0x1c_8 = 0;
        }
    }
    v38 = ((char *)((void *)this)) + 352;
    *(uint128_t *)v38 = 0;
    *(ptr_u *)&local_398[56] = ((char *)((void *)this)) + 392;
    this->f0x188_32 = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        *(uint32_u *)&local_398[52] = 0;
        *(ptr_u *)&local_351[17] = v38;
        v39 = 0.0f;
        goto L_b28;
    }
L_b90:
    if (__builtin_expect(!!((uint8_t)sub_1405bb340(((struct class_146399310 *)(v3)), local_308) != 0), 0)) {
        *(uint128_t *)v38 = *(uint128_t *)local_308;
    }
    if ((v3->f0xb22c_32 & 0xfffffffe) == 2) {
        v40 = v3->f0xacc0_f32;
        v41 = *(uint64_u *)&local_398[56];
        v42 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 0x2ad0), *(uint128_u *)v38);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        v47 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45)), 0.2f, -1.0f);
        v48 = as_f32((uint32_t)(~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v47)), 0, 32)));
        *(float_u *)v41 = f32_fma(v48, 4.0f, 1.0f);
        *(uint32_u *)&local_398[52] = (v41 & 0xffffffffffffff00) | (uint8_t)(v40 >= f32_fma(-v48, 12.0f, 12.0f));
        v39 = v40;
    } else {
        *(uint32_u *)&local_398[52] = 0;
        v39 = 0.0f;
    }
    if (v16) {
        if ((int32_t)v3->f0xb268_32 > 2) {
            *(ptr_u *)&local_351[17] = v38;
        } else {
            sub_14156dcf0(((struct s_140a4e4b0_38 *)(sub_1451ad2b0(v3->f0x2a78_32))), 3, 0, 0, 0);
            *(ptr_u *)&local_351[17] = v38;
        }
    } else {
        *(ptr_u *)&local_351[17] = v38;
    }
L_b28:
    ((struct class_146661fa0 *)((struct class_146661fa0 *)this))->vf7(a2, a3);
    v49 = ((char *)((void *)this)) + 272;
    sub_14101e890(((struct s_14101e890_0 *)(v49)), a2);
    if ((uint8_t)sub_1410230b0(((struct s_14101e890_0 *)(v49))) != 0) {
        v50 = this->f0x134_32;
        if (v50 != 0) {
            v51 = (void *)this->f0x138_64;
            v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v53 = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3);
            v54 = 0;
            for (;;) {
                v55 = ((char *)(v51)) + v54;
                if (0.0f > *(float_u *)v55) break;
                v56 = *(uint32_u *)(((char *)(v55)) + 8);
                if (v56 == 0x1ffff) goto continue_b121;
                v57 = v56 & 0x1ffff;
                v58 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v57 << 2));
                if ((~v58 & v52->f0x30_32) != 0 || (v58 & 0x7fe0000) != (v56 & 0xfffe0000)) goto continue_b121;
                v59 = (void *)v52->f0x0_64;
                if (v59 == NULL) goto continue_b121;
                v60 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v59)) + v57 * v52->f0x8_32 + 156))));
                if (v60 == 0) break;
                sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v60))))), 0x11b9829b, 0, 1000, 5);
                break;
            continue_b121:
                v54 = v54 + 12;
                if (v53 == v54) break;
            }
        }
    }
    *(uint64_u *)local_308 = 50;
    *(ptr_u *)&local_351[9] = v3;
    if ((int32_t)a2->f0x1c98_32 < 1) {
        v61 = 0;
    } else {
        v62 = ((char *)((void *)a2)) + 5336;
        v63 = 0;
        do {
            v64 = *(uint32_u *)v62;
            if (v64 == 0x1ffff) goto continue_b57;
            v65 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v66 = v64 & 0x1ffff;
            v67 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2));
            if ((~v67 & v65->f0x30_32) != 0) goto continue_b57;
            if ((v67 & 0x7fe0000) != (v64 & 0xfffe0000)) goto continue_b57;
            v68 = (void *)v65->f0x0_64;
            if (v68 == NULL) goto continue_b57;
            v69 = ((char *)(v68)) + v66 * v65->f0x8_32;
            v70 = ((char *)(v69)) + 156;
            v71 = *(uint32_u *)v70;
            if ((uint8_t)sub_144e2dfb0(v71) != 0) goto continue_b57;
            v72 = ((uint64_t)(sub_145311f50(v71)));
            if (v72 == 0) goto continue_b57;
            v73 = (struct s_144ff9ef0_0 *)sub_145311e70(((void *)(v72)));
            if ((uint8_t)sub_145311e60(v73) == 0) goto continue_b57;
            sub_144ff9ee0(v73, &local_318, 0);
            v74 = (struct s_1410223c0_38 *)sub_144edb7b0(*(uint32_u *)v70);
            if (v74 == NULL) goto continue_b57;
            v75 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v76 = local_318;
            v77 = (uint32_t)(((uint64_t)v69 - v75->f0x0_64) / v75->f0x8_32) & 0x1ffff;
            v78 = *(uint32_u *)(v75->f0x28_64 + ((uint64_t)v77 << 2));
            local_338 = *(uint128_t *)(((char *)(v69)) + 112);
            v79 = v78 & 0xfffe0000;
            sub_144dc3790(&local_338, &local_328);
            v80 = v_fsub32x4(local_328, v76);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            if (__builtin_expect(!!((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(v69))) != 0), 0)) {
                v83 = insert128(v83, as_u32(as_f32((uint32_t)v83) + 10000.0f), 0, 32);
            }
            if ((int16_t)v74->f0x15c8_16 > -1) {
                v83 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v83)), 0, 32);
            }
            v84 = (struct s_1410223c0_40 *)sub_144e59150(*(uint32_u *)v70);
            if (v84 != NULL) {
                v85 = as_u32(as_f32((uint32_t)v83) * 0.5f);
                if ((v84->f0x3d_8 & 1) != 0) {
                    v83 = v85;
                }
            }
            if (*(uint8_t *)&local_398[52] != 0) {
                *(uint8_t *)local_351 = 0;
                v86 = sub_140b1d620(((struct s_1400016d0_33 *)(v69)), 0x4b1ac8a5, local_351);
                if ((*(uint8_t *)local_351 & (uint8_t)v86) != 0) {
                    v83 = insert128(v83, as_u32(as_f32((uint32_t)v83) * 0.5f), 0, 32);
                }
            }
            v87 = *(uint32_u *)&local_308[4];
            *(uint32_u *)&local_308[4] = v87 + 1;
            v88 = (uint64_t)&local_308[8] + (uint64_t)v87 * 12;
            *(uint32_u *)v88 = v83;
            *(uint32_u *)(v88 + 4) = 0;
            *(uint32_u *)(v88 + 8) = v79 | v77;
        continue_b57:
            v63 = v63 + 1;
            v62 = ((char *)(v62)) + 40;
        } while (v63 < (int32_t)a2->f0x1c98_32);
        v61 = *(uint32_u *)&local_308[4];
        v2 = *(uint64_u *)&local_351[1];
        v3 = ((struct s_1410223c0_35 *)(*(ptr_u *)&local_351[9]));
    }
    if (v61 != 0) {
        v89 = v61;
        v90 = *(float_u *)*(uint64_u *)&local_398[56];
        sub_14119cf60(((struct s_140420370_53 *)(&local_308[8])), local_398 + v89 * 12 + 152, v89, ((uint64_t)(sub_14119d390)));
        if (*(uint32_u *)&local_308[4] == 0) {
            v91 = 0;
        } else {
            *(uint64_u *)&local_398[56] = 0;
            v92 = (uint128_t)as_u32(v90 * v90);
            v93 = v39 > 10.0f ? (int64_t)(int32_t)(((uint64_t)f32_to_i32_trunc(v39 * 0.1f) << 1) + 2) : 2;
            v94 = (uint64_t)local_2f8;
            v95 = 0;
            do {
                v96 = *(uint32_u *)v94;
                if (v96 == 0x1ffff) goto continue_b72;
                v97 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v98 = v96 & 0x1ffff;
                v99 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2));
                if ((~v99 & v97->f0x30_32) != 0) goto continue_b72;
                v100 = v96 & 0xfffe0000;
                if ((v99 & 0x7fe0000) != v100) goto continue_b72;
                v101 = (void *)v97->f0x0_64;
                if (v101 == NULL) goto continue_b72;
                v102 = ((char *)(v101)) + v98 * v97->f0x8_32;
                v103 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v102)) + 156))));
                if (v103 == 0) goto continue_b72;
                if (__builtin_expect(!!(v95 > 5), 0)) {
                    v104 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v103)));
                    sub_141023090(v104, 0x69a2f4d0);
                    *(uint32_u *)&local_398[32] = 5;
                    v105 = 0x7e90b4ef;
                } else {
                    v104 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v103)));
                    if (*(uint8_t *)&local_398[52] != 0 && (int64_t)v95 < v93) {
                        sub_14109b1c0(v104, 116, 0, 1000, 5);
                        v106 = *(uint128_t *)(((char *)(v102)) + 112);
                        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v108 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v107, v107, 1, 3)), 0x4200000042000000, v_fneg32x4(v106)), *(uint128_u *)*(uint64_u *)&local_351[17]);
                        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v111, u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_141023060(v104, 0xf5fb7c83, 0, 1000, 5);
                            if (*(uint8_t *)&local_351[1] != 0) {
                                v112 = *(uint64_u *)&local_351[9] + 0xb254;
                                *(uint8_t *)v112 = *(uint8_t *)v112 | 2;
                            }
                        }
                        *(uint64_u *)&local_398[56] = 1;
                        v113 = *(uint32_u *)&local_398[56];
                        if (v113 <= 0) {
                            *(uint64_u *)&local_398[56] = (v_fcmp_ugt32x4(v111, v_shuffle32x4(v92, v92, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        }
                    }
                    sub_141023090(v104, 0x7e90b4ef);
                    *(uint32_u *)&local_398[32] = 5;
                    v105 = 0x69a2f4d0;
                }
                sub_141023060(v104, v105, 0, 1000, *(uint32_u *)&local_398[32]);
            continue_b72:
                v95 = v95 + 1;
                v94 = v94 + 12;
            } while (v95 < *(uint32_u *)&local_308[4]);
            v2 = *(uint64_u *)&local_351[1];
            v3 = ((struct s_1410223c0_35 *)(*(ptr_u *)&local_351[9]));
            v91 = *(int32_u *)&local_398[56] > 0;
        }
        this->f0x18d_8 = 0;
        if ((uint8_t)v2 != 0 && (v3->f0xb246_8 & 1) != 0) goto L_b83;
        if (((uint8_t)*(uint32_u *)&local_398[52] & v91) == 1) {
            v114 = this->f0x180_32;
            v115 = *(uint32_u *)&g_14abbef40;
            if (v114 == 0) {
                v3 = ((struct s_1410223c0_35 *)(*(ptr_u *)&local_351[9]));
                v2 = *(uint64_u *)&local_351[1];
                this->f0x180_32 = v115;
            } else {
                v116 = sub_1452da5b0(v115, v114);
                v3 = ((struct s_1410223c0_35 *)(*(ptr_u *)&local_351[9]));
                v2 = *(uint64_u *)&local_351[1];
                if (as_f32((uint32_t)v116) >= 0.1f) {
                    this->f0x18d_8 = 1;
                }
            }
        } else {
            this->f0x180_32 = 0;
        }
    }
    if ((uint8_t)v2 == 0) {
        v3 = NULL;
        v14 = this->sub_141023110(a2, a3, ((struct s_140d34500_32 *)(v3)));
        return v14;
    }
L_b83:
    v117 = v3->f0xaca8_8;
    if ((v117 & 2) != 0) {
        v118 = v3->f0xaca4_32;
        if (v118 <= 2) {
            if ((((v118 == 2) | ((v117 >> 3) | v117)) & 1) == 0) {
                if ((uint8_t)sub_1452dd4c0(v3->f0xb1b4_32, v3->f0xb1b8_32) == 0) {
                    this->f0x18d_8 = 1;
                }
            }
        }
    }
    v3->f0xb273_8 = (v3->f0xb273_8 & 0xf7) | (this->f0x18d_8 << 3);
    v14 = this->sub_141023110(a2, a3, ((struct s_140d34500_32 *)(v3)));
    return v14;
}

uint64_t sub_141023060(struct s_14109b1e0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = sub_142e8ff50(a2);
    return sub_14109b1e0(a1, (uint32_t)v1, a3, a4, a5);
}

uint64_t sub_141023090(struct s_1454e67e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142e8ff50(a2);
    return sub_1454e67e0(a1, (uint32_t)v1);
}

int8_t sub_1410230b0(struct s_1410230b0_0 *a1)
{
    return *(uint32_u *)(a1->f0x30_64 + 7320) == a1->f0x24_32;
}

int8_t sub_1410230d0(uint32_t a1)
{
    struct s_1410230d0_32 *v1;
    struct s_1410230d0_33 *v2;

    v1 = (struct s_1410230d0_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1410230d0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x5ddd_8 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_1466620d0::sub_141023110(struct class_14638e010 *a2, float a3, struct s_140d34500_32 *a4)
{
    struct s_141023110_32 *v1;
    bool v2;
    uint32_t v3, v5, v6, v13, v14, v15, v16;
    struct s_141023110_34 *v4;
    void *v7, *v8, *v11;
    uint8_t v9, v18;
    float v10, v17;
    struct s_141023110_33 *v12;

    this->f0x100_64 = 0x1600000000;
    this->f0x61_8 = 0;
    this->f0x5c_32 = 22;
    v1 = (struct s_141023110_32 *)sub_14101e930(a2);
    v2 = this->f0x18_32 == 16;
    if (__builtin_expect(!!((v2 | (v1 == NULL)) == 0), 0)) {
        v3 = v1->f0x2a064_32;
        v1 = (struct s_141023110_32 *)((uint64_t)v3 & 0x1ffff);
        if ((uint64_t)v1 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
                if (((v5 >> 17) & 0x3ff) == v3 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v1 = (struct s_141023110_32 *)(uint64_t)((uint32_t)(uint64_t)v1 * v4->f0x8_32);
                            v8 = ((char *)(v7)) + (uint64_t)v1;
                            if (*(uint8_t *)(((char *)(v8)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v8)) + 250) - 12) <= 2) {
                                v1 = (struct s_141023110_32 *)sub_141960cf0(*(uint32_u *)(((char *)(v8)) + 156));
                                if ((uint8_t)(uint64_t)v1 == 0) {
                                    this->f0x100_32 = 2;
                                    this->f0x61_8 = 1;
                                    return (uint64_t)v1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = 1;
    if (__builtin_expect(!!(a4 != NULL && (int32_t)a4->f0xb224_32 >= 6), 0)) {
        v10 = 5.0f;
        v9 = 0;
    } else {
        v10 = 15.0f;
    }
    if (__builtin_expect(!!(v2 || a2->f0x2ba4_32 <= 5), 1)) {
        return (uint64_t)v1;
    }
    v11 = ((char *)((void *)a2)) + 7600;
    v12 = (struct s_141023110_33 *)sub_145211700(((struct class_1466d26b0 *)(v11)));
    if ((int32_t)(uint64_t)v12 < 1) {
        v13 = 0;
        v1 = (struct s_141023110_32 *)v12;
    } else {
        v14 = 0;
        v13 = 0;
        do {
            v1 = (struct s_141023110_32 *)sub_1451c86c0(v11, v14);
            if (*(uint32_u *)(((char *)((void *)v1)) + 168) == 3) {
                v15 = *(uint32_u *)(((char *)((void *)v1)) + 164) - 5;
                v13 = v13 + (v15 < 0xfffffffe);
                v1 = (struct s_141023110_32 *)(uint64_t)v15;
            }
            v16 = v14 + 1;
            v14 = v16;
        } while ((uint32_t)(uint64_t)v12 != v14);
    }
    if (__builtin_expect(!!(v13 != (uint32_t)(uint64_t)v12), 0)) {
        this->f0x184_32 = 0;
        return (uint64_t)v1;
    }
    v17 = a3 + this->f0x184_f32;
    this->f0x184_f32 = v17;
    v18 = !(v17 >= v10);
    v1 = (struct s_141023110_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v18);
    if ((v9 | v18) != 0) {
        return (uint64_t)v1;
    }
    this->f0x100_32 = 6;
    this->f0x61_8 = 1;
    return (uint64_t)v1;
}

int32_t sub_141023310(struct s_141023310_0 *a1)
{
    uint64_t rdi;
    struct s_141023310_32 *v1;
    void *v2, *v8, *v9;
    int64_t v3;
    uint32_t v4, v6, v7, v15, v21;
    struct s_141023310_33 *v5;
    struct s_141023310_39 *v10;
    struct s_141023310_34 *v11;
    struct s_141023310_40 *v12;
    struct s_141147520_0 *v13;
    uint64_t v14;
    struct s_141023310_35 *v16;
    struct s_141023310_36 *v17;
    struct s_141023310_37 *v18;
    struct s_141023310_38 *v19;
    uint128_t v20;

    if (a1->f0x2bac_8 != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(a1->f0x2ba0_32 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141023310_32 *)sub_141023780(a1);
    if ((uint8_t)sub_1410236c0(a1) != 0) {
        if ((int32_t)a1->f0x1c98_32 >= 1) {
            v2 = ((char *)((void *)a1)) + 5336;
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)v2;
                if (v4 == 0x1ffff) goto continue_b13;
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) goto continue_b13;
                if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b13;
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) goto continue_b13;
                v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                if (v1 != NULL) {
                    v10 = (struct s_141023310_39 *)sub_1452a8db0(((struct s_1400016d0_33 *)(v9)), v1, 0);
                    if (v10 != NULL) break;
                }
                v11 = (struct s_141023310_34 *)sub_144ef6310(*(uint32_u *)(((char *)(v9)) + 156));
                if (v11 == NULL) goto continue_b13;
                v12 = (struct s_141023310_40 *)sub_144fce000(v11->f0x14_32);
                if (v12 == NULL) goto continue_b13;
                v10 = (struct s_141023310_39 *)sub_144fcdfb0(v12->f0x88_32);
                if (v10 == NULL) goto continue_b13;
                if (v10->f0x2b58_32 == 1) break;
            continue_b13:
                v3 = v3 + 1;
                if (v3 >= (int32_t)a1->f0x1c98_32) goto L_b14;
                v2 = ((char *)(v2)) + 40;
            }
            if (__builtin_expect(!!((uint8_t)sub_140f4c660(((struct s_1407f5140_32 *)(v10->f0x2ab8_64))) == 0), 1)) {
                return 0;
            }
            v13 = (struct s_141147520_0 *)sub_1451ad2b0(v10->f0x2a78_32);
            if (v13 != NULL) {
                v14 = sub_141147520(v13, 0);
                if (v1 == NULL || (uint8_t)v14 != 0) {
                    return 0;
                }
                goto L_b15;
            }
        }
    }
L_b14:
    if (v1 == NULL) {
        return 0;
    }
L_b15:
    v15 = v1->f0x9c_32;
    v16 = (struct s_141023310_35 *)sub_144e63d10(v15);
    if (v16 != NULL && (v16->f0x234_8 & 0x40) != 0) {
        rdi = v15;
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v17 = (struct s_141023310_36 *)sub_144dd7540(v15);
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_141023310_37 *)v17->f0x898_64;
    if (__builtin_expect(!!(((v18 == NULL) | ((v17->f0x10_8 & 0x20) == 0)) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)(v18->f0xfa_8 - 9) <= 2) {
        v19 = (struct s_141023310_38 *)sub_144dd1230(v18->f0x9c_32);
        if (v19 != NULL && (v19->f0x10_8 & 1) != 0) {
            rdi = v15;
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v20 = sub_140faa580(((struct class_1462e6510 *)(v1)));
    v21 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v20) > 0.5f) {
        return v21;
    }
    return 0;
}

void sub_141023550(struct s_141023550_0 *a1, struct s_141023550_1 *a2, uint32_t a3, struct class_146600350 *a4)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v8, *v9;
    uint32_t v4, v6, v7;
    struct s_141023550_32 *v5;
    uint8_t local_148[258];

    a1->f0x18_32 = a3;
    a1->f0x1c_8 = 1;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    v1 = a2->f0x1c98_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = ((char *)((void *)a2)) + 5336;
    for (;;) {
        if (v2 < a2->f0x1c98_32) {
            v4 = *(uint32_u *)v3;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                        sub_144ed0120(local_148, 0, v9);
                        if (a4 != NULL) {
                            if ((uint8_t)sub_14519fae0(a4, ((struct s_1400704c0_1 *)(local_148))) != 0) {
                                sub_140d00480(((struct s_1400016d0_33 *)(v9)), a1->f0x18_32);
                            }
                        } else {
                            sub_140d00480(((struct s_1400016d0_33 *)(v9)), a1->f0x18_32);
                        }
                    }
                }
            }
        }
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 40;
        if ((uint64_t)v1 == v2) break;
    }
    return;
}

int32_t sub_1410236c0(struct s_1410236c0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v9;
    uint32_t v5, v7, v8;
    struct s_1410236c0_32 *v6;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 5336;
        v4 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(uint32_u *)v3;
            if (v5 == 0x1ffff) goto continue_14102374d;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_14102374d;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_14102374d;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32))) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        continue_14102374d:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint32_t)v1);
            if (v4 != (uint32_t)v1) {
                v3 = ((char *)(v3)) + 40;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_141023780(struct s_141023780_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7, v10;
    struct s_141023780_32 *v5;
    void *v8;
    struct s_145311de0_0 *v9;
    struct s_141023780_34 *v11;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 5336);
        if (v4 == 0x1ffff) goto continue_b7;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b7;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b7;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_145311de0_0 *)sub_141023850(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
        if (v9 == NULL) goto continue_b7;
        v10 = *(uint32_u *)(((char *)(sub_145311de0(v9))) + 72);
        v11 = (struct s_141023780_34 *)sub_144f200a0(v10);
        if (v11 == NULL) goto continue_b7;
        if ((uint8_t)sub_144e238f0(v11->f0x9c_32) != 0) {
            return (void *)v11;
        }
    continue_b7:
        v3 = v3 + 40;
    } while (v2 != v3);
    return NULL;
}

uint64_t sub_141023850(uint32_t a1)
{
    struct s_141023850_32 *v1;

    v1 = (struct s_141023850_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 398);
}

struct s_141023880_0 *sub_141023880(struct s_141023880_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v7, *v10;
    uint8_t v4;
    uint64_t v5, v6, v8, v11, v13, v17;
    int32_t v9, v12, v14, v15, v16, v18, v19;
    uint8_t local_68[48];

    v1 = ((char *)((void *)a1)) + 60;
    *(v256_u *)(((char *)((void *)a1)) + 25) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((char *)((void *)a1)) + 92;
        v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(uint64_u *)v2 + 5192;
        v6 = *(uint64_u *)v5;
        a1->f0x58_64 = 109;
        a1->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
        *(uint128_u *)v1 = 0;
        if (v4 == 0) {
            sub_1455db994();
            v6 = *(uint64_u *)v5;
        }
        a3 = (uint32_t)a3;
        v7 = ((char *)((void *)a1)) + 96;
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192);
        a1->f0x58_64 = 109;
        a1->f0x60_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
        *(uint128_u *)v1 = 0;
        v3 = ((char *)((void *)a1)) + 92;
        v7 = ((char *)((void *)a1)) + 96;
    }
    if (v6 == 0) {
        *(uint128_t *)&local_68[32] = 0;
    }
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(a2)) + (v8 << 2));
        v10 = ((char *)(v1)) + ((uint64_t)(v9 >> 5) << 2);
        v11 = (uint64_t)v9 * 12;
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        v12 = *(uint32_u *)(g_14ab76d40 + v11);
        v13 = (uint64_t)local_68 + ((uint64_t)(v12 >> 5) << 2) + 32;
        v14 = *(uint32_u *)v13;
        if (!((v14 >> (v12 & 0x1f)) & 1)) {
            v15 = *(uint32_u *)v3;
            *(uint32_u *)v13 = ((uint32_t)1 << ((uint8_t)v12 & 0x1f)) | v14;
            *(uint32_u *)v3 = v15 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)v15 << 2)) = v12;
        }
        v16 = *(uint32_u *)(g_14ab76d44 + v11);
        v17 = (uint64_t)local_68 + ((uint64_t)(v16 >> 5) << 2) + 32;
        v18 = *(uint32_u *)v17;
        if (!((v18 >> (v16 & 0x1f)) & 1)) {
            *(uint32_u *)v17 = ((uint32_t)1 << ((uint8_t)v16 & 0x1f)) | v18;
            v19 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v19 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)v19 << 2)) = v16;
        }
        v8 = v8 + 1;
    } while ((uint32_t)a3 != v8);
    return a1;
}

int32_t sub_141023a30(struct s_141023a30_0 *a1, struct s_141023a30_1 *a2, void *a3)
{
    uint32_t v1, v2, v7, v9, v10, v14, v16, v20, v23, v25, v26, v30, v32, v50, v55, v69;
    uint64_t v3, v15, v21, v35, v44, v46, v47, v48, v51, v52, v54, v56, v57, v58, v59, v60, v64, v65,
        v67, v68, v75, v77, v79, v80;
    void *v4, *v5, *v11, *v12, *v13, *v27, *v28, *v29, *v61;
    uint64_t v6, v22, v70, v71, v72, v73, v74, v76, v78;
    struct s_141023a30_32 *v8;
    int32_t v17, v19, v45, v49, v62, v63;
    struct s_141024180_0 *v18;
    struct s_141023a30_33 *v24;
    struct s_141023a30_34 *v31;
    struct s_141023a30_35 *v33;
    struct s_141023a30_36 *v34;
    uint128_t v36, v37, v38, v39, v40, v41;
    float v42, v53, v66;
    struct s_141023a30_38 *v43;
    struct s_141023a30_39 *v81;
    uint8_t local_5b8[47];
    uint8_t local_589[17];
    uint8_t local_578[804];
    uint8_t local_250[404];

    if (__builtin_expect(!!((int32_t)a2->f0x1c98_32 < 1), 0)) {
        v1 = a1->f0x11f4_32;
        if (((v1 != 0) | a1->f0x1214_8) != 1) {
            return 0;
        }
        *(uint32_u *)&local_578[800] = 0;
        *(uint32_u *)&local_250[400] = 0;
        v2 = v1;
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a2)) + 5320;
        *(uint64_u *)&local_589[1] = 0;
        *(ptr_u *)&local_589[9] = ((char *)((void *)a1)) + 2176;
        v5 = ((char *)((void *)a2)) + 5336;
        v6 = 0;
        do {
            v7 = *(uint32_u *)v5;
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b9;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b9;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b9;
            v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
            if ((uint32_t)sub_141021220(((struct s_1400016d0_33 *)(v12))) == 4) goto continue_b9;
            v13 = ((char *)(v12)) + 156;
            v14 = *(uint32_u *)v13;
            v15 = sub_1410211a0(v14, 30);
            v16 = a1->f0x874_32;
            if ((uint8_t)v15 != 0) {
                sub_140d00480(((struct s_1400016d0_33 *)(v12)), v16);
                if ((uint8_t)sub_145729f80(a1->f0x1208_32, a1->f0x121a_8, *(uint16_u *)(((char *)(v12)) + 248)) != 0) {
                    sub_144d99240(*(uint32_u *)v13);
                }
            } else if ((uint8_t)sub_1410211a0(v14, v16) == 0) goto continue_b9;
            v17 = *(uint64_u *)&local_589[1];
            *(uint64_u *)&local_589[1] = (uint32_t)(v17 + 1);
            v18 = ((struct s_141020010_0 *)(*(ptr_u *)&local_589[9]));
            *(ptr_u *)(((char *)(a3)) + ((int64_t)v17 << 3)) = v12;
            sub_141024180(v18, ((struct s_1400016d0_33 *)(v12)));
        continue_b9:
            v19 = a2->f0x1c98_32;
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 40;
        } while (v6 < v19);
        v20 = a1->f0x11f4_32;
        if (((*(uint32_u *)&local_589[1] < v20) | a1->f0x1214_8) == 0) {
            return *(uint64_u *)&local_589[1];
        }
        *(uint32_u *)&local_578[800] = 0;
        *(uint32_u *)&local_250[400] = 0;
        if (v19 < 1) {
            v2 = v20;
        } else {
            v21 = *(uint32_u *)&local_589[1];
            v22 = 0;
            do {
                v23 = *(uint32_u *)(((char *)(v4)) + v22 * 40 + 16);
                if (v23 == 0x1ffff) goto continue_b51;
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v25 = v23 & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v24->f0x30_32) != 0) goto continue_b51;
                if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b51;
                v27 = (void *)v24->f0x0_64;
                if (v27 == NULL) goto continue_b51;
                v28 = ((char *)(v27)) + v25 * v24->f0x8_32;
                v29 = ((char *)(v28)) + 156;
                v30 = *(uint32_u *)v29;
                if (sub_144dd7510(v30) != 0) goto continue_b51;
                v31 = (struct s_141023a30_34 *)sub_144fcdf80(((struct s_1400016d0_33 *)(v28)));
                if (v31 != NULL && v31->f0x84_32 == 7) goto continue_b51;
                if ((uint8_t)sub_145451d40(v30, 125) != 0) goto continue_b51;
                if ((uint8_t)sub_145451d40(v30, 113) != 0) goto continue_b51;
                if ((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(v28))) != 0) goto continue_b51;
                *(uint8_t *)local_589 = 0;
                if (__builtin_expect(!!((uint8_t)sub_140b1d620(((struct s_1400016d0_33 *)(v28)), 0x4f3f48b5, local_589) == 0 || *(uint8_t *)local_589 == 0), 0)) {
                    if ((uint32_t)sub_141021220(((struct s_1400016d0_33 *)(v28))) == 4) goto continue_b51;
                    v32 = *(uint32_u *)v29;
                    v33 = (struct s_141023a30_35 *)sub_144edb7b0(v32);
                    if (v33 == NULL) goto continue_b51;
                    v34 = (struct s_141023a30_36 *)v33->f0x1b80_64;
                    if (v34 != NULL && (v34->f0x18_8 & 1) != 0) goto continue_b51;
                    if (*(int32_u *)&local_589[1] >= 1) {
                        v35 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(a3)) + (v35 << 3)) == (uint64_t)v28) goto continue_b51;
                            v35 = v35 + 1;
                        } while (v21 != v35);
                    }
                    v36 = *(uint128_t *)(((char *)(v28)) + 112);
                    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v38 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36), *(uint128_u *)(((char *)((void *)a1)) + 64));
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    if ((*(uint8_t *)(sub_144e59150(v32) + 61) & 1) != 0) {
                        v42 = 100000.0f - as_f32((uint32_t)v41);
                    } else {
                        v42 = as_f32((uint32_t)(v41 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v43 = (struct s_141023a30_38 *)sub_144edb7b0(v32);
                        if (__builtin_expect(!!(v43 != NULL && (int8_t)v43->f0x15c9_8 < 0), 0)) {
                            if ((a1->f0x121c_8 & 4) != 0) goto continue_b51;
                            v42 = -200000.0f - as_f32((uint32_t)v41);
                        }
                        v44 = ((uint64_t)(sub_1409ebe80(v32)));
                        if (v44 != 0) {
                            v45 = *(uint32_u *)&local_250[400];
                            v46 = (int64_t)v45 << 3;
                            v47 = (uint64_t)local_5b8 + v46 + 872;
                            if (v45 == 0) {
                                v48 = (uint64_t)local_250;
                            } else {
                                v48 = (uint64_t)local_250;
                                while (*(uint64_u *)v48 != v44) {
                                    if (v46 == 8) {
                                        v48 = v47;
                                        break;
                                    }
                                    v48 = v48 + 8;
                                    v46 = v46 - 8;
                                }
                            }
                            if (((v45 == 50) | (v48 != v47)) == 0) {
                                *(uint32_u *)&local_250[400] = v45 + 1;
                                *(uint64_u *)v47 = v44;
                                v42 = v42 + 10000.0f;
                            }
                        }
                    }
                    v49 = *(uint32_u *)&local_578[800];
                    v50 = v49 + 1;
                    *(uint32_u *)&local_578[800] = v50;
                    v51 = (uint64_t)local_5b8 + ((int64_t)v49 << 4);
                    *(ptr_u *)(v51 + 64) = v28;
                    *(float_u *)(v51 + 72) = v42;
                    if (v49 < 1) goto continue_b51;
                    v52 = (uint64_t)local_5b8 + ((uint64_t)v50 << 4);
                    v53 = *(float_u *)(v52 + 56);
                    v54 = *(uint64_u *)(v52 + 48);
                    v55 = *(uint32_u *)(v52 + 60);
                    v57 = (uint64_t)v50 - 1;
                    v56 = (uint64_t)v50 - 2;
                    for (;;) {
                        v58 = v56 >> 1;
                        v59 = (uint64_t)local_5b8 + (v58 << 4);
                        if (!(v53 > *(float_u *)(v59 + 72))) break;
                        *(uint128_u *)(local_5b8 + (v57 << 4) + 64) = *(uint128_u *)(v59 + 64);
                        if (v56 <= 1) {
                            v57 = 0;
                            break;
                        }
                        v56 = v58 - 1;
                        v57 = v58;
                    }
                    v60 = (uint64_t)local_5b8 + (v57 << 4);
                    *(uint64_u *)(v60 + 64) = v54;
                    *(float_u *)(v60 + 72) = v53;
                    *(uint32_u *)(v60 + 76) = v55;
                }
            continue_b51:
                v22 = v22 + 1;
            } while (v22 < (int32_t)a2->f0x1c98_32);
            v2 = a1->f0x11f4_32;
        }
        v3 = *(uint64_u *)&local_589[1];
    }
    if ((int32_t)v2 <= (int32_t)v3) {
        return v3;
    }
    v61 = ((char *)((void *)a1)) + 2176;
    v3 = (int32_t)v3;
    do {
        v62 = *(uint32_u *)&local_578[800];
        if (v62 == 0) {
            return v3;
        }
        if (__builtin_expect(!!(v62 < 2), 0)) {
            v63 = v62;
        } else {
            v64 = (uint64_t)(uint32_t)v62 << 4;
            v65 = (uint64_t)local_5b8 + v64;
            v66 = *(float_u *)(v65 + 56);
            v67 = v65 + 48;
            v68 = *(uint64_u *)v67;
            v69 = *(uint32_u *)(v65 + 60);
            *(uint128_u *)v67 = *(uint128_u *)local_578;
            v70 = v64 - 16;
            v71 = (v70 >> 4) - 1;
            v72 = v71 >> 1;
            if (__builtin_expect(!!(v72 < 1), 0)) {
                v73 = 0;
            } else {
                v74 = 0;
                do {
                    v75 = v74 << 1;
                    v73 = v75 + 1;
                    v76 = v75 + 2;
                    if (__builtin_expect(!!(!(*(float_u *)(local_5b8 + (v73 << 4) + 72) > *(float_u *)(local_5b8 + (v76 << 4) + 72))), 1)) {
                        v73 = v76;
                    }
                    *(uint128_u *)(local_5b8 + (v74 << 4) + 64) = *(uint128_u *)(local_5b8 + (v73 << 4) + 64);
                    v74 = v73;
                } while (v74 < v72);
            }
            if (__builtin_expect(!!(((uint8_t)v70 & 0x10) == 0 && v73 == v72), 0)) {
                *(uint128_u *)(local_5b8 + (v72 << 4) + 64) = *(uint128_u *)(local_5b8 + (v71 << 4) + 64);
                v73 = v71;
            }
            if (v73 >= 1) {
                for (;;) {
                    v77 = v73 - 1;
                    v78 = v77 >> 1;
                    v79 = (uint64_t)local_5b8 + (v78 << 4);
                    if (!(v66 > *(float_u *)(v79 + 72))) break;
                    *(uint128_u *)(local_5b8 + (v73 << 4) + 64) = *(uint128_u *)(v79 + 64);
                    if (__builtin_expect(!!(v77 <= 1), 0)) {
                        v73 = 0;
                        break;
                    }
                    v73 = v78;
                }
            }
            v80 = (uint64_t)local_5b8 + (v73 << 4);
            *(uint64_u *)(v80 + 64) = v68;
            *(float_u *)(v80 + 72) = v66;
            *(uint32_u *)(v80 + 76) = v69;
            v63 = *(uint32_u *)&local_578[800];
        }
        v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_578 + ((int64_t)v63 << 4) - 16)));
        *(uint32_u *)&local_578[800] = v63 - 1;
        sub_140d00480(v81, a1->f0x874_32);
        if ((uint8_t)sub_145729f80(a1->f0x1208_32, a1->f0x121a_8, v81->f0xf8_16) != 0) {
            sub_144d99240(v81->f0x9c_32);
        }
        *(ptr_u *)(((char *)(a3)) + (v3 << 3)) = v81;
        v3 = v3 + 1;
        sub_141024180(((struct s_141020010_0 *)(v61)), v81);
    } while (v2 != (uint32_t)v3);
    return (uint64_t)v2;
}

void sub_141024180(struct s_141024180_0 *a1, struct s_141024180_1 *a2)
{
    uint32_t v1, v3, v5, v9, v11, v13;
    bool v2;
    struct s_141024180_32 *v4;
    void *v6, *v14;
    uint64_t v7, v8;
    struct s_141024180_33 *v10;
    struct s_141024180_34 *v12;

    if (a1->f0x8_32 == 1) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == a1->f0x20_32) {
        return;
    }
    v2 = a2 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = (void *)a1->f0x28_64;
    if (v1 != 0) {
        v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v8 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v8) == v3) {
                return;
            }
            v8 = v8 + 24;
        } while (v7 != v8);
    }
    if (__builtin_expect(!!(v2), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v12 = (struct s_141024180_34 *)sub_144edb7b0(a2->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = (uint64_t)(v12->f0x1d28_32 != 0) * 3;
    }
    a1->f0x24_32 = v1 + 1;
    if (v6 != NULL) {
        v14 = ((char *)(v6)) + (uint64_t)v1 * 24;
        *(uint32_u *)v14 = v9;
        *(uint64_u *)(((char *)(v14)) + 4) = 0xffffffff;
        *(uint32_u *)(((char *)(v14)) + 12) = 0;
        *(uint32_u *)(((char *)(v14)) + 16) = v13;
        *(uint8_t *)(((char *)(v14)) + 20) = 0;
    }
    return;
}

void sub_1410242a0(struct class_146661150 *a1, struct s_1410244e0_0 *a2, struct s_1410242a0_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v6, v18;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint8_t v14;

    v1 = a1->f0x121c_16;
    v2 = sub_144fd53c0();
    v3 = sub_144dc06d0(a3->f0xb1b4_32, (uint32_t)v2);
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0x11a0_32;
    v6 = sub_144dc06d0(v5, v4);
    if (v5 == v4) {
        v7 = a1->f0x11d8_32;
        v8 = a1->f0x11e0_32;
        v10 = v8 <= v7 + (uint32_t)v3 ? v7 : v8 - (uint32_t)v3;
        v9 = a3->f0xb1c0_32;
        v11 = v9 < (uint32_t)v3 ? 0 : v9 - (uint32_t)v3;
        a1->f0x11d8_32 = v10 > v11 ? v10 : v11;
    }
    if ((uint32_t)v6 >= 0x2711 && a3->f0xb1c4_32 == -2 && (a3->f0xb247_8 & 0x40) != 0) {
        a1->f0x11d8_32 = 0x7530;
    }
    v12 = a3->f0xb1c0_32;
    if (v12 == -1) {
        return;
    }
    if (v12 < (uint32_t)v3) {
        a1->f0x11d8_32 = 0;
    }
    if (!((int8_t)a3->f0xb244_8 < 0)) {
        v13 = a1->f0x11d8_32;
    } else {
        a1->f0x11d8_32 = 0;
        v13 = 0;
    }
    if (__builtin_expect(!!((((uint32_t)v6 > v13) & (((uint8_t)v1 & 1) == 0)) != 1), 1)) {
        if (a1->f0x11d0_32 + (uint32_t)v6 < v13) {
            return;
        }
        if ((uint8_t)sub_1446a5060((uint8_t)v1, a2) == 0) {
            if (__builtin_expect(!!(a1->f0x11d0_32 + (uint32_t)v6 <= a1->f0x11d8_32 + 0x3a98), 0)) {
                v14 = 0;
                goto L_b24;
            }
        }
        v15 = a1->f0x121c_32;
        v14 = 1;
        a1->f0x121c_16 = v15 | 0x20;
        if ((a3->f0xb244_8 & 0x40) == 0 && (a3->f0xb272_8 & 8) == 0) {
            a1->f0x121c_16 = v15 | 0x60;
            if (a1->f0x11dc_32 == 0) {
                a1->f0x11dc_32 = a1->f0x11d8_32 + 0x3a98;
            }
        }
    L_b24:
        if ((uint8_t)sub_140f4bfb0(a3->f0xb27c_32, 0) == 0) {
            v16 = a1->f0x121c_16;
            v17 = a1->f0x11d8_32;
        } else {
            v16 = a1->f0x121c_16;
            v17 = a1->f0x11d8_32;
        }
        if (__builtin_expect(!!((((v14 ^ 1) | (uint8_t)((v16 & 0x40) >> 6)) != 0 || (uint32_t)v6 <= v17) && (((uint8_t)v16 & 0x40) == 0 || (uint32_t)v6 < a1->f0x11dc_32)), 1)) {
            return;
        }
        v18 = 6;
    } else if ((uint8_t)sub_1446a5850(a2) != 0) {
        v18 = 4;
    } else {
        if ((uint32_t)v6 <= a1->f0x11c0_32) {
            return;
        }
        v18 = 4;
    }
    sub_1457295e0(a1, v18); return;
}
