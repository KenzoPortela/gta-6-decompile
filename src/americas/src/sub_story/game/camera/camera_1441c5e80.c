#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_140008e80.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1400888c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_14068f0c0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/camera/camera_1410e65c0.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/camera/camera_1411fc1e0.h"
#include "americas/src/sub_story/game/camera/camera_1411fc3c0.h"
#include "americas/src/sub_story/game/camera/camera_14127a770.h"
#include "americas/src/sub_story/game/control/control_141399810.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/renderer/renderer_141406240.h"
#include "americas/src/sub_story/game/camera/camera_141489020.h"
#include "americas/src/sub_story/game/camera/camera_1414f37c0.h"
#include "americas/src/sub_story/game/camera/camera_1414f3840.h"
#include "americas/src/sub_story/game/weapons/weapons_141509990.h"
#include "americas/src/sub_story/game/weapons/weapons_1415099e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509b80.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d80.h"
#include "americas/src/sub_story/game/physics/physics_1416bec20.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/system/system_1416f6b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/control/control_141826fa0.h"
#include "americas/src/sub_story/game/network/network_141913ee0.h"
#include "americas/src/sub_story/game/system/system_14193e810.h"
#include "americas/src/sub_story/game/camera/camera_14198c900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"
#include "americas/src/sub_story/game/camera/camera_141ba5240.h"
#include "americas/src/sub_story/game/camera/camera_141ba5250.h"
#include "americas/src/sub_story/game/system/system_141c82440.h"
#include "americas/src/sub_story/game/camera/camera_1420b5db0.h"
#include "americas/src/sub_story/game/camera/camera_1420b6080.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b60d0.h"
#include "americas/src/sub_story/game/camera/camera_1420b6170.h"
#include "americas/src/sub_story/game/network/network_1420b6380.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/network/network_1441c1d00.h"
#include "americas/src/sub_story/game/network/network_1441c5640.h"
#include "americas/src/sub_story/game/audio/audio_1443a25f0.h"
#include "americas/src/sub_story/game/audio/audio_1443a2670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144db84b0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8710.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"
#include "americas/src/sub_story/game/camera/camera_145091dd0.h"
#include "americas/src/sub_story/game/camera/camera_145091e40.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"
#include "americas/src/sub_story/game/scene/scene_14544ac20.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cf590.h"
#include "americas/src/sub_story/game/network/network_14553c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145541860.h"
#include "americas/src/sub_story/game/camera/camera_1455ca660.h"
#include "americas/src/sub_story/game/camera/camera_1455ca7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145765fb0.h"
#include "americas/src/sub_story/game/network/network_145895ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145962d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/scene/scene_145bd9c70.h"
#include "americas/src/sub_story/game/camera/camera_145f04c30.h"
#include "americas/src/sub_story/game/camera/camera_145f04d60.h"
#include "americas/src/sub_story/game/camera/camera_145f04d70.h"

int32_t sub_1441c5e80(struct s_1441c5e80_0 *a1, struct s_1441c5e80_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v11, v12;
    uint64_t v3;
    uint128_t v7, v8, v9, v10;

    v1 = (void *)a1 + 208;
    if (__builtin_expect(!!(a1->f0x114_8 != a3), 1)) {
        sub_140a04c00(v1, a3);
        a1->f0x158_8 = a1->f0x158_8 & 0xfe;
    }
    v2 = a2->f0x2c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14a9b3f50 | 8;
        v5 = 0;
        v6 = v2;
        v3 = 0;
        do {
            v7 = sub_1441c5fa0(a2, v5);
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v1, v5, v4,   &v8);
            v9 = v_shuffle32x4(v7, v8, 0, 4, 2, 3);
            v10 = v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
            if (__builtin_expect(!!(as_f32((uint32_t)v10) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0)) {
                v11 = *(uint32_u *)sub_1441c6020(v6, a2->f0x30_64, v5);
                sub_1443a25f0(v1, v5, v7, v11);
                a1->f0x158_8 = a1->f0x158_8 | 1;
                v6 = a2->f0x2c_32;
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v12 = v5 + 1;
            v5 = v12;
        } while (v5 < v6);
        if (((uint8_t)v3 & a4) != 0) {
            sub_1441c6040(a1, a2, 1);
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

float sub_1441c5fa0(struct s_1441c5fa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    float v4;
    bool v5;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        return 0.0f;
    }
    v2 = a1->f0x30_64 + ((uint64_t)a2 << 3);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_1452b36c0(v3) != 0 && (v3 & 0xf00000) != 0xf00000), 1)) {
        v4 = *(float_u *)(v2 + 4);
        v5 = f32_unordered(v4, 0.0f);
        if (f32_lessgreater(v4, 0.0f) || v5) {
            return v4;
        }
    }
    if ((((a1->f0x1c_32 == 7) | a1->f0x40_8) & (v1 == 1)) != 0) {
        return 1.0f;
    }
    return 0.0f;
}

void *sub_1441c6020(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? a2 + ((uint64_t)a3 << 3) : (uint64_t)&g_1499ff728);
}

void sub_1441c6040(struct s_1441c6040_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_30[20];

    if ((uint32_t)a3 == 1) {
        if ((a1->f0x158_8 & 2) == 0) {
            return;
        }
        if (a1->f0x115_8 != 1 || (a1->f0x116_8 & 1) != 0) {
            return;
        }
        a3 = 1;
    }
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = a1;
    *(uint32_u *)&local_30[16] = a3;
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint64_t)v1 << 5;
    for (;;) {
        ((fn_t)*(uint64_u *)(v2 + 24))(v2, local_30);
        if (v3 == 32) {
            return;
        }
        v2 = v2 + 32;
        v3 = v3 - 32;
    }
}

void sub_1441c60b0(struct s_1441c60b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6;

    v1 = a1->f0x34_32;
    if (v1 != a1->f0x30_32) {
        v2 = v1;
        v3 = (void *)a1->f0x38_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 3) {
            v5 = v1;
            v3 = (void *)a1 + 64;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 5);
            v5 = a1->f0x34_32;
        }
        if (v5 != 0) {
            memcpy(v3, a1->f0x38_64, (uint64_t)v5 << 5);
        }
        v6 = (void *)a1->f0x38_64;
        if (((v6 == NULL) | ((uint64_t)a1 + 64 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        a1->f0x38_64 = (uint64_t)v3;
        a1->f0x30_32 = v4;
        v2 = a1->f0x34_32;
    }
    a1->f0x34_32 = v2 + 1;
    *(v256_u *)(v3 + ((uint64_t)(uint32_t)v2 << 5)) = *(v256_u *)a2;
    return;
}

void sub_1441c6160(struct s_1441c6160_0 *a1, struct s_1441c6160_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v10, *v11;
    uint64_t v3, v5, v6, v7, v8, v9;

    v1 = a1->f0x34_32;
    v2 = (void *)a1->f0x38_64;
    v3 = (uint64_t)v1 << 5;
    if (v1 == 0) {
        v4 = v2;
    } else {
        v5 = a2->f0x0_64;
        v6 = a2->f0x10_64;
        v7 = v3 - 32;
        v8 = 0;
        for (;;) {
            v4 = v2 + v8;
            if ((uint8_t)sub_145227dc0(*(uint64_u *)v4, *(uint64_u *)(v4 + 16), v5, v6) != 0) break;
            v8 = v8 + 32;
            if (v3 == v8) {
                return;
            }
        }
        if (v7 != v8) {
            v9 = v8 + 32;
            do {
                v10 = v2 + v9;
                if ((uint8_t)sub_145227dc0(*(uint64_u *)v10, *(uint64_u *)(v10 + 16), v5, a2->f0x10_64) == 0) {
                    *(v256_u *)v4 = *(v256_u *)v10;
                    v5 = a2->f0x0_64;
                    v4 = v4 + 32;
                }
                v9 = v9 + 32;
            } while (v3 != v9);
        }
    }
    v11 = v2 + v3;
    if (v4 == v11) {
        return;
    }
    memmove(v4, v11, ((uint64_t)a1->f0x34_32 << 5) + a1->f0x38_64 - (uint64_t)v11);
    a1->f0x34_32 = a1->f0x34_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v4) >> 5);
    return;
}

struct s_1441c6250_0 *sub_1441c6250(struct s_1441c6250_0 *a1, struct s_1441c6250_1 *a2)
{
    void *v1, *v8, *v9, *v12, *v13;
    uint64_t v2, v3, v6, v10, v11, v14;
    uint32_t v4, v5, v7;

    *(uint128_u *)a1 = 0;
    sub_140ea5ec0(a1, a2);
    v1 = (void *)a1 + 16;
    *(uint128_u *)v1 = 0;
    sub_140ea5ec0(v1, (void *)a2 + 16);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x2c_32 = 0;
    }
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x3c_32 = 0;
    }
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_64 = a2->f0x40_64;
    *(uint128_u *)&a1->f0x48_32 = 0;
    v4 = a2->f0x4c_32;
    if (v4 == 0 || a2->f0x48_32 != 0) {
        v5 = v4;
    } else {
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
        v6 = sub_144d9c140(4, (uint64_t)v4 << 4);
        a1->f0x50_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a1->f0x48_32 = v4;
        v7 = a2->f0x4c_32;
        if (v7 == 0) {
            v5 = 0;
        } else {
            v8 = (void *)a2->f0x50_64;
            v9 = (void *)a1->f0x50_64;
            v10 = (uint64_t)v7 << 4;
            v11 = 0;
            do {
                v12 = v9 + v11;
                if (v12 == NULL) goto continue_b19;
                v13 = v8 + v11;
                *(uint32_u *)v12 = *(uint32_u *)v13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v2 == 0) {
                    *(uint32_u *)(v12 + 4) = 0;
                }
                *(uint32_u *)(v12 + 4) = *(uint32_u *)(v13 + 4);
                *(uint64_u *)(v12 + 8) = *(uint64_u *)(v13 + 8);
            continue_b19:
                v11 = v11 + 16;
            } while (v10 != v11);
            v5 = a2->f0x4c_32;
        }
    }
    a2->f0x48_32 = 0;
    a1->f0x4c_32 = v5;
    a1->f0x48_32 = a2->f0x48_32;
    a2->f0x4c_32 = 0;
    v14 = a1->f0x50_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x50_64 = 0;
    a1->f0x50_64 = a2->f0x50_64;
    a2->f0x50_64 = 0;
    a2->f0x48_32 = 0;
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x58_64 = a2->f0x58_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        a1->f0x64_64 = 0;
    }
    a1->f0x64_64 = a2->f0x64_64;
    a1->f0x6c_8 = a2->f0x6c_8;
    return a1;
}

void sub_1441c64b0(uint32_t a1, struct s_1441c64b0_1 *a2)
{
    struct s_1420b5db0_2 *v1;
    struct s_1420b5db0_2 *v2;
    uint64_t v3;
    uint8_t local_40[16];
    uint8_t local_30[8];

    a2->f0x4_32 = 0;
    *(ptr_u *)&local_40[8] = local_30;
    *(uint64_u *)local_40 = 1;
    sub_1441c6570(&g_14ab77cd0, a1, local_40);
    v1 = *(ptr_u *)&local_40[8];
    sub_1420b5db0(a2, ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64, v1, (void *)v1 + ((uint64_t)*(uint32_u *)&local_40[4] << 3));
    sub_1441c6570(&g_14ab77da0, a1, local_40);
    v2 = *(ptr_u *)&local_40[8];
    sub_1420b5db0(a2, ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64, v2, (void *)v2 + ((uint64_t)*(uint32_u *)&local_40[4] << 3));
    *(uint32_u *)&local_40[4] = 0;
    v3 = *(uint64_u *)&local_40[8];
    if (__builtin_expect(!!(((v3 == 0) | ((uint64_t)local_30 == v3)) == 0), 0)) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1441c6570(struct s_1441c6570_0 *a1, uint32_t a2, struct s_1441c6570_2 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v23, v33;
    void *v2, *v7, *v10, *v16, *v18, *v20, *v21, *v22, *v24, *v27, *v28, *v29, *v31, *v32;
    uint128_t v4, v8;
    uint64_t v14, v17, v19, v25, v26, v30;

    a3->f0x4_32 = 0;
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 5)) != a2) goto continue_1441c65e6;
                v13 = (v6 << 4) | v12;
                if (__builtin_expect(!!(v13 == -1), 1)) {
                    return;
                }
                v14 = ((v12 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 528);
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 << 3;
                if (__builtin_expect(!!(a3->f0x0_32 >= v15), 0)) {
                    v18 = (void *)a3->f0x8_64;
                    v19 = 0;
                    for (;;) {
                        v20 = v18 + v19;
                        if (v20 != NULL) {
                            v21 = v16 + v19;
                            *(uint32_u *)v20 = *(uint32_u *)v21;
                            *(uint32_u *)(v20 + 4) = *(uint32_u *)(v21 + 4);
                        }
                        v19 = v19 + 8;
                        if (v17 == v19) {
                            a3->f0x4_32 = v15;
                            return;
                        }
                    }
                }
                if (v15 == 1) {
                    v22 = (void *)a3 + 16;
                } else {
                    v22 = (void *)sub_144d9c140(4, v17);
                    v23 = a3->f0x4_32;
                    if (v23 != 0) {
                        v24 = (void *)a3->f0x8_64;
                        v25 = (uint64_t)v23 << 3;
                        v26 = 0;
                        do {
                            v27 = v22 + v26;
                            if (v27 != NULL) {
                                v28 = v24 + v26;
                                *(uint32_u *)v27 = *(uint32_u *)v28;
                                *(uint32_u *)(v27 + 4) = *(uint32_u *)(v28 + 4);
                            }
                            v26 = v26 + 8;
                        } while (v25 != v26);
                    }
                }
                v29 = (void *)a3->f0x8_64;
                if (__builtin_expect(!!(((v29 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v29)) == 0), 0)) {
                    sub_144d9c130(v29);
                }
                a3->f0x8_64 = (uint64_t)v22;
                a3->f0x0_32 = v15;
                v30 = 0;
                do {
                    v31 = v22 + v30;
                    if (v31 != NULL) {
                        v32 = v16 + v30;
                        *(uint32_u *)v31 = *(uint32_u *)v32;
                        *(uint32_u *)(v31 + 4) = *(uint32_u *)(v32 + 4);
                    }
                    v30 = v30 + 8;
                } while (v17 != v30);
                a3->f0x4_32 = v15;
                return;
            continue_1441c65e6:
                v33 = (v11 - 1) & v11;
                v11 = v33;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_1441c6730(struct s_1441c6730_0 *a1)
{
    a1->f0x140_64 = 0;
    *(uint128_u *)((void *)a1 + 304) = 0;
    return;
}

void sub_1441c6750(struct s_1441c6750_0 *a1, uint32_t a2)
{
    uint32_t v1, v19, v20, v21, v22, v23, v25, v30;
    void *v2, *v11, *v15, *v17, *v24, *v28;
    int64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v26, v27, v31;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 80;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 271) {
        v11 = (void *)a1 + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 5);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 5;
    v14 = 0;
    do {
        *(uint64_u *)(v11 + v14) = 0x8080808080808080;
        *(uint64_u *)(v11 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 80;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = v15 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 2) + 16;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (void *)a1->f0x10_64;
            v25 = (v23 >> 7) & v20;
            v26 = v25 * 80;
            v27 = v25;
            for (;;) {
                v28 = v24 + v26;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 != 0) break;
                v27 = ((uint32_t)v27 + 1) & v20;
                v26 = v27 * 80;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v28 + v31) = (uint8_t)v23 & 0x7f;
            *(uint32_u *)(v28 + (v31 << 2) + 16) = *(uint32_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 80;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1441c6920(uint32_t a1, void *a2, struct s_1441c6920_2 *a3)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7, *v9;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (void *)a3 + 8;
    v3 = a3->f0x4_32;
    v4 = v1 << 2;
    v5 = (uint64_t)v3 << 2;
    v6 = v2 + v5;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if (v3 >= a1) {
            v7 = v6 - v4;
            memcpy(v6, v7, v4);
            v8 = (uint64_t)v7 - (uint64_t)v2;
            memmove(v6 - v8, v2, v8);
            v6 = v2;
        } else {
            memcpy(v6 + v4 - v5, v2, v5);
            v9 = a2 + v5;
            memcpy(v2, a2, v5);
            a2 = v9;
            v4 = (v1 - v3) << 2;
        }
    }
    memcpy(v6, a2, v4);
    a3->f0x4_32 = a3->f0x4_32 + a1;
    return;
}

void sub_1441c69f0(struct s_1413998a0_0 *a1)
{
    uint32_t local_c;

    sub_144db84b0(a1);
    local_c = 0xffffffff;
    sub_145091dd0(a1, &local_c);
    sub_1413998a0(a1); return;
}

void sub_1441c6a20(struct s_1441c6a20_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((a1->f0x158_8 & 2) != 0) {
        v1 = a1->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_140ee8de0(*(uint64_u *)(v2 + v4));
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

int8_t sub_1441c6a60(uint8_t a1, uint8_t a2)
{
    return ~a2 & a1 & 1;
}

void sub_1441c6a70(struct s_1441c6a70_0 *a1)
{
    a1->f0x158_8 = a1->f0x158_8 | 4;
    return;
}

void sub_1441c6a80(struct s_1441c6a80_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!((a1->f0x158_8 & 2) != 0), 0)) {
        sub_1443a2670(a1->f0xd4_32, a1->f0xd8_64, a2, *(uint32_u *)&g_149ab14c4); return;
    }
    return;
}

int8_t sub_1441c6ab0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13;
    uint128_t v2, v6;
    void *v5, *v8;
    uint64_t v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 208;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 12) != a3) goto continue_1441c6b09;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint64_u *)(a2 + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12 + 20);
                *(uint64_u *)a4 = v12;
                return 1;
            continue_1441c6b09:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

uint64_t sub_1441c6b60(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_1441c6b70(a1, a2, a3);
}

uint64_t sub_1441c6b70(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t local_24;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        do {
            sub_140019da0(*(uint32_u *)(a2 + 16), &local_24);
            if (local_24 == a3) {
                return (uint64_t)a2;
            }
            a2 = a2 + 24;
            v2 = v2 - 24;
        } while (v2 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_1441c6bc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (uint64_t)v10 * 40) == a3) {
                    v11 = v4 << 4;
                    return (v10 | v11) != -1;
                }
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_1441c6c40(struct s_1441c6c40_0 *a1)
{
    void *v1, *v3, *v6, *v8, *v9, *v10, *v11, *v15, *v17, *v19, *v20, *v21, *v23, *v25, *v26, *v27, *v29,
        *v31, *v32, *v33, *v35, *v37, *v38, *v39, *v41, *v43, *v44, *v45, *v47, *v49, *v50, *v51, *v53,
        *v55, *v56, *v57, *v59, *v61, *v62, *v63, *v65, *v67, *v68, *v69, *v71, *v73, *v74, *v75, *v77,
        *v79, *v80, *v81, *v83, *v85, *v86, *v87, *v89, *v91, *v92, *v93, *v95, *v97, *v98, *v99, *v101,
        *v103, *v104, *v105, *v107, *v109, *v110, *v113;
    uint64_t v2, v5, v7, v14, v18, v24, v30, v36, v42, v48, v54, v60, v66, v72, v78, v84, v90, v96, v102,
        v108, v114;
    uint32_t v4, v13, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112;
    struct s_1441c6c40_32 *v12;
    struct s_1441c6c40_33 *v111;

    sub_145766480(a1);
    sub_144fefc30((void *)a1 + 192);
    sub_142232620((void *)a1 + 80);
    v1 = (void *)a1->f0x60_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 112 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x60_64 = 0;
    a1->f0x3c_32 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v3 = (void *)a1->f0x30_64;
    v4 = a1->f0x28_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 * 528 + (uint64_t)v3;
        v6 = v3 + 40;
        do {
            v7 = 0;
            v8 = v6;
            do {
                v9 = v3 + v7;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
                *(uint8_t *)v9 = 128;
                *(uint32_u *)(v8 - 12) = 0;
                v10 = v8 - 8;
                v11 = *(ptr_u *)v10;
                if (__builtin_expect(!!(((v11 == NULL) | (v8 == v11)) == 0), 1)) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v8 - 16) = 1;
                *(uint64_u *)v10 = 0;
            continue_b10:
                v7 = v7 + 1;
                v8 = v8 + 32;
            } while (v7 != 16);
            v3 = v3 + 528;
            v6 = v6 + 528;
        } while ((uint64_t)v3 != v5);
        v3 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v12 = (struct s_1441c6c40_32 *)a1->f0x20_64;
    v13 = a1->f0x18_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 400 + (uint64_t)v12;
        do {
            if (!sub_overflow_s8(0, v12->f0x0_8)) {
                v12->f0x0_8 = 128;
                v15 = (void *)v12->f0x20_64;
                v16 = v12->f0x1c_32;
                if (v16 != 0) {
                    v17 = v15 + 16;
                    v18 = (uint64_t)v16 << 5;
                    do {
                        *(uint32_u *)(v17 - 12) = 0;
                        v19 = v17 - 8;
                        v20 = *(ptr_u *)v19;
                        if (__builtin_expect(!!(((v20 == NULL) | (v17 == v20)) == 0), 0)) {
                            sub_144d9c130(v20);
                        }
                        *(uint32_u *)(v17 - 16) = 1;
                        *(uint64_u *)v19 = 0;
                        v17 = v17 + 32;
                        v18 = v18 - 32;
                    } while (v18 != 0);
                    v15 = (void *)v12->f0x20_64;
                }
                v12->f0x1c_32 = 0;
                if (v15 != NULL) {
                    sub_144d9c130(v15);
                }
                v12->f0x18_32 = 0;
                v12->f0x20_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x1_8)) {
                v12->f0x1_8 = 128;
                v21 = (void *)v12->f0x38_64;
                v22 = v12->f0x34_32;
                if (v22 != 0) {
                    v23 = v21 + 16;
                    v24 = (uint64_t)v22 << 5;
                    do {
                        *(uint32_u *)(v23 - 12) = 0;
                        v25 = v23 - 8;
                        v26 = *(ptr_u *)v25;
                        if (__builtin_expect(!!(((v26 == NULL) | (v23 == v26)) == 0), 0)) {
                            sub_144d9c130(v26);
                        }
                        *(uint32_u *)(v23 - 16) = 1;
                        *(uint64_u *)v25 = 0;
                        v23 = v23 + 32;
                        v24 = v24 - 32;
                    } while (v24 != 0);
                    v21 = (void *)v12->f0x38_64;
                }
                v12->f0x34_32 = 0;
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
                v12->f0x30_32 = 0;
                v12->f0x38_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x2_8)) {
                v12->f0x2_8 = 128;
                v27 = (void *)v12->f0x50_64;
                v28 = v12->f0x4c_32;
                if (v28 != 0) {
                    v29 = v27 + 16;
                    v30 = (uint64_t)v28 << 5;
                    do {
                        *(uint32_u *)(v29 - 12) = 0;
                        v31 = v29 - 8;
                        v32 = *(ptr_u *)v31;
                        if (__builtin_expect(!!(((v32 == NULL) | (v29 == v32)) == 0), 0)) {
                            sub_144d9c130(v32);
                        }
                        *(uint32_u *)(v29 - 16) = 1;
                        *(uint64_u *)v31 = 0;
                        v29 = v29 + 32;
                        v30 = v30 - 32;
                    } while (v30 != 0);
                    v27 = (void *)v12->f0x50_64;
                }
                v12->f0x4c_32 = 0;
                if (v27 != NULL) {
                    sub_144d9c130(v27);
                }
                v12->f0x48_32 = 0;
                v12->f0x50_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x3_8)) {
                v12->f0x3_8 = 128;
                v33 = (void *)v12->f0x68_64;
                v34 = v12->f0x64_32;
                if (v34 != 0) {
                    v35 = v33 + 16;
                    v36 = (uint64_t)v34 << 5;
                    do {
                        *(uint32_u *)(v35 - 12) = 0;
                        v37 = v35 - 8;
                        v38 = *(ptr_u *)v37;
                        if (__builtin_expect(!!(((v38 == NULL) | (v35 == v38)) == 0), 0)) {
                            sub_144d9c130(v38);
                        }
                        *(uint32_u *)(v35 - 16) = 1;
                        *(uint64_u *)v37 = 0;
                        v35 = v35 + 32;
                        v36 = v36 - 32;
                    } while (v36 != 0);
                    v33 = (void *)v12->f0x68_64;
                }
                v12->f0x64_32 = 0;
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
                v12->f0x60_32 = 0;
                v12->f0x68_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x4_8)) {
                v12->f0x4_8 = 128;
                v39 = (void *)v12->f0x80_64;
                v40 = v12->f0x7c_32;
                if (v40 != 0) {
                    v41 = v39 + 16;
                    v42 = (uint64_t)v40 << 5;
                    do {
                        *(uint32_u *)(v41 - 12) = 0;
                        v43 = v41 - 8;
                        v44 = *(ptr_u *)v43;
                        if (__builtin_expect(!!(((v44 == NULL) | (v41 == v44)) == 0), 0)) {
                            sub_144d9c130(v44);
                        }
                        *(uint32_u *)(v41 - 16) = 1;
                        *(uint64_u *)v43 = 0;
                        v41 = v41 + 32;
                        v42 = v42 - 32;
                    } while (v42 != 0);
                    v39 = (void *)v12->f0x80_64;
                }
                v12->f0x7c_32 = 0;
                if (v39 != NULL) {
                    sub_144d9c130(v39);
                }
                v12->f0x78_32 = 0;
                v12->f0x80_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x5_8)) {
                v12->f0x5_8 = 128;
                v45 = (void *)v12->f0x98_64;
                v46 = v12->f0x94_32;
                if (v46 != 0) {
                    v47 = v45 + 16;
                    v48 = (uint64_t)v46 << 5;
                    do {
                        *(uint32_u *)(v47 - 12) = 0;
                        v49 = v47 - 8;
                        v50 = *(ptr_u *)v49;
                        if (__builtin_expect(!!(((v50 == NULL) | (v47 == v50)) == 0), 0)) {
                            sub_144d9c130(v50);
                        }
                        *(uint32_u *)(v47 - 16) = 1;
                        *(uint64_u *)v49 = 0;
                        v47 = v47 + 32;
                        v48 = v48 - 32;
                    } while (v48 != 0);
                    v45 = (void *)v12->f0x98_64;
                }
                v12->f0x94_32 = 0;
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                }
                v12->f0x90_32 = 0;
                v12->f0x98_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x6_8)) {
                v12->f0x6_8 = 128;
                v51 = (void *)v12->f0xb0_64;
                v52 = v12->f0xac_32;
                if (v52 != 0) {
                    v53 = v51 + 16;
                    v54 = (uint64_t)v52 << 5;
                    do {
                        *(uint32_u *)(v53 - 12) = 0;
                        v55 = v53 - 8;
                        v56 = *(ptr_u *)v55;
                        if (__builtin_expect(!!(((v56 == NULL) | (v53 == v56)) == 0), 0)) {
                            sub_144d9c130(v56);
                        }
                        *(uint32_u *)(v53 - 16) = 1;
                        *(uint64_u *)v55 = 0;
                        v53 = v53 + 32;
                        v54 = v54 - 32;
                    } while (v54 != 0);
                    v51 = (void *)v12->f0xb0_64;
                }
                v12->f0xac_32 = 0;
                if (v51 != NULL) {
                    sub_144d9c130(v51);
                }
                v12->f0xa8_32 = 0;
                v12->f0xb0_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x7_8)) {
                v12->f0x7_8 = 128;
                v57 = (void *)v12->f0xc8_64;
                v58 = v12->f0xc4_32;
                if (v58 != 0) {
                    v59 = v57 + 16;
                    v60 = (uint64_t)v58 << 5;
                    do {
                        *(uint32_u *)(v59 - 12) = 0;
                        v61 = v59 - 8;
                        v62 = *(ptr_u *)v61;
                        if (__builtin_expect(!!(((v62 == NULL) | (v59 == v62)) == 0), 0)) {
                            sub_144d9c130(v62);
                        }
                        *(uint32_u *)(v59 - 16) = 1;
                        *(uint64_u *)v61 = 0;
                        v59 = v59 + 32;
                        v60 = v60 - 32;
                    } while (v60 != 0);
                    v57 = (void *)v12->f0xc8_64;
                }
                v12->f0xc4_32 = 0;
                if (v57 != NULL) {
                    sub_144d9c130(v57);
                }
                v12->f0xc0_32 = 0;
                v12->f0xc8_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x8_8)) {
                v12->f0x8_8 = 128;
                v63 = (void *)v12->f0xe0_64;
                v64 = v12->f0xdc_32;
                if (v64 != 0) {
                    v65 = v63 + 16;
                    v66 = (uint64_t)v64 << 5;
                    do {
                        *(uint32_u *)(v65 - 12) = 0;
                        v67 = v65 - 8;
                        v68 = *(ptr_u *)v67;
                        if (((v68 == NULL) | (v65 == v68)) == 0) {
                            sub_144d9c130(v68);
                        }
                        *(uint32_u *)(v65 - 16) = 1;
                        *(uint64_u *)v67 = 0;
                        v65 = v65 + 32;
                        v66 = v66 - 32;
                    } while (v66 != 0);
                    v63 = (void *)v12->f0xe0_64;
                }
                v12->f0xdc_32 = 0;
                if (v63 != NULL) {
                    sub_144d9c130(v63);
                }
                v12->f0xd8_32 = 0;
                v12->f0xe0_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0x9_8)) {
                v12->f0x9_8 = 128;
                v69 = (void *)v12->f0xf8_64;
                v70 = v12->f0xf4_32;
                if (v70 != 0) {
                    v71 = v69 + 16;
                    v72 = (uint64_t)v70 << 5;
                    do {
                        *(uint32_u *)(v71 - 12) = 0;
                        v73 = v71 - 8;
                        v74 = *(ptr_u *)v73;
                        if (((v74 == NULL) | (v71 == v74)) == 0) {
                            sub_144d9c130(v74);
                        }
                        *(uint32_u *)(v71 - 16) = 1;
                        *(uint64_u *)v73 = 0;
                        v71 = v71 + 32;
                        v72 = v72 - 32;
                    } while (v72 != 0);
                    v69 = (void *)v12->f0xf8_64;
                }
                v12->f0xf4_32 = 0;
                if (v69 != NULL) {
                    sub_144d9c130(v69);
                }
                v12->f0xf0_32 = 0;
                v12->f0xf8_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0xa_8)) {
                v12->f0xa_8 = 128;
                v75 = (void *)v12->f0x110_64;
                v76 = v12->f0x10c_32;
                if (v76 != 0) {
                    v77 = v75 + 16;
                    v78 = (uint64_t)v76 << 5;
                    do {
                        *(uint32_u *)(v77 - 12) = 0;
                        v79 = v77 - 8;
                        v80 = *(ptr_u *)v79;
                        if (((v80 == NULL) | (v77 == v80)) == 0) {
                            sub_144d9c130(v80);
                        }
                        *(uint32_u *)(v77 - 16) = 1;
                        *(uint64_u *)v79 = 0;
                        v77 = v77 + 32;
                        v78 = v78 - 32;
                    } while (v78 != 0);
                    v75 = (void *)v12->f0x110_64;
                }
                v12->f0x10c_32 = 0;
                if (v75 != NULL) {
                    sub_144d9c130(v75);
                }
                v12->f0x108_32 = 0;
                v12->f0x110_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0xb_8)) {
                v12->f0xb_8 = 128;
                v81 = (void *)v12->f0x128_64;
                v82 = v12->f0x124_32;
                if (v82 != 0) {
                    v83 = v81 + 16;
                    v84 = (uint64_t)v82 << 5;
                    do {
                        *(uint32_u *)(v83 - 12) = 0;
                        v85 = v83 - 8;
                        v86 = *(ptr_u *)v85;
                        if (((v86 == NULL) | (v83 == v86)) == 0) {
                            sub_144d9c130(v86);
                        }
                        *(uint32_u *)(v83 - 16) = 1;
                        *(uint64_u *)v85 = 0;
                        v83 = v83 + 32;
                        v84 = v84 - 32;
                    } while (v84 != 0);
                    v81 = (void *)v12->f0x128_64;
                }
                v12->f0x124_32 = 0;
                if (v81 != NULL) {
                    sub_144d9c130(v81);
                }
                v12->f0x120_32 = 0;
                v12->f0x128_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0xc_8)) {
                v12->f0xc_8 = 128;
                v87 = (void *)v12->f0x140_64;
                v88 = v12->f0x13c_32;
                if (v88 != 0) {
                    v89 = v87 + 16;
                    v90 = (uint64_t)v88 << 5;
                    do {
                        *(uint32_u *)(v89 - 12) = 0;
                        v91 = v89 - 8;
                        v92 = *(ptr_u *)v91;
                        if (((v92 == NULL) | (v89 == v92)) == 0) {
                            sub_144d9c130(v92);
                        }
                        *(uint32_u *)(v89 - 16) = 1;
                        *(uint64_u *)v91 = 0;
                        v89 = v89 + 32;
                        v90 = v90 - 32;
                    } while (v90 != 0);
                    v87 = (void *)v12->f0x140_64;
                }
                v12->f0x13c_32 = 0;
                if (v87 != NULL) {
                    sub_144d9c130(v87);
                }
                v12->f0x138_32 = 0;
                v12->f0x140_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0xd_8)) {
                v12->f0xd_8 = 128;
                v93 = (void *)v12->f0x158_64;
                v94 = v12->f0x154_32;
                if (v94 != 0) {
                    v95 = v93 + 16;
                    v96 = (uint64_t)v94 << 5;
                    do {
                        *(uint32_u *)(v95 - 12) = 0;
                        v97 = v95 - 8;
                        v98 = *(ptr_u *)v97;
                        if (((v98 == NULL) | (v95 == v98)) == 0) {
                            sub_144d9c130(v98);
                        }
                        *(uint32_u *)(v95 - 16) = 1;
                        *(uint64_u *)v97 = 0;
                        v95 = v95 + 32;
                        v96 = v96 - 32;
                    } while (v96 != 0);
                    v93 = (void *)v12->f0x158_64;
                }
                v12->f0x154_32 = 0;
                if (v93 != NULL) {
                    sub_144d9c130(v93);
                }
                v12->f0x150_32 = 0;
                v12->f0x158_64 = 0;
            }
            if (!sub_overflow_s8(0, v12->f0xe_8)) {
                v12->f0xe_8 = 128;
                v99 = (void *)v12->f0x170_64;
                v100 = v12->f0x16c_32;
                if (v100 != 0) {
                    v101 = v99 + 16;
                    v102 = (uint64_t)v100 << 5;
                    do {
                        *(uint32_u *)(v101 - 12) = 0;
                        v103 = v101 - 8;
                        v104 = *(ptr_u *)v103;
                        if (((v104 == NULL) | (v101 == v104)) == 0) {
                            sub_144d9c130(v104);
                        }
                        *(uint32_u *)(v101 - 16) = 1;
                        *(uint64_u *)v103 = 0;
                        v101 = v101 + 32;
                        v102 = v102 - 32;
                    } while (v102 != 0);
                    v99 = (void *)v12->f0x170_64;
                }
                v12->f0x16c_32 = 0;
                if (v99 != NULL) {
                    sub_144d9c130(v99);
                }
                v12->f0x168_32 = 0;
                v12->f0x170_64 = 0;
            }
            if (sub_overflow_s8(0, v12->f0xf_8)) goto continue_b178;
            v12->f0xf_8 = 128;
            v105 = (void *)v12->f0x188_64;
            v106 = v12->f0x184_32;
            if (v106 != 0) {
                v107 = v105 + 16;
                v108 = (uint64_t)v106 << 5;
                do {
                    *(uint32_u *)(v107 - 12) = 0;
                    v109 = v107 - 8;
                    v110 = *(ptr_u *)v109;
                    if (((v110 == NULL) | (v107 == v110)) == 0) {
                        sub_144d9c130(v110);
                    }
                    *(uint32_u *)(v107 - 16) = 1;
                    *(uint64_u *)v109 = 0;
                    v107 = v107 + 32;
                    v108 = v108 - 32;
                } while (v108 != 0);
                v105 = (void *)v12->f0x188_64;
            }
            v12->f0x184_32 = 0;
            if (v105 != NULL) {
                sub_144d9c130(v105);
            }
            v12->f0x180_32 = 0;
            v12->f0x188_64 = 0;
        continue_b178:
            v12 = (void *)v12 + 400;
        } while ((uint64_t)v12 != v14);
        v12 = (struct s_1441c6c40_32 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v111 = (struct s_1441c6c40_33 *)a1->f0x10_64;
    v112 = a1->f0xc_32;
    if (v112 != 0) {
        v113 = (void *)v111 + (uint64_t)v112 * 24;
        do {
            sub_140c10c20(v111);
            v114 = v111->f0x8_64;
            if (v114 != 0) {
                sub_144d9c130(v114);
            }
            v111->f0x8_64 = 0;
            v111 = (void *)v111 + 24;
        } while (v111 != v113);
        v111 = (struct s_1441c6c40_33 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v111 != NULL) {
        sub_144d9c130(v111);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

int32_t sub_1441c77a0(struct s_1441c77a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v13, v14;
    void *v2, *v4, *v9, *v11;
    struct s_1441c77a0_32 *v12;
    uint64_t v15;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint128_t local_78;

    sub_145766480(a1);
    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        return 0;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return 0;
    }
    v8 = *(uint32_u *)&g_14abcc4c4;
    v9 = (void *)a1 + 192;
    v10 = ((v8 & 0x3f) << 22) | v7;
    sub_1451d0a60(local_98, v10, v8);
    sub_144fefc40(v9, *(uint32_u *)local_98, 0);
    if (__builtin_expect(!!((uint8_t)sub_144e7ac10(v9) == 0), 0)) {
        sub_1459634c0(0);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e7ac10(v9) == 0), 0)) {
        sub_144fefc30(v9);
    } else {
        v11 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v10);
        if (v11 != NULL) {
            v12 = *(ptr_u *)v11;
            a1->f0x0_64 = (uint64_t)v12;
            v13 = v12->f0x90_32;
            a1->f0xc4_32 = a2;
            sub_140019da0(v13, local_98);
            v14 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
            if (*(uint32_u *)local_98 == 0) {
                return v14;
            }
            *(ptr_u *)&local_98[16] = &local_78;
            *(uint64_u *)local_98 = 1;
            local_78 = u128(0x8080808080808080, 0x8080808080808080);
            sub_140019da0(v13, &local_9c);
            sub_1441c7940(a1, local_9c, local_98);
            sub_142232620(local_98);
            v15 = *(uint64_u *)&local_98[16];
            if (((v15 == 0) | ((uint64_t)&local_78 == v15)) != 0) {
                return v14;
            }
            sub_144d9c130(v15);
            return v14;
        }
    }
    return 0;
}

int8_t sub_1441c7940(struct s_1441c7940_0 *a1, uint32_t a2, struct s_1441c7940_2 *a3)
{
    struct s_1441c7940_32 *v1;
    uint32_t v2, v4, v9, v12, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26;
    struct s_1441c7940_33 *v3;
    void *v5, *v10, *v11, *v14, *v19, *v27, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v45;
    uint64_t v6, v7, v28, v29;
    struct s_1441c7940_34 *v8;
    uint128_t v16, v20;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1441c7940_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(v1->f0x90_32, &local_3c);
        v2 = local_3c;
    }
    v3 = (struct s_1441c7940_33 *)sub_141489020(v1->f0x80_32, v1->f0x88_64, v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_1415099e0(a1);
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        do {
            sub_1441c7c00(a1, *(uint32_u *)(v5 + v7));
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v8 = (struct s_1441c7940_34 *)sub_145f04c30(v3);
    v9 = v8->f0x4_32;
    if (v9 != 0) {
        v10 = (void *)v8->f0x8_64;
        v11 = v10 + (uint64_t)v9 * 12;
        do {
            sub_140019da0(*(uint32_u *)v10, &local_44);
            v12 = a3->f0x0_32;
            if (v12 == 0) {
                sub_140019da0(*(uint32_u *)(v10 + 8), &local_40);
            } else {
                v14 = (void *)a3->f0x10_64;
                v13 = local_44;
                v15 = v12 - 1;
                v16 = (uint8_t)v13 & 0x7f;
                v17 = v13 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = v14 + (uint64_t)v18 * 80;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + ((uint64_t)v23 << 2) + 16) != v13) goto continue_1441c7a6d;
                            if ((v23 | (v18 << 4)) == -1) {
                                sub_140019da0(*(uint32_u *)(v10 + 8), &local_40);
                                goto L_b22;
                            }
                            sub_140019da0(*(uint32_u *)(v10 + 4), &local_40);
                            goto L_b22;
                        continue_1441c7a6d:
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
                sub_140019da0(*(uint32_u *)(v10 + 8), &local_40);
            }
        L_b22:
            v25 = local_40;
            if (v25 != 0) {
                sub_1441c7c00(a1, v25);
            }
            v10 = v10 + 12;
        } while (v10 != v11);
    }
    a1->f0x48_32 = v2;
    if ((void *)&a1->f0x50_32 != a3) {
        v26 = a1->f0x50_32;
        if (v26 != 0) {
            v27 = (void *)a1->f0x60_64;
            v28 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 6);
            v29 = 0;
            do {
                v30 = v27 + v29;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v30 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v30 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v30 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v30 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v30 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v30 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v30 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v30 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v30 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v30 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v30 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v30 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v30 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v30 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v30 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v29 = v29 + 80;
            } while (v28 != v29);
        }
        a1->f0x54_32 = 0;
        sub_142232460((void *)a1 + 80, a3);
    }
    sub_141c82440(a1);
    sub_145895ff0(a1);
    return 1;
}

void sub_1441c7c00(void *a1, uint32_t a2)
{
    struct s_1441c7c00_32 *v1;
    struct s_1441c7c00_33 *v2;
    uint32_t v3, v5, v6, v7, v9, v11, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25, v26, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v59, v60, v61, v65, v66,
        v72, v74, v76, v77, v92, v96, v97, v99, v101, v106, v112;
    struct s_1441c7c00_34 *v4;
    struct s_1441c7c00_35 *v8;
    void *v10, *v17, *v20, *v27, *v55, *v57, *v67, *v68, *v69, *v70, *v71, *v73, *v75, *v78, *v79, *v81,
        *v82, *v84, *v89, *v90, *v91, *v93, *v94, *v95, *v100, *v104, *v105, *v107, *v110, *v111, *v113;
    uint8_t v15;
    uint128_t v18, v64;
    uint64_t v28, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v58, v62, v63, v80, v83, v85,
        v86, v87, v88, v98, v102, v103, v108, v109;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[44];

    v1 = *(ptr_u *)a1;
    local_a0 = (uint64_t)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1441c7c00_33 *)sub_1400888c0(v1->f0x70_32, v1->f0x78_64, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1441c7c00_34 *)v2->f0x8_64;
    *(ptr_u *)&local_84[20] = (void *)v4 + (uint64_t)v3 * 12;
    do {
        sub_140019da0(v4->f0x8_32, local_84);
        sub_140019da0(v4->f0x4_32, &local_88);
        v5 = *(uint32_u *)local_84;
        v6 = local_88;
        local_98 = (uint64_t)v4;
        local_a4 = v5;
        v7 = v4->f0x0_32;
        local_a8 = v6;
        sub_140019da0(v7, &local_8c);
        for (;;) {
            v8 = (struct s_1441c7c00_35 *)local_a0;
            do {
                v9 = v8->f0x28_32;
                v10 = (void *)v8->f0x30_64;
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v11 = 0;
                    v12 = 0;
                    v8 = (struct s_1441c7c00_35 *)local_a0;
                } else {
                    v13 = local_8c;
                    v14 = v9 - 1;
                    v15 = (uint8_t)v13 & 0x7f;
                    v16 = (v13 >> 7) & v14;
                    for (;;) {
                        v17 = v10 + (uint64_t)v16 * 528;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = v17 + 16;
                            v21 = (uint16_t)v19;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint32_u *)(v20 + (v22 << 5)) != v13) goto continue_1441c7d16;
                                v23 = v9 << 4;
                                v24 = v22 | (v16 << 4);
                                if (v24 == v23) {
                                    v25 = v23;
                                    v26 = local_a4;
                                    v27 = (void *)local_98;
                                    v28 = v25 >> 4;
                                    v29 = v25 & 0xf;
                                    v30 = local_a8;
                                    goto break_b60;
                                }
                                v27 = (void *)local_98;
                                v26 = local_a4;
                                v31 = v24;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) goto continue_1441c809e;
                                    v32 = v31;
                                    v28 = v32 >> 4;
                                    v29 = v32 & 0xf;
                                    v30 = local_a8;
                                    goto break_b60;
                                continue_1441c809e:
                                    v33 = v31 + 1;
                                    v31 = v33;
                                } while (v23 != v31);
                                v34 = v23;
                                v28 = v34 >> 4;
                                v29 = v34 & 0xf;
                                v30 = local_a8;
                                goto break_b60;
                            continue_1441c7d16:
                                v35 = (v21 - 1) & v21;
                                v21 = v35;
                            } while (v21 != 0);
                        }
                        v36 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v36 != 0) break;
                        v16 = (v16 + 1) & v14;
                    }
                    v8 = (struct s_1441c7c00_35 *)local_a0;
                    v37 = v8->f0x2c_32;
                    if (__builtin_expect(!!(v37 != v9 * 1392 / 100), 1)) {
                        v38 = ctz32(v36);
                        *(uint8_t *)(v17 + v38) = v15;
                        v8->f0x2c_32 = v8->f0x2c_32 + 1;
                        v10 = (void *)v8->f0x30_64;
                        v40 = v8->f0x28_32 << 4;
                        v39 = (v16 << 4) | v38;
                        if (v39 != v40) {
                            v30 = local_a8;
                            v41 = v39;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v41 >> 4) * 528 + (v41 & 0xf)))) break;
                                v42 = v41 + 1;
                                if (v40 == v42) {
                                    v41 = v40;
                                    break;
                                }
                                v41 = v42;
                            }
                        } else {
                            v41 = v39;
                            v30 = local_a8;
                        }
                        v43 = v41 & 0xf;
                        v27 = (void *)local_98;
                        v26 = local_a4;
                        v28 = v41 >> 4;
                        v44 = (v43 << 5) + (v28 * 528 + (uint64_t)v10);
                        *(uint32_u *)(v44 + 16) = v13;
                        *(uint64_u *)(v44 + 32) = v44 + 40;
                        *(uint64_u *)(v44 + 24) = 1;
                        v29 = v43;
                        goto break_b60;
                    }
                    v11 = v37;
                    v12 = v9;
                }
                v45 = v11 << 1;
                *(ptr_u *)&local_84[4] = v10;
                v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
                v47 = (v46 >> 1) | v46;
                v48 = (v47 >> 2) | v47;
                v49 = (v48 >> 4) | v48;
                v50 = (v49 >> 8) | v49;
                v51 = ((v50 >> 16) | v50) + 1;
                v52 = (v51 >> 4) * 528;
                v53 = sub_144d9c140(16, v52);
                v8->f0x30_64 = v53;
                v8->f0x28_32 = (uint32_t)(v51 >> 4);
                v54 = 0;
                do {
                    *(uint64_u *)(v53 + v54) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v53 + v54) + 8) = 0x8080808080808080;
                    v54 = v54 + 528;
                } while (v52 != v54);
                if (v12 == 0) goto continue_b50;
                v55 = *(ptr_u *)&local_84[4];
                *(ptr_u *)&local_84[28] = v55 + (uint64_t)v12 * 528;
                do {
                    *(ptr_u *)&local_84[36] = v55 + 16;
                    v56 = 0;
                    do {
                        v57 = v55 + v56;
                        if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b23;
                        v58 = *(uint64_u *)&local_84[36] + (v56 << 5);
                        v59 = v8->f0x28_32;
                        v60 = *(uint32_u *)v58;
                        *(uint64_u *)&local_84[12] = v58 + 24;
                        local_90 = ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 0x7f);
                        v61 = (v59 - 1) & (v60 >> 7);
                        v62 = v59;
                        do {
                            v63 = v8->f0x30_64 + (uint64_t)v61 * 528;
                            v64 = *(uint128_t *)v63;
                            v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                            if (v65 == 0) goto continue_b38;
                            v66 = ctz32(v65);
                            *(uint8_t *)(v63 + v66) = local_90;
                            v67 = (void *)(v63 + (v66 << 5));
                            v68 = v67 + 40;
                            *(uint32_u *)(v67 + 16) = *(uint32_u *)v58;
                            v69 = v67 + 32;
                            *(ptr_u *)v69 = v68;
                            v70 = v67 + 24;
                            *(uint64_u *)v70 = 1;
                            v71 = (void *)(v58 + 8);
                            v72 = *(uint32_u *)v71;
                            v73 = (void *)(v58 + 12);
                            v74 = *(uint32_u *)v73;
                            if (__builtin_expect(!!(v74 != 0), 0)) {
                                if (v72 <= 1) {
                                    if (v74 > 1) {
                                        v75 = (void *)sub_144d9c140(4, (uint64_t)v74 << 3);
                                        if (v75 == NULL) {
                                            v75 = v68;
                                        }
                                        *(ptr_u *)v69 = v75;
                                        *(uint32_u *)v70 = v74;
                                        v76 = *(uint32_u *)v73;
                                        if (__builtin_expect(!!(v76 == 0), 1)) {
                                            v77 = 0;
                                            v8 = (struct s_1441c7c00_35 *)local_a0;
                                            goto L_b34;
                                        }
                                        v78 = *(ptr_u *)(v58 + 16);
                                        v79 = v78 + ((uint64_t)v76 << 3);
                                        v8 = (struct s_1441c7c00_35 *)local_a0;
                                    } else {
                                        v78 = *(ptr_u *)(v58 + 16);
                                        v75 = v68;
                                        v79 = v78 + 8;
                                    }
                                    v80 = 0;
                                    do {
                                        v81 = v78 + v80;
                                        v82 = v75 + v80;
                                        *(uint32_u *)v82 = *(uint32_u *)v81;
                                        *(uint32_u *)(v82 + 4) = *(uint32_u *)(v81 + 4);
                                        v80 = v80 + 8;
                                    } while ((uint64_t)v81 + 8 != (uint64_t)v79);
                                    v77 = *(uint32_u *)v73;
                                    v75 = *(ptr_u *)v69;
                                L_b34:
                                    v83 = *(uint64_u *)&local_84[12];
                                    *(uint32_u *)v70 = *(uint32_u *)v71;
                                    *(uint32_u *)v71 = 0;
                                    *(uint32_u *)(v67 + 28) = v77;
                                    *(uint32_u *)v73 = 0;
                                    if (v68 == v75 || v75 == NULL) goto L_b35;
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v75, 0);
                                    v8 = (struct s_1441c7c00_35 *)local_a0;
                                    goto L_b35;
                                }
                            }
                            *(uint32_u *)v70 = v72;
                            *(uint32_u *)(v67 + 28) = v74;
                            v83 = *(uint64_u *)&local_84[12];
                        L_b35:
                            *(ptr_u *)v69 = v68;
                            v84 = (void *)(v58 + 16);
                            v85 = *(uint64_u *)v84;
                            if (v83 != v85) {
                                *(uint64_u *)v69 = v85;
                                *(uint64_u *)v84 = v83;
                            }
                            *(uint32_u *)v71 = 1;
                            *(uint8_t *)v57 = 128;
                            *(uint32_u *)v73 = 0;
                            v86 = *(uint64_u *)v84;
                            if (((v86 == 0) | (v83 == v86)) == 0) {
                                sub_144d9c130(v86);
                                v8 = (struct s_1441c7c00_35 *)local_a0;
                            }
                            *(uint32_u *)v71 = 1;
                            *(uint64_u *)v84 = 0;
                            v62 = v8->f0x28_32;
                        continue_b38:
                            v61 = (v61 + 1) & (uint32_t)(v62 - 1);
                        } while ((uint16_t)v65 == 0);
                    continue_b23:
                        v56 = v56 + 1;
                    } while (v56 != 16);
                    v55 = v55 + 528;
                } while ((uint64_t)v55 != *(uint64_u *)&local_84[28]);
            continue_b50:
                v87 = *(uint64_u *)&local_84[4];
            } while (v87 == 0);
            sub_144d9c130(v87);
        }
    break_b60:
        v88 = (v29 << 5) + (v28 * 528 + (uint64_t)v10);
        v89 = (void *)(v88 + 32);
        v90 = *(ptr_u *)v89;
        v91 = (void *)(v88 + 28);
        v92 = *(uint32_u *)v91;
        if (v92 != 0) {
            v93 = v90 + ((uint64_t)v92 << 3);
            v94 = v90;
            do {
                if (*(uint32_u *)v94 == v30 && *(uint32_u *)(v94 + 4) == v26) goto continue_b80;
                v94 = v94 + 8;
            } while (v94 != v93);
        }
        v95 = (void *)(v88 + 24);
        v96 = v92 + 1;
        v97 = *(uint32_u *)v95;
        if (__builtin_expect(!!(v97 >= v96), 1)) {
            v98 = v92;
            v99 = v97;
        } else {
            if (v96 < 2) {
                v100 = (void *)(v88 + 40);
                v30 = local_a8;
            } else {
                v100 = (void *)sub_144d9c140(4, (uint64_t)v96 << 3);
                v101 = *(uint32_u *)v91;
                v90 = *(ptr_u *)v89;
                if (v101 != 0) {
                    v30 = local_a8;
                    v102 = (uint64_t)v101 << 3;
                    v103 = 0;
                    do {
                        v104 = v100 + v103;
                        if (v104 != NULL) {
                            v105 = v90 + v103;
                            *(uint32_u *)v104 = *(uint32_u *)v105;
                            *(uint32_u *)(v104 + 4) = *(uint32_u *)(v105 + 4);
                        }
                        v103 = v103 + 8;
                    } while (v102 != v103);
                    v90 = *(ptr_u *)v89;
                } else {
                    v30 = local_a8;
                }
            }
            if (((v90 == NULL) | (v88 + 40 == (uint64_t)v90)) == 0) {
                sub_144d9c130(v90);
                v30 = local_a8;
                v27 = (void *)local_98;
            }
            *(ptr_u *)v89 = v100;
            *(uint32_u *)v95 = v96;
            v98 = *(uint32_u *)v91;
            v99 = v96;
            v90 = v100;
        }
        if ((uint32_t)v98 == v99) {
            v106 = (v99 < 2 ? 1 : v99 >> 1) + v99;
            if (__builtin_expect(!!(v106 < 2), 0)) {
                v107 = (void *)(v88 + 40);
            } else {
                v107 = (void *)sub_144d9c140(4, (uint64_t)v106 << 3);
                v99 = *(uint32_u *)v91;
                v90 = *(ptr_u *)v89;
            }
            if (v99 != 0) {
                v108 = (uint64_t)v99 << 3;
                v109 = 0;
                do {
                    v110 = v107 + v109;
                    if (v110 != NULL) {
                        v111 = v90 + v109;
                        *(uint32_u *)v110 = *(uint32_u *)v111;
                        *(uint32_u *)(v110 + 4) = *(uint32_u *)(v111 + 4);
                    }
                    v109 = v109 + 8;
                } while (v108 != v109);
                v90 = *(ptr_u *)v89;
            }
            if (__builtin_expect(!!(v88 + 40 != (uint64_t)v90 && v90 != NULL), 1)) {
                sub_144d9c130(v90);
            }
            *(ptr_u *)v89 = v107;
            *(uint32_u *)v95 = v106;
            v98 = *(uint32_u *)v91;
            v90 = v107;
            v30 = local_a8;
            v27 = (void *)local_98;
        }
        v112 = local_a4;
        *(uint32_u *)v91 = v98 + 1;
        if (v90 != NULL) {
            v113 = v90 + ((uint64_t)(uint32_t)v98 << 3);
            *(uint32_u *)v113 = v30;
            *(uint32_u *)(v113 + 4) = v112;
        }
    continue_b80:
        v4 = v27 + 12;
    } while ((uint64_t)v4 != *(uint64_u *)&local_84[20]);
    return;
}

void sub_1441c8330(void *a1, uint32_t a2, struct s_1441c8330_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v20, v21, v25, v27, v28, v29, v30, v32, v33, v54,
        v55, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v79, v83, v84, v87, v94, v97, v101,
        v102;
    struct s_14180c110_3 *v2;
    uint32_t v7, v9, v10, v17, v18, v19, v22, v23, v24, v35, v37, v38, v40, v41, v42, v45, v47, v48, v49,
        v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v65, v78, v81, v82, v86, v92, v98,
        v99;
    void *v14, *v15, *v26, *v31, *v36, *v43, *v46, *v75, *v77, *v80, *v88, *v89, *v90, *v91, *v93, *v95,
        *v96, *v100;
    uint8_t v16;
    struct s_1441c8330_36 *v34;
    struct s_1441c8330_37 *v39;
    uint128_t v44, v85;
    uint8_t local_148[8];
    uint8_t local_140[16];
    uint8_t local_130[200];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    if (a2 == 0) {
        return;
    }
    *(ptr_u *)&local_130[176] = a1;
    v1 = a2;
    v2 = (struct s_14180c110_3 *)a5;
    v3 = a4;
    v4 = v1 << 5;
    __chkstk();
    v5 = (uint64_t)local_148 - v4;
    *(uint32_u *)&local_130[192] = 0;
    *(uint32_u *)&local_130[196] = 0;
    v6 = (v1 << 2) + (v1 << 3);
    do {
        if (__builtin_expect(!!((uint8_t)sub_140006170(a3->f0x0_32) != 0), 0)) {
            v7 = *(uint32_u *)&local_130[196];
            rdi = (uint64_t)v7 << 5;
            *(uint32_u *)&local_130[196] = v7 + 1;
            v8 = v5 + rdi;
            *(uint64_u *)v8 = 2;
            sub_14180be60(*(uint64_u *)&local_130[176], a3, v8, v2);
            v9 = *(uint32_u *)(v8 + 4);
            v10 = *(uint32_u *)&local_130[192];
            *(uint32_u *)&local_130[192] = v10 <= v9 ? v9 : v10;
        }
        a3 = (void *)a3 + 12;
        v6 = v6 - 12;
    } while (v6 != 0);
    if (*(uint32_u *)&local_130[192] == 0) {
        v11 = *(uint32_u *)&local_130[196];
    } else {
        *(ptr_u *)&local_140[8] = local_130;
        *(uint64_u *)local_140 = 8;
        v12 = *(uint32_u *)&local_130[196];
        *(uint64_u *)&local_130[128] = v12;
        v13 = v5 + (v12 << 5);
        v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_130[156] = a4 >> 7;
        *(uint64_u *)&local_130[144] = v13;
        *(uint64_u *)&local_130[120] = v5;
        *(uint32_u *)&local_130[164] = a4;
        v15 = v14 + 5192;
        v16 = (uint8_t)a4 & 0x7f;
        *(ptr_u *)&local_130[168] = v15;
        *(uint32_u *)&local_130[160] = (v3 & 0xffffffffffffff00) | v16;
        v17 = 0;
        do {
            v18 = *(uint32_u *)&local_130[196];
            *(uint32_u *)&local_130[188] = v17;
            if (v18 != 0) {
                do {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v17 = *(uint32_u *)&local_130[188];
                    }
                    rdi = *(uint64_u *)v15 == 0 ? 0 : (uint32_t)(uint8_t)rdi;
                    v19 = *(uint32_u *)(v5 + 4);
                    if (v19 == 0) {
                        v20 = 0xf0000000f000;
                    } else {
                        v21 = v5 + (uint64_t)(v17 < v19 ? v17 : 0) * 12;
                        rdi = (rdi & 0xffffffffffffff00) | *(uint8_t *)(v21 + 16);
                        v20 = *(uint64_u *)(v21 + 8);
                    }
                    v22 = *(uint32_u *)&local_140[4];
                    if (v22 == *(uint32_u *)local_140) {
                        *(uint32_u *)&local_130[184] = rdi;
                        v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                        if (v23 < 9) {
                            v24 = v22;
                            v25 = (uint64_t)local_130;
                        } else {
                            v25 = sub_144d9c140(4, ((uint64_t)v23 << 2) + ((uint64_t)v23 << 3));
                            v24 = *(uint32_u *)&local_140[4];
                        }
                        v26 = *(ptr_u *)&local_140[8];
                        if (v24 != 0) {
                            v27 = v24;
                            v28 = (v27 << 2) + (v27 << 3);
                            v29 = 0;
                            do {
                                v30 = v25 + v29;
                                if (v30 == 0) goto continue_b20;
                                v31 = v26 + v29;
                                *(uint64_u *)v30 = *(uint64_u *)v31;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)*(uint64_u *)&local_130[168] == 0) {
                                    *(uint8_t *)(v30 + 8) = 0;
                                }
                                *(uint8_t *)(v30 + 8) = *(uint8_t *)(v31 + 8);
                            continue_b20:
                                v29 = v29 + 12;
                            } while (v28 != v29);
                            v26 = *(ptr_u *)&local_140[8];
                        }
                        if (((v26 == NULL) | ((void *)local_130 == v26)) == 0) {
                            sub_144d9c130(v26);
                        }
                        *(uint64_u *)&local_140[8] = v25;
                        *(uint32_u *)local_140 = v23;
                        v32 = *(uint32_u *)&local_140[4];
                        rdi = *(uint32_u *)&local_130[184];
                        v13 = *(uint64_u *)&local_130[144];
                        v17 = *(uint32_u *)&local_130[188];
                        v15 = *(ptr_u *)&local_130[168];
                        v3 = *(uint32_u *)&local_130[164];
                    } else {
                        v32 = v22;
                        v25 = *(uint64_u *)&local_140[8];
                    }
                    *(uint32_u *)&local_140[4] = v32 + 1;
                    if (v25 == 0) goto continue_b35;
                    v33 = v25 + (uint64_t)(uint32_t)v32 * 12;
                    *(uint64_u *)v33 = v20;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v17 = *(uint32_u *)&local_130[188];
                    }
                    *(uint8_t *)(v33 + 8) = rdi;
                    rdi = (uint32_t)rdi;
                continue_b35:
                    v5 = v5 + 32;
                } while (v5 != v13);
            }
            v34 = *(ptr_u *)&local_130[176];
            *(uint32_u *)&local_130[184] = rdi;
            for (;;) {
                v35 = v34->f0x18_32;
                v36 = (void *)v34->f0x20_64;
                if (v35 == 0) {
                    v37 = 0;
                    v38 = 0;
                    v39 = *(ptr_u *)&local_130[176];
                } else {
                    v40 = v35 - 1;
                    v41 = *(uint32_u *)&local_130[156];
                    for (;;) {
                        v42 = v41 & v40;
                        v43 = v36 + (uint64_t)v42 * 400;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = v43 + 16;
                            v47 = (uint16_t)v45;
                            do {
                                v48 = ctz32(v47);
                                if (*(uint32_u *)(v46 + (uint64_t)v48 * 24) != (uint32_t)v3) goto continue_1441c86c7;
                                v49 = v35 << 4;
                                v50 = v48 | (v42 << 4);
                                if (v50 == v49) {
                                    v51 = v49;
                                } else {
                                    v52 = v50;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) {
                                            v51 = v52;
                                            goto L_b75;
                                        }
                                        v53 = v52 + 1;
                                        v52 = v53;
                                    } while (v49 != v52);
                                    v51 = v49;
                                }
                            L_b75:
                                v55 = v51 & 0xf;
                                v54 = v51 >> 4;
                                goto break_b76;
                            continue_1441c86c7:
                                v56 = (v47 - 1) & v47;
                                v47 = v56;
                            } while (v47 != 0);
                        }
                        v57 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v57 != 0) break;
                        v41 = v42 + 1;
                    }
                    v39 = *(ptr_u *)&local_130[176];
                    v58 = v39->f0x1c_32;
                    if (v58 != v35 * 1392 / 100) {
                        v59 = ctz32(v57);
                        v60 = (v42 << 4) | v59;
                        *(uint8_t *)(v43 + v59) = *(uint32_u *)&local_130[160];
                        v39->f0x1c_32 = v39->f0x1c_32 + 1;
                        v36 = (void *)v39->f0x20_64;
                        v61 = v39->f0x18_32 << 4;
                        if (v60 != v61) {
                            v15 = *(ptr_u *)&local_130[168];
                            v62 = v60;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v62 >> 4) * 400 + (v62 & 0xf)))) break;
                                v63 = v62 + 1;
                                if (v61 == v63) {
                                    v62 = v61;
                                    break;
                                }
                                v62 = v63;
                            }
                        } else {
                            v62 = v60;
                            v15 = *(ptr_u *)&local_130[168];
                        }
                        v55 = v62 & 0xf;
                        v54 = v62 >> 4;
                        v64 = v54 * 400 + (uint64_t)v36 + v55 * 24;
                        *(uint32_u *)(v64 + 16) = v3;
                        sub_140438820(v64 + 24);
                        break;
                    }
                    v37 = v58;
                    v38 = v35;
                }
                v65 = v37 << 1;
                *(ptr_u *)&local_130[136] = v36;
                v66 = mulhi_u64((uint64_t)(v65 < 17 ? 16 : v65) * 100 + 86, 0x2f149902f149903) - 1;
                v67 = (v66 >> 1) | v66;
                v68 = (v67 >> 2) | v67;
                v69 = (v68 >> 4) | v68;
                v70 = (v69 >> 8) | v69;
                v71 = ((v70 >> 16) | v70) + 1;
                v72 = (v71 >> 4) * 400;
                v73 = sub_144d9c140(16, v72);
                v39->f0x20_64 = v73;
                v39->f0x18_32 = (uint32_t)(v71 >> 4);
                v74 = 0;
                do {
                    *(uint64_u *)(v73 + v74) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v73 + v74) + 8) = 0x8080808080808080;
                    v74 = v74 + 400;
                } while (v72 != v74);
                v34 = *(ptr_u *)&local_130[176];
                if (v38 != 0) {
                    v75 = *(ptr_u *)&local_130[136];
                    *(ptr_u *)&local_130[112] = v75 + (uint64_t)v38 * 400;
                    do {
                        *(ptr_u *)&local_130[104] = v75 + 16;
                        v76 = 0;
                        do {
                            v77 = v75 + v76;
                            if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b66;
                            v78 = v34->f0x18_32;
                            v79 = *(uint64_u *)&local_130[104] + v76 * 24;
                            v80 = (void *)(v79 + 8);
                            v81 = *(uint32_u *)v79;
                            *(ptr_u *)&local_130[96] = v80;
                            *(uint32_u *)&local_130[152] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 & 0x7f);
                            v82 = (v78 - 1) & (v81 >> 7);
                            v83 = v78;
                            do {
                                v84 = v34->f0x20_64 + (uint64_t)v82 * 400;
                                v85 = *(uint128_t *)v84;
                                v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                if (v86 == 0) goto continue_b65;
                                v87 = ctz32(v86);
                                *(uint8_t *)(v84 + v87) = *(uint32_u *)&local_130[152];
                                v88 = (void *)(v84 + v87 * 24);
                                *(uint32_u *)(v88 + 16) = *(uint32_u *)v79;
                                sub_1441c8cb0(v88 + 24, *(uint64_u *)&local_130[96]);
                                *(uint8_t *)v77 = 128;
                                v89 = (void *)(v79 + 16);
                                v90 = *(ptr_u *)v89;
                                v91 = (void *)(v79 + 12);
                                v92 = *(uint32_u *)v91;
                                if (v92 != 0) {
                                    v93 = v90 + 16;
                                    v94 = (uint64_t)v92 << 5;
                                    do {
                                        *(uint32_u *)(v93 - 12) = 0;
                                        v95 = v93 - 8;
                                        v96 = *(ptr_u *)v95;
                                        if (__builtin_expect(!!(((v96 == NULL) | (v93 == v96)) == 0), 1)) {
                                            sub_144d9c130(v96);
                                            v34 = *(ptr_u *)&local_130[176];
                                        }
                                        *(uint32_u *)(v93 - 16) = 1;
                                        *(uint64_u *)v95 = 0;
                                        v93 = v93 + 32;
                                        v94 = v94 - 32;
                                    } while (v94 != 0);
                                    v90 = *(ptr_u *)v89;
                                }
                                *(uint32_u *)v91 = 0;
                                if (v90 != NULL) {
                                    sub_144d9c130(v90);
                                }
                                *(uint32_u *)v80 = 0;
                                *(uint64_u *)v89 = 0;
                                v83 = v34->f0x18_32;
                            continue_b65:
                                v82 = (v82 + 1) & (uint32_t)(v83 - 1);
                            } while ((uint16_t)v86 == 0);
                        continue_b66:
                            v76 = v76 + 1;
                        } while (v76 != 16);
                        v75 = v75 + 400;
                    } while ((uint64_t)v75 != *(uint64_u *)&local_130[112]);
                }
                v97 = *(uint64_u *)&local_130[136];
                v3 = *(uint32_u *)&local_130[164];
                v13 = *(uint64_u *)&local_130[144];
                v15 = *(ptr_u *)&local_130[168];
                rdi = *(uint32_u *)&local_130[184];
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
            }
        break_b76:
            sub_1416bec20(v36 + v54 * 400 + v55 * 24 + 24, local_140);
            v98 = *(uint32_u *)&local_130[188];
            v5 = *(uint64_u *)&local_130[120];
            *(uint32_u *)&local_140[4] = 0;
            v99 = v98 + 1;
            v17 = v99;
        } while (v17 != *(uint32_u *)&local_130[192]);
        v100 = *(ptr_u *)&local_140[8];
        if (__builtin_expect(!!((void *)local_130 != v100 && v100 != NULL), 0)) {
            sub_144d9c130(v100);
        }
        v11 = *(uint64_u *)&local_130[128];
    }
    if (*(uint32_u *)&local_130[196] != 0) {
        v101 = v11 << 5;
        v102 = 0;
        do {
            *(uint64_u *)(v5 + v102) = 2;
            v102 = v102 + 32;
        } while (v101 != v102);
    }
    return;
}

void sub_1441c8ae0(struct s_1441c8ae0_0 *a1, struct s_1441c8ae0_1 *a2)
{
    int32_t v1, v2, v6;
    struct s_1441c8ae0_33 *v3, *v4, *v5, *v7, *v11, *v12, *v13, *v14;
    uint64_t v8, v10;
    void *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
    } else if (a2->f0x0_32 > 1) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 < v1) {
            v4 = (void *)a1 + 16;
            v3 = (struct s_1441c8ae0_33 *)a1->f0x8_64;
            if (__builtin_expect(!!(v4 != v3 && v3 != NULL), 0)) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = 1;
            if (__builtin_expect(!!(v1 < 2), 0)) {
                v5 = v4;
            } else {
                v5 = (struct s_1441c8ae0_33 *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
                a1->f0x8_64 = (uint64_t)v5;
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    a1->f0x8_64 = (uint64_t)v4;
                    v5 = v4;
                }
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v2 = 0;
                goto L_b13;
            }
            v7 = (struct s_1441c8ae0_33 *)a2->f0x8_64;
            v8 = (uint64_t)v6 * 3;
        } else {
            v7 = (struct s_1441c8ae0_33 *)a2->f0x8_64;
            v8 = (uint64_t)v1 * 3;
            v5 = (struct s_1441c8ae0_33 *)a1->f0x8_64;
        }
        v9 = (void *)v7 + (v8 << 2);
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        do {
            if (v5 == NULL) goto continue_b11;
            v5->f0x0_64 = v7->f0x0_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                v5->f0x8_8 = 0;
            }
            v5->f0x8_8 = v7->f0x8_8;
        continue_b11:
            v7 = (void *)v7 + 12;
            v5 = (void *)v5 + 12;
        } while (v7 != v9);
        v2 = a2->f0x4_32;
    }
L_b13:
    v11 = (void *)a1 + 16;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x4_32 = 0;
    v12 = (struct s_1441c8ae0_33 *)a1->f0x8_64;
    if (((v12 == NULL) | (v11 == v12)) == 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v11;
    v13 = (void *)a2 + 16;
    v14 = (struct s_1441c8ae0_33 *)a2->f0x8_64;
    if (v13 != v14) {
        a1->f0x8_64 = (uint64_t)v14;
        a2->f0x8_64 = (uint64_t)v13;
    }
    a2->f0x0_32 = 1;
    return;
}

int8_t sub_1441c8c50(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    if (((a1 == a3) & (a1 != 0)) != 1) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = a4 + v3;
        if (*(uint32_u *)v4 != *(uint32_u *)v5 || *(uint32_u *)(v4 + 4) != *(uint32_u *)(v5 + 4) || *(uint8_t *)(v4 + 8) != *(uint8_t *)(v5 + 8)) {
            return 0;
        }
        v3 = v3 + 12;
    } while (v2 != v3);
    return 1;
}

struct s_1441c8cb0_0 *sub_1441c8cb0(struct s_1441c8cb0_0 *a1, struct s_1441c8cb0_1 *a2)
{
    uint32_t v1, v2, v12;
    struct s_1441c8ae0_1 *v3, *v6;
    uint64_t v4, v7, v11, v13, v14, v15, v16, v17, v18;
    struct s_1441c8cb0_32 *v5;
    void *v8, *v9, *v10;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_14290f6d0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1441c8ae0_1 *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 5;
            v5 = (struct s_1441c8cb0_32 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    v5->f0x8_64 = (uint64_t)v5 + 16;
                    v5->f0x0_64 = 1;
                    sub_1441c8ae0(v5, v6);
                }
                v5 = (void *)v5 + 32;
                v6 = (void *)v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
            v8 = (void *)v3 + 16;
            do {
                *(uint32_u *)(v8 - 12) = 0;
                v9 = v8 - 8;
                v10 = *(ptr_u *)v9;
                if (__builtin_expect(!!(((v10 == NULL) | (v8 == v10)) == 0), 0)) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v8 - 16) = 1;
                *(uint64_u *)v9 = 0;
                v8 = v8 + 32;
                v4 = v4 - 32;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    v11 = a1->f0x8_64;
    a2->f0x0_64 = 0;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
        v12 = a2->f0x4_32;
    } else {
        v12 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = 16;
        v14 = (uint64_t)v12 << 5;
        for (;;) {
            *(uint32_u *)(v13 - 12) = 0;
            v15 = v13 - 8;
            v16 = *(uint64_u *)v15;
            if (__builtin_expect(!!(((v16 == 0) | (v13 == v16)) == 0), 0)) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v13 - 16) = 1;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 32;
            v17 = v14 - 32;
            if (v14 == 32) break;
            v14 = v17;
        }
        v18 = a2->f0x8_64;
        a2->f0x4_32 = 0;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    } else {
        a2->f0x4_32 = 0;
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1441c8e90(struct s_1441c8e90_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint8_t v5;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    v3 = v2 + 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v3 = *(uint32_u *)a2;
    v5 = *(uint8_t *)a4;
    v4 = *(uint32_u *)a3;
    *(uint32_u *)(v2 + 12) = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v2 + 16) = v5;
    return;
}

int32_t sub_1441c8f20(uint32_t a1)
{
    return a1 != 0xe001 ? a1 : 0xf000;
}

void sub_1441c8f30(struct s_1441c8f30_0 *a1, struct s_1441c8f30_1 *a2)
{
    uint32_t v1, v5, v9, v10, v11, v21, v23, v28, v29, v33;
    struct s_1441c8f30_32 *v2, *v7;
    void *v3, *v8, *v22, *v24, *v26, *v27, *v31, *v35;
    uint64_t v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v30, v34;
    struct s_1441c8f30_33 *v6;
    uint128_t v32;

    if ((void *)&a1->f0x8_32 == a2) {
        sub_141c82440(a1); return;
    }
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_1441c8f30_32 *)a1->f0x10_64;
        v3 = (void *)v2 + (uint64_t)v1 * 24;
        do {
            sub_140c10c20(v2);
            v4 = v2->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v2->f0x8_64 = 0;
            v2 = (void *)v2 + 24;
        } while (v2 != v3);
    }
    a1->f0xc_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        sub_141c82440(a1); return;
    }
    v6 = (struct s_1441c8f30_33 *)a2->f0x8_64;
    v7 = (struct s_1441c8f30_32 *)a1->f0x10_64;
    if (a1->f0x8_32 < v5) {
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        v7 = (struct s_1441c8f30_32 *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
        a1->f0x10_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v5;
    }
    v8 = (void *)v6 + (uint64_t)v5 * 24;
    do {
        if (v7 == NULL) goto continue_b32;
        *(uint128_u *)v7 = 0;
        v9 = v6->f0x4_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            if (v9 < 14) {
                v11 = 1;
            } else {
                v12 = mulhi_u64((uint64_t)v9 * 100 + 86, 0x2f149902f149903) - 1;
                v13 = (v12 >> 1) | v12;
                v14 = (v13 >> 2) | v13;
                v15 = (v14 >> 4) | v14;
                v16 = (v15 >> 8) | v15;
                v17 = (v16 >> 16) | v16;
                v11 = (((v17 >> 32) | v17) + 1) >> 4;
            }
            v7->f0x8_64 = 0;
            v7->f0x0_32 = 0;
            v18 = (uint64_t)v11 * 208;
            v19 = sub_144d9c140(16, v18);
            v7->f0x8_64 = v19;
            if (v19 == 0) {
                __trap("bp");
            }
            v7->f0x0_32 = v11;
            v20 = 0;
            do {
                *(uint64_u *)(v19 + v20) = 0x8080808080808080;
                *(uint64_u *)((void *)(v19 + v20) + 8) = 0x8080808080808080;
                v20 = v20 + 208;
            } while (v18 != v20);
            v21 = v6->f0x4_32;
            if (v21 == 0) {
                v10 = 0;
            } else {
                v22 = (void *)v6->f0x8_64;
                v23 = v21;
                do {
                    v24 = v22 + 16;
                    v25 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v22 + v25))) goto continue_b28;
                        v26 = (void *)v7->f0x8_64;
                        v27 = v24 + v25 * 12;
                        v28 = *(uint32_u *)v27;
                        v29 = v7->f0x0_32 - 1;
                        v30 = (v28 >> 7) & v29;
                        for (;;) {
                            v31 = v26 + v30 * 208;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                            if (v33 != 0) break;
                            v30 = ((uint32_t)v30 + 1) & v29;
                        }
                        v34 = ctz32(v33);
                        *(uint8_t *)(v31 + v34) = (uint8_t)v28 & 0x7f;
                        v35 = v31 + v34 * 12;
                        *(uint32_u *)(v35 + 24) = *(uint32_u *)(v27 + 8);
                        *(uint64_u *)(v35 + 16) = *(uint64_u *)v27;
                        v23 = v23 - 1;
                    continue_b28:
                        v25 = v25 + 1;
                    } while (v25 != 16);
                    v22 = v22 + 208;
                } while (v23 != 0);
                v10 = v6->f0x4_32;
            }
        }
        v7->f0x4_32 = v10;
        v7->f0x10_32 = v6->f0x10_32;
    continue_b32:
        v6 = (void *)v6 + 24;
        v7 = (void *)v7 + 24;
    } while (v6 != v8);
    a1->f0xc_32 = v5;
    sub_141c82440(a1); return;
}

int32_t sub_1441c9200(void *a1, int32_t a2, uint32_t a3)
{
    return sub_1441c77a0(a1 + (int64_t)a2 * 208, a3);
}

void *sub_1441c9220(void *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint32_t local_14;

    *(uint32_u *)a1 = 0xfffffff;
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x782b0b39 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return a1;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0x782b0b39) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return a1;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = *(uint32_u *)&g_14abcc4c4;
            sub_1451d0a60(&local_14, ((v8 & 0x3f) << 22) | v7, v8);
            sub_144fefc40(a1, local_14, 0);
        }
    }
    return a1;
}

void *sub_1441c92c0(void *a1, uint32_t a2)
{
    uint32_t local_14;

    *(uint32_u *)a1 = 0xfffffff;
    if ((~a2 & 0x3fffff) != 0) {
        sub_1451d0a60(&local_14, a2, *(uint32_u *)&g_14abcc4c4);
        sub_144fefc40(a1, local_14, 0);
    }
    return a1;
}

void sub_1441c9310(uint8_t a1)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v10, v11, v12, v13, v14, v15;
    struct s_145bd9c70_0 *v16;
    uint64_t v17;
    void *v18;

    if (a1 > 31) {
        return;
    }
    if (*(uint64_u *)(g_149ab14c8 + ((uint64_t)a1 << 3)) == 0) {
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14ab77b98, 200);
    v1 = *(uint8_t *)g_14ab7a0e8;
    if (v1 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v2 = *(uint8_t *)&g_14ab7a118;
    if (v2 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v3 = *(uint8_t *)&g_14ab7a148;
    if (v3 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v4 = *(uint8_t *)&g_14ab7a178;
    if (v4 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v5 = *(uint8_t *)&g_14ab7a1a8;
    if (v5 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v6 = *(uint8_t *)&g_14ab7a1d8;
    if (v6 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v7 = *(uint8_t *)&g_14ab7a208;
    if (v7 == a1) {
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v8 = *(uint8_t *)&g_14ab7a238;
    if (v8 != a1) {
        v9 = v1 != 255 ? (v2 == 255 ? (uint32_t)1 : 8) : 0;
        v10 = v3 != 255 ? v9 : (v9 != 8 ? v9 : 2);
        v11 = v4 != 255 ? v10 : (v10 != 8 ? v10 : 3);
        v12 = v5 != 255 ? v11 : (v11 != 8 ? v11 : 4);
        v13 = v6 != 255 ? v12 : (v12 != 8 ? v12 : 5);
        v14 = v7 != 255 ? v13 : (v13 != 8 ? v13 : 6);
        v15 = v8 != 255 ? v14 : (v14 != 8 ? v14 : 7);
        if (v15 != 8) {
            v16 = (struct s_145bd9c70_0 *)sub_14074a830(a1);
            if (v16 != NULL) {
                v17 = (uint64_t)v15 * 48;
                v18 = (void *)g_14ab7a0c0 + v17;
                *(uint8_t *)(g_14ab7a0e8 + v17) = a1;
                *(uint128_t *)v18 = 0;
                sub_145f04d60((void *)&g_14ab7a0c8 + v17);
                *(ptr_u *)v18 = (void *)&g_14ab77b90;
                sub_145bd9c70(v16, v18);
            }
        }
    }
    sub_144d9dab0(&g_14ab77b98); return;
}

uint64_t sub_1441c94d0(struct s_1441c94d0_0 *a1, struct s_1441c94d0_1 *a2)
{
    void *v1, *v8, *v12, *v20, *v21;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17;
    uint128_t v9, v13;
    uint16_t v18;
    uint64_t v19;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x26c0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (a2->f0x0_32 >> 8) & 0xf000;
        v5 = v4 * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x26d0_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v3;
            v12 = v8 + (uint64_t)v11 * 80;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) == v4) {
                        if ((v16 | (v11 << 4)) == -1) goto break_b9;
                        return sub_144d9dab0(v1);
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b9:
    v18 = a1->f0x26b8_16;
    if (v18 != a1->f0x26ba_16) {
        v19 = v18;
    } else {
        sub_1441c9600((void *)a1 + 9904, (uint64_t)v18 + 16, v18);
        v19 = a1->f0x26b8_16;
    }
    v20 = (void *)a1->f0x26b0_64;
    a1->f0x26b8_16 = v19 + 1;
    v21 = v20 + ((uint32_t)(uint16_t)v19 << 4);
    *(uint32_u *)v21 = a2->f0x0_32;
    *(uint32_u *)(v21 + 4) = a2->f0x4_32;
    *(uint64_u *)(v21 + 8) = a2->f0x8_64;
    return sub_144d9dab0(v1);
}

struct s_1441c9600_0 *sub_1441c9600(struct s_1441c9600_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v8, *v9;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v13;
    struct s_1441c9600_35 *v12;
    uint32_t local_4c;

    v1 = (void *)a1->f0x0_64;
    local_4c = a2;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = v4 << 4;
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 == NULL) goto continue_b8;
            v9 = v1 + v7;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)(v8 + 4) = 0;
            }
            *(uint32_u *)(v8 + 4) = *(uint32_u *)(v9 + 4);
            *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
        continue_b8:
            v7 = v7 + 16;
        } while (v5 != v7);
    }
    if (__builtin_expect(!!(a3 != a2), 0)) {
        v10 = v4 << 4;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v12 = (struct s_1441c9600_35 *)(v3 + v10);
        v13 = v2 - v10;
        do {
            if (v12 == NULL) goto continue_b17;
            v12->f0x0_32 = *(uint32_u *)&g_149ab14c0;
            v12->f0x4_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v11 == 0) {
                v12->f0x4_32 = 0;
            }
            v12->f0x8_64 = 9;
        continue_b17:
            v12 = (void *)v12 + 16;
            v13 = v13 - 16;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return a1;
}

void sub_1441c9760(uint8_t a1)
{
    struct s_141509990_0 *v1;

    if (a1 > 31) {
        return;
    }
    if (*(uint64_u *)(g_149ab14c8 + ((uint64_t)a1 << 3)) == 0) {
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14ab77b98, 200);
    if (*(uint8_t *)&g_14ab7a0e8 != a1) {
        if (*(uint8_t *)&g_14ab7a118 != a1) {
            if (*(uint8_t *)&g_14ab7a148 != a1) {
                if (*(uint8_t *)&g_14ab7a178 != a1) {
                    if (*(uint8_t *)&g_14ab7a1a8 != a1) {
                        if (*(uint8_t *)&g_14ab7a1d8 != a1) {
                            if (*(uint8_t *)&g_14ab7a208 != a1) {
                                if (*(uint8_t *)&g_14ab7a238 != a1) {
                                    sub_144d9dab0(&g_14ab77b98); return;
                                }
                                v1 = (struct s_141509990_0 *)&g_14ab7a210;
                            } else {
                                v1 = (struct s_141509990_0 *)&g_14ab7a1e0;
                            }
                        } else {
                            v1 = (struct s_141509990_0 *)&g_14ab7a1b0;
                        }
                    } else {
                        v1 = (struct s_141509990_0 *)&g_14ab7a180;
                    }
                } else {
                    v1 = (struct s_141509990_0 *)&g_14ab7a150;
                }
            } else {
                v1 = (struct s_141509990_0 *)&g_14ab7a120;
            }
        } else {
            v1 = (struct s_141509990_0 *)&g_14ab7a0f0;
        }
    } else {
        v1 = (struct s_141509990_0 *)&g_14ab7a0c0;
    }
    sub_1441c9850(sub_14074a830(a1));
    sub_141509990(v1);
    sub_144d9dab0(&g_14ab77b98); return;
}

uint64_t sub_1441c9850(void *a1)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v6, v7, v8;
    uint8_t v4;

    sub_140004b40(&g_14ab77b98);
    if (a1 == NULL) {
        return sub_144d9dab0(&g_14ab77b98);
    }
    v1 = sub_1454579f0(a1);
    if (*(uint16_u *)&g_146cece44 == 0) {
        return sub_144d9dab0(&g_14ab77b98);
    }
    v2 = 4;
    v3 = 0xf000;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146cece28 + v2);
        v7 = v6 & 0xf000;
        if (v7 != v3) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, v7)   == 0) {
                v8 = v7;
                v4 = 0;
                goto continue_b10;
            }
            v8 = v7;
        } else {
            if ((v4 & 1) == 0) {
                v8 = v3;
                v4 = 0;
                goto continue_b10;
            }
            v8 = v3;
        }
        sub_1441c9910((v6 << 8) | (uint8_t)v1);
        v4 = 1;
    continue_b10:
        v5 = v5 + 1;
        v2 = v2 + 12;
        v3 = v8;
    } while (v5 < *(uint16_u *)&g_146cece44);
    return sub_144d9dab0(&g_14ab77b98);
}

void sub_1441c9910(uint32_t a1)
{
    struct s_1441c9910_33 *v1;
    float v2;
    struct s_1441c9910_34 *v3;
    uint8_t v4, v5;
    struct s_1441c9910_35 *v6;
    uint16_t v7, v12;
    uint64_t v8, v13;
    void *v9, *v10, *v11, *v14, *v15;

    v1 = (struct s_1441c9910_33 *)sub_1401d6bf0(*(uint32_u *)&g_14ab77e80, *(uint64_u *)&g_14ab77e88, a1 >> 8);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_f32;
    if (v2 == 0.0f) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v6->f0x8_8;
    }
    if ((v1->f0x6c_8 & 1) != 0) {
        if (v5 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v7 = *(uint16_u *)&g_14ab7a248;
        if (v7 != *(uint16_u *)&g_14ab7a24a) {
            v8 = v7;
        } else {
            sub_1441c9600(&g_14ab7a240, (uint64_t)v7 + 16, v7);
            v8 = *(uint16_u *)&g_14ab7a248;
        }
        v9 = *(ptr_u *)&g_14ab7a240;
        *(uint16_u *)&g_14ab7a248 = v8 + 1;
        v10 = v9 + ((uint32_t)(uint16_t)v8 << 4);
        *(uint32_u *)v10 = a1;
        *(uint64_u *)(v10 + 4) = 49;
        *(uint32_u *)(v10 + 12) = 0;
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v5 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v12 = *(uint16_u *)&g_14ab7a248;
    if (v12 != *(uint16_u *)&g_14ab7a24a) {
        v13 = v12;
    } else {
        sub_1441c9600(&g_14ab7a240, (uint64_t)v12 + 16, v12);
        v13 = *(uint16_u *)&g_14ab7a248;
    }
    v14 = *(ptr_u *)&g_14ab7a240;
    *(uint16_u *)&g_14ab7a248 = v13 + 1;
    v15 = v14 + ((uint32_t)(uint16_t)v13 << 4);
    *(uint32_u *)v15 = a1;
    *(uint64_u *)(v15 + 4) = 17;
    *(uint32_u *)(v15 + 12) = 0;
    return;
}

void sub_1441c9ae0(struct s_1441c9b20_0 *a1)
{
    sub_140004b40(&g_14ab77b98);
    sub_145766600(&g_14ab77b90);
    sub_1441c9b20(a1);
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1441c9b20(struct s_1441c9b20_0 *a1)
{
    uint32_t v1, v5, v6, v14;
    void *v2, *v7;
    uint64_t v3, v8, v11;
    struct s_1441c9b20_32 *v4;
    struct s_1441c9b20_33 *v9;
    int32_t v10;
    int64_t v12;
    struct s_1441c9b20_34 *v13;
    uint16_t local_3e;
    uint8_t local_3c[4];
    uint8_t local_38[12];

    sub_140004b40(&g_14ab77b98);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_141ba5250(&g_14ab77b90);
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 2;
    do {
        v4 = (struct s_1441c9b20_32 *)sub_1420b60d0(v2);
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            *(uint64_u *)local_38 = v4->f0x18_64;
            *(uint32_u *)&local_38[8] = v5;
            ((void (*)(FD_ANYARGS))sub_1441c9c70)(local_38, (uint8_t)v5);
            sub_14553c1d0(v4->f0x24_32, v4->f0x28_64);
            sub_145541860(v4->f0x24_32, v4->f0x28_64);
        }
        v2 = v2 + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        sub_141ba5250(&g_14ab77b90);
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = (uint64_t)v6 << 2;
    do {
        v9 = (struct s_1441c9b20_33 *)sub_1420b60d0(v7);
        if (v9 != NULL) {
            sub_14160bca0(v9->f0x24_32, v9->f0x28_64);
            sub_1441c9fa0(v9->f0x4_32, v9->f0x8_64);
            sub_14193e810((void *)v9 + 56);
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    } while (v8 != 0);
    v10 = a1->f0x4_32 - 1;
    if (v10 < 0) {
        sub_141ba5250(&g_14ab77b90);
        sub_144d9dab0(&g_14ab77b98); return;
    }
    v11 = (uint64_t)(uint32_t)v10 << 2;
    v12 = (uint64_t)(uint32_t)v10 + 1;
    for (;;) {
        v13 = (struct s_1441c9b20_34 *)sub_1420b60d0(a1->f0x8_64 + v11);
        if (v13 == NULL) goto continue_b14;
        v14 = v13->f0x30_32;
        if (v14 != 0) {
            local_3e = 0;
            sub_1419cfa60(local_3c, 0, v14, 0, &local_3e);
            sub_141ba5250(&g_14ab77b90);
            sub_144d9dab0(&g_14ab77b98); return;
        }
    continue_b14:
        if (v12 > 1) {
            v11 = v11 - 4;
            v12 = v12 - 1;
        } else {
            break;
        }
    }
    sub_141ba5250(&g_14ab77b90);
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1441c9c70(struct s_1441c9c70_0 *a1)
{
    uint64_t v1, v4, v11, v14, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v38, v39, v40, v41;
    int32_t v2;
    uint64_t v3;
    uint32_t v5, v8, v12, v15, v19, v21;
    void *v6, *v35, *v37;
    uint8_t v7, v9, v10, v16;
    uint128_t v13;
    uint8_t local_118[46];
    uint8_t local_ea[18];
    uint8_t local_d8[128];

    v1 = *(uint32_u *)&g_14ab78814;
    *(uint64_u *)&local_ea[10] = 64;
    *(uint64_u *)&local_ea[2] = v1;
    v2 = a1->f0x8_32 - 1;
    if (v2 < 0) {
        sub_1441cab40();
        return;
    }
    v3 = (uint32_t)v2;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (void *)(a1->f0x0_64 + (v3 << 4));
        sub_1441caa40(&g_14ab77b90, local_ea, *(uint32_u *)v6);
        v7 = *(uint8_t *)local_ea;
        if (v7 == 0) {
            v8 = *(uint32_u *)&g_14ab78814;
            v9 = *(uint8_t *)&g_14ab7a315;
            v10 = (uint32_t)*(uint64_u *)&local_ea[2] + v5;
            v11 = (uint64_t)v8 * 96;
            *(uint32_u *)&g_14ab78814 = v8 + 1;
            *(uint32_u *)(g_14ab78818 + v11) = 0xffff;
            *(uint16_u *)(g_14ab7881c + v11) = 0;
            *(uint64_u *)(g_14ab78820 + v11) = 0;
            *(uint32_u *)(g_14ab78828 + v11) = 0xffff;
            *(uint16_u *)(g_14ab7882c + v11) = 0;
            *(uint128_t *)(g_14ab78830 + v11) = 0;
            *(ptr_u *)(g_14ab78840 + v11) = (void *)&g_14ab78848 + v11;
            *(uint32_u *)(g_14ab78838 + v11) = 1;
            *(uint32_u *)(g_14ab78858 + v11) = 13;
            v12 = v4 + 1;
            v13 = *(uint128_u *)v6;
            *(uint32_u *)&local_ea[14] = v12;
            *(uint128_u *)(g_14ab7885c + v11) = v13;
            *(uint8_t *)(g_14ab7886c + v11) = v9;
            *(uint8_t *)(g_14ab7886d + v11) = v10;
            *(uint16_u *)(g_14ab7886e + v11) = 1;
            *(uint8_t *)(g_14ab78870 + v11) = 0;
            v14 = (uint64_t)local_118 + ((uint64_t)(uint32_t)v4 << 1);
            *(uint8_t *)(v14 + 64) = v9;
            *(uint8_t *)(v14 + 65) = v10;
            v4 = v12;
            v5 = v5 + 1;
        } else {
            v15 = *(uint32_u *)&g_14ab7a01c;
            v16 = *(uint8_t *)&local_ea[1];
            if (v15 != 0) {
                v17 = ((uint64_t)v15 << 1) + (uint64_t)g_14ab7a020;
                v18 = (uint64_t)g_14ab7a020;
                do {
                    if (*(uint8_t *)v18 == v7 && *(uint8_t *)(v18 + 1) == v16) goto L_b9;
                    v18 = v18 + 2;
                } while (v18 != v17);
            }
            v19 = v4 + 1;
            *(uint32_u *)&local_ea[14] = v19;
            v20 = (uint64_t)local_118 + ((uint64_t)(uint32_t)v4 << 1);
            *(uint8_t *)(v20 + 64) = v7;
            *(uint8_t *)(v20 + 65) = v16;
            v4 = v19;
        L_b9:
            sub_1441cb020(g_14ab78818 + ((uint32_t)((uint64_t)v16 * 3) << 5), v6);
        }
        if (__builtin_expect(!!(v3 > 0), 0)) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == 0), 1)) {
        sub_1441cab40();
        return;
    }
    v21 = *(uint32_u *)&g_14ab7a01c;
    v22 = (uint64_t)(uint32_t)v4 << 1;
    v23 = (uint64_t)local_118 + v22 + 64;
    if (v21 != 0) {
        if (v21 >= (uint32_t)v4) {
            v24 = (uint64_t)v21 << 1;
            v25 = v24 + (uint64_t)&g_14ab7a021;
            v26 = v24 + (uint64_t)g_14ab7a020 - v22;
            v27 = v25 - v22;
            v28 = 0;
            do {
                v29 = v27 + v28;
                v30 = v25 + v28;
                *(uint8_t *)(v30 - 1) = *(uint8_t *)(v29 - 1);
                *(uint8_t *)v30 = *(uint8_t *)v29;
                v28 = v28 + 2;
            } while (v22 != v28);
            if (v26 != (uint64_t)g_14ab7a020) {
                v31 = (uint64_t)g_14ab7a01f - v22;
                do {
                    v32 = v31 + v24;
                    *(uint8_t *)(g_14ab7a01e + v24) = *(uint8_t *)(v32 - 1);
                    *(uint8_t *)(g_14ab7a01f + v24) = *(uint8_t *)v32;
                    v24 = v24 - 2;
                } while (v24 != v22);
            }
            v33 = 0;
            for (;;) {
                *(uint16_u *)(g_14ab7a020 + v33) = *(uint16_u *)(local_118 + v33 + 64);
                if (v33 + (uint64_t)local_d8 + 2 != v23) {
                    v33 = v33 + 2;
                } else {
                    break;
                }
            }
        } else {
            v34 = (uint64_t)v21 << 1;
            v35 = (void *)&g_14ab7a021;
            v36 = v34;
            do {
                v37 = v35 + v22;
                *(uint8_t *)(v37 - 1) = *(uint8_t *)(v35 - 1);
                *(uint8_t *)v37 = *(uint8_t *)v35;
                v35 = v35 + 2;
                v36 = v36 - 2;
            } while (v36 != 0);
            v38 = (uint64_t)local_d8 + v34;
            v39 = 0;
            for (;;) {
                *(uint16_u *)(g_14ab7a020 + v39) = *(uint16_u *)(local_118 + v39 + 64);
                if (v39 + (uint64_t)local_d8 + 2 != v38) {
                    v39 = v39 + 2;
                } else {
                    break;
                }
            }
            if (v38 != v23) {
                for (;;) {
                    *(uint16_u *)(g_14ab7a020 + v34) = *(uint16_u *)(local_118 + v34 + 64);
                    if (v34 + (uint64_t)local_d8 + 2 != v23) {
                        v34 = v34 + 2;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        v40 = 0;
        for (;;) {
            *(uint16_u *)(g_14ab7a020 + v40) = *(uint16_u *)(local_118 + v40 + 64);
            v41 = v40 + 2;
            if (v40 + (uint64_t)local_d8 + 2 == v23) break;
            v40 = v41;
        }
    }
    *(uint32_u *)&g_14ab7a01c = v21 + (uint32_t)v4;
    sub_1441cab40();
    return;
}

void sub_1441c9fa0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1441c9fa0_32 *v3;
    uint8_t local_2c[3];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 2;
    v2 = 0;
    do {
        sub_140b1b050(&g_14ab77b90, local_2c, *(uint32_u *)(a2 + v2));
        v3 = (struct s_1441c9fa0_32 *)sub_14501bdd0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, *(uint16_u *)local_2c, *(uint8_t *)&local_2c[2]);
        if (v3 != NULL) {
            sub_141621d80(v3->f0xd4_32, v3->f0xd8_64);
        }
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}

void sub_1441ca020(struct s_1441ca020_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5, *v6, *v9;
    uint16_t v2;
    uint8_t v3, v4, v7;
    uint64_t v8;

    v1 = (void *)a5;
    if (a3 == 0) {
        a1->f0x0_32 = 0;
        return;
    }
    v2 = (uint16_t)sub_1441ca110(a3);
    if (v2 == 0xffff) {
        a1->f0x0_32 = 0;
        return;
    }
    v3 = *(uint8_t *)v1;
    v4 = v3;
    v5 = (void *)((uint64_t)v2 * 152 + *(uint64_u *)&g_14ab7a0a8);
    if (v3 == 0) {
        v6 = v5 + 129;
        v4 = *(uint8_t *)(v5 + 128);
    } else {
        v6 = v1 + 1;
    }
    v7 = *(uint8_t *)v6;
    if ((uint8_t)sub_1406ccfb0(*(uint32_u *)&g_14ab78814, *(uint8_t *)&g_14ab7a315, v4, v7) == 0) {
        a1->f0x0_32 = 0;
        return;
    }
    v8 = (uint32_t)((uint64_t)v7 * 3) << 5;
    if (*(uint32_u *)(g_14ab78860 + v8) == a2) {
        v9 = (void *)&g_14ab78818 + v8;
        if (__builtin_expect(!!((uint8_t)sub_1441ca1c0(v5, v4, v7) != 0 || *(uint32_u *)(g_14ab78858 + v8) != 13), 1)) {
            sub_1441ca200(v9, a1, v5, a4); return;
        }
    }
    a1->f0x0_32 = 0;
    return;
}

int16_t sub_1441ca110(uint32_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14;
    uint16_t v2;
    void *v3, *v8;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14ab7a0b0;
    v2 = 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab7a0b8;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_1441ca178;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return v2;
                }
                return *(uint16_u *)(v3 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
            continue_1441ca178:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v2;
}

int8_t sub_1441ca1c0(struct s_1441ca1c0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x80_8 == a2 && a1->f0x81_8 == a3), 0)) {
        return 1;
    }
    v1 = (void *)a1->f0x78_64;
    v2 = a1->f0x74_32;
    v3 = v1 + v2;
    if (v2 != 0) {
        v4 = v2;
        do {
            if (*(uint8_t *)v1 == a3) {
                return v1 != v3;
            }
            v1 = v1 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        v1 = v3;
    }
    return v1 != v3;
}

void sub_1441ca200(struct s_1441ca200_0 *a1, struct s_1441ca200_1 *a2, struct s_1410e65c0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5;
    void *v6, *v7, *v10, *v11, *v12, *v14;
    uint64_t v8, v9, v13;
    uint16_t v15;
    uint8_t v16;
    uint8_t local_40[16];

    v1 = a1->f0x24_32;
    v2 = a1->f0x4c_32;
    if ((uint8_t)sub_141826fa0(v1, v2) == 0) {
        a2->f0x0_32 = 0;
    } else {
        if ((uint8_t)sub_141826fe0(v1, v2) != 0) {
            a1->f0x24_32 = v1 - 1;
        }
        sub_1410e65c0(a1, local_40, a3, a4);
        v3 = a1->f0x24_32;
        if (__builtin_expect(!!(v3 == a1->f0x20_32), 0)) {
            v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            if (v4 < 2) {
                v5 = v3;
                v6 = (void *)a1 + 48;
            } else {
                v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
                v5 = a1->f0x24_32;
            }
            if (v5 != 0) {
                v7 = (void *)a1->f0x28_64;
                v8 = (uint64_t)v5 << 4;
                v9 = 0;
                do {
                    v10 = v6 + v9;
                    if (v10 != NULL) {
                        v11 = v7 + v9;
                        *(uint16_u *)v10 = *(uint16_u *)v11;
                        *(uint8_t *)(v10 + 2) = *(uint8_t *)(v11 + 2);
                        *(uint8_t *)(v10 + 3) = *(uint8_t *)(v11 + 3);
                        *(uint16_u *)(v10 + 4) = *(uint16_u *)(v11 + 4);
                        *(uint64_u *)(v10 + 8) = *(uint64_u *)(v11 + 8);
                    }
                    v9 = v9 + 16;
                } while (v8 != v9);
            }
            v12 = (void *)a1->f0x28_64;
            if (((v12 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v12)) == 0) {
                sub_144d9c130(v12);
            }
            a1->f0x28_64 = (uint64_t)v6;
            a1->f0x20_32 = v4;
            v13 = a1->f0x24_32;
        } else {
            v13 = v3;
            v6 = (void *)a1->f0x28_64;
        }
        a1->f0x24_32 = v13 + 1;
        if (v6 != NULL) {
            v14 = v6 + ((uint64_t)(uint32_t)v13 << 4);
            *(uint16_u *)v14 = *(uint16_u *)local_40;
            *(uint8_t *)(v14 + 2) = *(uint8_t *)&local_40[2];
            *(uint8_t *)(v14 + 3) = *(uint8_t *)&local_40[3];
            *(uint16_u *)(v14 + 4) = *(uint16_u *)&local_40[4];
            *(uint64_u *)(v14 + 8) = *(uint64_u *)&local_40[8];
        }
        a2->f0x0_8 = *(uint8_t *)&local_40[2];
        v16 = *(uint8_t *)&local_40[3];
        v15 = *(uint16_u *)&local_40[4];
        a2->f0x1_8 = v16;
        a2->f0x2_16 = v15;
    }
    return;
}

void sub_1441ca380(struct s_1441ca380_0 *a1, struct s_1441ca380_1 *a2, struct s_1441ca380_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v3, *v7, *v9, *v10, *v14, *v53, *v57, *v59, *v67;
    uint32_t v2, v8, v15, v16, v51, v52, v58, v64, v65;
    uint64_t v4, v5, v11, v12, v17, v19, v22, v54, v55, v60, v61, v63, v66;
    uint16_t v6, v13, v56, v62;
    v256_t v18, v20, v21, v25, v26, v27, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    uint128_t v23, v24, v29, v31, v32, v49, v50;

    if (a3->f0xc_32 != 0) {
        memset(a3->f0x0_64, 0, (uint64_t)a3->f0x8_32 << 2);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x0_64;
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        for (;;) {
            v6 = *(uint16_u *)(v1 + v5);
            v5 = v5 + 2;
            v7 = v3 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            if (v4 == v5) break;
        }
    }
    v8 = a2->f0x8_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a2->f0x0_64;
        v10 = (void *)a3->f0x0_64;
        v11 = (uint64_t)v8 << 1;
        v12 = 0;
        for (;;) {
            v13 = *(uint16_u *)(v9 + v12);
            v12 = v12 + 2;
            v14 = v10 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
            *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
            if (v11 == v12) break;
        }
    }
    v15 = a3->f0x8_32;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v16 = 0;
    } else {
        v17 = a3->f0x0_64;
        v18 = concat256_128(ymm5h, xmm5);
        v19 = ((uint64_t)v15 + 7) & 0xfffffffffffffff8;
        v20 = zext256_64((uint64_t)v15 - 1);
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v27 = v_shuffle64x4(v26, v26, 0, 2, 1, 3);
            v28 = xor256(v27, v_eq32x8(v18, v18));
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v17,   v22,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v22 = v22 + 8;
            v33 = concat256_128(v31, v32);
            v34 = and256(v33, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v35 = and256(v_lshr16x16(v33, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v36 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v35, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v35))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v34, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v34))));
            v37 = v_shuffle32x8(v36, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v38 = v_shuffle32x8(v36, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v39 = or256(v_subsatu8x32(v37, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v37));
            v40 = v_add16x16(and256(v39, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v39, 8));
            v41 = v_add32x8(and256(v40, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v40, 16));
            v42 = or256(v_subsatu8x32(v38, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v38));
            v43 = v_add16x16(and256(v42, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v42, 8));
            v44 = v_add32x8(and256(v43, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v43, 16));
            v45 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v41, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v41, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v44, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v44, 32))));
            v46 = concat256_128(v24, v23);
            v47 = v_add32x8(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v46);
            v23 = trunc128_256(v47);
            v24 = extract128_256(v47, 128);
        } while (v19 != v22);
        v48 = v_select32x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v46, v47);
        v49 = v_add32x4(v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 1, 3, 5, 7));
        v50 = v_add32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v16 = v_add32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    }
    v51 = a1->f0x4_32;
    if (__builtin_expect(!!(v16 == v51), 1)) {
        return;
    }
    if (a3->f0xc_32 == 0) {
        v52 = v51;
    } else {
        memset(a3->f0x0_64, 0, (uint64_t)v15 << 2);
        v52 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    if (v52 != 0) {
        v53 = (void *)a3->f0x0_64;
        v54 = (uint64_t)v52 << 1;
        v55 = 0;
        do {
            v56 = *(uint16_u *)(v1 + v55);
            v55 = v55 + 2;
            v57 = v53 + ((uint64_t)((uint32_t)v56 >> 5) << 2);
            *(uint32_u *)v57 = *(uint32_u *)v57 | ((uint32_t)1 << ((uint8_t)v56 & 0x1f));
        } while (v54 != v55);
    }
    if (a1->f0x0_32 < v16) {
        sub_141b9b280(a1, v16);
    }
    v58 = a2->f0x8_32;
    if (v58 == 0) {
        return;
    }
    v59 = (void *)a2->f0x0_64;
    v60 = (uint64_t)v58 << 1;
    v61 = 0;
    do {
        v62 = *(uint16_u *)(v59 + v61);
        v63 = a3->f0x0_64 + ((uint64_t)((uint32_t)v62 >> 5) << 2);
        v64 = *(uint32_u *)v63;
        if ((v64 >> ((uint32_t)v62 & 0x1f)) & 1) goto continue_b27;
        *(uint32_u *)v63 = ((uint32_t)1 << ((uint8_t)v62 & 0x1f)) | v64;
        v65 = a1->f0x4_32;
        if (v65 != a1->f0x0_32) {
            v66 = v65;
        } else {
            sub_141b9b280(a1, (v65 < 2 ? 1 : v65 >> 1) + v65);
            v66 = a1->f0x4_32;
        }
        v67 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v66 + 1;
        *(uint16_u *)(v67 + ((uint64_t)(uint32_t)v66 << 1)) = v62;
    continue_b27:
        v61 = v61 + 2;
    } while (v60 != v61);
    return;
}

void sub_1441ca6b0(struct s_1441ca6b0_0 *a1, struct s_1441ca6b0_1 *a2, struct s_1441ca6b0_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v3, *v7, *v9, *v10, *v14, *v53, *v57, *v59, *v67;
    uint32_t v2, v8, v15, v16, v51, v52, v58, v64, v65;
    uint64_t v4, v5, v11, v12, v17, v19, v22, v54, v55, v60, v61, v63, v66;
    uint16_t v6, v13, v56, v62;
    v256_t v18, v20, v21, v25, v26, v27, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    uint128_t v23, v24, v29, v31, v32, v49, v50;

    if (a3->f0xc_32 != 0) {
        memset(a3->f0x0_64, 0, (uint64_t)a3->f0x8_32 << 2);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x0_64;
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        do {
            v6 = *(uint16_u *)(v1 + v5);
            v5 = v5 + 2;
            v7 = v3 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        } while (v4 != v5);
    }
    v8 = a2->f0x8_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x0_64;
        v10 = (void *)a3->f0x0_64;
        v11 = (uint64_t)v8 << 1;
        v12 = 0;
        for (;;) {
            v13 = *(uint16_u *)(v9 + v12);
            v12 = v12 + 2;
            v14 = v10 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
            *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
            if (v11 == v12) break;
        }
    }
    v15 = a3->f0x8_32;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v16 = 0;
    } else {
        v17 = a3->f0x0_64;
        v18 = concat256_128(ymm5h, xmm5);
        v19 = ((uint64_t)v15 + 7) & 0xfffffffffffffff8;
        v20 = zext256_64((uint64_t)v15 - 1);
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v27 = v_shuffle64x4(v26, v26, 0, 2, 1, 3);
            v28 = xor256(v27, v_eq32x8(v18, v18));
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v17,   v22,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v22 = v22 + 8;
            v33 = concat256_128(v31, v32);
            v34 = and256(v33, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v35 = and256(v_lshr16x16(v33, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v36 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v35, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v35))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v34, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v34))));
            v37 = v_shuffle32x8(v36, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v38 = v_shuffle32x8(v36, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v39 = or256(v_subsatu8x32(v37, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v37));
            v40 = v_add16x16(and256(v39, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v39, 8));
            v41 = v_add32x8(and256(v40, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v40, 16));
            v42 = or256(v_subsatu8x32(v38, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v38));
            v43 = v_add16x16(and256(v42, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v42, 8));
            v44 = v_add32x8(and256(v43, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v43, 16));
            v45 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v41, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v41, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v44, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v44, 32))));
            v46 = concat256_128(v24, v23);
            v47 = v_add32x8(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v46);
            v23 = trunc128_256(v47);
            v24 = extract128_256(v47, 128);
        } while (v19 != v22);
        v48 = v_select32x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v46, v47);
        v49 = v_add32x4(v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 1, 3, 5, 7));
        v50 = v_add32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v16 = v_add32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    }
    v51 = a1->f0x4_32;
    if (__builtin_expect(!!(v16 == v51), 1)) {
        return;
    }
    if (a3->f0xc_32 == 0) {
        v52 = v51;
    } else {
        memset(a3->f0x0_64, 0, (uint64_t)v15 << 2);
        v52 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    if (v52 != 0) {
        v53 = (void *)a3->f0x0_64;
        v54 = (uint64_t)v52 << 1;
        v55 = 0;
        do {
            v56 = *(uint16_u *)(v1 + v55);
            v55 = v55 + 2;
            v57 = v53 + ((uint64_t)((uint32_t)v56 >> 5) << 2);
            *(uint32_u *)v57 = *(uint32_u *)v57 | ((uint32_t)1 << ((uint8_t)v56 & 0x1f));
        } while (v54 != v55);
    }
    if (__builtin_expect(!!(a1->f0x0_32 < v16), 0)) {
        sub_141b9b280(a1, v16);
    }
    v58 = a2->f0x8_32;
    if (v58 == 0) {
        return;
    }
    v59 = (void *)a2->f0x0_64;
    v60 = (uint64_t)v58 << 1;
    v61 = 0;
    for (;;) {
        v62 = *(uint16_u *)(v59 + v61);
        v63 = a3->f0x0_64 + ((uint64_t)((uint32_t)v62 >> 5) << 2);
        v64 = *(uint32_u *)v63;
        if (__builtin_expect(!!(!((v64 >> ((uint32_t)v62 & 0x1f)) & 1)), 0)) {
            *(uint32_u *)v63 = ((uint32_t)1 << ((uint8_t)v62 & 0x1f)) | v64;
            v65 = a1->f0x4_32;
            if (v65 != a1->f0x0_32) {
                v66 = v65;
            } else {
                sub_141b9b280(a1, (v65 < 2 ? 1 : v65 >> 1) + v65);
                v66 = a1->f0x4_32;
            }
            v67 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v66 + 1;
            *(uint16_u *)(v67 + ((uint64_t)(uint32_t)v66 << 1)) = v62;
        }
        v61 = v61 + 2;
        if (v60 == v61) break;
    }
    return;
}

void sub_1441ca9d0(struct s_1441ca9d0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 129) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 1);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_1441caa40(struct s_1441caa40_0 *a1, struct s_1441caa40_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1441caa40_32 *v3;
    uint8_t v5;

    v1 = a1->f0xc84_32;
    if (v1 == 0) {
        v2 = v1;
        a2->f0x0_16 = 0;
        return v2;
    }
    v3 = (void *)a1 + 3208;
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    while (v3->f0x44_32 != a3) {
        v2 = v4 - 96;
        if (v4 == 96) {
            a2->f0x0_16 = 0;
            return v2;
        }
        v3 = (void *)v3 + 96;
        v4 = v2;
    }
    a2->f0x0_8 = v3->f0x54_8;
    v5 = v3->f0x55_8;
    a2->f0x1_8 = v5;
    return (v4 & 0xffffffffffffff00) | v5;
}

struct s_1441caa80_0 *sub_1441caa80(struct s_1441caa80_0 *a1, uint32_t a2, uint16_t a3)
{
    a1->f0x80_16 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x84_32 = a2;
    a1->f0x88_16 = a3;
    a1->f0x8c_64 = 0;
    a1->f0x94_8 = 0;
    return a1;
}

void sub_1441caad0(struct s_1441caad0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 2;
    if (a2 >= 3) {
        v3 = sub_144d9c140(8, (uint64_t)a2 << 5);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1441cab40(void)
{
    uint8_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v2;
    uint8_t local_1e[2];
    uint32_t local_1c;

    sub_1441cb030(&local_1c, 0);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v1 = *(uint8_t *)&local_1e[1];
    v2 = *(uint32_u *)&g_14ab78814;
    v3 = *(uint8_t *)&g_14ab7a315;
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v1) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v1 * 3) << 5)) = 0;
    }
    sub_1441cb030(&local_1c, 1);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v4 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v4) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v4 * 3) << 5)) = 1;
    }
    sub_1441cb030(&local_1c, 2);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v5 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v5) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v5 * 3) << 5)) = 2;
    }
    sub_1441cb030(&local_1c, 3);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v6 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v6) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v6 * 3) << 5)) = 3;
    }
    sub_1441cb030(&local_1c, 4);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v7 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v7) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v7 * 3) << 5)) = 4;
    }
    sub_1441cb030(&local_1c, 5);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v8 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v8) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v8 * 3) << 5)) = 5;
    }
    sub_1441cb030(&local_1c, 6);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v9 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v9) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v9 * 3) << 5)) = 6;
    }
    sub_1441cb030(&local_1c, 7);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v10 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v10) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v10 * 3) << 5)) = 7;
    }
    sub_1441cb030(&local_1c, 8);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v11 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v11) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v11 * 3) << 5)) = 8;
    }
    sub_1441cb030(&local_1c, 9);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v12 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v12) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v12 * 3) << 5)) = 9;
    }
    sub_1441cb030(&local_1c, 10);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v13 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v13) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v13 * 3) << 5)) = 10;
    }
    sub_1441cb030(&local_1c, 11);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v14 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v14) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v14 * 3) << 5)) = 11;
    }
    sub_1441cb030(&local_1c, 12);
    sub_1441caa40(&g_14ab77b90, local_1e, local_1c);
    v15 = *(uint8_t *)&local_1e[1];
    if ((uint8_t)sub_1406ccfb0(v2, v3, *(uint8_t *)local_1e, v15) != 0) {
        *(uint32_u *)(g_14ab78858 + ((uint32_t)((uint64_t)v15 * 3) << 5)) = 12;
    }
    return;
}

void sub_1441cb020(void *a1, void *a2)
{
    *(uint128_u *)(a1 + 68) = *(uint128_u *)a2;
    return;
}

void sub_1441cb030(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 12) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465b5178 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1441cb050(struct s_141ba5240_0 *a1, uint32_t a2, struct s_1441c8f30_1 *a3)
{
    void *v1;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if (__builtin_expect(!!((uint8_t)sub_141ba5240(a1) == 0), 0)) {
        sub_1441c8f30(sub_1459631d0((void *)a1 + 320, a2), a3);
    }
    sub_144d9dab0(v1); return;
}

int32_t sub_1441cb0b0(struct s_1441cb0b0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1c[4];

    sub_140004b40(&g_14ab77b98);
    v1 = a1->f0x0_8;
    v2 = a1->f0x1_8;
    if ((uint8_t)sub_1406ccfb0(*(uint32_u *)&g_14ab78814, *(uint8_t *)&g_14ab7a315, v1, v2) == 0) {
        v3 = 0;
    } else {
        *(uint8_t *)local_1c = v1;
        *(uint8_t *)&local_1c[1] = v2;
        v4 = (uint32_t)((uint64_t)v2 * 3) << 5;
        *(uint16_u *)&local_1c[2] = a1->f0x2_16;
        v3 = (uint32_t)sub_1441cb140(*(uint32_u *)(g_14ab7883c + v4), *(uint64_u *)(g_14ab78840 + v4), local_1c);
    }
    sub_144d9dab0(&g_14ab77b98);
    return v3;
}

int8_t sub_1441cb140(uint32_t a1, struct s_1441cb140_1 *a2, struct s_1441cb140_2 *a3)
{
    uint8_t v1, v2;
    uint16_t v3;
    uint64_t v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x0_8;
    v2 = a3->f0x1_8;
    v3 = a3->f0x2_16;
    v4 = (uint64_t)a1 << 4;
    while (a2->f0x2_8 != v1 || a2->f0x3_8 != v2 || a2->f0x4_16 != v3) {
        if (v4 == 16) {
            return 0;
        }
        a2 = (void *)a2 + 16;
        v4 = v4 - 16;
    }
    return a2->f0xc_32 == 2;
}

void sub_1441cb180(struct s_1441cb180_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1441cb180_32 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0xc84_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 3208;
    v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
    do {
        if (v3->f0x48_32 == 1) {
            sub_1441cb1e0(v3);
        }
        v3 = (void *)v3 + 96;
        v4 = v4 - 96;
    } while (v4 != 0);
    sub_144d9dab0(v1); return;
}

int8_t sub_1441cb1e0(struct s_1441cb1e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_141509bf0(a1);
    a1->f0x24_32 = 0;
    return v1;
}

uint64_t sub_1441cb200(uint32_t a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint8_t local_20[2];
    uint8_t local_1e[2];
    uint8_t local_1c[4];

    sub_140004b40(&g_14ab77b98);
    sub_1441cb2a0(&g_14ab77b90, local_1e, 2);
    v1 = *(uint8_t *)local_1e;
    v2 = *(uint8_t *)&local_1e[1];
    v3 = (uint32_t)(((uint64_t)local_1e & 0xffffffffffffff00) | v2);
    if ((uint8_t)sub_1406ccfb0(*(uint32_u *)&g_14ab78814, *(uint8_t *)&g_14ab7a315, v1, v2) != 0) {
        if (a1 == 0) {
            sub_1441cb2e0(v2);
        } else {
            *(uint8_t *)local_20 = v1;
            *(uint8_t *)&local_20[1] = v2;
            sub_1441ca020(local_1c, 0, a1, 0, local_20);
        }
    }
    return sub_144d9dab0(&g_14ab77b98);
}

uint64_t sub_1441cb2a0(struct s_1441caa40_0 *a1, struct s_1441caa40_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    sub_1441cb030(&local_1c, a3);
    return sub_1441caa40(a1, a2, local_1c);
}

void sub_1441cb2e0(uint8_t a1)
{
    uint64_t v1;
    uint8_t local_c[4];

    v1 = (uint32_t)((uint64_t)a1 * 3) << 5;
    if (*(uint32_u *)(g_14ab78858 + v1) != 13) {
        sub_1441ca200(g_14ab78818 + v1, local_c, 0, 0);
    }
    return;
}

void sub_1441cb330(void)
{
    uint64_t v1, v2, v3;
    struct s_1441cb330_37 *v4;
    uint8_t v5;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    sub_140004b40(&g_14ab77b98);
    if (*(uint8_t *)&g_14ab7a317 == 1) {
        sub_141509b80(&g_14ab77b90);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        local_18 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint64_u *)local_28 = 0;
    }
    sub_1450ea3c0(&local_18, local_28);
    if (__builtin_expect(!!((*(uint32_u *)&local_28[4] | *(uint32_u *)local_28) != 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)local_28;
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_20 = v3;
            if (v4->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)local_28;
            local_20 = v3;
        }
        local_10 = local_18;
        sub_1410e6690(&local_10, &local_20);
        v5 = v3 >> 32 != 0;
    } else {
        if (*(uint8_t *)&g_14ab7a317 != 0) {
            sub_1441cb4d0();
        }
        v5 = 0;
    }
    if ((((*(uint32_u *)local_28 != 0) | v5) & 1) != 0 || *(uint8_t *)&g_14ab7a317 == 1) {
        sub_141406240(*(uint32_u *)&g_14ab77e80, *(uint64_u *)&g_14ab77e88);
        sub_144db8710(&g_14ab77b90);
        ((void (*)(FD_ANYARGS))sub_1420b6170)(144);
        sub_1411fc1e0();
    }
    *(uint8_t *)&g_14ab7a317 = 0;
    sub_144d9dab0(&g_14ab77b98);
    return;
}

void sub_1441cb4d0(void)
{
    uint32_t v1;
    int32_t v2;

    if (*(int32_u *)&g_14ab7a01c >= 1) {
        v1 = 0;
        do {
            sub_1410e6800(v1);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < *(int32_u *)&g_14ab7a01c);
    }
    return;
}

int32_t sub_1441cb500(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 12) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_1465b51ac + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1441cb520(struct s_1441cb610_0 *a1, struct s_1441cb520_1 *a2)
{
    sub_1441cb610(a1, a2->f0x4_32, a2->f0x8_64);
    sub_1441cb610(a1, a2->f0x14_32, a2->f0x18_64); return;
}

void sub_1441cb550(struct s_1441cb550_0 *a1)
{
    uint8_t v1;
    float v2;

    v1 = a1->f0x6c_8;
    if ((v1 & 2) == 0) {
        v2 = a1->f0x34_f32;
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            a1->f0x6c_8 = v1 | 2;
            sub_1441cb5a0(a1);
        }
    }
    a1->f0x20_64 = 0;
    return;
}

void sub_1441cb5a0(struct s_1441cb5a0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1414f3840(*(uint64_u *)(v2 + v4), 1);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x18_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_1414f3840(*(uint64_u *)(v6 + v8), 1);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return;
}

void sub_1441cb610(struct s_1441cb610_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1441cb610_32 *v4;
    uint32_t v5;
    uint64_t local_60;
    uint8_t local_58[17];

    if (a2 == 0) {
        return;
    }
    v2 = (uint64_t)a2 << 3;
    v1 = (void *)a1 + 800;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a3 + v3);
        if (v4->f0x41_8 != 1 || v4->f0x1c_32 == 4) goto continue_b6;
        sub_140ee8de0(v4);
        local_60 = (uint64_t)v4;
        sub_1411fc3c0(v1 + (uint64_t)(~a1->f0x2784_32 & 1) * 1184, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            v5 = *(uint32_u *)&local_58[12];
            *(ptr_u *)((uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v5 & 0xf) << 3) + 16) = v4;
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_1441cb6d0(struct s_1414f37c0_0 *a1, struct s_1441cb6d0_1 *a2)
{
    sub_1441cb700(a1, a2->f0x4_32, a2->f0x8_64);
    sub_1441cb700(a1, a2->f0x14_32, a2->f0x18_64); return;
}

void sub_1441cb700(struct s_1414f37c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 3;
        do {
            sub_1414f37c0(a1, a3, 1);
            a3 = a3 + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
    }
    return;
}

void sub_1441cb740(struct s_1441cb740_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint16_t v2;

    if ((uint8_t)sub_1406ccfb0(a1->f0xc84_32, a1->f0x2785_8, a3, a4) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a4 * 3) << 5) + 3208);
        if (v2 == 0xffff) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(a1->f0x2518_64 + (uint64_t)v2 * 152 + 132);
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1441cb7a0(void *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;

    if ((uint8_t)sub_1406ccfb0(*(uint32_u *)&g_14ab78814, *(uint8_t *)&g_14ab7a315, a2, a3) == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)((uint64_t)a3 * 3) << 5;
        v3 = *(ptr_u *)(g_14ab78840 + v2);
        v4 = *(uint32_u *)(g_14ab7883c + v2);
        if ((uint16_t)sub_14068f0c0(v4, v3) == 0xffff) {
            v1 = 0;
        } else {
            v5 = sub_14068f0c0(v4, v3);
            v1 = *(uint32_u *)(*(uint64_u *)&g_14ab7a0a8 + (uint64_t)(uint16_t)v5 * 152 + 132);
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_1441cb830(struct s_1441caa40_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_2a[2];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_1441cb2a0(a1, local_2a, a3);
    sub_1441cb740(a1, a2, *(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    return sub_144d9dab0(v1);
}

void sub_1441cb890(void *a1)
{
    uint8_t local_1a[2];

    sub_140004b40(&g_14ab77b98);
    sub_1441cb2a0(&g_14ab77b90, local_1a, 2);
    sub_1441cb7a0(a1, *(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1441cb8e0(void)
{
    uint64_t v1;

    sub_140004b40(&g_14ab77b98);
    sub_141405270();
    sub_141913ee0();
    sub_1441cb330();
    if (*(uint8_t *)&g_14ab7a316 == 1) {
        *(uint8_t *)&g_14ab7a316 = 0;
        sub_140008e80(&g_14ab77b90, 0);
        sub_1441cb970();
    }
    sub_140a04c80();
    sub_1441cb9e0();
    *(uint8_t *)&g_14ab7a314 = *(uint8_t *)&g_14ab7a314 + 1;
    v1 = sub_1420b6380();
    sub_1454cf590((uint32_t)v1);
    sub_14074a3b0((uint32_t)v1);
    sub_14544ac20();
    sub_1455ca660();
    sub_1441cbcc0();
    sub_1455ca7f0();
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1441cb970(void)
{
    uint32_t v1;
    struct s_1416f6b30_1 *v2;
    uint64_t v3;

    sub_140004b40(&g_14ab77b98);
    v1 = *(uint32_u *)&g_14ab77bd4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab77bd8;
        v3 = (uint64_t)v1 * 352;
        do {
            sub_1416f6b30(&g_14ab77b90, v2);
            v2 = (void *)v2 + 352;
            v3 = v3 - 352;
        } while (v3 != 0);
    }
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1441cb9e0(void)
{
    uint16_t v1;
    struct s_1441cb9e0_33 *v2;
    uint64_t v3, v5, v11, v14, v15;
    uint32_t v4, v7, v10, v12;
    void *v6, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint8_t v8;
    uint128_t v9;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[16];

    v1 = *(uint16_u *)&g_14ab7a248;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab7a240;
        v3 = (uint32_t)v1 << 4;
        for (;;) {
            local_84 = v2->f0x0_32 >> 8;
            sub_145091ff0(&g_14ab77e80, local_80, &local_84);
            v4 = *(uint32_u *)&local_80[12];
            v5 = (uint64_t)(v4 & 0xf) * 120 + ((uint64_t)(v4 >> 4) * 1936 + *(uint64_u *)local_80);
            v6 = (void *)(v5 + 24);
            v7 = v2->f0x4_32;
            if (((uint8_t)v7 & 0x20) != 0 || (*(uint8_t *)(v5 + 132) & 1) == 0) {
                sub_1441cc1a0(v6, v2);
                v8 = v2->f0x4_32;
            } else {
                v8 = v7;
            }
            if ((v8 & 0x20) == 0) {
                sub_1441cc320(v6, v2);
                v9 = *(uint32_u *)(v5 + 76);
                v10 = *(uint32_u *)(v5 + 92);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_88 = v2->f0x4_32;
                sub_1441cbda0(&g_14ab77c68, v2->f0x0_32, &local_88, v9, v10);
            }
            sub_1411fc2f0(v6);
            v2 = (void *)v2 + 16;
            v11 = v3 - 16;
            if (v3 == 16) break;
            v3 = v11;
        }
    }
    v12 = *(uint32_u *)&g_14ab7a250;
    if (v12 == 0) {
        *(uint32_u *)&g_14ab7a254 = 0;
        return;
    }
    v13 = *(ptr_u *)&g_14ab7a260;
    v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
    v15 = 0;
    do {
        v16 = v13 + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v16 + 1;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v16 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v16 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v16 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v16 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v16 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v16 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v16 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v16 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v16 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v16 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v16 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v16 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v16 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v16 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 80;
    } while (v14 != v15);
    *(uint32_u *)&g_14ab7a254 = 0;
    return;
}

void sub_1441cbcc0(void)
{
    uint16_t v1;
    void *v2, *v7, *v9;
    uint64_t v3, v4, v6, v10;
    uint32_t v5, v8;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = *(uint16_u *)&g_14ab7a248;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint16_u *)&g_14ab7a248 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab7a240;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    for (;;) {
        local_54 = *(uint32_u *)(v2 + v4) >> 8;
        sub_145091ff0(&g_14ab77e80, local_50, &local_54);
        v5 = *(uint32_u *)&local_50[12];
        v6 = (uint64_t)(v5 & 0xf) * 120 + ((uint64_t)(v5 >> 4) * 1936 + *(uint64_u *)local_50);
        *(uint128_u *)(v6 + 80) = *(uint128_u *)(v6 + 64);
        v7 = (void *)(v6 + 96);
        v8 = *(uint32_u *)v7;
        *(uint32_u *)(v6 + 100) = 0;
        if (v8 >= 17) {
            v9 = (void *)(v6 + 104);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v7 = 0;
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    *(uint16_u *)&g_14ab7a248 = 0;
    return;
}

void sub_1441cbda0(struct s_1441cbda0_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5)
{
    struct s_1441cbda0_34 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v10, v11;
    uint8_t v7, v8;
    struct s_1441cbda0_38 *v9;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[41];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1441cbda0_34 *)a1->f0x0_64;
    v2 = *(uint32_u *)a3;
    *(ptr_u *)&local_88[8] = v1;
    *(ptr_u *)&local_88[16] = a1;
    *(uint64_u *)&local_88[24] = 0;
    *(ptr_u *)&local_88[32] = a1;
    *(uint8_t *)&local_88[40] = 255;
    v3 = a1->f0x18_64;
    *(uint64_u *)local_88 = v3;
    a1->f0x18_64 = (uint64_t)local_88;
    if (v1 == NULL) {
        a1->f0x18_64 = v3;
        return;
    }
    v4 = a5;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = v1->f0x0_64;
                v6 = v1->f0x8_64;
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v5 == 0) {
                    if (v7 != 0) goto L_b13;
                    sub_1455db994();
                    goto L_b13;
                }
                if (v7 != 0) goto L_b7;
                sub_1455db994();
                goto L_b7;
            }
        }
        v5 = v1->f0x0_64;
        v6 = v1->f0x8_64;
        if (v5 != 0) {
        L_b7:
            local_8c = v2;
            local_98 = v4;
            ((fn_t)v6)(v5, a2, &local_8c);
            goto L_b14;
        }
    L_b13:
        local_90 = v2;
        ((fn_t)v6)(a2, &local_90, a4, v4);
    L_b14:
        v8 = *(uint8_t *)&local_88[40];
        if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
            *(uint8_t *)&local_88[40] = v8 | 1;
            v1 = *(ptr_u *)&local_88[8];
        } else {
            v9 = *(ptr_u *)&local_88[8];
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = *(uint64_u *)&local_88[16];
                if (__builtin_expect(!!(((((uint8_t)v10 & 1) == 0) | (v10 < 2)) != 0), 0)) {
                    v1 = NULL;
                    continue;
                }
                v11 = v10 & 0xfffffffffffffffe;
                *(uint64_u *)&local_88[16] = v11;
                v1 = *(ptr_u *)v11;
            } else {
                v1 = (struct s_1441cbda0_34 *)v9->f0x10_64;
            }
            *(ptr_u *)&local_88[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_88[24]);
    v3 = *(uint64_u *)a1->f0x18_64;
    a1->f0x18_64 = v3;
    return;
}

void sub_1441cbf80(struct s_1441cbf80_0 *a1, uint8_t a2)
{
    struct s_1441cbf80_32 *v1;
    uint16_t v2;
    uint8_t v3, v7;
    uint64_t v4, v5, v6, v9, v10;
    struct s_1441cbf80_33 *v8;
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[41];

    if ((uint8_t)sub_1441c5e80((uint64_t)a1->f0x18_16 * 352 + *(uint64_u *)&g_14ab77bd8, a1, *(uint8_t *)&g_14ab7a314, a2) != 0) {
        v1 = *(ptr_u *)&g_14ab77ca8;
        v2 = a1->f0x18_16;
        v3 = a1->f0x1a_8;
        *(ptr_u *)&local_50[8] = v1;
        *(ptr_u *)&local_50[16] = (void *)&g_14ab77ca8;
        *(uint64_u *)&local_50[24] = 0;
        *(ptr_u *)&local_50[32] = (void *)&g_14ab77ca8;
        v4 = *(uint64_u *)&g_14ab77cc0;
        *(uint8_t *)&local_50[40] = 255;
        *(ptr_u *)&g_14ab77cc0 = local_50;
        *(uint64_u *)local_50 = v4;
        if (v1 != NULL) {
            do {
                v5 = v1->f0x0_64;
                v6 = v1->f0x8_64;
                if (v5 == 0) {
                    *(uint8_t *)&local_5c[2] = v3;
                    *(uint16_u *)local_5c = v2;
                    *(uint8_t *)&local_5c[3] = 0;
                    ((fn_t)v6)(local_5c, a1);
                } else {
                    *(uint16_u *)local_5c = v2;
                    *(uint8_t *)&local_5c[2] = v3;
                    *(uint8_t *)&local_5c[3] = 0;
                    ((fn_t)v6)(v5, local_5c, a1);
                }
                v7 = *(uint8_t *)&local_50[40];
                if ((v7 & 1) == 0) {
                    v1 = *(ptr_u *)&local_50[8];
                    *(uint8_t *)&local_50[40] = v7 | 1;
                } else {
                    v8 = *(ptr_u *)&local_50[8];
                    if (v8 == NULL) {
                        v9 = *(uint64_u *)&local_50[16];
                        if (__builtin_expect(!!(((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0), 0)) {
                            v1 = NULL;
                            continue;
                        }
                        v10 = v9 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_50[16] = v10;
                        v1 = *(ptr_u *)v10;
                    } else {
                        v1 = (struct s_1441cbf80_32 *)v8->f0x10_64;
                    }
                    *(ptr_u *)&local_50[8] = v1;
                }
            } while ((uint64_t)v1 != *(uint64_u *)&local_50[24]);
            v4 = *(uint64_u *)*(uint64_u *)&g_14ab77cc0;
        }
        *(uint64_u *)&g_14ab77cc0 = v4;
        *(uint16_u *)local_54 = a1->f0x18_16;
        *(uint8_t *)&local_54[2] = a1->f0x1a_8;
        *(uint8_t *)&local_54[3] = 0;
        sub_1441cc100(local_54);
    }
    *(uint16_u *)local_58 = a1->f0x18_16;
    *(uint8_t *)&local_58[2] = a1->f0x1a_8;
    *(uint8_t *)&local_58[3] = 0;
    sub_145091e40(&g_14ab77b90, local_58);
    return;
}

void sub_1441cc100(struct s_1441cc100_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[17];

    if (a1->f0x2_8 != 0 && a1->f0x0_16 != 0) {
        sub_145f04d70((uint64_t)(((uint32_t)*(uint8_t *)&g_14ab7a314 & 1) << 4) + 0x14ab77e90, local_28, a1);
        if (*(uint8_t *)&local_28[16] == 1) {
            v1 = *(uint32_u *)&local_28[12];
            v2 = (uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 2);
            *(uint16_u *)(v2 + 16) = a1->f0x0_16;
            *(uint8_t *)(v2 + 18) = a1->f0x2_8;
            *(uint8_t *)(v2 + 19) = 0;
        }
    }
    return;
}

void sub_1441cc180(struct s_1441cc180_0 *a1, uint32_t a2)
{
    sub_1441c6040((uint64_t)a1->f0x18_16 * 352 + *(uint64_u *)&g_14ab77bd8, a1, a2); return;
}

void sub_1441cc1a0(struct s_1441cc1a0_0 *a1, struct s_1441cc1a0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v9, v12;
    void *v6, *v10, *v11, *v14;
    uint8_t v13;

    v1 = a1->f0x4c_32;
    if (v1 != a1->f0x48_32) {
        v2 = v1;
        v3 = a1->f0x50_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 4);
        v5 = a1->f0x4c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x50_64;
            v7 = (uint64_t)v5 << 4;
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b9;
                v11 = v6 + v9;
                *(uint32_u *)v10 = *(uint32_u *)v11;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v8 == 0) {
                    *(uint32_u *)(v10 + 4) = 0;
                }
                *(uint32_u *)(v10 + 4) = *(uint32_u *)(v11 + 4);
                *(uint64_u *)(v10 + 8) = *(uint64_u *)(v11 + 8);
            continue_b9:
                v9 = v9 + 16;
            } while (v7 != v9);
        }
        v12 = a1->f0x50_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x50_64 = v3;
        a1->f0x48_32 = v4;
        v2 = a1->f0x4c_32;
    }
    a1->f0x4c_32 = v2 + 1;
    if (v3 == 0) {
        v13 = a1->f0x6c_8;
        a1->f0x6c_8 = (v13 & 0xfe) | (uint8_t)((v13 & 1) == 0 ? (uint32_t)((a2->f0x4_8 >> 5) & 1) : 1);
        return;
    }
    v14 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
    *(uint32_u *)v14 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v14 + 4) = 0;
    }
    *(uint32_u *)(v14 + 4) = a2->f0x4_32;
    *(uint64_u *)(v14 + 8) = a2->f0x8_64;
    v13 = a1->f0x6c_8;
    a1->f0x6c_8 = (v13 & 0xfe) | (uint8_t)((v13 & 1) == 0 ? (uint32_t)((a2->f0x4_8 >> 5) & 1) : 1);
    return;
}

void sub_1441cc320(struct s_1441cc320_0 *a1, struct s_1441cc320_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3, v4;

    a1->f0x28_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x2c_32 = v1;
    v2 = a2->f0x8_64;
    a1->f0x30_64 = v2;
    v3 = a1->f0x6c_8;
    v4 = v3;
    if ((v3 & 2) == 0) {
        return;
    }
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)(uint32_t)(v2 >> 32) ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)(v2 >> 32))))) {
        return;
    }
    if (a1->f0x60_32 != 0) {
        v5 = sub_144e4ba80();
        if ((uint32_t)v5 < a1->f0x60_32) {
            return;
        }
        v4 = a1->f0x6c_8;
    }
    a1->f0x6c_8 = v4 & 0xfd;
    a1->f0x60_32 = 0;
    return;
}

void sub_1441cc3a0(struct s_1441cc3a0_0 *a1, struct s_1441cc3a0_1 *a2)
{
    void *v1;
    struct s_1441cc3a0_32 *v2;
    uint8_t local_1c[4];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = (struct s_1441cc3a0_32 *)sub_14501bdd0(a1->f0x48_64, a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 != NULL) {
        if ((v2->f0x158_8 & 2) != 0) {
            sub_1441c6a20(v2);
            *(uint16_u *)local_1c = a2->f0x0_16;
            *(uint8_t *)&local_1c[2] = a2->f0x2_8;
            *(uint8_t *)&local_1c[3] = 0;
            sub_145091e40(a1, local_1c);
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_1441cc420(struct s_1441cc420_0 *a1, struct s_1441cc420_1 *a2, uint128_t a3)
{
    void *v1;
    struct s_1441cc420_32 *v2;
    uint8_t local_2c[4];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = (struct s_1441cc420_32 *)sub_14501bdd0(a1->f0x48_64, a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 != NULL) {
        if ((v2->f0x158_8 & 2) != 0) {
            sub_1441c6a80(v2, a3);
            *(uint16_u *)local_2c = a2->f0x0_16;
            *(uint8_t *)&local_2c[2] = a2->f0x2_8;
            *(uint8_t *)&local_2c[3] = 0;
            sub_145091e40(a1, local_2c);
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_1441cc4b0(struct s_1441cc4b0_0 *a1, uint32_t a2, void *a3, struct s_1441cc4b0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1441cc4b0_32 *v1;
    void *v2, *v7, *v12, *v17;
    struct s_1441cc4b0_33 *v3;
    uint16_t v4;
    uint8_t v5;
    uint64_t v6, v19;
    uint32_t v8, v10, v11, v14, v15, v16, v18;
    uint128_t v9, v13;
    uint8_t local_4c[4];
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1441cc4b0_32 *)a5;
    v2 = a3 + ((uint64_t)a2 << 3);
    do {
        v3 = *(ptr_u *)a3;
        local_48 = (uint64_t)v3;
        if (v3->f0x41_8 != 1) goto continue_b18;
        v4 = v3->f0x18_16;
        v5 = v3->f0x1a_8;
        if (v4 == a4->f0x0_16 && v5 == a4->f0x2_8) goto continue_b18;
        *(uint16_u *)local_4c = v4;
        *(uint8_t *)&local_4c[2] = v5;
        *(uint8_t *)&local_4c[3] = 0;
        if (v1->f0x0_32 != 0) {
            v6 = sub_144db9200(local_4c, 4);
            v7 = (void *)v1->f0x10_64;
            v8 = v1->f0x0_32 - 1;
            v9 = (uint8_t)v6 & 0x7f;
            v10 = (uint32_t)v6 >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = v7 + (uint64_t)v11 * 80;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = v12 + ((uint64_t)v16 << 2);
                        if (*(uint16_u *)(v17 + 16) == v4 && *(uint8_t *)(v17 + 18) == v5) {
                            if ((v16 | (v11 << 4)) != -1) goto continue_b18;
                            goto break_b16;
                        }
                        v18 = (v15 - 1) & v15;
                        if (v18 == 0) break;
                        v15 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b16:
        v19 = a1->f0x48_64;
        if ((uint8_t)sub_1400c3df0((v19 & 0xffffffffffffff00) | *(uint8_t *)(v19 + (uint64_t)v3->f0x18_16 * 352 + 344)) == 0) {
            sub_1414f37c0(a1, &local_48, a6);
        }
    continue_b18:
        a3 = a3 + 8;
    } while (a3 != v2);
    return;
}

void sub_1441cc610(struct s_1441cc610_0 *a1, struct s_1441cc610_1 *a2, struct s_1452467c0_2 *a3)
{
    void *v1;
    struct s_1441cc610_32 *v2;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = (struct s_1441cc610_32 *)sub_14501bdd0(a1->f0x48_64, a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 != NULL) {
        sub_1420b6080(v2->f0x4_32, v2->f0x8_64, a3);
    }
    sub_144d9dab0(v1); return;
}

void sub_1441cc670(struct s_1441cc670_0 *a1, struct s_14127a8a0_2 *a2)
{
    struct s_1441cc670_32 *v1;

    sub_140004b40(&g_14ab77b98);
    v1 = (struct s_1441cc670_32 *)sub_14501bdd0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, a1->f0x0_16, a1->f0x2_8);
    if (v1 != NULL) {
        sub_14127a8a0(v1->f0x1c_32, v1->f0x20_64, a2);
    }
    sub_144d9dab0(&g_14ab77b98); return;
}

int8_t sub_1441cc6d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14ab77e70;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab77e78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 592;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 36) == a1) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void *sub_1441cc760(struct s_1441cc760_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v12, *v16;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v17;
    uint128_t v6, v10;
    bool v15;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x2e0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x2e8_64;
    } else {
        v4 = (void *)a1->f0x2e8_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 592;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 36) == a2) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        v16 = (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 592 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 36 + 16) + 4);
                        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, __noarg);
                        return v16;
                    }
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    v16 = (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 592 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 36 + 16) + 4);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, __noarg);
    return v16;
}

uint64_t sub_1441cc860(struct s_1441cc860_0 *a1, void *a2)
{
    struct s_1441c60b0_0 *v1;
    uint8_t local_38[32];

    sub_140004b40(&g_14ab77b98);
    v1 = (struct s_1441c60b0_0 *)sub_14501bdd0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, a1->f0x0_16, a1->f0x2_8);
    if (v1 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        sub_1441c60b0(v1, local_38);
    }
    return sub_144d9dab0(&g_14ab77b98);
}

void sub_1441cc8d0(struct s_1441cc8d0_0 *a1, void *a2)
{
    struct s_1441c6160_0 *v1;
    uint8_t local_38[32];

    sub_140004b40(&g_14ab77b98);
    v1 = (struct s_1441c6160_0 *)sub_14501bdd0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, a1->f0x0_16, a1->f0x2_8);
    if (v1 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        sub_1441c6160(v1, local_38);
    }
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1441cc940(struct s_1441cc610_0 *a1, struct s_1441cc940_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v6;
    uint64_t v3, v5;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint8_t local_d4[4];
    uint8_t local_d0[16];
    uint8_t local_b8[8];

    if (a2->f0x2_8 == 0 || a2->f0x0_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    *(uint64_u *)local_b8 = 32;
    *(uint16_u *)local_d4 = a2->f0x0_16;
    *(uint8_t *)&local_d4[2] = a2->f0x2_8;
    *(uint8_t *)&local_d4[3] = 0;
    sub_1441cc610(a1, local_d4, local_b8);
    v2 = *(uint32_u *)&local_b8[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = (void *)a1 + 752;
        v5 = 0;
        do {
            local_d8 = *(uint32_u *)(local_f8 + v5 + 72);
            sub_145091ff0(v4, local_d0, &local_d8);
            v6 = *(uint32_u *)&local_d0[12];
            sub_1441cb550((uint64_t)(v6 & 0xf) * 120 + ((uint64_t)(v6 >> 4) * 1936 + *(uint64_u *)local_d0) + 24);
            v5 = v5 + 4;
        } while (v3 != v5);
    }
    sub_144d9dab0(v1);
    return;
}

void sub_1441cca30(struct s_1414f37c0_0 *a1, struct s_1441cca30_1 *a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v6;
    uint64_t v3, v5;
    uint8_t local_64[12];
    uint8_t local_58[16];

    v1 = (void *)a1 + 8;
    *(ptr_u *)&local_64[4] = v1;
    sub_140004b40(v1);
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = (void *)a1 + 752;
        v5 = 0;
        do {
            *(uint32_u *)local_64 = *(uint32_u *)((void *)a2 + v5 + 8);
            sub_145091ff0(v4, local_58, local_64);
            v6 = *(uint32_u *)&local_58[12];
            v7 = (void *)((uint64_t)(v6 & 0xf) * 120 + ((uint64_t)(v6 >> 4) * 1936 + *(uint64_u *)local_58) + 24);
            sub_1441cb6d0(a1, v7);
            sub_1441cb550(v7);
            v5 = v5 + 4;
        } while (v3 != v5);
    }
    sub_144d9dab0(*(uint64_u *)&local_64[4]); return;
}

uint64_t sub_1441ccae0(struct s_1441ccae0_0 *a1, struct s_1441ccae0_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v3, *v4;
    uint16_t v2;
    uint64_t local_b8;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a2->f0x0_16;
    v3 = (void *)a1->f0x48_64;
    if (sub_14501bdd0(v3, a1->f0x2785_8, v2, a2->f0x2_8) == 0) {
        return sub_144d9dab0(v1);
    }
    local_b8 = 32;
    v4 = v3 + (uint64_t)v2 * 352;
    if (a4 == 0) {
        sub_1420b6080(*(uint32_u *)(v4 + 4), *(uint64_u *)(v4 + 8), &local_b8);
    } else {
        sub_1441c6920(*(uint32_u *)(v4 + 28), *(uint64_u *)(v4 + 32), &local_b8);
    }
    sub_1441cca30(a1, &local_b8);
    sub_14198c900(a1, v4, a3, 0);
    return sub_144d9dab0(v1);
}
