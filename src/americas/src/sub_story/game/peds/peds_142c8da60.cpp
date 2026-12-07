#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020a950.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/physics/physics_1405d7b80.h"
#include "americas/src/sub_story/game/physics/physics_1405d7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab330.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_1412527d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57ff0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9530.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/peds/peds_142789490.h"
#include "americas/src/sub_story/game/peds/peds_1427894e0.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/peds/peds_142789570.h"
#include "americas/src/sub_story/game/peds/peds_142789650.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/peds/peds_142ca5430.h"
#include "americas/src/sub_story/game/peds/peds_142ca5bf0.h"
#include "americas/src/sub_story/game/peds/peds_142ca6700.h"
#include "americas/src/sub_story/game/peds/peds_142ca6770.h"
#include "americas/src/sub_story/game/peds/peds_142ca67a0.h"
#include "americas/src/sub_story/game/peds/peds_142ca6b60.h"
#include "americas/src/sub_story/game/peds/peds_142ca6be0.h"
#include "americas/src/sub_story/game/peds/peds_142ca72f0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5bb0.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_143ccac60.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fef0d0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

uint64_t class_14634d170::vf2()
{
    uint64_t v1;

    sub_142c8dad0(this);
    sub_142c8db00(this);
    if (this->f0x3188_32 != 14) {
        this->f0x3655_8 = 0;
    }
    if (this->f0x36ac_8 == 1) {
        this->f0x36ac_8 = 0;
        sub_142c8db30(this);
    }
    v1 = sub_142c8db90(((struct s_1400016d0_33 *)(this->f0xb0_64)));
    if ((uint8_t)v1 != 0) {
        sub_142c8dbd0(this);
        v1 = sub_142c8de30(this);
        this->f0x36cc_8 = 0;
    }
    return v1;
}

void sub_142c8dad0(struct class_14634d170 *a1)
{
    float v1;

    v1 = a1->f0x36d0_f32;
    if (v1 > 0.0f) {
        a1->f0x36d0_f32 = f32_max_x86(0.0f, v1 - *(float_u *)&g_14abbef4c);
    }
    return;
}

void sub_142c8db00(struct class_14634d170 *a1)
{
    float v1;

    v1 = a1->f0x36d4_f32;
    if (v1 > 0.0f) {
        a1->f0x36d4_f32 = f32_max_x86(0.0f, v1 - *(float_u *)&g_14abbef4c);
    }
    return;
}

void sub_142c8db30(struct class_14634d170 *a1)
{
    struct s_142c8db30_33 *v1;

    v1 = (struct s_142c8db30_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296))) != 0) {
        if ((v1->f0x170_32 & 0x800) == 0 && v1->f0x1610_64 == (uint64_t)a1) {
            sub_14004f4b0(v1); return;
        }
    }
    return;
}

int8_t sub_142c8db90(struct s_1409629a0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_1409629a0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = *(uint64_u *)&g_14ab56e38;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = ((uint64_t)(sub_142c8df50(a1)));
            v2 = v3 == v4;
        }
    }
    return v2;
}

void sub_142c8dbd0(struct class_14634d170 *a1)
{
    struct s_142c8dbd0_32 *v1, *v4;
    uint32_t v2;
    void *v3;
    uint8_t v5;
    float v6, v8;
    struct s_142c8dbd0_35 *v7;
    uint8_t local_58[64];

    v1 = (struct s_142c8dbd0_32 *)a1->f0xb0_64;
    if ((uint8_t)sub_142c8db90(v1) != 0) {
        v2 = *(uint32_u *)(((char *)(sub_142c8df50(v1))) + 156);
        if (*(uint8_t *)(((char *)(sub_144d9f7c0(v2))) + 7444) == 0) {
            a1->f0x70_32 = 0;
            *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
            a1->f0x7c_64 = 0;
            a1->f0x74_64 = 0x3f000000;
            *(uint128_u *)(((char *)((void *)a1)) + 132) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
            a1->f0xa0_64 = 0xffffffff;
            a1->f0xa8_8 = 0;
            a1->f0xa9_8 = a1->f0xa9_8 & 0xc0;
            return;
        }
    }
    v3 = ((char *)((void *)a1)) + 16;
    a1->f0x80_f32 = a1->f0x80_f32 - *(float_u *)&g_14abbef4c;
    a1->f0xa4_32 = *(uint32_u *)&g_14abbef40;
    sub_142c8df90(a1, local_58);
    v4 = (struct s_142c8dbd0_32 *)a1->f0xb0_64;
    if ((uint8_t)sub_142c8e540(v4->f0x9c_32) == 0) {
        v5 = (uint8_t)sub_142c8e560(v4, local_58);
        a1->f0x36cc_8 = v5;
        if (v5 == 0) {
            if (a1->f0x3188_32 == 1) {
                if (as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > 0.1f) {
                    sub_142c8ea60(a1, local_58, 100);
                }
            }
            sub_142c8eb50(a1);
        } else {
            sub_142c8e5d0(a1);
            sub_142c8e9b0(a1);
        }
        if (a1->f0x80_f32 > 0.0f) {
            sub_142c8edf0(a1, ((struct s_142c8edf0_1 *)(v3)));
            sub_142c8f100(a1, ((struct s_142c8edf0_1 *)(v3)));
            return;
        }
    } else {
        a1->f0x36cc_8 = 0;
    }
    v6 = a1->f0x311c_f32;
    if (v6 > 0.0f) {
        a1->f0x3118_f32 = v6;
    } else {
        v7 = (struct s_142c8dbd0_35 *)sub_144da10f0(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v7 != NULL) {
            v8 = *(float_u *)(v7->f0x580_64 + 204);
            a1->f0x3118_f32 = v8;
        }
    }
    a1->f0xa4_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x74_64 = 0x3f000000;
    *(uint128_u *)(((char *)((void *)a1)) + 132) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa8_8 = 0;
    a1->f0xa9_8 = a1->f0xa9_8 & 0xc0;
    if (a1->f0x36cc_8 != 1) {
        sub_142c8f700(a1, ((struct s_140003730_35 *)(local_58)), ((struct s_142c8edf0_1 *)(v3)));
        return;
    }
    sub_142c8f3e0(a1, local_58, ((struct s_142c8f3e0_2 *)(v3)));
    return;
}

uint64_t sub_142c8de30(struct class_14634d170 *a1)
{
    uint64_t rax;
    uint8_t v1, v4, v5, v6, v7;
    struct s_142c8de30_32 *v2;
    struct s_1407e3090_0 *v3;
    struct s_142c8de30_33 *v8;
    uint32_t v9, v10;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = a1->f0xa8_8;
    v2 = (struct s_142c8de30_32 *)a1->f0xb0_64;
    if (__builtin_expect(!!((((v1 > 1) | v1) & 1) != 0), 1)) {
        v3 = (struct s_1407e3090_0 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v4 = a1->f0xa9_8;
        v5 = (v4 & 0x3e) == 0;
        v3 = (struct s_1407e3090_0 *)((rax & 0xffffffffffffff00) | v5);
        if ((v5 & (v4 ^ 1)) != 0) {
            if (v2 != NULL) goto L_b5;
            return (uint64_t)v3;
        }
    }
    v6 = v2 != NULL;
    v3 = (struct s_1407e3090_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
    if (((a1->f0x1c4c_32 == 3) | v6 | (((a1->f0x3188_32 ^ 0x11) | (a1->f0x3190_32 ^ 1)) == 0)) == 0) {
        return (uint64_t)v3;
    }
L_b5:
    v7 = v2->f0x30_8;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(v7);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    *(ptr_u *)local_30 = local_3c;
    *(ptr_u *)&local_30[8] = (void *)sub_14244aa20;
    *(uint32_u *)&local_3c[4] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
    *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
    *(uint32_u *)&local_3c[8] = 0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v3 = (struct s_1407e3090_0 *)sub_1407e3090(v3, v2, 0xe61709e7, local_30);
    return (uint64_t)v3;
}

void *sub_142c8df50(struct s_142c8df50_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1409629a0(a1) == 0), 1)) {
        v1 = sub_144eb3780(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_144eb37f0(((void *)(v1 + 64)));
        }
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_142c8df90(struct class_14634d170 *a1, void *a2)
{
    struct s_142c8df90_32 *v1, *v21;
    v256_t v2;
    void *v3, *v7, *v77;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v16, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v78, v79;
    int32_t v12, v15, v17, v23, v45;
    uint64_t v13, v61;
    struct s_142c8df90_33 *v14;
    struct s_142c8df90_34 *v22;
    float v62;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_142c8df90_32 *)a1->f0xb0_64;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v3 = ((char *)(a2)) + 16;
    *(v256_u *)v3 = *(v256_u *)(((char *)((void *)v1)) + 80);
    *(v256_u *)a2 = v2;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = ((char *)(a2)) + 48;
    *(uint128_t *)v7 = v6;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 0x3130);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        v9 = (uint32_t)v8;
        v10 = a1->f0x3134_32;
        v11 = a1->f0x3138_32;
        *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a2, v6)));
    }
    v12 = v1->f0x9c_32;
    v13 = ((uint64_t)(sub_144d9f7c0(v12)));
    v14 = (struct s_142c8df90_33 *)sub_145033e90(((void *)(v13)));
    local_e8 = *(uint128_t *)v14;
    v15 = v14->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v15, 1,   &v16);
    if ((uint8_t)sub_142c8db90(v1) == 0) {
        local_118 = v16;
        v17 = v12;
    } else {
        sub_142c95060(v1, &local_d8);
        v18 = local_d8;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 1e-6f) {
            v16 = atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        }
        v21 = (struct s_142c8df90_32 *)a1->f0xb0_64;
        local_118 = v16;
        v17 = v21->f0x9c_32;
    }
    v22 = (struct s_142c8df90_34 *)sub_144ecfea0(((void *)(v13)));
    local_f8 = *(uint128_t *)v22;
    v23 = v22->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v23, 1,   &v24);
    v25 = (uint32_t)v24;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    local_108 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v26 ^ 0x80000000) * 0.63661975f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v29 & u128(0x100000001, 0x100000001);
    v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
    v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
    v38 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v38);
    v40 = v_eq32x4(v38, v38);
    v41 = v_select32x4(v_eq32x4(v_sub32x4(v29, v40) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = *(uint128_t *)v3;
    v43 = *(uint128_t *)a2;
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v39, v_fmul32x4(v41, v42));
    v45 = local_118;
    v46 = v_fmuladd32x4(v42, v39, v_fmul32x4(v41, v43));
    local_118 = u128(0x100000001, 0x100000001);
    v47 = (uint128_t)as_u32(as_f32(v45) * 0.63661975f);
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v45;
    v50 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v51 = v_sitof32x4(v50);
    v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v51, v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v49, v49, 0, 0, 0, 0)));
    v53 = v_fmul32x4(v52, v52);
    v54 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
    v55 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = v50 & u128(0x100000001, 0x100000001);
    v57 = v_select32x4(v_eq32x4(v56, 0), v54, v55);
    v58 = v_select32x4(v_sub32x4(0, v56), v54, v55);
    v59 = v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    v60 = v_select32x4(v_eq32x4(v_sub32x4(v50, v40) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_fmuladd32x4(v44, v59, v_fmul32x4(v46, v60));
    v61 = sub_144e6ea40(v17);
    if (v61 == 0) {
        v62 = 0.0f;
    } else {
        v63 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v61))))), 0xc822bf3b);
        v62 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v63))), 0, 32)));
    }
    v64 = v_fmuladd32x4(v_fneg32x4(v46), v59, v_fmul32x4(v44, v60));
    v65 = (uint128_t)as_u32(v62 * 0.63661975f);
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = v_ftosi_rtz32x4(v_fadd32x4(v66, (v66 & u128(0x8000000080000000, 0x8000000080000000)) | local_108));
    v68 = v_sitof32x4(v67);
    v69 = v_fmuladd32x4(v68, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)));
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_fmuladd32x4(v_fmul32x4(v69, v70), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
    v73 = v67 & local_118;
    v74 = v_select32x4(v_eq32x4(v73, 0), v72, v71);
    v75 = v_select32x4(v_sub32x4(0, v73), v72, v71);
    v76 = v_select32x4(v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v77 = ((char *)(a2)) + 32;
    v78 = *(uint128_t *)v77;
    v79 = v_select32x4(v_eq32x4(v_sub32x4(v67, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)v3 = v_fmuladd32x4(v78, v76, v_fmul32x4(v79, v64));
    *(uint128_t *)v77 = v_fmuladd32x4(v_fneg32x4(v76), v64, v_fmul32x4(v79, v78));
    return;
}

int8_t sub_142c8e540(uint32_t a1)
{
    struct s_142c8e540_32 *v1;
    uint8_t v2;

    v1 = (struct s_142c8e540_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x471_8;
    }
    return v2;
}

int8_t sub_142c8e560(struct s_142c8e560_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint128_t local_28;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = sub_142ca6770(a1->f0x9c_32);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    local_28 = *(uint128_t *)(((char *)(a2)) + 48);
    v4 = sub_140a28be0(&local_28, 41);
    return v4;
}

void sub_142c8e5d0(struct class_14634d170 *a1)
{
    void *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v29;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v30, v31, v32;

    sub_144e71130(a1->f0x1c78_32);
    a1->f0x1c7e_16 = 0;
    a1->f0x1c80_32 = 0;
    v1 = (void *)a1->f0x1c60_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c7c_16 << 6);
        if (a1->f0x1c7c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x1c60_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c7c_16);
        }
    }
    sub_144e71130(a1->f0x1cd8_32);
    a1->f0x1cde_16 = 0;
    a1->f0x1ce0_32 = 0;
    v5 = (void *)a1->f0x1cc0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x1cdc_16 << 6);
        if (a1->f0x1cdc_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x1cc0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x1cdc_16);
        }
    }
    sub_144e71130(a1->f0x1d38_32);
    a1->f0x1d3e_16 = 0;
    a1->f0x1d40_32 = 0;
    v9 = (void *)a1->f0x1d20_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)a1->f0x1d3c_16 << 6);
        if (a1->f0x1d3c_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0x1d20_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0x1d3c_16);
        }
    }
    sub_144e71130(a1->f0x1d98_32);
    a1->f0x1d9e_16 = 0;
    a1->f0x1da0_32 = 0;
    v13 = (void *)a1->f0x1d80_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x1d9c_16 << 6);
        if (a1->f0x1d9c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x1d80_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x1d9c_16);
        }
    }
    sub_144e71130(a1->f0x1df8_32);
    a1->f0x1dfe_16 = 0;
    a1->f0x1e00_32 = 0;
    v17 = (void *)a1->f0x1de0_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)a1->f0x1dfc_16 << 6);
        if (a1->f0x1dfc_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0x1de0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0x1dfc_16);
        }
    }
    sub_144e71130(a1->f0x1e58_32);
    a1->f0x1e5e_16 = 0;
    a1->f0x1e60_32 = 0;
    v21 = (void *)a1->f0x1e40_64;
    if (v21 != NULL) {
        memset(v21, 0, (uint32_t)a1->f0x1e5c_16 << 6);
        if (a1->f0x1e5c_16 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = a1->f0x1e40_64 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < a1->f0x1e5c_16);
        }
    }
    sub_144e71130(a1->f0x1eb8_32);
    a1->f0x1ebe_16 = 0;
    a1->f0x1ec0_32 = 0;
    v25 = (void *)a1->f0x1ea0_64;
    if (v25 != NULL) {
        memset(v25, 0, (uint32_t)a1->f0x1ebc_16 << 6);
        if (a1->f0x1ebc_16 != 0) {
            v26 = 0;
            v27 = 42;
            do {
                v26 = v26 + 1;
                v28 = a1->f0x1ea0_64 + v27;
                *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                *(uint8_t *)v28 = 0;
                *(uint16_u *)(v28 - 2) = 0xffff;
                v27 = v27 + 64;
            } while (v26 < a1->f0x1ebc_16);
        }
    }
    sub_144e71130(a1->f0x1f18_32);
    a1->f0x1f1e_16 = 0;
    a1->f0x1f20_32 = 0;
    v29 = (void *)a1->f0x1f00_64;
    if (v29 != NULL) {
        memset(v29, 0, (uint32_t)a1->f0x1f1c_16 << 6);
        if (a1->f0x1f1c_16 != 0) {
            v30 = 0;
            v31 = 42;
            do {
                v30 = v30 + 1;
                v32 = a1->f0x1f00_64 + v31;
                *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                *(uint8_t *)v32 = 0;
                *(uint16_u *)(v32 - 2) = 0xffff;
                v31 = v31 + 64;
            } while (v30 < a1->f0x1f1c_16);
        }
    }
    return;
}

void sub_142c8e9b0(struct class_14634d170 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6, v7, v8;

    v1 = ((char *)((void *)a1)) + 9280;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 96;
        sub_144e71130(*(uint32_u *)(((char *)(v3)) + 24));
        *(uint16_u *)(((char *)(v3)) + 30) = 0;
        *(uint32_u *)(((char *)(v3)) + 32) = 0;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b5;
        v5 = ((char *)(v3)) + 28;
        memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
        if (*(uint16_u *)v5 == 0) goto continue_b5;
        v6 = 0;
        v7 = 42;
        do {
            v6 = v6 + 1;
            v8 = *(uint64_u *)v3 + v7;
            *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
            *(uint8_t *)v8 = 0;
            *(uint16_u *)(v8 - 2) = 0xffff;
            v7 = v7 + 64;
        } while (v6 < *(uint16_u *)v5);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != 32);
    return;
}

int8_t sub_142c8ea60(struct class_14634d170 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t v2;

    v1 = a1->f0x1c80_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        if (v1 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v3 = a1->f0x1ce0_32;
    if (v3 != 0) {
        if (v3 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v4 = a1->f0x1d40_32;
    if (v4 != 0) {
        if (v4 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v5 = a1->f0x1da0_32;
    if (v5 != 0) {
        if (v5 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v6 = a1->f0x1e00_32;
    if (v6 != 0) {
        if (v6 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v7 = a1->f0x1e60_32;
    if (v7 != 0) {
        if (v7 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v8 = a1->f0x1ec0_32;
    if (v8 != 0) {
        if (v8 != 4) {
            return 0;
        }
        v2 = 1;
    }
    v9 = a1->f0x1f20_32;
    if (__builtin_expect(!!(v9 == 4), 1)) {
        sub_142ca72f0(a1);
        return 1;
    }
    if (v9 != 0) {
        return 0;
    }
    if (v2 == 0) {
        v10 = *(uint32_u *)&g_14abbef40;
        if (v10 - a1->f0x36c8_32 <= a3) {
            return 0;
        }
        a1->f0x36c8_32 = v10;
        sub_142ca7600(a1, a2);
        return 0;
    }
    sub_142ca72f0(a1);
    return 1;
}

void sub_142c8eb50(struct class_14634d170 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v2;

    v1 = a1->f0x2460_32;
    if (!(v1 == 0)) {
        if (v1 != 4) {
            return;
        }
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x24c0_32;
    if (v3 != 0) {
        if (v3 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x2520_32;
    if (v4 != 0) {
        if (v4 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v5 = a1->f0x2580_32;
    if (v5 != 0) {
        if (v5 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v6 = a1->f0x25e0_32;
    if (v6 != 0) {
        if (v6 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v7 = a1->f0x2640_32;
    if (v7 != 0) {
        if (v7 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v8 = a1->f0x26a0_32;
    if (v8 != 0) {
        if (v8 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v9 = a1->f0x2700_32;
    if (v9 != 0) {
        if (v9 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v10 = a1->f0x2760_32;
    if (v10 != 0) {
        if (v10 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v11 = a1->f0x27c0_32;
    if (v11 != 0) {
        if (v11 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v12 = a1->f0x2820_32;
    if (v12 != 0) {
        if (v12 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v13 = a1->f0x2880_32;
    if (v13 != 0) {
        if (v13 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v14 = a1->f0x28e0_32;
    if (v14 != 0) {
        if (v14 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v15 = a1->f0x2940_32;
    if (v15 != 0) {
        if (v15 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v16 = a1->f0x29a0_32;
    if (v16 != 0) {
        if (v16 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v17 = a1->f0x2a00_32;
    if (v17 != 0) {
        if (v17 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v18 = a1->f0x2a60_32;
    if (v18 != 0) {
        if (v18 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v19 = a1->f0x2ac0_32;
    if (v19 != 0) {
        if (v19 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v20 = a1->f0x2b20_32;
    if (v20 != 0) {
        if (v20 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v21 = a1->f0x2b80_32;
    if (v21 != 0) {
        if (v21 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v22 = a1->f0x2be0_32;
    if (v22 != 0) {
        if (v22 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v23 = a1->f0x2c40_32;
    if (v23 != 0) {
        if (v23 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v24 = a1->f0x2ca0_32;
    if (v24 != 0) {
        if (v24 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v25 = a1->f0x2d00_32;
    if (v25 != 0) {
        if (v25 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v26 = a1->f0x2d60_32;
    if (v26 != 0) {
        if (v26 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v27 = a1->f0x2dc0_32;
    if (v27 != 0) {
        if (v27 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v28 = a1->f0x2e20_32;
    if (v28 != 0) {
        if (v28 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v29 = a1->f0x2e80_32;
    if (v29 != 0) {
        if (v29 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v30 = a1->f0x2ee0_32;
    if (v30 != 0) {
        if (v30 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v31 = a1->f0x2f40_32;
    if (v31 != 0) {
        if (v31 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v32 = a1->f0x2fa0_32;
    if (v32 != 0) {
        if (v32 != 4) {
            return;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    v33 = a1->f0x3000_32;
    if (v33 == 4) {
        sub_142ca6be0(a1); return;
    }
    if (v33 != 0 || (uint8_t)v2 == 0) {
        return;
    }
    sub_142ca6be0(a1); return;
}

void sub_142c8edf0(struct class_14634d170 *a1, struct s_142c8edf0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v16, v17, v20, v21;
    uint64_t v5, v22;
    uint32_t v6, v11, v12;
    float v13;
    bool v14;
    uint8_t v15, v18;
    void *v19;
    uint128_t local_68;
    uint128_t local_58;

    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_58);
    v1 = local_58;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return;
    }
    v4 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    if ((uint8_t)sub_1409629a0(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) {
        a2->f0x98_8 = a2->f0x98_8 & 0xbd;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
    }
    v5 = sub_142c9d580(a1->f0x3154_32);
    v6 = a1->f0x3190_32;
    if ((uint32_t)v5 == 0) {
        if (v6 - 4 >= 2) {
            if (v6 == 7) goto L_142c8eec3;
            if (v6 != 2) goto L_b14;
        }
        a2->f0x98_8 = a2->f0x98_8 & 0xfc;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    if (v6 != 7 && v6 != 4) goto L_b14;
L_142c8eec3:
    if (__builtin_expect(!!(1.0f >= as_f32((uint32_t)v4)), 1)) {
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_68, 0);
        v7 = v_shuffle32x4(v_fmul32x4(v1, local_68), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) goto L_142c8efb5;
    }
L_b14:
    if ((~a1->f0x1c51_8 & 0xc) == 0) {
        if (1.25f >= as_f32((uint32_t)v4)) {
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_68, 0);
            v9 = v_shuffle32x4(v_fmul32x4(v1, local_68), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) goto L_142c8efb5;
        }
    }
    v11 = a1->f0x3188_32;
    if ((v11 & 0xfffffffe) != 10) {
        v12 = v11;
    } else {
        if ((uint8_t)sub_142c9a520(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) {
            a2->f0x60_32 = 0;
            *(v256_u *)a2 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)a2)) + 100) = 0x3f000000;
            *(uint64_u *)(((char *)((void *)a2)) + 108) = 0;
            goto L_142c8efdb;
        }
        v12 = a1->f0x3188_32;
    }
    if (v12 == 16 || v12 == 23 || a1->f0x3190_32 != 0) {
        return;
    }
    v13 = a1->f0x3690_f32;
    v14 = f32_unordered(v13, 0.0f);
    if (f32_lessgreater(v13, 0.0f) || v14) {
        return;
    }
    v15 = a2->f0x98_8;
    if ((v15 & 0x40) != 0) {
        if ((v15 & 1) == 0) {
            return;
        }
        v16 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
            return;
        }
        a2->f0x98_8 = v15 & 0xfc;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    v18 = a1->f0x1c50_8;
    if ((((v15 & 2) == 0) | ((v18 & 2) >> 1)) != 0) {
        return;
    }
    v19 = ((char *)((void *)a2)) + 16;
    v20 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
        return;
    }
    v22 = sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if ((v18 & 0x40) == 0 || (uint8_t)v22 == 0) {
        a2->f0x98_8 = v15 & 0xbd;
        *(uint128_t *)v19 = 0;
    }
    return;
L_142c8efb5:
    a2->f0x60_32 = 0;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a2)) + 100) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)a2)) + 108) = 0;
L_142c8efdb:
    *(uint128_u *)(((char *)((void *)a2)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 128) = 0;
    a2->f0x90_64 = 0xffffffff;
    a2->f0x98_8 = 0;
    a2->f0x99_8 = a2->f0x99_8 & 0xc0;
    return;
}

void sub_142c8f100(struct class_14634d170 *a1, struct s_142c8f100_1 *a2)
{
    struct s_142c8f100_32 *v1;
    struct s_142c8f100_33 *v2;
    float v3, v11;
    uint32_t v4, v6;
    uint128_t v5, v7, v8;
    struct s_142c8f100_34 *v9;
    struct s_1440f7b60_0 *v10;
    bool v12;
    void *v13;
    int32_t v14, v15;
    struct s_1452dfd90_0 *v16;
    uint128_t local_48;

    v1 = (struct s_142c8f100_32 *)a1->f0xb0_64;
    v2 = (struct s_142c8f100_33 *)sub_142c8df50(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(float_u *)&g_14abbef4c;
    v4 = *(uint32_u *)&g_14abbef40;
    sub_142c95060(v1, &local_48);
    if (__builtin_expect(!!(v4 - a1->f0x1c40_32 >= 501), 1)) {
        a1->f0x36b4_f32 = f32_max_x86(0.0f, a1->f0x36b4_f32 - v3);
        return;
    }
    v5 = local_48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        a1->f0x36b4_f32 = f32_max_x86(0.0f, a1->f0x36b4_f32 - v3);
        return;
    }
    if (a1->f0x3190_32 != 1) {
        a1->f0x36b4_f32 = f32_max_x86(0.0f, a1->f0x36b4_f32 - v3);
        return;
    }
    v6 = a1->f0x3188_32;
    if (v6 == 19 || v6 == 14) {
        a1->f0x36b4_f32 = f32_max_x86(0.0f, a1->f0x36b4_f32 - v3);
        return;
    }
    if ((a1->f0x1c50_8 & 1) != 0) {
        v7 = v_shuffle32x4(v_fmul32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)a1)) + 7136)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.7f) {
            v9 = (struct s_142c8f100_34 *)sub_144da6540(v2->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_1440f7b60_0 *)v9->f0x10b8_64;
                if (v10 != NULL) {
                    if ((uint8_t)sub_1440f7b60(v10, 300, 0xffffffff) != 0) {
                        a1->f0x36b4_f32 = f32_min_x86(1.0f, v3 + a1->f0x36b4_f32);
                    }
                }
            }
        }
    }
    v11 = a1->f0x36b4_f32;
    v12 = f32_unordered(v11, 1.0f);
    if (f32_lessgreater(v11, 1.0f) || v12) {
        if (!(v11 > 0.0f)) {
            return;
        }
        a2->f0x99_8 = a2->f0x99_8 | 8;
        a2->f0x98_8 = a2->f0x98_8 | 0x20;
        a2->f0x88_64 = 0x3f80000041a00000;
        return;
    }
    v13 = ((char *)((void *)a1)) + 7120;
    a1->f0x36b4_32 = 0;
    v15 = a1->f0x36b8_32 + 1;
    v14 = a1->f0x36bc_32;
    a1->f0x36b8_32 = v15 >= v14 ? v14 : v15;
    sub_142ca6b60(*(uint32_u *)(a1->f0xb0_64 + 156));
    a2->f0x60_32 = 0;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a2)) + 100) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)a2)) + 108) = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 128) = 0;
    a2->f0x90_64 = 0xffffffff;
    a2->f0x99_8 = a2->f0x99_8 & 0xc0;
    a2->f0x98_8 = 8;
    if (a1->f0x36b8_32 == a1->f0x36bc_32) {
        a1->f0x36b8_32 = 0;
        a2->f0x99_8 = a2->f0x99_8 | 2;
        sub_142c9a5b0(a1, 1.0f, 0, 0, 0);
    }
    *(v256_u *)(((char *)((void *)a1)) + 7184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 7152) = v256(0, 0, 0, 0);
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x1c30_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v16 = (struct s_1452dfd90_0 *)a1->f0x1c30_64;
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            sub_1452dfd90(v16, ((char *)((void *)a1)) + 7216);
        }
        a1->f0x1c30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x1c50_16 = 0;
    *(uint128_t *)&a1->f0x1c40_32 = 0;
    a1->f0x1c38_64 = 0xffffffff00000000;
    return;
}

void sub_142c8f3e0(struct class_14634d170 *a1, void *a2, struct s_142c8f3e0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v11, v13, v15, v16, v17, v18;
    float v2, v12;
    void *v9;
    uint64_t v10, v14;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint128_t local_118;
    uint8_t local_108[130];

    sub_142c8db30(a1);
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_108, 0);
    sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_118, 0);
    v1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_108, local_118), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1424cbe00(((struct s_1424cbe00_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156)))) + 7536)), local_128);
    v2 = *(float_u *)&local_128[8];
    v3 = v_shuffle32x4(v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -0.3f), u128(0xbe99999abe99999a, 0xbe99999abe99999a), insert128(0x3e99999a, as_u32(f32_min_x86(0.3f, v2)), 0, 32)), 0, 1, 4, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000);
    v9 = ((char *)(a2)) + 48;
    local_138 = *(uint128_t *)v9;
    v10 = sub_142ca6700(*(uint32_u *)(a1->f0xb0_64 + 156), &local_138);
    sub_144f7ac60(local_108);
    v11 = v_fmuladd32x4(*(uint128_t *)local_108, u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_u *)v9);
    *(v256_u *)&local_108[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[112] = 0;
    *(uint16_u *)&local_108[128] = 0;
    *(uint64_u *)&local_108[104] = 0xffffffff00000000;
    if ((uint8_t)v10 != 0) {
        v12 = 1.75f;
    } else {
        v12 = 100.0f;
    }
    v13 = v_fmuladd32x4(v8, u128(0x4020000040200000, 0x4020000040200000), v11);
    if ((uint8_t)sub_142ca6770(*(uint32_u *)(a1->f0xb0_64 + 156)) == 0) {
        local_168 = v13;
        local_178 = v11;
        v14 = sub_142ca67a0(a1, &local_178, &local_168, ((uint64_t)(local_108)));
    } else {
        local_148 = v13;
        local_158 = v11;
        v14 = sub_142c950a0(a1, &local_158, &local_148, 0.15f, 1, ((uint64_t)(local_108)));
    }
    v15 = *(uint128_t *)&local_108[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
        v16 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0f)) {
            if ((uint8_t)v14 != 0) {
                v12 = 0.0f;
            }
        }
    }
    v18 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    if (f32_max_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v18)) > v12) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = v12;
    }
    a3->f0x70_32 = 0x3dcccccd;
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_108[96]);
    }
    return;
}

void sub_142c8f700(struct class_14634d170 *a1, struct s_142c92250_1 *a2, struct s_142c8f700_2 *a3)
{
    uint128_t xmm2;
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6;
    uint32_t v7, v10;
    uint8_t v8, v9;
    uint128_t local_28;

    a3->f0x60_32 = 0;
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a3)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)a3)) + 64;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a3->f0x64_64 = 0x3f000000;
    *(uint64_u *)(((char *)((void *)a3)) + 108) = 0;
    v3 = ((char *)((void *)a3)) + 116;
    *(uint128_u *)v3 = 0;
    v4 = ((char *)((void *)a3)) + 128;
    a3->f0x90_64 = 0xffffffff;
    *(uint128_u *)v4 = 0;
    a3->f0x98_8 = 0;
    a3->f0x99_8 = a3->f0x99_8 & 0xc0;
    sub_142c8fb40(a1);
    if (__builtin_expect(!!((uint8_t)sub_14501cbf0(*(uint32_u *)(a1->f0xb0_64 + 156)) == 0), 0)) {
        return;
    }
    sub_142c8fb90(a1, a2, xmm2);
    if ((uint8_t)sub_142c8fc30(a1) == 0) {
        a1->f0x3188_32 = 1;
        v5 = sub_144ef6280(*(uint32_u *)(a1->f0xb0_64 + 156)) + 46;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xef;
        sub_142c8db30(a1); return;
    }
    if ((uint8_t)sub_142c8fda0(a1, a2) != 0) {
        sub_142c8fde0(a1);
    }
    if (a1->f0x366c_f32 > 0.5f) {
        sub_142c8f3e0(a1, a2, ((struct s_142c8f3e0_2 *)(a3))); return;
    }
    sub_142c8fe70(a1);
    sub_142c90330(a1, a2, a3);
    v6 = sub_144ef6280(*(uint32_u *)(a1->f0xb0_64 + 156)) + 46;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 0x10;
    if (__builtin_expect(!!(a1->f0x3188_32 != 13), 0)) {
        sub_142c8db30(a1);
        v7 = a1->f0x3188_32 - 1;
        if (__builtin_expect(!!(v7 <= 22), 1)) {
            switch ((uint64_t)v7) {
            case 0:
                sub_142c904a0(a1, a2, ((struct s_142c8f3e0_2 *)(a3)));
                break;
            case 1:
                sub_142c90650(a1, a2, a3);
                break;
            case 2:
                sub_142c90930(a1, a2, a3);
                break;
            case 3:
                sub_142c91090(a1, a2, a3);
                break;
            case 4:
                sub_142c90d50(a1, a2, a3);
                break;
            case 5:
                sub_142c91290(a1, a2, a3);
                break;
            case 6:
                sub_142c91ac0(a1, a2, a3);
                break;
            case 7:
                sub_142c91da0(a1, a2, a3);
                break;
            case 8:
                sub_142c92110(a1, a2, a3);
                break;
            case 9:
                sub_142c92250(a1, a2, a3);
                break;
            case 10:
                sub_142c928a0(a1, a2, a3);
                break;
            case 11:
                sub_142c92990(a1, a2, a3);
                break;
            case 12:
                sub_142c92e40(a1, a2, a3);
                break;
            case 13:
                sub_142c94390(a1);
                break;
            case 14:
                sub_142c92f00(a1, a2, a3);
                break;
            case 15:
                sub_142c930e0(a1, a2, a3);
                break;
            case 16:
                sub_142c94410(a1, a2, a3);
                break;
            case 17:
                sub_142c944b0(a1, a2);
                break;
            case 18:
                sub_142c946c0(a1, a3);
                break;
            case 19:
                sub_142c94990(a1, a2, a3);
                break;
            case 20:
                sub_142c93400(a1, a2, a3);
                break;
            case 21:
                sub_142c93a10(a1, a2, a3);
                break;
            case 22:
                local_28 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                sub_142c94070(a1, &local_28, a3);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        sub_142c92e40(a1, a2, a3);
    }
    sub_142c8edf0(a1, a3);
    v8 = a3->f0x98_8;
    if ((((v8 > 1) | v8) & 1) == 0) {
        v9 = a3->f0x99_8;
        if ((((v9 & 0x3e) == 0) & (v9 ^ 1)) != 0) goto L_b14;
    }
    v10 = a1->f0x3188_32;
    if (v10 <= 22) {
        if (((uint32_t)0x672004 >> (v10 & 0x1f)) & 1) goto L_b14;
    }
    if (__builtin_expect(!!(a1->f0x3190_32 != 1), 0)) {
        if (as_f32((uint32_t)sub_142c94ca0(a1, a2)) > 0.5f) {
            a3->f0x94_32 = 0;
            *(v256_u *)a3 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            a3->f0x60_32 = 0;
            a3->f0x64_64 = 0x3f000000;
            a3->f0x6c_32 = 0;
            *(uint128_u *)v4 = 0;
            *(uint128_u *)v3 = 0;
            a3->f0x90_32 = 0xffffffff;
            a3->f0x98_8 = 0;
            a3->f0x99_8 = a3->f0x99_8 & 0xc0;
            a3->f0x70_32 = 0;
            if (a1->f0x3188_32 != 21) {
                sub_142c94d30(a1);
            }
        }
    }
L_b14:
    if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
        sub_142c94e10(a1, 0.25f);
    }
    sub_142c94e20(a1, a3);
    sub_142c8f100(a1, a3); return;
}

void sub_142c8fb40(struct class_14634d170 *a1)
{
    struct s_142c8fb40_32 *v1;
    struct s_142c8fb40_33 *v2;

    v1 = (struct s_142c8fb40_32 *)sub_142c8df50(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if (v1 != NULL) {
        v2 = (struct s_142c8fb40_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x1e68_64 != 0) {
            a1->f0x36d8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_142c8fb90(struct class_14634d170 *a1, void *a2, uint128_t a3)
{
    v256_t v1, v2, v3, v4, v5;

    v1 = zext256_32(a1->f0x1b00_32);
    v2 = zext256_32(a1->f0x1ba0_32);
    v3 = zext256_32(a1->f0x1b28_32);
    v4 = zext256_32(a1->f0x1bc8_32);
    v5 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_t *)(((char *)((void *)a1)) + 6832), a1->f0x1b50_32, 32, 32), a1->f0x1ad8_32, 64, 32), a1->f0x1b78_32, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    if (ne1_256(and256(v_eq32x8(v5, v256(0x300000003, 0x300000003, 0x300000003, 0x300000003)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        return;
    }
    if (eq1_256(v5, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004))) {
        sub_142ca5430(a1, a2, a3); return;
    }
    sub_142ca5bf0(a1, a2); return;
}

int8_t sub_142c8fc30(struct s_142c8fc30_0 *a1)
{
    struct s_142c8fc30_32 *v1;
    uint32_t v2, v5, v11;
    uint64_t v3, v12;
    struct s_142c8fc30_33 *v4;
    v256_t v6;
    uint128_t v7, v8;
    struct s_142c8fc30_34 *v9;
    struct s_142c8fc30_35 *v10;
    struct s_142c8fc30_37 *v13;
    struct s_142c8fc30_38 *v14;
    uint8_t local_b8[92];

    v1 = (struct s_142c8fc30_32 *)a1->f0xb0_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144fa1860(v2);
    if (v3 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v3 + 3657) & 8) != 0) {
        return 0;
    }
    v4 = (struct s_142c8fc30_33 *)sub_144e63d10(v2);
    if (v4 == NULL || (v4->f0x235_8 & 0x20) == 0) {
        v5 = v2;
    } else {
        v6 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(v256_u *)local_b8 = v6;
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        if ((uint8_t)sub_142c8e560(v1, local_b8) == 0) {
            return 0;
        }
        v1 = (struct s_142c8fc30_32 *)a1->f0xb0_64;
        v5 = v1->f0x9c_32;
    }
    v9 = (struct s_142c8fc30_34 *)sub_144dd79f0(v5);
    if (v9 != NULL) {
        v10 = (struct s_142c8fc30_35 *)v9->f0x11e8_64;
        if (v10 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            if ((uint8_t)sub_145156580(v10->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                return 0;
            }
        }
    }
    if ((*(uint8_t *)(v3 + 3674) & 2) != 0) {
        return 0;
    }
    v11 = v1->f0x9c_32;
    v12 = sub_144ef6280(v11);
    if ((*(uint8_t *)(v12 + 37) & 4) != 0 || (*(uint8_t *)(v12 + 177) & 4) != 0 || (*(uint8_t *)(v3 + 3648) & 4) != 0) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(sub_144d9f7c0(v11))) + 7120) == -1) {
        v13 = (struct s_142c8fc30_37 *)sub_144e23bb0(v11);
        if (v13 == NULL || (v13->f0x10_8 & 0x10) == 0) {
            v14 = (struct s_142c8fc30_38 *)sub_144e63d10(v11);
            return (v14->f0x234_8 & 0x40) == 0;
        }
    }
    return 0;
}

int8_t sub_142c8fda0(struct class_14634d170 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = ((char *)(a2)) + 48;
    v2 = ((char *)((void *)a1)) + 0x30f0;
    v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)v2 = *(uint128_t *)v1;
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 4.0f;
}

void sub_142c8fde0(struct class_14634d170 *a1)
{
    uint32_t v1;

    v1 = a1->f0x3188_32;
    if (v1 != 1) {
        a1->f0x19b0_32 = 0;
        a1->f0x318c_32 = v1;
        *(v256_u *)(((char *)((void *)a1)) + 6480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6512) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6544) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)a1)) + 6580) = 0x3f000000;
        *(uint64_u *)(((char *)((void *)a1)) + 6588) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6596) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6608) = 0;
        a1->f0x19e0_64 = 0xffffffff;
        a1->f0x19e8_8 = 0;
        a1->f0x19e9_8 = a1->f0x19e9_8 & 0xc0;
    }
    a1->f0x3190_32 = 0;
    a1->f0x3188_32 = 1;
    return;
}

void sub_142c8fe70(struct class_14634d170 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v11, v13, v20, v21, v22, v23, v24, v25, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53;
    struct s_142c8fe70_32 *v7, *v17;
    bool v8;
    float v9, v10, v12, v14, v15, v16, v19, v26, v27, v28;
    uint64_t v18;
    void *v47;
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;

    sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_f8, 0);
    v1 = local_f8;
    ((void (*)(FD_ANYARGS))sub_142c95060)(a1->f0xb0_64, &local_f8, 0);
    v2 = local_f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.1 > (double)as_f32((uint32_t)v5)), 0)) {
            v5 = 0x3dcccccd;
        }
        v6 = local_f8;
        local_b8 = v1;
        local_c8 = v6;
        sub_142c97cd0(&local_f8, ((uint64_t)(&local_c8)), &local_b8, 0.15f);
        v1 = v_fmul32x4(v_fadd32x4(v1, local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v5 = 0x3f800000;
    }
    v7 = (struct s_142c8fe70_32 *)a1->f0xb0_64;
    v8 = (uint8_t)sub_1409629a0(v7) != 0;
    if (v8) {
        v9 = 2.0f;
    } else {
        v9 = 3.5f;
    }
    v10 = f32_min_x86(3.0f, as_f32((uint32_t)sub_142789570(v7, 0)));
    if (v10 != 0.0f) {
        if (__builtin_expect(!!(1.0f >= v10), 0)) {
            v11 = 0x40000000;
        } else {
            v12 = v10 * 0.33333334f;
            if (v8) {
                v13 = 0x40800000;
            } else {
                v13 = 0x40d00000;
            }
            v11 = insert128(v13, as_u32(f32_fma(v12, as_f32((uint32_t)v13), v9)), 0, 32);
        }
    } else {
        v11 = 0;
    }
    v14 = a1->f0x3150_f32;
    v15 = as_f32((uint32_t)v11) * as_f32((uint32_t)v5);
    v16 = v15 - v14;
    a1->f0x3150_f32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v15), insert128(v11, as_u32(v16 * 1.25f), 0, 32), insert128(v11, as_u32(v16), 0, 32))), *(float_u *)&g_14abbef4c, v14);
    sub_1424cbe00(((struct s_1424cbe00_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156)))) + 7536)), local_d8);
    v17 = (struct s_142c8fe70_32 *)a1->f0xb0_64;
    v18 = sub_142c98330(v17);
    v19 = *(float_u *)&local_d8[8];
    v20 = v_shuffle32x4(v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < -0.3f), u128(0xbe99999abe99999a, 0xbe99999abe99999a), insert128(0x3e99999a, as_u32(f32_min_x86(0.3f, v19)), 0, 32)), 0, 1, 4, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), 0x3f800000);
    if ((uint8_t)v18 != 0) {
        v26 = 2.0f;
    } else {
        v26 = 10.0f;
    }
    sub_144fe4920(((struct class_14653e240 *)(sub_144e63d10(v17->f0x9c_32))), local_e8);
    v27 = *(float_u *)&g_14abbef4c;
    v28 = (v27 + v27) * *(float_u *)&local_e8[8];
    v29 = (uint128_t)as_u32(v26 * v27);
    v30 = (uint128_t)as_u32(v28 * 0.63661975f);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v33 & u128(0x100000001, 0x100000001);
    v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_select32x4(v_eq32x4(v38, 0), v37, v39);
    v41 = v_select32x4(v_sub32x4(0, v38), v37, v39);
    v42 = v_fmul32x4(v25, v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v43 = v_fmul32x4(v25, v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
    v45 = v_fadd32x4(v43, v44);
    v46 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v43), v45, 0, 4, 1, 5), v_shuffle32x4(v25, v45, 2, 1, 5, 7), 2, 1, 4, 6);
    v47 = ((char *)((void *)a1)) + 0x3140;
    v48 = *(uint128_t *)v47;
    v49 = v_fmuladd32x4(v_fsub32x4(v46, v48), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v49, 0)) & 7) != 0) {
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v46 = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
    }
    *(uint128_t *)v47 = v46;
    return;
}

void sub_142c90330(struct class_14634d170 *a1, void *a2, struct s_142c90330_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v6, v7;
    void *v3;
    struct s_142c982f0_0 *v4;
    struct s_142c90330_32 *v5;
    struct s_1450cb0e0_0 *v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[130];

    if (as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > 0.1f) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x3114_32 < 500) {
        return;
    }
    a1->f0x3114_32 = v1;
    *(v256_u *)&local_a8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a8[128] = 0;
    *(uint128_t *)&local_a8[112] = 0;
    *(uint64_u *)&local_a8[104] = 0xffffffff00000000;
    v2 = a1->f0x3118_32;
    v3 = ((char *)(a2)) + 48;
    local_b8 = v_fmuladd32x4(*(uint128_t *)(((char *)(a2)) + 16), u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)v3);
    local_c8 = *(uint128_t *)v3;
    if ((uint8_t)sub_142c95af0(a1, &local_c8, &local_b8, v2, 1, ((uint64_t)(local_a8))) != 0) {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[96]));
        if (v4 == NULL) {
            return;
        }
        if ((*(uint8_t *)&local_a8[128] & 0x20) != 0) {
            v5 = (struct s_142c90330_32 *)sub_142c982f0(v4);
            if (v5 != NULL) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5->f0x9c_32))), &local_d8);
                v6 = local_d8;
                v7 = v_fmul32x4(v6, v6);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 4.0f) {
                    a3->f0x98_8 = a3->f0x98_8 | 0x20;
                    a3->f0x88_32 = 0x40a00000;
                }
            }
        }
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[96]));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_a8[96]);
    }
    return;
}

void sub_142c904a0(struct class_14634d170 *a1, void *a2, struct s_142c8f3e0_2 *a3)
{
    struct s_142c904a0_32 *v1, *v5;
    uint8_t v2;
    uint64_t v3, v6;
    uint32_t v4;
    struct s_145302dc0_1 *v7;
    uint128_t local_48;

    v1 = (struct s_142c904a0_32 *)a1->f0xb0_64;
    v2 = (uint8_t)sub_142c8e540(v1->f0x9c_32);
    if (v2 == 0) {
        if ((uint8_t)sub_142c98330(v1) != 0) {
            if ((uint8_t)sub_142c9f7d0(a1, a2, a3) != 0) {
                return;
            }
        }
        v3 = sub_142c9f270(a1, a2);
        if (a1->f0x36cc_8 == 1) {
            sub_142c8f3e0(a1, a2, a3); return;
        }
        v4 = v3;
        sub_142c9ffa0(a1);
        sub_142ca0070(a1);
        if (a1->f0x3188_32 != 1) {
            return;
        }
        v5 = (struct s_142c904a0_32 *)a1->f0xb0_64;
        v6 = ((uint64_t)(sub_142c8df50(v5)));
        if (v6 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14527f5c0(((void *)(v6)), 1, 0, 1) == 0), 1)) {
                if (sub_142c98100(a1) != 0) {
                    sub_142ca0170(a1); return;
                }
                v5 = (struct s_142c904a0_32 *)a1->f0xb0_64;
            }
        }
        if ((~v2 & !(as_f32((uint32_t)sub_142789570(v5, 0)) > 0.1f)) != 0) goto L_b4;
    } else {
        sub_142789570(v1, 0);
        v4 = 0;
    }
    v7 = (struct s_145302dc0_1 *)sub_142ca01a0(a1, a2);
    if (v7 != NULL) {
        local_48 = *(uint128_t *)(((char *)(a2)) + 48);
        if ((uint8_t)sub_142ca0460(a1, &local_48, v7) != 0) {
            return;
        }
    }
L_b4:
    sub_142ca04d0(a1, (uint8_t)v4);
    if (a1->f0x3190_32 != 1) {
        sub_142ca0fa0(a1, a2, a3, v4); return;
    }
    sub_142ca0520(a1, a2, a3, v4); return;
}

void sub_142c90650(struct class_14634d170 *a1, void *a2, struct s_142c90650_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v8, v12, v13, v16;
    void *v6, *v7, *v11;
    uint64_t v9;
    v256_t v10, v14;
    uint8_t v15;
    bool v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[130];

    if (a1->f0x3190_32 == 9) {
        sub_142c9f0e0(a1, a2, a3); return;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_148);
    v1 = local_148;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v1)) & 7) != 0) {
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_f8, 0);
        v2 = local_f8;
        v3 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (-0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            v5 = a1->f0x3118_32;
            v6 = ((char *)(a2)) + 48;
            local_108 = v_fmuladd32x4(v1, u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v6);
            local_118 = *(uint128_t *)v6;
            if ((uint8_t)sub_142c950a0(a1, &local_118, &local_108, v5, 0, 0) == 0) {
                sub_142c9a5b0(a1, 1.0f, 1, 0, 0);
                return;
            }
        }
        *(v256_u *)&local_e8[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_e8[112] = 0;
        *(uint16_u *)&local_e8[128] = 0;
        *(uint64_u *)&local_e8[104] = 0xffffffff00000000;
        v7 = ((char *)(a2)) + 48;
        v8 = a1->f0x3118_32;
        local_128 = v_fmuladd32x4(v2, u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v7);
        local_138 = *(uint128_t *)v7;
        v9 = sub_142c950a0(a1, &local_138, &local_128, v8, 0, ((uint64_t)(local_e8)));
        v10 = *(v256_u *)&local_e8[64];
        v11 = ((char *)((void *)a1)) + 7120;
        v12 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_e8[64]), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = *(v256_u *)local_e8;
        *(v256_u *)(((char *)((void *)a1)) + 7152) = *(v256_u *)&local_e8[32];
        *(v256_u *)(((char *)((void *)a1)) + 7184) = v10;
        *(v256_u *)v11 = v14;
        v15 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > -0.25f) & (uint8_t)v9;
        if ((void *)v11 != local_e8) {
            sub_145302dc0(((char *)((void *)a1)) + 7216, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_e8[96])));
        }
        v16 = *(uint128_u *)&local_e8[104];
        *(uint128_u *)(((char *)((void *)a1)) + 7234) = *(uint128_u *)&local_e8[114];
        *(uint128_u *)(((char *)((void *)a1)) + 7224) = v16;
        v17 = v15 == 0;
        if (__builtin_expect(!!(!(v17)), 0)) {
            a3->f0x98_8 = a3->f0x98_8 | 1;
            *(uint128_t *)a3 = local_148;
            a3->f0x78_32 = 0x3f800000;
        } else {
            sub_142c9f090(a1);
        }
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[96]));
        if (v18 != NULL) {
            sub_1450cb0e0(v18, &local_e8[96]);
        }
        if (v17) {
            return;
        }
    }
    a3->f0x98_8 = a3->f0x98_8 | 8;
    a3->f0x7c_32 = 0;
    return;
}

void sub_142c90930(struct class_14634d170 *a1, void *a2, struct s_142c90930_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v25;
    void *v3;
    float v9, v10, v11, v12, v21, v22, v23, v24;
    uint64_t v20;
    struct s_1450cb0e0_0 *v26;
    uint8_t local_178[130];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    if (__builtin_expect(!!(a1->f0x3218_64 == 0), 0)) {
        sub_142c8fde0(a1); return;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_98);
    if ((uint8_t)sub_142c9eff0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_98, 0.3f) == 0) {
        sub_142c8fde0(a1); return;
    }
    v1 = *(uint128_t *)(a1->f0x3218_64 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = ((char *)(a2)) + 48;
    v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), *(uint128_u *)v3);
    v5 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    v6 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x3218_64 + 156)))), &local_a8);
    v7 = local_a8;
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    *(uint32_u *)local_88 = (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9);
    *(uint32_u *)&local_88[12] = 5;
    *(uint64_u *)&local_88[4] = 0x23f000000;
    v11 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_178, 0, 0));
    if (!(0.75f > v11)) {
        v12 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v5));
        v13 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        if (!(v12 > v11)) {
            v14 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = a1->f0x3118_32;
            local_b8 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v14)), 0x40a00000), *(uint128_u *)v3);
            local_c8 = *(uint128_t *)v3;
            v20 = sub_142c950a0(a1, &local_c8, &local_b8, v19, 1, 0);
            v21 = *(float_u *)&g_14abbef4c;
            if ((uint8_t)v20 == 0) {
                v22 = v21;
            } else {
                v23 = f32_max_x86(0.0f, f32_fma(v21, -10.0f, v11));
                if (!(as_f32((uint32_t)v13) > v23)) {
                    v22 = v21;
                } else {
                    a3->f0x98_8 = a3->f0x98_8 | 8;
                    a3->f0x7c_f32 = v23;
                    v22 = v21;
                }
            }
        } else {
            a3->f0x98_8 = a3->f0x98_8 | 8;
            a3->f0x7c_f32 = v11;
            v22 = *(float_u *)&g_14abbef4c;
        }
        v24 = v22 + a1->f0x3214_f32;
        a1->f0x3214_f32 = v24;
        if (!(v24 > 0.5f)) {
            return;
        }
        *(v256_u *)&local_178[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_178[128] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint64_u *)&local_178[104] = 0xffffffff00000000;
        v25 = a1->f0x3118_32;
        local_d8 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3140), u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)v3);
        local_e8 = *(uint128_t *)v3;
        if ((uint8_t)sub_142c950a0(a1, &local_e8, &local_d8, v25, 1, ((uint64_t)(local_178))) == 0) {
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[96]));
            sub_142c8fde0(a1);
        } else {
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[96]));
            if ((*(uint8_t *)&local_178[128] & 2) == 0) {
                sub_142c8fde0(a1);
            } else if ((uint64_t)v26 != a1->f0x3218_64) {
                sub_142c8fde0(a1);
            }
        }
        if (v26 != NULL) {
            sub_1450cb0e0(v26, &local_178[96]);
        }
    } else {
        sub_142c8fde0(a1);
    }
    return;
}

void sub_142c90d50(struct class_14634d170 *a1, void *a2, struct s_142c90d50_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18;
    void *v3;
    float v10, v11, v12, v20, v21, v22;
    uint64_t v19;
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    if (a1->f0x3228_64 == 0) {
        sub_142c8fde0(a1); return;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_98);
    if ((uint8_t)sub_142c9eff0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_98, 0.3f) == 0) {
        sub_142c9a5b0(a1, 0.1f, 1, 0, 0);
    } else {
        v1 = *(uint128_t *)(a1->f0x3228_64 + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = ((char *)(a2)) + 48;
        v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), *(uint128_u *)v3);
        v5 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        v6 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x3228_64 + 156)))), &local_a8);
        v7 = local_a8;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        *(uint32_u *)local_88 = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10);
        *(uint32_u *)&local_88[12] = 5;
        *(uint64_u *)&local_88[4] = 0x23f000000;
        v12 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_cc, 0, 0));
        if (0.5f > v12) {
            sub_142c8fde0(a1);
            return;
        }
        if (!(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v5)) > v12)) {
            v13 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = a1->f0x3118_32;
            local_b8 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v13)), 0x40400000), *(uint128_u *)v3);
            local_c8 = *(uint128_t *)v3;
            v19 = sub_142c950a0(a1, &local_c8, &local_b8, v18, 1, 0);
            v20 = *(float_u *)&g_14abbef4c;
            if ((uint8_t)v19 == 0) {
                v21 = v20;
            } else {
                a3->f0x98_8 = a3->f0x98_8 | 8;
                a3->f0x7c_f32 = f32_max_x86(0.0f, v12 - v20);
                v21 = v20;
            }
        } else {
            a3->f0x98_8 = a3->f0x98_8 | 8;
            v21 = *(float_u *)&g_14abbef4c;
            a3->f0x7c_f32 = v12;
        }
        v22 = v21 + a1->f0x3220_f32;
        a1->f0x3220_f32 = v22;
        if (!(v22 > 0.5f)) {
            return;
        }
        sub_142c8fde0(a1);
    }
    return;
}

void sub_142c91090(struct class_14634d170 *a1, void *a2, struct s_142c91090_2 *a3)
{
    struct s_142c91090_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14, v15;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_48);
    if ((uint8_t)sub_142c9eff0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_48, 0.5f) == 0) {
        sub_142c9f090(a1); return;
    }
    v1 = (struct s_142c91090_32 *)a1->f0x3238_64;
    if (v1 == NULL) {
        sub_142c8fde0(a1); return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14501cbf0(v2) == 0) {
        sub_142c8fde0(a1); return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2))), &local_58);
    v3 = local_58;
    v4 = v_fmul32x4(v3, v3);
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f))) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x3238_64 + 156)))), &local_58);
        v7 = local_58;
    } else {
        v5 = *(uint128_t *)(a1->f0x3238_64 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), *(uint128_u *)(((char *)(a2)) + 48));
    }
    a3->f0x98_8 = a3->f0x98_8 | 2;
    v8 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    v13 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    v14 = as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((struct s_1400016d0_33 *)(a1->f0x3238_64))));
    if (!(0.25f > v14)) {
        if (as_f32((uint32_t)v13) > v14) {
            a3->f0x98_8 = a3->f0x98_8 | 8;
            a3->f0x7c_f32 = v14;
        }
        v15 = a1->f0x3230_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x3230_f32 = v15;
        if (!(v15 > 0.5f)) {
            return;
        }
    }
    sub_142c8fde0(a1);
    return;
}

void sub_142c91290(struct class_14634d170 *a1, void *a2, struct s_142c91290_2 *a3)
{
    struct s_142c91290_32 *v1, *v3, *v56;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v22, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v37, v38, v39, v40, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v58,
        v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70;
    struct s_142c91290_34 *v9;
    float v16, v36, v41, v42, v43, v44, v47;
    void *v18, *v34, *v64;
    uint8_t v19;
    struct s_142c982f0_0 *v20;
    struct s_14546b690_1 *v21;
    uint64_t v23, v24;
    struct s_1450cb0e0_0 *v25;
    struct s_142c91290_37 *v57;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[130];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_142c91290_32 *)a1->f0x31e8_64;
    if (v1 == NULL) {
        sub_142c8fde0(a1); return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_b8);
    v2 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_142c8fde0(a1);
        return;
    }
    v3 = (struct s_142c91290_32 *)a1->f0x31e8_64;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    if ((uint8_t)(v3->f0xfa_8 - 12) > 2) {
        local_168 = *(uint128_t *)(((char *)(a2)) + 48);
        if ((~(uint8_t)sub_142c9b640(v3, &local_168, 0) & 0x22) == 0) {
            sub_142c8fde0(a1);
            return;
        }
    } else {
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(sub_144e2a320(v3->f0x9c_32))) + 32)));
        if (v9 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v9->f0x9c_32))), local_228);
            v10 = *(uint128_t *)local_228;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v8 = v_fmul32x4(v_fadd32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_238, 0);
    v15 = local_238;
    v16 = a1->f0x3210_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x3210_f32 = v16;
    if (__builtin_expect(!!(v16 > 0.5f), 1)) {
        *(v256_u *)&local_228[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_228 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_228[112] = 0;
        *(uint16_u *)&local_228[128] = 0;
        *(uint64_u *)&local_228[104] = 0xffffffff00000000;
        v17 = a1->f0x3118_32;
        v18 = ((char *)(a2)) + 48;
        local_c8 = v_fmuladd32x4(v_fsub32x4(v15, *(uint128_u *)(((char *)((void *)a1)) + 0x3200)), u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v18);
        local_d8 = *(uint128_t *)v18;
        if ((uint8_t)sub_142c950a0(a1, &local_d8, &local_c8, v17, 1, ((uint64_t)(local_228))) != 0) {
            v19 = *(uint8_t *)&local_228[128];
            if ((v19 & 0x20) != 0) {
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[96]));
                v21 = (struct s_14546b690_1 *)sub_142c9ef40(v20);
                if (v21 == NULL) goto L_b21;
                v22 = *(uint128_t *)&local_228[16];
                v23 = (uint64_t)local_e8;
                v24 = (uint64_t)local_f8;
            } else {
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[96]));
                if ((v19 & 2) == 0) goto L_b21;
                v21 = (struct s_14546b690_1 *)sub_142c982f0(v20);
                if (v21 == NULL) goto L_b21;
                v22 = *(uint128_t *)&local_228[16];
                v23 = (uint64_t)local_108;
                v24 = (uint64_t)local_118;
            }
            *(uint128_t *)v23 = v22;
            *(uint128_t *)v24 = *(uint128_t *)local_228;
            sub_142c9ef80(a1, v21, ((void *)(v24)), ((void *)(v23)));
            goto L_b19;
        L_b21:
            if (v20 == NULL) goto L_142c9167a;
            sub_1450cb0e0(v20, &local_228[96]);
            goto L_142c9167a;
        }
        sub_142c8fde0(a1);
    L_b19:
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[96]));
        if (v25 == NULL) {
            return;
        }
        sub_1450cb0e0(v25, &local_228[96]);
        return;
    }
L_142c9167a:
    v26 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_228, 0);
    v29 = (uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32) & 0x3f800000);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)a3 = v_fmul32x4(v30, v8);
    a3->f0x78_32 = 0x3f800000;
    a3->f0x98_8 = a3->f0x98_8 | 3;
    v31 = *(uint128_t *)local_228;
    v32 = v_fmul32x4(v_fmuladd32x4(v31, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v_fmul32x4(v8, u128(0x3f3333333f333333, 0x3f3333333f333333))), v30);
    v33 = v_shuffle32x4(v_fmul32x4(v31, v8), 0, 0, 1, 2, 7);
    v34 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v34 = v32;
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    if (v36 > 0.95f) {
        v37 = *(uint128_t *)(((char *)(a2)) + 48);
        v38 = *(uint128_t *)(((char *)((void *)a1)) + 0x3200);
        local_188 = *(uint128_t *)(((char *)((void *)a1)) + 0x31f0);
        local_178 = v37;
        local_198 = v38;
        sub_142c97b80(&local_178, &local_188, &local_198, &local_248);
        v39 = v_fsub32x4(local_248, v37);
        v40 = v_fmul32x4(v39, v39);
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v42 = as_f32(rsqrtss(as_u32(v41)));
        v43 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41));
        if (!(v43 > 1.5f)) {
            if (0.75f > v43) {
                v44 = f32_min_x86(1.0f, v43 * 0.6666667f) * 0.050000004f;
                v45 = (uint128_t)as_u32(0.9f - v44);
                v46 = (uint128_t)as_u32(v44 + 0.1f);
                *(uint128_t *)v34 = v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v32, v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
                *(uint128_t *)a3 = *(uint128_t *)v34;
            }
        } else {
            v47 = f32_min_x86(1.0f, v43 * 0.6666667f) * 0.050000004f;
            v48 = (uint128_t)as_u32(v47 + 0.1f);
            v49 = (uint128_t)as_u32(0.9f - v47);
            *(uint128_t *)v34 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v32, v_fneg32x4(v_fmul32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        }
    }
    if (0.0f > v36) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x31e8_64 + 156)))), &local_248);
        v50 = local_248;
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_fcmp_olt32x4(0, v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
        local_248 = v55;
        v56 = (struct s_142c91290_32 *)a1->f0x31e8_64;
        if ((uint8_t)(v56->f0xfa_8 - 12) <= 2) {
            v57 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(sub_144e2a320(v56->f0x9c_32))) + 40)));
            if (v57 != NULL) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v57->f0x9c_32))), &local_128);
                v58 = local_128;
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = rsqrtps(v61);
                v55 = v_fmul32x4(v_fadd32x4(v_fcmp_olt32x4(0, v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58), local_248), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
        }
        v63 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a3 = v63;
        *(uint128_t *)v34 = v63;
    }
    v64 = ((char *)((void *)a1)) + 0x3200;
    v65 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    if (0.2f > f32_max_x86(as_f32((uint32_t)(v67 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v67))) {
        sub_142c94ff0(*(uint32_u *)(a1->f0xb0_64 + 156), ((char *)((void *)a1)) + 0x31f0, v64, 20.0f);
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_248);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_248)) & 7) == 0) {
        return;
    }
    v68 = local_248;
    local_138 = local_238;
    local_148 = v68;
    sub_142c97cd0(&local_248, ((uint64_t)(&local_148)), &local_138, 0.78f);
    local_158 = local_248;
    if ((uint8_t)sub_142c9eff0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_158, 0.35f) != 0) {
        return;
    }
    v69 = v_shuffle32x4(v_fmul32x4(local_248, *(uint128_u *)v64), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > 0.1f)) {
        return;
    }
    sub_142c8fde0(a1);
    return;
}

void sub_142c91ac0(struct class_14634d170 *a1, struct s_142c9d860_1 *a2, struct s_142c91ac0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v3;
    bool v6;
    uint8_t v12;

    if (a1->f0x3074_8 != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3040);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0 || (a1->f0x1c50_8 & 8) != 0) {
            v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
                if ((a1->f0x1c50_8 & 8) == 0) goto L_b5;
                v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
            }
            v3 = ((char *)((void *)a1)) + 0x3240;
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = a1->f0x3070_32 == 0;
            a1->f0x32a8_8 = v6;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 0x3050);
            v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 0x3060);
            v12 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 0x3270);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (v12 != 7) {
                    v17 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = (uint32_t)v_fcmp_olt32x4(v16, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    v20 = v_select32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9, v11);
                } else {
                    v21 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 0x3140)), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v16);
                    v20 = v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v9, v10);
                }
            } else if (v12 == 7) {
                v20 = v10;
            } else {
                v24 = *(uint128_t *)(((char *)((void *)a1)) + 0x3270);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v11), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a1)) + 0x3140)), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v20 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v11, v10);
            }
            v30 = v_fadd32x4(v20, v10);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            *(uint128_t *)(((char *)((void *)a1)) + 0x3280) = *(uint128_t *)v3;
            a1->f0x32ac_32 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!((uint8_t)sub_1409629a0(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0 || !v6), 0)) {
                sub_142c9d860(a1, a2, a3);
            } else {
                sub_142c9dea0(a1, a2, a3);
            }
            a1->f0x3298_f32 = a1->f0x3298_f32 + *(float_u *)&g_14abbef4c;
            return;
        }
    L_b5:
        if ((uint32_t)sub_142c9d580(a1->f0x3154_32) != 2) {
            sub_142c8fde0(a1); return;
        }
        sub_142c94d30(a1); return;
    }
    a3->f0x98_8 = a3->f0x98_8 | 8;
    v35 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v35)) * 0.5f;
    return;
}

void sub_142c91da0(struct class_14634d170 *a1, struct s_142c9c770_1 *a2, struct s_142c91da0_2 *a3)
{
    struct s_141fa9530_0 *v1;
    uint64_t v2;
    void *v3;
    float v4, v15, v16;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v17;
    bool v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141fa9530_0 *)a1->f0xb0_64;
    v2 = sub_142c98330(v1);
    v3 = ((char *)((void *)a2)) + 48;
    if ((uint8_t)v2 == 0) {
        sub_141fa9530(v1, &local_98, 0);
        local_78 = v_fmuladd32x4(local_98, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)v3);
        local_88 = *(uint128_t *)v3;
        if ((uint8_t)sub_142c9c600(a1, &local_88, &local_78, 0, ((uint64_t)(&local_a8)), 0) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 0x3320) = local_a8;
            *(uint128_t *)(((char *)((void *)a1)) + 0x3300) = local_a8;
            a1->f0x3348_32 = *(uint32_u *)&g_14abbef40;
            sub_142c9c770(a1, a2, a3);
            a3->f0x70_32 = 0x3dcccccd;
            v4 = a1->f0x3338_f32 + 0.1f;
            a1->f0x3338_f32 = v4;
            return;
        }
    } else {
        sub_142c9c4a0(v1, &local_98);
        local_58 = v_fmuladd32x4(local_98, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)v3);
        local_68 = *(uint128_t *)v3;
        if ((uint8_t)sub_142c9c600(a1, &local_68, &local_58, 0, ((uint64_t)(&local_a8)), 1) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 0x3320) = local_a8;
            *(uint128_t *)(((char *)((void *)a1)) + 0x3300) = local_a8;
            a1->f0x3348_32 = *(uint32_u *)&g_14abbef40;
            sub_142c9c770(a1, a2, a3);
            v4 = a1->f0x3338_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x3338_f32 = v4;
            return;
        }
    }
    if (a1->f0x3074_8 == 0) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        v5 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v5)) * 0.5f;
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 0x3040);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = a1->f0x3070_32 == 0;
            a1->f0x3344_8 = v10;
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
            *(uint128_t *)(((char *)((void *)a1)) + 0x3320) = v13;
            *(uint128_t *)(((char *)((void *)a1)) + 0x3300) = v13;
            a1->f0x3348_32 = *(uint32_u *)&g_14abbef40;
            if (v10) {
                sub_142c9cb80(a1, a2, a3);
            } else {
                sub_142c9c770(a1, a2, a3);
            }
            if ((a3->f0x98_8 & 8) != 0) {
                v4 = a1->f0x3338_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x3338_f32 = v4;
                return;
            }
            if (a1->f0x3188_32 != 8 || a1->f0x318c_32 != 8) {
                v4 = a1->f0x3338_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x3338_f32 = v4;
                return;
            }
            v14 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            v15 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v14));
            if (__builtin_expect(!!(!(v15 > 1.0f)), 1)) {
                v4 = a1->f0x3338_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x3338_f32 = v4;
                return;
            }
            v16 = f32_max_x86(1.5f, v15 * 0.95f);
            if (!(v15 > v16)) {
                v4 = a1->f0x3338_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x3338_f32 = v4;
                return;
            }
            a3->f0x98_8 = a3->f0x98_8 | 8;
            a3->f0x7c_f32 = v16;
            v4 = a1->f0x3338_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x3338_f32 = v4;
            return;
        }
    }
    v17 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a3->f0x7c_f32 = f32_max_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v17)) * 0.5f;
    sub_142c94d30(a1);
    return;
}

void sub_142c92110(struct class_14634d170 *a1, struct s_142c9bb10_1 *a2, struct s_142c92110_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (a1->f0x3074_8 != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3040);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0), 0)) {
                v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                a1->f0x32f4_8 = (int32_t)a1->f0x3070_32 < 3;
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = rsqrtps(v5);
                v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
                *(uint128_t *)(((char *)((void *)a1)) + 0x32b0) = v7;
                *(uint128_t *)(((char *)((void *)a1)) + 0x32d0) = v7;
                a1->f0x32f8_32 = *(uint32_u *)&g_14abbef40;
                sub_142c9bb10(a1, a2, a3);
                a1->f0x32e8_f32 = a1->f0x32e8_f32 + *(float_u *)&g_14abbef4c;
                return;
            }
        }
        sub_142c8fde0(a1); return;
    }
    a3->f0x98_8 = a3->f0x98_8 | 8;
    v8 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v8)) * 0.5f;
    return;
}

void sub_142c92250(struct class_14634d170 *a1, struct s_142c92250_1 *a2, struct s_142c92250_2 *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43;
    void *v4, *v9, *v27, *v35;
    float v14;
    struct s_142c9b8c0_2 *v36, *v44;
    struct s_1450cb0e0_0 *v45;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[130];

    if (a1->f0x3368_64 == 0) {
        sub_142c8fde0(a1); return;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_1c8);
    if ((uint8_t)sub_142c9b880(((struct s_140001440_32 *)(a1->f0x3368_64))) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1c8)) & 7) == 0) {
            if ((uint8_t)sub_142c9a520(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) goto L_142c922cc;
        }
        sub_142c9a5b0(a1, 0.1f, 1, 0, 0);
        return;
    }
    sub_142c9a520(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
L_142c922cc:
    if (a1->f0x3074_8 == 0) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        v1 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v1)) * 0.5f;
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x3040);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_142c94d30(a1); return;
    }
    v3 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        sub_142c94d30(a1); return;
    }
    v4 = ((char *)((void *)a1)) + 0x3350;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)v4 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    a1->f0x3360_f32 = a1->f0x3360_f32 + *(float_u *)&g_14abbef4c;
    a3->f0x98_8 = a3->f0x98_8 | 2;
    v9 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v9 = *(uint128_t *)v4;
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_1b8, 0);
    v10 = local_1b8;
    v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        a3->f0x98_8 = a3->f0x98_8 | 1;
        *(uint128_t *)a3 = *(uint128_t *)v4;
        a3->f0x78_32 = 0x3f333333;
    }
    if (a1->f0x318c_32 == 10) {
        a3->f0x78_32 = 0x3f800000;
    }
    v13 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a3->f0x98_8 = a3->f0x98_8 | 8;
    a3->f0x7c_f32 = f32_min_x86(2.0f, as_f32((uint32_t)v13));
    v14 = a1->f0x3360_f32;
    if (!(v14 > 0.2f)) {
        return;
    }
    if (v14 > 0.3f) {
        sub_142c8fde0(a1);
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1c8)) & 7) != 0) {
        v15 = local_1c8;
        local_118 = local_1b8;
        local_128 = v15;
        sub_142c97cd0(&local_1c8, ((uint64_t)(&local_128)), &local_118, 1.5f);
        v16 = local_1c8;
        v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v4), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
            v19 = v_shuffle32x4(v16, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            local_138 = local_1c8;
            v25 = sub_142c98080(a1, &local_138);
            v26 = a1->f0x3150_32;
            v27 = ((char *)((void *)a2)) + 48;
            local_148 = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v27);
            local_158 = *(uint128_t *)v27;
            if ((uint8_t)sub_142c950a0(a1, &local_158, &local_148, v25, 1, 0) == 0) {
                a3->f0x98_8 = (a3->f0x98_8 & 0xfc) + 1;
                *(uint128_t *)a3 = local_1c8;
                sub_142c8fde0(a1);
                return;
            }
        }
    }
    *(v256_u *)&local_108[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[112] = 0;
    *(uint16_u *)&local_108[128] = 0;
    *(uint64_u *)&local_108[104] = 0xffffffff00000000;
    v28 = v_shuffle32x4(v10, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = a1->f0x3150_32;
    v34 = a1->f0x3118_32;
    v35 = ((char *)((void *)a2)) + 48;
    local_168 = v_fmuladd32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v35);
    local_178 = *(uint128_t *)v35;
    if ((uint8_t)sub_142c950a0(a1, &local_178, &local_168, v34, 1, ((uint64_t)(local_108))) != 0) {
        if (*(int8_t *)&local_108[128] >= 0) {
            sub_142c8fde0(a1);
            goto L_b31;
        }
        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
        if ((uint64_t)v36 != a1->f0x3368_64) {
            sub_142c9b8c0(a1, a2, v36);
            goto L_b31;
        }
    }
    v37 = v_shuffle32x4(*(uint128_t *)v9, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmul32x4(v37, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41));
    local_188 = *(uint128_t *)v9;
    v43 = sub_142c98080(a1, &local_188);
    local_198 = v_fadd32x4(v42, *(uint128_u *)v35);
    local_1a8 = *(uint128_t *)v35;
    if ((uint8_t)sub_142c950a0(a1, &local_1a8, &local_198, v43, 1, ((uint64_t)(local_108))) != 0 && *(int8_t *)&local_108[128] <= -1) {
        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
        sub_142c9b8c0(a1, a2, v44);
    }
L_b31:
    v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
    if (v45 == NULL) {
        return;
    }
    sub_1450cb0e0(v45, &local_108[96]);
    return;
}

void sub_142c928a0(struct class_14634d170 *a1, struct s_142c9aa00_1 *a2, struct s_142c9a6e0_2 *a3)
{
    uint64_t v1;

    if (a1->f0x33e0_64 == 0) {
        sub_142c8fde0(a1); return;
    }
    if ((uint8_t)sub_142c9a520(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) {
        if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) {
            v1 = sub_142c9a600(a1, a2, ((struct s_1400016d0_33 *)(a1->f0x33e0_64)));
        } else {
            v1 = 0;
        }
        if (a1->f0x33e8_8 != 0 || (uint8_t)v1 != 0 || (a1->f0x33e9_8 & 1) != 0) {
            if ((uint8_t)sub_142c9a690(*(uint32_u *)(a1->f0x33e0_64 + 156)) == 0) {
                sub_142c9a6e0(a1, a2, a3);
                a1->f0x33d8_f32 = a1->f0x33d8_f32 + *(float_u *)&g_14abbef4c;
                return;
            }
        }
        sub_142c9aa00(a1, a2, a3);
        a1->f0x33d8_f32 = a1->f0x33d8_f32 + *(float_u *)&g_14abbef4c;
        return;
    }
    sub_142c9a5b0(a1, 0.1f, 1, 0, 0);
    return;
}

void sub_142c92990(struct class_14634d170 *a1, struct s_142c92990_1 *a2, struct s_142c92990_2 *a3)
{
    void *v1, *v2, *v12;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    float v11;
    struct s_14546b690_1 *v20;
    struct s_1450cb0e0_0 *v33;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[130];

    if (a1->f0x3074_8 == 0) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) * 0.5f;
    } else {
        v1 = ((char *)((void *)a1)) + 0x3040;
        v2 = ((char *)((void *)a1)) + 0x33f0;
        *(uint128_t *)v2 = *(uint128_t *)v1;
        a1->f0x33f8_32 = 0;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0), 1)) {
            sub_142c8fde0(a1); return;
        }
        v3 = *(uint128_t *)v2;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        *(uint128_t *)v2 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        a1->f0x3400_f32 = a1->f0x3400_f32 + *(float_u *)&g_14abbef4c;
        a3->f0x98_8 = a3->f0x98_8 | 2;
        *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)v2;
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_f8, 0);
        v8 = v_shuffle32x4(v_fmul32x4(local_f8, *(uint128_u *)v2), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            a3->f0x98_8 = a3->f0x98_8 | 1;
            *(uint128_t *)a3 = *(uint128_t *)v2;
        }
        if (a1->f0x318c_32 == 12) {
            a3->f0x98_8 = a3->f0x98_8 | 1;
            *(uint128_t *)a3 = *(uint128_t *)v2;
        }
        v10 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = f32_min_x86(2.0f, as_f32((uint32_t)v10));
        sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_188);
        v11 = a1->f0x3400_f32;
        if (!(v11 > 0.2f)) {
            return;
        }
        if (!(v11 > 0.3f)) {
            v12 = ((char *)((void *)a2)) + 48;
            *(v256_u *)&local_e8[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_e8[112] = 0;
            *(uint16_u *)&local_e8[128] = 0;
            *(uint64_u *)&local_e8[104] = 0xffffffff00000000;
            v13 = v_shuffle32x4(*(uint128_t *)v2, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = a1->f0x3404_32;
            v19 = a1->f0x3118_32;
            local_108 = v_fmuladd32x4(v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v12);
            local_118 = *(uint128_t *)v12;
            if ((uint8_t)sub_142c950a0(a1, &local_118, &local_108, v19, 1, ((uint64_t)(local_e8))) != 0) {
                if (__builtin_expect(!!((*(uint8_t *)&local_e8[128] & 2) == 0), 0)) {
                    sub_142c8fde0(a1);
                    goto L_b22;
                }
                v20 = (struct s_14546b690_1 *)sub_142c982f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_e8[96])));
                if (__builtin_expect(!!(v20 != NULL && (uint64_t)v20 != a1->f0x3408_64), 0)) {
                    local_128 = *(uint128_t *)v12;
                    sub_142c9a400(a1, &local_128, v20, local_e8);
                    goto L_b22;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_188)) & 7) != 0) {
                v21 = local_188;
                local_148 = v21;
                local_138 = *(uint128_t *)v2;
                sub_142c97cd0(&local_188, ((uint64_t)(&local_148)), &local_138, 1.5f);
                v22 = local_188;
                v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)v2), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                    v25 = v_shuffle32x4(v22, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                    local_158 = local_188;
                    v31 = sub_142c98080(a1, &local_158);
                    v32 = a1->f0x3404_32;
                    local_168 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v12);
                    local_178 = *(uint128_t *)v12;
                    if ((uint8_t)sub_142c950a0(a1, &local_178, &local_168, v31, 1, 0) == 0) {
                        a3->f0x98_8 = (a3->f0x98_8 & 0xfc) + 1;
                        *(uint128_t *)a3 = local_188;
                        sub_142c8fde0(a1);
                    }
                }
            }
        L_b22:
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[96]));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, &local_e8[96]);
            }
        } else {
            sub_142c8fde0(a1);
        }
    }
    return;
}

void sub_142c92e40(struct class_14634d170 *a1, void *a2, struct s_142c99aa0_2 *a3)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x3458_f32;
    if (v1 > 0.0f) {
        v2 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x3458_f32 = v2;
        if (0.0f >= v2) {
            a1->f0x3458_32 = 0xbf800000;
            sub_142c8fde0(a1); return;
        }
    }
    v3 = (uint32_t)sub_142c97a90(a1->f0x345c_32);
    if (v3 == 2) {
        sub_142c9a050(a1, a2, a3); return;
    }
    if (v3 == 1) {
        sub_142c99c70(a1, a2, a3); return;
    }
    if (v3 != 0) {
        return;
    }
    sub_142c99aa0(a1, a2, a3); return;
}

void sub_142c92f00(struct class_14634d170 *a1, void *a2, struct s_142c92f00_2 *a3)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x34e0_64;
    if (v1 == NULL) {
        sub_142c8fde0(a1); return;
    }
    if (a1->f0x34dc_f32 > 0.25f) {
        sub_142c8fde0(a1); return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = ((char *)(a2)) + 48;
    v5 = *(uint128_t *)v4;
    v6 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 81.0f) {
        sub_142c8fde0(a1); return;
    }
    local_58 = v2;
    local_48 = v5;
    if ((uint8_t)sub_142c99930(a1, &local_48, &local_58) != 0) {
        v9 = a1->f0x3118_32;
        v10 = *(uint128_t *)(a1->f0x34e0_64 + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        local_38 = *(uint128_t *)v4;
        if ((uint8_t)sub_142c95af0(a1, &local_38, &local_28, v9, 1, 0) == 0) {
            a1->f0x34dc_f32 = a1->f0x34dc_f32 + *(float_u *)&g_14abbef4c;
            v12 = *(uint128_t *)(a1->f0x34e0_64 + 112);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12), *(uint128_u *)v4), 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                *(uint128_t *)(((char *)((void *)a3)) + 16) = v19;
                a3->f0x98_8 = a3->f0x98_8 | 3;
                a3->f0x74_32 = 0x3f800000;
                *(uint128_t *)a3 = v19;
                return;
            }
        }
    }
    sub_142c8fde0(a1); return;
}

void sub_142c930e0(struct class_14634d170 *a1, void *a2, struct s_142c930e0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v14, v15, v20, v23;
    uint32_t v3, v12, v13;
    uint64_t v6;
    struct s_142c930e0_32 *v10;
    struct s_142c930e0_33 *v11;
    float v16, v17, v18, v19, v24;
    struct s_142c930e0_35 *v21;
    struct s_144e2d5a0_0 *v22;
    uint8_t local_5c[4];

    if ((uint8_t)sub_142c98370(a1->f0x3550_32, a1->f0x35a0_8) == 0) {
        sub_142c8fde0(a1); return;
    }
    if ((uint8_t)sub_142c983f0(a1, a2) != 0) {
        sub_142c98910(a1);
    }
    if (a1->f0x3074_8 != 1) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3040);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        sub_142c98980(a1); return;
    }
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_142c98980(a1); return;
    }
    v3 = a1->f0x3550_32;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (uint64_t)v3 & 0x1ffff;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
    if (v6 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v6 << 2));
            v11 = (struct s_142c930e0_33 *)((((v3 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v6 + v10->f0x0_64 : 0);
        }
    } else {
        v11 = NULL;
    }
    v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3610), *(uint128_u *)(((char *)(a2)) + 48));
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    a1->f0x3620_f32 = a1->f0x3620_f32 + *(float_u *)&g_14abbef4c;
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))) / a1->f0x3628_f32;
    a3->f0x70_32 = 0x3d4ccccd;
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v9;
    a3->f0x98_8 = a3->f0x98_8 | 3;
    *(uint128_t *)a3 = v9;
    v19 = f32_min_x86(1.0f, v18);
    v20 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    v21 = (struct s_142c930e0_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
    v22 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v21);
    v23 = sub_144e2d5a0(v22, ((struct s_1400016d0_33 *)(v21->f0x8_64 & 0xfffffffffffffff0)), local_5c, 0, 0);
    v24 = f32_fma(v19, -1.5f, 3.0f);
    if (!(0.1f >= as_f32((uint32_t)v20)) && !(0.1f >= as_f32((uint32_t)v23))) {
        if (sub_144d9f7c0(v11->f0x9c_32) != 0) {
            v24 = f32_max_x86(f32_min_x86(3.0f, as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v11)) + 1.0f), v24);
        }
    }
    if (v24 > as_f32((uint32_t)v20)) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = v24;
    }
    sub_142c989f0(a1, a2); return;
}

void sub_142c93400(struct class_14634d170 *a1, void *a2, struct s_142c93400_2 *a3)
{
    struct s_142c93400_32 *v1;
    void *v2, *v6;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v46;
    float v12, v23, v32, v42, v43, v44, v47, v48;
    uint32_t v18;
    struct s_142c93400_33 *v19;
    struct s_142c93400_34 *v20;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142c93400_32 *)sub_142c98100(a1);
    if (v1 == NULL) {
        sub_142c8fde0(a1); return;
    }
    v2 = ((char *)((void *)v1)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = ((char *)(a2)) + 48;
    v7 = v_shuffle32x4(v_fsub32x4(v5, *(uint128_u *)v6), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10)));
    if (v12 == 0.0f || v12 > 30.0f) {
        sub_142c8fde0(a1); return;
    }
    v13 = a1->f0x3118_32;
    local_98 = v5;
    local_a8 = *(uint128_t *)v6;
    if ((uint8_t)sub_142c95af0(a1, &local_a8, &local_98, v13, 1, 0) != 0) {
        sub_142c8fde0(a1); return;
    }
    v14 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
    v15 = rcpps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v7);
    a1->f0x3634_f32 = a1->f0x3634_f32 + *(float_u *)&g_14abbef4c;
    v17 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_128);
    v18 = v1->f0x9c_32;
    v19 = (struct s_142c93400_33 *)sub_144dd7540(v18);
    if (v19 != NULL) {
        v20 = (struct s_142c93400_34 *)v19->f0x8e8_64;
        if (((v20 == NULL) | ((v19->f0x11_8 & 8) == 0)) == 0) {
            if (sub_144d9f7c0(v20->f0x9c_32) == 0) goto L_b23;
            sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_138, v1);
            sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_148, 0);
            v21 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v20);
            if (!(v12 > 8.0f)) {
                v22 = local_128;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0) {
                    v23 = as_f32((uint32_t)v21);
                    goto L_b22;
                }
                local_c8 = v16;
                local_b8 = v22;
                if ((uint8_t)sub_142c97c50(&local_b8, &local_c8, 0.35f) == 0) goto L_b23;
                v23 = as_f32((uint32_t)v21);
                goto L_b22;
            }
            if (!(as_f32((uint32_t)v21) > as_f32((uint32_t)v17))) goto L_b23;
            v24 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_138, local_148), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.25f) {
                v23 = as_f32((uint32_t)v21);
                goto L_b22;
            }
            goto L_b23;
        }
    }
    if (sub_142c982f0(v1) == 0) {
        v26 = local_128;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0) {
            local_e8 = v16;
            local_d8 = v26;
            if ((uint8_t)sub_142c97c50(&local_d8, &local_e8, 0.78f) == 0) {
                sub_142c8fde0(a1); return;
            }
        }
        if (sub_144d9f7c0(v18) == 0) goto L_b23;
        a3->f0x98_8 = a3->f0x98_8 | 2;
        v27 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v16);
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v31;
        v32 = as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v1));
        if (0.1f >= v32) {
            sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_138, v1);
            v33 = *(uint128_t *)local_138;
            v34 = v_shuffle32x4(v_fmul32x4(v33, v31), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (__builtin_expect(!!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))), 0)) {
                v33 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v36 = *(uint128_t *)v2;
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = (uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v1);
            v39 = *(uint128_t *)v6;
            local_f8 = v39;
            local_118 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_108 = v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36));
            sub_142c97b80(&local_f8, &local_108, &local_118, &local_148);
            v40 = v_fsub32x4(local_148, v39);
            v41 = v_fmul32x4(v40, v40);
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v43 = as_f32(rsqrtss(as_u32(v42)));
            v44 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32)));
            if (!(2.0f >= v44)) goto L_b23;
            v45 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                v47 = 0.0f;
            } else {
                v48 = as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0));
                v47 = f32_fma(v48, v44 * -0.06666667f, v48);
            }
            a3->f0x7c_f32 = v47;
            a3->f0x98_8 = a3->f0x98_8 | 8;
            goto L_b23;
        }
        a3->f0x98_8 = a3->f0x98_8 | 1;
        *(uint128_t *)a3 = v31;
        *(float_u *)local_138 = v32;
        *(uint32_u *)&local_138[12] = 5;
        *(uint64_u *)&local_138[4] = 0x23f000000;
        v23 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_138)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_148, 0, 0));
        if (!(v23 > as_f32((uint32_t)v17))) goto L_b23;
    L_b22:
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = v23;
    }
L_b23:
    if (!(a1->f0x3634_f32 > 0.25f)) {
        return;
    }
    if ((a3->f0x98_8 & 8) != 0) {
        a3->f0x70_32 = 0x3d4ccccd;
    }
    sub_142c8fde0(a1);
    sub_142c904a0(a1, a2, ((struct s_142c8f3e0_2 *)(a3))); return;
}

void sub_142c93a10(struct class_14634d170 *a1, void *a2, struct s_142c93a10_2 *a3)
{
    void *v1, *v42, *v50;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47,
        v51, v52, v53, v54, v55;
    float v9, v10, v26, v29, v31, v48, v49;
    bool v14, v30;
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)(a2)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3470);
    v4 = v_shuffle32x4(v_fsub32x4(v3, v2), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7));
    if (0.5f >= v9) {
        sub_142c8fde0(a1); return;
    }
    v10 = a1->f0x34d0_f32;
    if (v10 > 0.8f) {
        sub_142c8fde0(a1); return;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 0x3490)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v13)) {
        sub_142c8fde0(a1); return;
    }
    v14 = f32_unordered(v10, 0.0f);
    if (!f32_lessgreater(v10, 0.0f) && !v14) {
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 0x3480);
        *(uint128_t *)&local_168[16] = v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v13, v13));
        v16 = *(uint128_u *)&local_168[16] & u128(0x200000002, 0x200000002);
        local_138 = v3;
        local_128 = v2;
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v16, 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v15);
        v18 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
        v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
        v20 = v_fadd32x4(v18, v19);
        local_148 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v20, 0, 4, 1, 5), v_shuffle32x4(v15, v20, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_142c97b80(&local_128, &local_138, &local_148, ((char *)((void *)a1)) + 0x34b0);
        v2 = *(uint128_t *)v1;
    }
    v21 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x34b0), v2), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24));
    if (v26 > 0.0f) {
        v27 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
        v28 = rcpps(v27);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v21);
    }
    v29 = a1->f0x34d0_f32;
    v30 = f32_unordered(v29, 0.0f);
    if (f32_lessgreater(v29, 0.0f) || v30) {
        v31 = a1->f0x34d8_f32;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 0x34c0) = v21;
        a1->f0x34d8_f32 = v26;
        v31 = v26;
    }
    if (!(0.4f > v29) || !(v31 > 0.0f) || !(v26 > 0.5f) || (v32 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 0x34c0)), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f))) {
        v34 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
        v35 = rcpps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v4);
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v36;
        a3->f0x98_8 = a3->f0x98_8 | 3;
        v37 = v_fadd32x4(v36, *(uint128_u *)(((char *)((void *)a1)) + 0x3480));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        a3->f0x78_32 = 0x3f800000;
    } else {
        v42 = ((char *)((void *)a3)) + 16;
        *(uint128_t *)v42 = v21;
        a3->f0x98_8 = a3->f0x98_8 | 3;
        v43 = v_fadd32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 0x3480));
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        *(uint128_t *)v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    }
    v48 = a1->f0x34d0_f32;
    if (!(v48 > 0.25f)) {
        v49 = v48;
        a1->f0x34d0_f32 = v49 + *(float_u *)&g_14abbef4c;
        return;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_168);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_168)) & 7) != 0) {
        v50 = ((char *)((void *)a1)) + 0x3480;
        v51 = *(uint128_t *)local_168;
        local_d8 = *(uint128_t *)v50;
        local_e8 = v51;
        sub_142c97cd0(local_168, ((uint64_t)(&local_e8)), &local_d8, 1.0f);
        v52 = *(uint128_t *)local_168;
        v53 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)v50), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if (0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
            local_f8 = *(uint128_t *)local_168;
            v55 = sub_142c98080(a1, &local_f8);
            local_108 = v_fmuladd32x4(v52, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)v1);
            local_118 = *(uint128_t *)v1;
            if ((uint8_t)sub_142c950a0(a1, &local_118, &local_108, v55, 0, 0) == 0) {
                *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)local_168;
                *(uint128_t *)a3 = *(uint128_t *)local_168;
                sub_142c8fde0(a1);
                return;
            }
        }
    }
    v49 = a1->f0x34d0_f32;
    a1->f0x34d0_f32 = v49 + *(float_u *)&g_14abbef4c;
    return;
}

void sub_142c94070(struct class_14634d170 *a1, void *a2, struct s_142c94070_2 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v18;
    float v10, v17;
    bool v11;
    uint32_t v19;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0x3698_64;
    if (v1 == NULL) {
        sub_142c8fde0(a1); return;
    }
    if (a1->f0x36a4_f32 > 0.3f) {
        sub_142c8fde0(a1); return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = v_shuffle32x4(v_fsub32x4(v4, *(uint128_u *)a2), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8)));
    v11 = f32_unordered(v10, 0.0f);
    if (f32_lessgreater(v10, 0.0f) || v11) {
        v12 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
        v13 = rcpps(v12);
        v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
        v15 = v_fmul32x4(v14, v5);
        local_c8 = v_fmuladd32x4(v_fneg32x4(v5), v14, u128(0x8000000080000000, 0x8000000080000000));
        local_68 = v_fsub32x4(v4, v15);
        sub_142c94ff0(*(uint32_u *)(a1->f0xb0_64 + 156), &local_68, &local_c8, 1.0f);
        sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_c8);
        v16 = local_c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v16)) & 7) != 0) {
            local_98 = v15;
            local_88 = v16;
            if ((uint8_t)sub_142c97c50(&local_88, &local_98, 1.0f) == 0) {
                a3->f0x98_8 = a3->f0x98_8 | 8;
                a3->f0x7c_32 = 0;
                a3->f0x70_32 = 0x3dcccccd;
                sub_142c8fde0(a1);
                return;
            }
        }
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v15;
        a3->f0x98_8 = a3->f0x98_8 | 3;
        *(uint128_t *)a3 = v15;
        v17 = f32_max_x86(0.0f, f32_min_x86(1.0f, f32_fma(v10, 2.0f, -2.0f) / a1->f0x36a0_f32)) * f32_max_x86(a1->f0x36a8_f32, 0.101f);
        if (1.5f > v10) {
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_78, 0);
            v18 = local_78;
            local_b8 = v15;
            local_a8 = v18;
            if (__builtin_expect(!!((uint8_t)sub_142c97c50(&local_a8, &local_b8, 1.25f) != 0), 1)) {
                v19 = 0;
            } else {
                v19 = as_u32(v17);
            }
            v17 = as_f32(v19);
        }
        if (!(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > v17)) {
            if (!(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > v17)) {
                a1->f0x36a4_f32 = a1->f0x36a4_f32 + *(float_u *)&g_14abbef4c;
                return;
            }
        }
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = v17;
        a3->f0x70_32 = 0x3dcccccd;
        a1->f0x36a4_f32 = a1->f0x36a4_f32 + *(float_u *)&g_14abbef4c;
        return;
    }
    a3->f0x98_8 = a3->f0x98_8 | 8;
    a3->f0x7c_32 = 0;
    a3->f0x70_32 = 0x3dcccccd;
    return;
}

void sub_142c94390(struct class_14634d170 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x3650_f32 - *(float_u *)&g_14abbef4c;
    a1->f0x3650_f32 = v1;
    if (a1->f0x3654_8 == 1) {
        v2 = ((uint64_t)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156)))) + 365));
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    }
    if (0.0f >= v1) {
        sub_142c8fde0(a1); return;
    }
    return;
}

void sub_142c94410(struct class_14634d170 *a1, void *a2, struct s_142c94410_2 *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a3->f0x7c_32 = 0;
    a3->f0x98_8 = a3->f0x98_8 | 9;
    v1 = ((char *)((void *)a1)) + 0x3640;
    *(uint128_t *)a3 = *(uint128_t *)v1;
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_28, 0);
    v2 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.95f) {
        local_38 = 0;
        local_48 = 0;
        local_58 = *(uint128_t *)(((char *)(a2)) + 48);
        sub_142c97bb0(a1, &local_58, &local_48, &local_38);
    }
    return;
}

void sub_142c944b0(struct class_14634d170 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7;
    uint64_t v4;
    float v8, v9, v10, v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[130];

    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_e8, 0);
    v1 = ((char *)(a2)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = local_e8;
    *(v256_u *)&local_d8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_d8[112] = 0;
    *(uint64_u *)&local_d8[104] = 0xffffffff00000000;
    *(uint16_u *)&local_d8[128] = 0;
    local_108 = v2;
    local_f8 = v_fmuladd32x4(v3, u128(0x4080000040800000, 0x4080000040800000), v2);
    v4 = sub_142c950a0(a1, &local_108, &local_f8, 0.15f, 1, ((uint64_t)(local_d8)));
    v5 = *(uint128_t *)&local_d8[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0 || (v6 = v_shuffle32x4(v_fmul32x4(v3, v5), 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f)) {
        v8 = *(float_u *)&g_14abbef4c;
    } else {
        v9 = *(float_u *)&g_14abbef4c;
        if ((uint8_t)v4 != 0) {
            v10 = v9 + a1->f0x3660_f32;
            a1->f0x3660_f32 = v10;
            if (v10 > 1.0f) {
                sub_142c97810(a1, 0.0f);
                local_118 = *(uint128_t *)&local_d8[64];
                local_128 = *(uint128_t *)v1;
                sub_142c97820(a1, a2, &local_128, &local_118);
                goto L_b6;
            }
            sub_142c97810(a1, 0.25f);
            v11 = v9;
            a1->f0x365c_f32 = v11 + a1->f0x365c_f32;
            goto L_b6;
        }
        v8 = v9;
    }
    a1->f0x3660_f32 = f32_max_x86(0.0f, f32_fma(v8, -0.5f, a1->f0x3660_f32));
    if (__builtin_expect(!!(!(a1->f0x365c_f32 > 1.0f)), 0)) {
        a1->f0x365c_f32 = v8 + a1->f0x365c_f32;
    } else {
        sub_142c8fde0(a1);
        a1->f0x365c_f32 = v8 + a1->f0x365c_f32;
    }
L_b6:
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[96]));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_d8[96]);
    }
    return;
}

void sub_142c946c0(struct class_14634d170 *a1, struct s_142c946c0_1 *a2)
{
    struct s_142c946c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    uint32_t v18;
    float v22, v23;
    uint128_t local_68;
    uint128_t local_58;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    a2->f0x60_32 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 100) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)a2)) + 108) = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 128) = 0;
    a2->f0x90_64 = 0xffffffff;
    a2->f0x98_8 = 0;
    a2->f0x99_8 = a2->f0x99_8 & 0xc0;
    v1 = (struct s_142c946c0_32 *)a1->f0xb0_64;
    v2 = *(uint128_t *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 0x2910);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    v6 = rsqrtps(v5);
    v7 = (uint64_t)v2;
    v8 = v_fmul32x4(v_shuffle64x2(v7, v7, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v9 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), 0x3f800000)));
    v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_fmul32x4(v10, v10);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v17 = v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v16), v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v14));
    v18 = v_select32x4(v_shuffle64x2(v9, v9, 1, 3), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    a1->f0x3180_32 = v18;
    a1->f0x3170_32 = v18;
    a1->f0x3174_32 = 0;
    sub_142c95060(v1, &local_58);
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_68, 0);
    v19 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0 || (v20 = v_shuffle32x4(v_fmul32x4(v19, local_68), 0, 0, 1, 2, 7), v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.6f)) {
        v22 = a1->f0x3658_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x3658_f32 = v22;
        v23 = v22;
    } else {
        v23 = a1->f0x3658_f32;
    }
    if (__builtin_expect(!!(v23 >= 0.25f), 0)) {
        sub_142c8fde0(a1); return;
    }
    return;
}

void sub_142c94990(struct class_14634d170 *a1, void *a2, struct s_142c94990_2 *a3)
{
    void *v1, *v3, *v22;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v19, v23, v24;
    float v14, v15, v16, v20, v21;
    struct s_142c94990_33 *v17;
    struct s_144e2d5a0_0 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 0x3370;
    sub_142c94ff0(*(uint32_u *)(a1->f0xb0_64 + 156), v1, ((char *)((void *)a1)) + 0x3380, 20.0f);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x3390);
    v3 = ((char *)(a2)) + 48;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        v5 = 0;
    } else {
        v6 = v_shuffle32x4(v_fsub32x4(v2, v4), 0, 0, 1, 6, 3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v5 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000);
    }
    v11 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v1, v4), 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)));
    if (a1->f0x3118_f32 >= v16) {
        a3->f0x7c_32 = 0;
        a3->f0x98_8 = a3->f0x98_8 | 0x88;
    } else {
        v17 = (struct s_142c94990_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
        v18 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v17);
        v19 = sub_144e2d5a0(v18, ((struct s_1400016d0_33 *)(v17->f0x8_64 & 0xfffffffffffffff0)), &local_78, 0, 0);
        v20 = a1->f0x33a0_f32;
        v21 = f32_fma(-f32_min_x86(1.0f, v16 * 0.5f), v20, v20);
        if (as_f32((uint32_t)v19) > v21) {
            a3->f0x98_8 = a3->f0x98_8 | 8;
            a3->f0x7c_f32 = v21;
        }
    }
    a3->f0x70_32 = 0x3e4ccccd;
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_78);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0), 0)) {
        v22 = ((char *)((void *)a1)) + 0x3140;
        local_58 = v_fmuladd32x4(*(uint128_t *)v22, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v3);
        local_68 = *(uint128_t *)v3;
        if ((uint8_t)sub_142c950a0(a1, &local_68, &local_58, 0.2f, 0, 0) != 0) {
            v23 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                return;
            }
        }
        a3->f0x60_32 = 0;
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a3)) + 64) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)a3)) + 100) = 0x3f000000;
        *(uint64_u *)(((char *)((void *)a3)) + 108) = 0;
        *(uint128_u *)(((char *)((void *)a3)) + 116) = 0;
        *(uint128_u *)(((char *)((void *)a3)) + 128) = 0;
        a3->f0x90_64 = 0xffffffff;
        a3->f0x98_8 = 0;
        a3->f0x99_8 = a3->f0x99_8 & 0xc0;
        sub_142c95330(*(uint32_u *)(a1->f0xb0_64 + 156));
        sub_142c8fde0(a1); return;
    }
    return;
}

float sub_142c94ca0(struct class_14634d170 *a1, void *a2)
{
    void *v1;
    float v2, v7;
    uint128_t v3, v4, v5;
    uint32_t v6;

    v1 = ((char *)(a2)) + 48;
    v2 = as_f32((uint32_t)sub_142c94f90(((struct s_1400016d0_33 *)(a1->f0xb0_64))));
    if (!(!(v2 >= 0.0f) || (v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)((void *)a1)) + 0x30e0)), v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), !(v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))))) {
        v7 = a1->f0x30d0_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x30d0_f32 = v7;
        v6 = as_u32(v7);
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 0x30e0) = *(uint128_t *)v1;
        a1->f0x30d0_32 = 0;
        v6 = 0;
    }
    return as_f32(v6);
}

void sub_142c94d30(struct class_14634d170 *a1)
{
    uint32_t v1;
    struct s_142c94d30_32 *v2;
    void *v3, *v4;
    struct s_144e2d5a0_0 *v5;
    uint128_t v6;
    float v7;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    a1->f0x30d0_32 = 0;
    a1->f0x365c_64 = 0;
    v1 = a1->f0x3188_32;
    if (v1 != 18) {
        a1->f0x318c_32 = v1;
    }
    v2 = (struct s_142c94d30_32 *)a1->f0xb0_64;
    v3 = (void *)sub_144d9f7c0(v2->f0x9c_32);
    v4 = ((char *)(v3)) + 5264;
    v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(v4)), v2, local_40, 2, 0);
    v7 = as_f32((uint32_t)sub_144e2d5a0(v5, ((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_3c, 2, 0));
    if (v7 > as_f32((uint32_t)v6) && f32_min_x86(as_f32((uint32_t)v6), v7) > 0.0f) {
        a1->f0x3664_f32 = v7;
        a1->f0x3668_f32 = v7;
        a1->f0x3188_32 = 18;
    }
    return;
}

void sub_142c94e10(struct class_14634d170 *a1, float a2)
{
    a1->f0x36d0_32 = as_u32(a2);
    return;
}

void sub_142c94e20(struct class_14634d170 *a1, struct s_142c94e20_1 *a2)
{
    struct s_142c94e20_32 *v1;
    uint128_t v2, v5;
    float v3, v4;
    uint8_t v6;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (!(a1->f0x36b0_f32 > 0.0f)) {
        return;
    }
    v1 = (struct s_142c94e20_32 *)a1->f0xb0_64;
    v2 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 5264)), v1, local_58, 2, 0);
    *(uint32_u *)local_58 = 0x3dced917;
    v3 = -30.0f / *(float_u *)&g_14abbef4c;
    *(uint64_u *)&local_58[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_58)), 0.101f);
    *(uint32_u *)&local_58[4] = 0x3f000000;
    v4 = as_f32((uint32_t)v2) + v3;
    *(float_u *)local_68 = f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_68, 2, 0)), v4);
    *(uint32_u *)&local_68[12] = 5;
    *(uint64_u *)&local_68[4] = 0x23f000000;
    v5 = sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_6c, 0, 0);
    v6 = a2->f0x98_8;
    if ((v6 & 8) == 0 || a2->f0x7c_f32 > as_f32((uint32_t)v5)) {
        a2->f0x7c_32 = v5;
        a2->f0x98_8 = v6 | 8;
    }
    a1->f0x36b0_f32 = f32_max_x86(0.0f, a1->f0x36b0_f32 - *(float_u *)&g_14abbef4c);
    return;
}

uint128_t sub_142c94f90(struct s_142789570_0 *a1)
{
    uint128_t v1, v2;

    v1 = sub_142789570(a1, 0);
    if (0.1f >= as_f32((uint32_t)v1)) {
        v2 = 0xbf800000;
    } else if (1.0f > as_f32((uint32_t)v1)) {
        v2 = 0x3dcccccd;
    } else {
        v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return v2;
}

void sub_142c94ff0(uint32_t a1, void *a2, void *a3, float a4)
{
    struct s_142c94ff0_32 *v1;
    struct s_140bfa800_0 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142c94ff0_32 *)sub_1403fe0d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140bfa800_0 *)v1->f0x30_64;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)a3;
            local_48 = *(uint128_t *)a2;
            sub_140bfa800(v2, 0, &local_48, &local_38, a4, 1);
        }
    }
    return;
}

void sub_142c95060(struct s_142c95060_0 *a1, void *a2)
{
    if ((uint8_t)sub_1409629a0(a1) == 0) {
        sub_141083330(a2, a1, 1); return;
    }
    sub_142c976d0(a1->f0x9c_32, a2); return;
}

int32_t sub_142c950a0(struct class_14634d170 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v14, v15;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v19;
    v256_t v12, v13, v17, v18;
    uint32_t v16;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_1b8[130];
    uint8_t local_128[130];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = a5;
    *(v256_u *)&local_128[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_128[112] = 0;
    *(uint16_u *)&local_128[128] = 0;
    *(uint64_u *)&local_128[104] = 0xffffffff00000000;
    *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b8[128] = 0;
    *(uint128_t *)&local_1b8[112] = 0;
    *(uint64_u *)&local_1b8[104] = 0xffffffff00000000;
    local_68 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)a2;
    v3 = sub_142c95360(a1, &local_78, &local_68, a4, ((uint64_t)(local_128)));
    local_88 = *(uint128_t *)a3;
    local_98 = *(uint128_t *)a2;
    v4 = sub_142c95af0(a1, &local_98, &local_88, a4, v2, ((uint64_t)(local_1b8)));
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)v4 != 0) {
            v5 = *(uint128_t *)a2;
            v6 = v_fsub32x4(*(uint128_t *)local_128, v5);
            v7 = v_fsub32x4(*(uint128_t *)local_1b8, v5);
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) goto L_b7;
        }
        if (v1 == NULL) goto L_b11;
        v12 = *(v256_u *)local_128;
        v13 = *(v256_u *)&local_128[32];
        *(v256_u *)(((char *)(v1)) + 64) = *(v256_u *)&local_128[64];
        *(v256_u *)(((char *)(v1)) + 32) = v13;
        *(v256_u *)v1 = v12;
        if ((void *)local_128 != v1) {
            v14 = (uint64_t)&local_128[96];
            v15 = (uint64_t)&local_128[104];
            goto L_b9;
        }
        v15 = (uint64_t)&local_128[104];
        goto L_b10;
    }
    if ((uint8_t)v4 == 0) {
        v16 = 0;
        goto L_b13;
    }
L_b7:
    if (v1 != NULL) {
        v17 = *(v256_u *)local_1b8;
        v18 = *(v256_u *)&local_1b8[32];
        *(v256_u *)(((char *)(v1)) + 64) = *(v256_u *)&local_1b8[64];
        *(v256_u *)(((char *)(v1)) + 32) = v18;
        *(v256_u *)v1 = v17;
        if ((void *)local_1b8 == v1) {
            v15 = (uint64_t)&local_1b8[104];
        } else {
            v14 = (uint64_t)&local_1b8[96];
            v15 = (uint64_t)&local_1b8[104];
        L_b9:
            sub_145302dc0(((char *)(v1)) + 96, ((struct s_1400016d0_33 *)(*(uint64_u *)v14)));
        }
    L_b10:
        v19 = *(uint128_u *)v15;
        *(uint128_u *)(((char *)(v1)) + 114) = *(uint128_u *)(v15 + 10);
        *(uint128_u *)(((char *)(v1)) + 104) = v19;
    }
L_b11:
    v16 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
L_b13:
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[96]));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_1b8[96]);
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_128[96]);
    }
    return v16;
}

void sub_142c95330(uint32_t a1)
{
    struct s_142c95330_32 *v1;
    void *v2;

    v1 = (struct s_142c95330_32 *)sub_1403fe0d0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            sub_141c57ff0(v2, 0); return;
        }
    }
    return;
}

int32_t sub_142c95360(struct s_142c95360_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    uint64_t r14;
    uint128_t v1, v2, v4, v7, v8, v9, v10, v11, v12, v16, v21, v22, v23, v24, v27, v28, v29, v30, v36,
        v37, v38, v39, v42, v44, v46, v47, v48, v53, v54, v59, v60, v61, v62, v65, v67, v69, v70, v71,
        v72, v73;
    int32_t v3, v57;
    struct s_142c95360_32 *v5;
    void *v6, *v18, *v34, *v40, *v41, *v74;
    uint64_t v13, v14, v17, v26, v31, v33, v35, v45, v49, v55, v56, v58, v64;
    float v15, v52;
    uint8_t v19, v68;
    uint32_t v20, v25, v43, v66, v75;
    uint16_t v32;
    struct s_142c95360_33 *v50;
    struct s_145302dc0_1 *v51;
    bool v63;
    struct s_142c95360_34 *v76;
    struct s_142c95360_35 *v77;
    uint8_t local_698[160];
    uint128_t local_5f8;
    uint8_t local_5e8[32];
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[16];
    uint8_t local_4e8[1024];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    *(ptr_u *)&local_698[144] = a2;
    *(ptr_u *)&local_698[152] = a3;
    memset(local_4e8, 0, 1024);
    v3 = a1->f0x14c0_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = v_fsub32x4(v2, v1);
    v5 = (struct s_142c95360_32 *)a5;
    *(ptr_u *)&local_5e8[24] = a1;
    v6 = ((char *)((void *)a1)) + 192;
    v7 = (uint128_t)as_u32(a4);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint64_u *)&local_698[112] = 0;
    *(uint64_u *)&local_698[104] = 0;
    *(uint32_u *)&local_698[100] = 0;
    *(uint64_u *)&local_698[120] = 0;
    *(uint64_u *)&local_698[136] = v3;
    *(ptr_u *)&local_698[128] = v6;
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = 0;
    v14 = 0;
    v15 = -1.0f;
    v16 = 0;
    v17 = v3;
    for (;;) {
        v18 = ((char *)(v6)) + v13 * 80;
        v19 = *(uint8_t *)(((char *)(v18)) + 68);
        v20 = (r14 & 0xffffffffffffff00) | v19;
        if ((v19 & 2) == 0) {
            if (__builtin_expect(!!((v19 & 4) != 0), 0)) {
                v21 = *(uint128_t *)(((char *)(v18)) + 32);
                v22 = *(uint32_u *)(((char *)(v18)) + 48);
                local_518 = 0;
                local_508 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                local_5a8 = v4;
                local_598 = v_fsub32x4(v1, v21);
                local_5b8 = v8;
                sub_14052e920(local_5e8, &local_598, &local_5a8, &local_5b8, ((uint64_t)(&local_518)), ((uint64_t)(&local_508)), ((uint64_t)(&local_5f8)), ((uint64_t)(&local_5c8)), ((uint64_t)(local_4f8)));
                if (__builtin_expect(!!(*(uint128_t *)local_5e8 != 0), 1)) {
                    if (v5 == NULL) break;
                    v23 = v_fadd32x4(v21, local_5f8);
                    v24 = local_5c8;
                    v25 = (uint32_t)v14 + 1;
                    v26 = (uint64_t)local_698 + ((int64_t)(int32_t)v14 << 5);
                    *(uint128_t *)(v26 + 432) = v23;
                    *(uint128_t *)(v26 + 448) = v24;
                    v27 = v_fsub32x4(v23, v1);
                    local_5f8 = v23;
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (0.0f > v15 || v15 > as_f32((uint32_t)v30)) {
                        v31 = *(uint64_u *)(((char *)(v18)) + 56);
                        *(uint32_u *)&local_698[100] = *(int8_t *)(((char *)(v18)) + 64);
                        *(uint64_u *)&local_698[120] = v31;
                        *(uint64_u *)&local_698[104] = ((uint64_t)v20 & 0xffffffffffffff00) | ((v19 >> 3) & 1);
                        r14 = (r14 & 0xffffffffffffff00) | ((v19 >> 4) & 1);
                        *(uint64_u *)&local_698[112] = (uint32_t)r14;
                        v2 = v23;
                        v16 = v21;
                        v14 = v25;
                        v15 = as_f32((uint32_t)v30);
                        goto continue_b20;
                    }
                    v14 = v25;
                }
            } else {
                v32 = *(uint16_u *)(((char *)(v18)) + 8);
                if (v32 != 0) {
                    r14 = (r14 & 0xffffffffffffff00) | ((v19 >> 4) & 1);
                    v33 = ((uint64_t)v20 & 0xffffffffffffff00) | ((v19 >> 3) & 1);
                    v34 = (void *)(*(uint64_u *)v18 + 48);
                    v35 = 1;
                    do {
                        v36 = *(uint128_t *)v34;
                        v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0x3f800000), v36), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) >= 0.0f)) {
                            local_528 = *(uint128_t *)v34;
                            local_538 = *(uint128_t *)(((char *)(v34)) - 16);
                            local_548 = *(uint128_t *)(((char *)(v34)) - 32);
                            v39 = *(uint128_t *)(((char *)(v34)) - 48);
                            v40 = *(ptr_u *)&local_698[152];
                            local_568 = v8;
                            local_558 = v39;
                            v41 = *(ptr_u *)&local_698[144];
                            local_578 = *(uint128_t *)v40;
                            local_588 = *(uint128_t *)v41;
                            sub_144fef0d0(local_5e8, &local_588, &local_578, &local_568, ((uint64_t)(&local_558)), ((uint64_t)(&local_548)), ((uint64_t)(&local_538)), ((uint64_t)(&local_528)), ((uint64_t)(&local_5f8)), ((uint64_t)(&local_5c8)), ((uint64_t)(local_4f8)));
                            if (*(uint128_t *)local_5e8 != 0) {
                                if (a5 == 0) {
                                    return (v14 & 0xffffffffffffff00) | 1;
                                }
                                v42 = local_5f8;
                                v43 = (uint32_t)v14 + 1;
                                v44 = v_fsub32x4(v42, v1);
                                v45 = (uint64_t)local_698 + ((int64_t)(int32_t)v14 << 5);
                                *(uint128_t *)(v45 + 432) = v42;
                                *(uint128_t *)(v45 + 448) = v36;
                                v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                if (__builtin_expect(!!(0.0f > v15 || v15 > as_f32((uint32_t)v48)), 1)) {
                                    v49 = *(uint64_u *)(((char *)(v18)) + 56);
                                    *(uint32_u *)&local_698[100] = *(int8_t *)(((char *)(v18)) + 64);
                                    *(uint64_u *)&local_698[120] = v49;
                                    *(uint64_u *)&local_698[104] = v33;
                                    *(uint64_u *)&local_698[112] = (uint32_t)r14;
                                    v2 = v42;
                                    v14 = v43;
                                    v15 = as_f32((uint32_t)v48);
                                } else {
                                    v14 = v43;
                                }
                            }
                        }
                        if (v35 >= v32) break;
                        v34 = ((char *)(v34)) + 64;
                        v35 = v35 + 1;
                    } while ((int32_t)v14 < 32);
                    v17 = *(uint64_u *)&local_698[136];
                    v6 = *(ptr_u *)&local_698[128];
                    v5 = (struct s_142c95360_32 *)a5;
                    goto continue_b20;
                }
            }
        }
        r14 = v20;
    continue_b20:
        v13 = v13 + 1;
        if (v13 >= v17 || (int32_t)v14 >= 32) {
            if (0.0f > v15) {
                return 0;
            }
            v50 = ((struct s_14020a950_0 *)(*(ptr_u *)&local_5e8[24]));
            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_698[120]));
            if ((int32_t)v14 < 1) {
                v52 = 0.0f;
                v53 = 0;
                v54 = 0;
            } else {
                v55 = (uint64_t)(uint32_t)v14 << 5;
                v56 = 0;
                v53 = 0;
                v54 = 0;
                v57 = 0;
                do {
                    v58 = (uint64_t)local_698 + v56;
                    v59 = *(uint128_t *)(v58 + 432);
                    v60 = v_fsub32x4(v59, v2);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
                        v53 = v_fadd32x4(v53, *(uint128_u *)(v58 + 448));
                        v54 = v_fadd32x4(v54, v59);
                        v57 = v57 + 1;
                    }
                    v56 = v56 + 32;
                } while (v55 != v56);
                v52 = (float)v57;
            }
            if (v51 == NULL) {
                if (v5 == NULL) break;
            } else {
                v63 = v5 == NULL;
                v64 = sub_142c96e70(((struct s_1400016d0_33 *)(v50->f0xb0_64)), v51);
                if ((v63 | (uint8_t)v64) != 0) {
                    return ((uint64_t)(uint32_t)v64 & 0xffffffffffffff00) | ((uint8_t)v64 ^ 1);
                }
            }
            v65 = v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0);
            v66 = *(uint32_u *)&local_698[100];
            v67 = rcpps(v65);
            v68 = ((uint8_t)*(uint64_u *)&local_698[112] << 7) | ((uint8_t)*(uint64_u *)&local_698[104] << 6);
            v69 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v71), v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)), 0x3f800000);
            v74 = *(ptr_u *)&local_698[152];
            *(uint128_t *)(((char *)((void *)v5)) + 32) = *(uint128_t *)*(uint64_u *)&local_698[144];
            *(uint128_t *)(((char *)((void *)v5)) + 48) = *(uint128_t *)v74;
            v5->f0x70_32 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)v5 = v_fmul32x4(v54, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67));
            *(uint128_t *)(((char *)((void *)v5)) + 16) = v73;
            *(uint128_t *)(((char *)((void *)v5)) + 64) = v73;
            *(uint128_t *)(((char *)((void *)v5)) + 80) = v16;
            v5->f0x7c_32 = v66;
            sub_145302dc0(((char *)((void *)v5)) + 96, v51);
            v75 = (v14 & 0xffffffffffffff00) | 1;
            v5->f0x81_8 = (v5->f0x81_8 & 0x3f) | v68;
            v76 = (struct s_142c95360_34 *)v5->f0x60_64;
            if (v76 == NULL) {
                return v75;
            }
            v77 = (struct s_142c95360_35 *)v76->f0x20_64;
            if (v77 != NULL && (v77->f0x52_8 & 1) != 0) {
                v5->f0x80_8 = v5->f0x80_8 | 4;
            }
            if ((uint8_t)sub_142c96f50(v76) != 0) {
                v5->f0x80_8 = v5->f0x80_8 | 0x20;
            } else if ((uint8_t)sub_142c96f70(((struct s_140001440_32 *)(v76))) != 0) {
                v5->f0x80_8 = v5->f0x80_8 | 0x20;
            }
            if ((uint8_t)sub_142c976b0(v76) != 0) {
                v5->f0x80_8 = v5->f0x80_8 | 0x40;
            }
            if (v76->f0x30_8 != 3) {
                return v75;
            }
            v5->f0x80_8 = v5->f0x80_8 | 0x80;
            return v75;
        }
    }
    return (v14 & 0xffffffffffffff00) | 1;
}

int32_t sub_142c95af0(struct class_14634d170 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v19;
    uint64_t v3, v15, v20, v21;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11, v13;
    struct s_142c95af0_33 *v12;
    uint16_t v14;
    struct s_142c95af0_34 *v16, *v18;
    void *v17;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), 0)) & 7) == 0) {
        return 0;
    }
    v1 = a5;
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
        v2 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8e8[32] = v2;
            }
            memcpy(local_8c0, local_dd0, v3);
            *(uint32_u *)&local_8e8[36] = v2;
        }
        v4 = *(v256_u *)&local_dd0[1056];
        v5 = *(v256_u *)&local_dd0[1088];
        v6 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1056] = v4;
        v7 = *(v256_u *)&local_dd0[1144];
        v8 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v6;
        *(v256_u *)local_448 = v7;
        *(v256_u *)&local_448[32] = v8;
        v9 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v9;
    }
    *(ptr_u *)local_8e8 = local_448;
    v11 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a3;
    v12 = (struct s_142c95af0_33 *)sub_144febb80(local_8e8);
    v13 = (uint32_t)a4;
    *(uint128_t *)local_df8 = v11;
    local_e08 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v10;
    sub_1453159b0(v12, local_df8, &local_e08);
    v12->f0x60_8 = v1;
    *(uint64_u *)&local_8c0[1096] = 0x400000000;
    sub_142c95ec0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((struct s_140095710_0 *)(local_8e8)));
    *(uint64_u *)&local_df8[16] = 0;
    *(ptr_u *)&local_448[376] = local_df8;
    *(uint128_t *)local_df8 = 0;
    *(uint64_u *)&local_df8[24] = 0x20ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    sub_144ec6720();
    v14 = *(uint16_u *)&local_df8[28];
    v15 = (uint32_t)v14 << 6;
    v16 = (struct s_142c95af0_34 *)sub_144f97130(v15);
    if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
        v17 = ((char *)((void *)v16)) + v15;
        v18 = v16;
        do {
            *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            v18->f0x20_64 = 0xffffffff00000000;
            v18->f0x28_16 = 0xffff;
            v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
        } while (v18 != v17);
    }
    *(ptr_u *)local_df8 = v16;
    sub_144ec6670();
    *(uint8_t *)&local_df8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(*(uint64_u *)local_df8)), *(uint16_u *)&local_df8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
        v19 = 0;
    } else {
        v20 = a6;
        local_e18 = *(uint128_t *)a3;
        local_e28 = *(uint128_t *)a2;
        v19 = (uint32_t)sub_142c95f00(a1, ((struct class_14667b160 *)(&local_e28)), &local_e18, ((struct s_1400ea130_2 *)(local_df8)), v20);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v21 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v21 && v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v19;
}

void sub_142c95ec0(struct s_142c8df50_0 *a1, struct s_1451ae770_0 *a2)
{
    uint64_t v1;
    uint8_t local_58[16];

    v1 = ((uint64_t)(sub_142c8df50(a1)));
    *(ptr_u *)local_58 = a1;
    *(uint64_u *)&local_58[8] = v1;
    sub_1451ae770(a2, local_58, 2, 0);
    return;
}

int32_t sub_142c95f00(struct s_142c95f00_0 *a1, struct s_142c95f00_1 *a2, void *a3, struct s_142c95f00_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v5, v6, v8, v9, v10, v12, v20, v21, v22, v23, v24, v25, v26, v30, v31, v32, v33,
        v34, v82, v83, v84, v85, v88, v89, v90, v91, v93, v94, v96, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v188, v189, v190,
        v191, v192, v193, v197, v198, v201, v202, v203, v204, v205, v206, v207, v208, v209;
    uint16_t v3, v50, v71, v79, v95;
    struct s_142c95f00_33 *v4;
    void *v7, *v11, *v18;
    float v13, v19, v56, v57, v184, v185, v186, v187, v194, v195, v196, v199, v200;
    uint64_t v14, v16, v27, v28, v35, v36, v40, v43, v44, v49, v51, v52, v55, v67, v68, v72, v78, v80,
        v81, v92, v97, v111;
    struct s_142c95f00_3 *v15;
    int32_t v17, v29, v59, v60, v130;
    struct s_142c95f00_34 *v37;
    uint8_t v38, v39, v41, v42, v47, v48, v64, v66, v76, v77, v155;
    struct s_142c95f00_36 *v45;
    struct s_142c95f00_37 *v46;
    struct s_142c95f00_39 *v53;
    struct s_142c95f00_41 *v54;
    struct s_142c95f00_42 *v58, *v62;
    struct s_142c95f00_44 *v61;
    struct s_142c95f00_45 *v63;
    struct s_142c95f00_46 *v65;
    struct s_142c95f00_48 *v69;
    struct s_142c95f00_50 *v70;
    struct s_142c95f00_52 *v73;
    struct s_142c95f00_53 *v74;
    struct s_142c95f00_54 *v75;
    struct s_142c95f00_56 *v86;
    struct s_142c95f00_58 *v87;
    uint128_t local_288;
    uint8_t local_278[60];
    uint8_t local_238[156];
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 1)) {
        return 0;
    }
    v3 = a4->f0x1e_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0;
    }
    v4 = (struct s_142c95f00_33 *)a5;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2);
    v11 = (void *)(a4->f0x0_64 + 48);
    v12 = 0;
    v13 = -1.0f;
    v14 = 0;
    v15 = NULL;
    v16 = 0;
    do {
        v17 = *(uint32_u *)(((char *)(v11)) - 16);
        v18 = ((char *)(v7)) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(((char *)(v18)) + 8) != (uint16_t)(v17 >> 16) || *(uint64_u *)v18 == 0 || (v19 = *(float_u *)(((char *)(v11)) + 8), f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 0.75f)) goto continue_b10;
        v20 = *(uint128_t *)v11;
        v21 = v_shuffle32x4(v_fmul32x4(v10, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f) goto continue_b10;
        v12 = v_fadd32x4(v12, v20);
        v23 = v_fsub32x4(v1, *(uint128_u *)(((char *)(v11)) - 48));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (0.0f > v13 || v13 > as_f32((uint32_t)v26)) {
            v13 = as_f32((uint32_t)v26);
            v15 = a4;
            v16 = v14;
        }
    continue_b10:
        v14 = v14 + 1;
        v11 = ((char *)(v11)) + 64;
    } while (v3 != v14);
    if (0.0f > v13) {
        return 0;
    }
    v27 = (uint64_t)(uint32_t)v16 << 6;
    if (sub_14540d1f0(*(uint32_u *)(v15->f0x0_64 + v27 + 32)) != 0) {
        v28 = sub_14540d1f0(*(uint32_u *)(v15->f0x0_64 + v27 + 32));
        if ((uint8_t)sub_142c96e70(((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((void *)(v28))) != 0) {
            return 0;
        }
    }
    v29 = (v16 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v29;
    }
    *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
        v30 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
    } else {
        v34 = *(uint128_t *)(v15->f0x0_64 + v27 + 48);
    }
    *(uint128_t *)(((char *)((void *)v4)) + 64) = v34;
    v35 = v15->f0x0_64 + v27;
    v36 = *(uint16_u *)(v35 + 28);
    v4->f0x70_32 = *(uint32_u *)&g_14abbef40;
    sub_145302dc0(((char *)((void *)v4)) + 96, ((struct s_1400016d0_33 *)(sub_14540d1f0(*(uint32_u *)(v35 + 32)))));
    v37 = ((struct s_1401f7500_65 *)(*(ptr_u *)&g_14a9b33c0));
    v38 = 4;
    if (v37->f0x188_64 == v36) {
        v39 = 0;
    } else if (v37->f0x190_64 == v36) {
        v39 = 0;
    } else {
        v40 = v37->f0x198_64;
        v38 = (v40 == v36) << 2;
        v39 = v40 != v36;
    }
    v41 = v4->f0x81_8;
    v42 = (v4->f0x80_8 & 0xfb) | v38;
    v4->f0x80_8 = v42;
    *(uint128_t *)v4 = *(uint128_t *)(v15->f0x0_64 + v27);
    *(uint128_t *)(((char *)((void *)v4)) + 16) = *(uint128_t *)(v15->f0x0_64 + v27 + 48);
    v4->f0x7c_32 = 1;
    v4->f0x80_8 = v42 & 0xfe;
    v4->f0x68_64 = *(uint64_u *)(v15->f0x0_64 + v27 + 32);
    v4->f0x81_8 = (v41 & 0xfb) | ((v37->f0x310_64 == v36) << 2);
    if (v39 == 0) {
        v43 = *(uint64_u *)(v15->f0x0_64 + v27 + 32);
        v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
        if (*(uint16_u *)(v44 + 8) == (uint16_t)(v43 >> 16)) {
            v45 = ((struct s_142c95f00_36 *)(*(ptr_u *)v44));
            if (v45 != NULL) {
                v46 = (struct s_142c95f00_37 *)v45->f0x8_64;
                a2 = (struct s_142c95f00_1 *)v46->f0x20_64;
                if (a2 != NULL) {
                    v47 = a2->f0x10_8;
                    v48 = v47;
                    v49 = v43 >> 32;
                    if ((uint16_t)(v43 >> 32) != 0xfffe && v47 == 6) {
                        v50 = (uint16_t)sub_1403dc2f0(v45, v49);
                        if (v50 == 0xffff || v50 >= a2->f0x9a_16) goto L_b44;
                        a2 = ((struct class_14667b160 *)(*(ptr_u *)(a2->f0x70_64 + ((uint64_t)v50 << 3))));
                        if (a2 == NULL) goto L_b44;
                        v48 = a2->f0x10_8;
                    }
                    if (v48 == 5) {
                        sub_14010e720(a2, ((struct s_14010e720_1 *)(((uint32_t)*(uint16_u *)(v15->f0x0_64 + v27 + 38) << 4) + a2->f0x88_64)), ((struct class_14667b090 *)(local_238)), local_278);
                        v51 = *(uint64_u *)(v15->f0x0_64 + v27 + 32);
                        v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v51 << 4);
                        if (*(uint16_u *)(v52 + 8) == (uint16_t)(v51 >> 16)) {
                            v53 = ((struct s_142c95f00_39 *)(*(ptr_u *)v52));
                            if (v53 != NULL) {
                                v54 = ((struct s_140003c30_33 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
                                if (v54 != NULL) {
                                    v55 = v51 >> 32;
                                    if ((uint16_t)(v51 >> 32) != 0xfffe && v54->f0x10_8 == 6) {
                                        sub_1403dc2f0(v53, v55);
                                    }
                                }
                            }
                        }
                        if (*(uint8_t *)&local_238[16] == 1) {
                            v56 = *(float_u *)&local_238[44];
                            v4->f0x78_f32 = v56;
                            if (0.5f >= v56) {
                                v4->f0x80_8 = v4->f0x80_8 | 8;
                            }
                            v57 = *(float_u *)&local_238[20] - v56;
                            if (1.1f > v57 + v57) {
                                v4->f0x80_8 = v4->f0x80_8 | 0x10;
                            }
                        }
                    }
                }
            }
        }
    }
L_b44:
    v58 = (struct s_142c95f00_42 *)v4->f0x60_64;
    if (v58 != NULL) {
        local_f8 = v10;
        local_108 = *(uint128_t *)v4;
        if ((uint8_t)sub_142c96ec0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((struct s_140a241e0_33 *)(v58)), &local_108, &local_f8) != 0) {
            return 0;
        }
        v59 = *(uint32_u *)(v4->f0x60_64 + 48);
        if (__builtin_expect(!!((uint8_t)v59 != 4), 0)) {
            a2 = (struct s_142c95f00_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)28 >> (v59 & 0x1f)) & 1));
        } else {
            v4->f0x81_8 = v4->f0x81_8 | 0x10;
            v60 = *(uint32_u *)(sub_14540d1f0(*(uint32_u *)(v15->f0x0_64 + v27 + 32)) + 156);
            v61 = (struct s_142c95f00_44 *)sub_144eb0080(v60);
            a2 = (struct s_142c95f00_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
            if (v61 != NULL && v61->f0x61_8 == 1) {
                v4->f0x81_8 = v4->f0x81_8 | 1;
            }
        }
        v62 = (struct s_142c95f00_42 *)v4->f0x60_64;
        v63 = (struct s_142c95f00_45 *)v62->f0x20_64;
        if (v63 != NULL && (v63->f0x52_8 & 1) != 0) {
            v4->f0x80_8 = v4->f0x80_8 | 4;
            a2 = (struct s_142c95f00_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        }
        if ((uint8_t)sub_142c96f50(v62) != 0) {
            v4->f0x80_8 = v4->f0x80_8 | 0x20;
        } else {
            if ((uint8_t)sub_142c96f70(((struct s_140001440_32 *)(v62))) == 0) {
                if ((uint8_t)(uint64_t)a2 == 0) goto L_b60;
                v64 = 0;
                goto L_b61;
            }
            v4->f0x80_8 = v4->f0x80_8 | 0x20;
        }
        v64 = 0;
        goto L_b61;
    }
L_b60:
    v65 = ((struct s_142c95f00_46 *)(*(ptr_u *)&g_14a9b33c0));
    v66 = v4->f0x81_8;
    v4->f0x80_8 = (v4->f0x80_8 & 0xfe) | (v65->f0x308_64 == v36);
    v4->f0x81_8 = ((v65->f0x2d8_64 == v36) << 3) | (v66 & 0xf5) | 2;
    v64 = (v66 & 4) >> 2;
L_b61:
    if ((v4->f0x81_8 & 2) == 0 || (v4->f0x80_8 & 1) != 0) {
        return v29;
    }
    v67 = *(uint64_u *)(v15->f0x0_64 + v27 + 32);
    v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
    if (*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)) {
        return v29;
    }
    v69 = ((struct s_142c95f00_48 *)(*(ptr_u *)v68));
    if (v69 == NULL) {
        return v29;
    }
    v70 = ((struct s_140039400_35 *)(*(ptr_u *)(v69->f0x8_64 + 32)));
    if (v70 == NULL) {
        return v29;
    }
    if ((uint16_t)(v67 >> 32) != 0xfffe && v70->f0x10_8 == 6) {
        v71 = (uint16_t)sub_1403dc2f0(v69, (uint16_t)(uint32_t)(v67 >> 32));
        if (v71 == 0xffff || v71 >= v70->f0x9a_16 || *(uint64_u *)(v70->f0x70_64 + ((uint64_t)v71 << 3)) == 0) {
            return v29;
        }
        v67 = *(uint64_u *)(v15->f0x0_64 + v27 + 32);
    }
    if ((uint32_t)(v67 >> 48) > 0xfffe) {
        return v29;
    }
    v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
    if (*(uint16_u *)(v72 + 8) != (uint16_t)(v67 >> 16)) {
        return v29;
    }
    v73 = ((struct s_142c95f00_52 *)(*(ptr_u *)v72));
    if (v73 == NULL) {
        return v29;
    }
    v74 = (struct s_142c95f00_53 *)v73->f0x8_64;
    v75 = (struct s_142c95f00_54 *)v74->f0x20_64;
    if (v75 == NULL) {
        return v29;
    }
    v76 = v75->f0x10_8;
    v77 = v76;
    v78 = v67 >> 32;
    if ((uint16_t)(v67 >> 32) != 0xfffe && v76 == 6) {
        v79 = (uint16_t)sub_1403dc2f0(v73, v78);
        if (v79 == 0xffff || v79 >= v75->f0x9a_16) {
            return v29;
        }
        v75 = ((struct class_14667b160 *)(*(ptr_u *)(v75->f0x70_64 + ((uint64_t)v79 << 3))));
        if (v75 == NULL) {
            return v29;
        }
        v77 = v75->f0x10_8;
    }
    if (v77 != 5) {
        return v29;
    }
    sub_14010e720(v75, ((struct s_14010e720_1 *)(((uint32_t)*(uint16_u *)(v15->f0x0_64 + v27 + 38) << 4) + v75->f0x88_64)), ((struct class_14667b090 *)(local_238)), local_278);
    v80 = *(uint64_u *)(v15->f0x0_64 + v27 + 32);
    v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v80 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v81 + 8) != (uint16_t)(v80 >> 16)), 0)) {
        v82 = 0;
        v83 = 0x3f800000;
        v84 = 0x3f80000000000000;
        v85 = u128(0x3f800000, 0x0);
    } else {
        v86 = ((struct s_142c95f00_56 *)(*(ptr_u *)v81));
        if (__builtin_expect(!!(v86 == NULL), 0)) {
            v82 = 0;
            v83 = 0x3f800000;
            v84 = 0x3f80000000000000;
            v85 = u128(0x3f800000, 0x0);
        } else {
            v87 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v86->f0x8_64 + 32)));
            if (v87 == NULL) {
                v88 = 0;
                v89 = 0x3f800000;
                v90 = 0x3f80000000000000;
                v91 = u128(0x3f800000, 0x0);
                local_288 = v88;
            } else {
                v92 = v80 >> 32;
                if (__builtin_expect(!!((uint16_t)(v80 >> 32) == 0xfffe), 0)) {
                    v93 = 0;
                    v89 = 0x3f800000;
                    v90 = 0x3f80000000000000;
                    v91 = u128(0x3f800000, 0x0);
                    local_288 = v93;
                } else if (v87->f0x10_8 != 6) {
                    v94 = 0;
                    v89 = 0x3f800000;
                    v90 = 0x3f80000000000000;
                    v91 = u128(0x3f800000, 0x0);
                    local_288 = v94;
                } else {
                    v95 = (uint16_t)sub_1403dc2f0(v86, v92);
                    if (__builtin_expect(!!(v95 == 0xffff), 0)) {
                        v96 = 0;
                        v89 = 0x3f800000;
                        v90 = 0x3f80000000000000;
                        v91 = u128(0x3f800000, 0x0);
                        local_288 = v96;
                    } else {
                        local_288 = 0;
                        if (__builtin_expect(!!(v95 >= v87->f0x9a_16), 0)) {
                            v89 = 0x3f800000;
                            v90 = 0x3f80000000000000;
                            v91 = u128(0x3f800000, 0x0);
                        } else {
                            v97 = v87->f0x78_64 + ((uint32_t)v95 << 6);
                            v98 = *(uint128_t *)(v97 + 48);
                            v89 = *(uint128_t *)v97;
                            v90 = *(uint128_t *)(v97 + 16);
                            v91 = *(uint128_t *)(v97 + 32);
                            local_288 = v98;
                        }
                    }
                }
            }
            v99 = *(uint128_t *)(((char *)((void *)v86)) + 128);
            v100 = *(uint128_t *)(((char *)((void *)v86)) + 80);
            v101 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v105 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v106 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v99);
            v107 = local_288;
            v108 = rsqrtps(v105);
            v109 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v103, v103);
            v110 = v_fround_rtz32x4(v_fmul32x4(v106, v109));
            v111 = v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
            v112 = ((uint128_t)v111 << 64) | v111;
            v113 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v86)) + 96), 4, 5, 6, 3);
            v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v105);
            v115 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v112, 0, 1, 2, 4);
            v116 = rcpps(v114);
            v117 = v_select32x4(v_fcmp_oeq32x4(v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116));
            v118 = v_fmul32x4(v89, v117);
            v119 = v_fmul32x4(v90, v117);
            v120 = v_fmul32x4(v91, v117);
            v121 = (uint32_t)v118;
            v122 = (uint32_t)v119;
            v123 = (uint32_t)v120;
            v124 = (uint32_t)v107;
            v125 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v86)) + 112), 4, 5, 6, 3);
            v126 = v_fmuladd32x4(v125, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmuladd32x4(v100, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v115)));
            v127 = v_shuffle32x4(v126, v112, 0, 1, 2, 4);
            v128 = v_fround_rtz32x4(v_fmul32x4(v127, v109));
            v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
            v82 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v127), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v115), 0, 1, 2, 7);
            v83 = v_fmuladd32x4(v125, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v100)));
            v84 = v_shuffle32x4(v_fmuladd32x4(v125, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v100))), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v_fmuladd32x4(v125, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v100))), 0, 0, 1, 2, 7);
        }
    }
    v130 = (uint32_t)*(uint8_t *)&local_238[16] - 1;
    if (v130 > 8) {
        return v29;
    }
    v131 = *(uint32_u *)&local_278[4];
    v132 = *(uint32_u *)&local_278[8];
    v133 = *(uint32_u *)&local_278[40];
    v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v135 = *(uint32_u *)local_278;
    v136 = *(uint32_u *)&local_278[16];
    v137 = *(uint32_u *)&local_278[20];
    v138 = v_fmuladd32x4(v85, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v83)));
    v139 = *(uint32_u *)&local_278[24];
    v140 = *(uint32_u *)&local_278[32];
    v141 = *(uint32_u *)&local_278[36];
    v142 = v_fmuladd32x4(v85, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v83)));
    v143 = *(uint32_u *)&local_278[52];
    v144 = *(uint32_u *)&local_278[56];
    v145 = v_fmuladd32x4(v85, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v83)));
    v146 = *(uint32_u *)&local_278[48];
    v147 = v_fmuladd32x4(v85, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v134, v134, 1, 3), 0x4200000042000000, v82))));
    switch ((uint64_t)v130) {
    case 0:
        sub_1405d7b80(((struct class_14667b290 *)(local_238)), local_118);
        v148 = *(uint32_u *)local_118;
        v149 = *(uint32_u *)&local_118[4];
        v150 = *(uint32_u *)&local_118[8];
        v151 = v_fmuladd32x4(v145, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v147)));
        sub_1405d7bb0(((struct class_14667b290 *)(local_238)), local_128);
        v152 = *(uint32_u *)local_128;
        v153 = *(uint32_u *)&local_128[4];
        v154 = *(uint32_u *)&local_128[8];
        v155 = v4->f0x81_8;
        v156 = v_fmuladd32x4(v145, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v147)));
        if ((v155 & 4) != 0) {
            v157 = v_fsub32x4(v156, v151);
            v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = rsqrtps(v160);
            v162 = v_fcmp_olt32x4(0, v160) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157);
            sub_144f7ac60(&local_138);
            v163 = v_shuffle32x4(v_fmul32x4(v162, local_138), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v4->f0x81_8 = (uint8_t)(f32_max_x86(as_f32((uint32_t)(v165 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v165)) > 0.7f ? (uint32_t)(v155 & 0xf1) : (uint32_t)(v155 | 0x20)) & 0xf5;
            return v29;
        }
        if (!(0.5f >= *(float_u *)&local_238[44])) {
            return v29;
        }
        v166 = v_fsub32x4(v151, v156);
        v167 = v_shuffle64x2(v166, v166, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v167 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v167)) > 2.0f)) {
            return v29;
        }
        v4->f0x81_8 = (v155 & 0xe9) | 0x10;
        return v29;
    case 1: case 3: case 4: case 5: case 7:
        return v29;
    case 2:
        v168 = v_fsub32x4(*(uint128_t *)&local_238[32], *(uint128_u *)&local_238[48]);
        v169 = (uint32_t)v168;
        v170 = v_fmuladd32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v145, v_fmuladd32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v142, v_fmul32x4(v138, v_shuffle32x4(v169, v169, 0, 0, 0, 0))));
        if (!(as_f32((uint32_t)v_shuffle64x2(v170, v170, 1, 2)) > 1.0f)) {
            return v29;
        }
        v171 = v_fcmp_olt32x4(v170, u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (((uint8_t)(v171 & v_shuffle32x4(v171, v171, 1, 1, 3, 3)) & 1) == 0) {
            return v29;
        }
        break;
    case 6:
        v172 = *(uint32_u *)&local_238[112];
        v173 = *(uint32_u *)&local_238[116];
        v174 = *(uint32_u *)&local_238[120];
        v175 = *(uint32_u *)&local_238[136];
        v176 = *(uint32_u *)&local_238[152];
        v177 = *(uint32_u *)&local_238[132];
        v178 = v_fmuladd32x4(v145, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v147)));
        v179 = *(uint32_u *)&local_238[128];
        v180 = *(uint32_u *)&local_238[144];
        v181 = v_fmuladd32x4(v145, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v147)));
        v182 = *(uint32_u *)&local_238[148];
        v183 = v_fmuladd32x4(v145, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v147)));
        v184 = as_f32((uint32_t)v_shuffle64x2(v183, v183, 1, 2));
        v185 = as_f32((uint32_t)v_shuffle64x2(v181, v181, 1, 2));
        v186 = as_f32((uint32_t)v_shuffle64x2(v178, v178, 1, 2));
        v187 = f32_max_x86(v186, f32_max_x86(v185, v184)) - f32_min_x86(v186, f32_min_x86(v185, v184));
        if (2.0f >= v187) {
            v4->f0x81_8 = v4->f0x81_8 | 4;
        }
        if (v64 != 0) {
            v4->f0x81_8 = ((v187 > 3.0f) << 3) | (v4->f0x81_8 & 0xf3) | 4;
        }
        v188 = *(uint128_t *)(v15->f0x0_64 + v27);
        v189 = v_fsub32x4(v188, v178);
        v190 = v_fsub32x4(v188, v181);
        v191 = v_fmul32x4(v189, v189);
        v192 = v_fmul32x4(v190, v190);
        v193 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v194 = as_f32(rsqrtss((uint32_t)v193));
        v195 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)));
        v196 = as_f32(rsqrtss(as_u32(v195)));
        v197 = v_fsub32x4(v188, v183);
        v198 = v_fmul32x4(v197, v197);
        v199 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)));
        v200 = as_f32(rsqrtss(as_u32(v199)));
        v4->f0x74_f32 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v193)), 0, 32) & insert128(v193, as_u32(f32_fma(f32_fma(-0.5f, v194 * v194 * as_f32((uint32_t)v193), 0.5f), v194, v194) * as_f32((uint32_t)v193)), 0, 32))), f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v195) & as_u32(f32_fma(f32_fma(-0.5f, v196 * v196 * v195, 0.5f), v196, v196) * v195)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v199) & as_u32(f32_fma(f32_fma(-0.5f, v200 * v200 * v199, 0.5f), v200, v200) * v199))));
        return v29;
    case 8:
        v201 = *(uint128_t *)&local_238[64];
        v202 = v_fsub32x4(*(uint128_t *)&local_238[32], v201);
        if (!(0.5f >= as_f32((uint32_t)v202))) {
            return v29;
        }
        v203 = v_shuffle32x4(v202, v202, 1, 1, 5, 5);
        v204 = v_fmuladd32x4(v203, u128(0x8000000080000000, 0xbf80000080000000), v201);
        v205 = v_fmuladd32x4(v_fneg32x4(v203), u128(0x8000000080000000, 0xbf80000080000000), v201);
        v206 = (uint32_t)v204;
        v207 = (uint32_t)v205;
        v208 = v_fadd32x4(v_fmuladd32x4(v145, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmuladd32x4(v138, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v147))), v_fmuladd32x4(v_fneg32x4(v145), v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v142, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmuladd32x4(v138, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v147)))));
        v209 = v_shuffle64x2(v208, v208, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v209 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v209)) > 2.0f)) {
            return v29;
        }
        break;
    default:
        __unreachable();
    }
    v4->f0x81_8 = (v4->f0x81_8 & 0xed) | 0x10;
    return v29;
}

int8_t sub_142c96e70(struct s_142c8df50_0 *a1, void *a2)
{
    struct s_142c96e70_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142c96e70_32 *)sub_142c8df50(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144da6540(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = (uint64_t)v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = sub_143ccac60(v2, ((uint64_t)(a2)));
            v4 = v3;
        }
        return (v2 != NULL) & v4;
    }
    return 0;
}

int32_t sub_142c96ec0(struct s_142789570_0 *a1, struct s_142c96ec0_1 *a2, void *a3, void *a4)
{
    struct s_142c96ec0_32 *v1;
    struct s_142c96ec0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_142c96ec0_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142c96ec0_33 *)v1->f0x40_64;
        if (__builtin_expect(!!(v2->f0x20_16 == 1 && (v3 = v2->f0x34_32, ((uint8_t)v3 & ((v3 & 0x280000) != 0x80000)) == 0)), 0)) {
            local_48 = *(uint128_t *)a3;
            local_38 = *(uint128_t *)a4;
            v4 = sub_142c96fb0(a1, a2, &local_48, &local_38);
            return v4;
        }
    }
    return 0;
}

int8_t sub_142c96f50(void *a1)
{
    if (a1 == NULL || *(uint8_t *)(((char *)(a1)) + 48) != 2) {
        return 0;
    }
    return (uint8_t)(*(uint8_t *)(((char *)(a1)) + 250) - 12) < 3;
}

int8_t sub_142c96f70(struct s_142c96f70_0 *a1)
{
    struct s_142c96f70_32 *v1;
    void *v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = (struct s_142c96f70_32 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = (struct s_142c96f70_32 *)sub_142c96f50(v2);
                v3 = 1;
                return (uint8_t)(uint64_t)v1 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v1 & v3;
    }
    return 0;
}

int32_t sub_142c96fb0(struct s_142789570_0 *a1, struct s_142c96fb0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v87, v89, v90, v92, v94, v95;
    uint32_t v7, v11;
    struct s_142c96fb0_32 *v17;
    float v83, v84, v85, v86, v88, v91, v93, v96, v97;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = *(uint128_t *)a3;
    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_118);
    v2 = v_shuffle32x4(v_fsub32x4(v1, local_118), 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = sub_142789570(a1, 0);
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 1.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000))) > as_f32(v7)), 0)) {
        return 0;
    }
    local_13c = v8;
    v9 = v7;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a2->f0x9c_32;
    v12 = rcpps(v10);
    v13 = *(uint128_t *)a4;
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v2);
    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v16 = v_shuffle64x2(v15, v15, 1, 2);
    *(uint128_t *)local_138 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == 0.0f), 0, 32) & 0x3d4ccccd);
    v17 = (struct s_142c96fb0_32 *)sub_144fbbe70(v11);
    sub_145310bd0(v17, local_108);
    v18 = *(uint128_t *)local_108;
    v19 = *(uint128_t *)&local_108[16];
    v20 = *(uint128_t *)&local_108[32];
    v21 = *(uint32_u *)&local_108[40];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
    v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
    v26 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7));
    v27 = (uint32_t)v_fcmp_olt32x4(0, v25);
    v28 = rsqrtps(v26);
    v29 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
    v30 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v29, v31);
    v33 = v_fsub32x4(v29, v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
    v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
    v37 = (uint32_t)v34;
    v38 = *(uint32_u *)local_108;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = *(uint32_u *)&local_108[20];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v22) & v_fcmp_olt32x4(v41, v22), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v26, 0, 5, 2, 3), v_shuffle32x4(v34, v34, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v45 = v_fmuladd32x4(v44, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v43, 0x3f800000));
    v46 = v_fadd32x4(v45, v45);
    v47 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v42, v42, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f800000, 0x0));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v52), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v58 = u128(0x3f80000000000000, 0x0);
    } else {
        v59 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v60 = (uint32_t)v59;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
        v63 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
        v64 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v61, v62), v_select32x4(v_fcmp_olt32x4(v61, v63), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v62, v63), 0x3f80000000000000, u128(0x3f800000, 0x0))), v54);
        v65 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_shuffle32x4(v52, v52, 1, 2, 4, 7))), v_fadd32x4(v57, 0x3f800000), 0, 1, 2, 4);
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
    }
    v70 = (uint32_t)v58;
    v71 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    v72 = v_shuffle32x4(v71, v42, 0, 5, 2, 7);
    v73 = v_shuffle32x4(v71, v42, 4, 1, 2, 7);
    v74 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v73, v73, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v42, v71, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v42))));
    v75 = v_shuffle32x4(v74, v74, 3, 3, 7, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v74, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v77 = rcpps(v75);
    v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v79);
    v81 = rcpps(v80);
    v82 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v83 = as_f32((uint32_t)v_select32x4(v82, v_fmuladd32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)), v80));
    v84 = v83 * v83;
    v85 = v84 * v84;
    v86 = f32_fma(v85 * v85 * v83, f32_fma(v84, f32_fma(v84, f32_fma(v84, f32_fma(v84, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v84 * v83, f32_fma(v84, f32_fma(v84, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v82 & (((uint32_t)v80 & 0x80000000) | 0x3fc90fdb)) + v83));
    v87 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v79)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v86 + as_f32((uint32_t)v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v86), 0, 32)));
    v88 = as_f32((uint32_t)v87) + as_f32((uint32_t)v87);
    v89 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v88), 0, 32), insert128(0xc0c90fdb, as_u32(-6.2831855f + v88), 0, 32), v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 < -3.1415927f), 0, 32), insert128(v87, as_u32(v88 + 6.2831855f), 0, 32), insert128(v87, as_u32(v88), 0, 32)));
    v90 = atan2f(a2->f0x44_32, a2->f0x54_32);
    v91 = as_f32((uint32_t)v90) + *(float_u *)local_138 - as_f32((uint32_t)v89);
    v92 = v_select32x4(insert128(v90, (uint32_t)-(int32_t)(v91 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v91), insert128(v90, as_u32(v91), 0, 32), insert128(v90, as_u32(v91 + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v91), 0, 32));
    v93 = as_f32((uint32_t)v92) / as_f32((uint32_t)v92);
    v94 = insert128(v92, as_u32(v93), 0, 32);
    if (!(v93 > 0.0f)) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v94, v17->f0x7a_16, 0, 16),   &v95);
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v94, v17->f0x7c_16, 0, 16),   &v95);
    }
    v96 = f32_max_x86(as_f32((uint32_t)(v95 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v95));
    if (!(1.0f >= as_f32(local_13c))) {
        v97 = 0.5f;
    } else {
        v97 = 0.99f;
    }
    return (uint32_t)(v97 > v96);
}

int32_t sub_142c976b0(struct s_142c976b0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    return sub_144e72530(a1->f0x9c_32);
}

void sub_142c976d0(uint32_t a1, void *a2)
{
    struct s_142c976d0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    float v11;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_142c976d0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2f8_64 + 468;
        v3 = v_shuffle32x4((uint128_t)*(uint64_u *)v2, (uint128_t)*(uint32_u *)v2, 0, 1, 5, 4);
        *(uint128_t *)a2 = v3;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v6) > 1e-6f) {
            v7 = rsqrtps(v6);
            v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
            v9 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 7, 7));
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v10);
            v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v9);
            v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32));
            v13 = cosf(v12);
            v14 = as_u128(sinf(v12)) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, -1, -1), v14, 0, 1, -1, 4);
        }
    }
    return;
}

void sub_142c97810(struct class_14634d170 *a1, float a2)
{
    a1->f0x36b0_32 = as_u32(a2);
    return;
}

void sub_142c97820(struct class_14634d170 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v5, *v6, *v7;
    uint128_t v2, v3, v4, v11, v13, v14, v15, v16, v17;
    struct s_142c97820_32 *v8;
    struct s_142c97820_33 *v9;
    struct s_142c97820_34 *v10;
    uint32_t v12;
    float v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = ((char *)(a2)) + 48;
    v2 = v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1), *(uint128_u *)a4);
    a1->f0x3460_8 = 0;
    a1->f0x3450_32 = 0;
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = ((char *)((void *)a1)) + 0x3410;
    *(uint128_t *)v5 = *(uint128_t *)(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= 0.0f) ? (uint64_t)a3 : (uint64_t)v1);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3420) = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    v6 = ((char *)((void *)a1)) + 0x3430;
    *(uint128_t *)v6 = *(uint128_t *)a4;
    v7 = ((char *)((void *)a1)) + 0x3440;
    *(uint128_t *)v7 = *(uint128_t *)v1;
    a1->f0x3458_64 = 0xffffffffbf800000;
    v8 = (struct s_142c97820_32 *)a1->f0xb0_64;
    v9 = (struct s_142c97820_33 *)sub_144d9f7c0(v8->f0x9c_32);
    *(uint64_u *)local_58 = v9->f0x1490_64;
    *(uint64_u *)&local_58[8] = v9->f0x1498_64;
    v10 = (struct s_142c97820_34 *)sub_144edcaf0(v9);
    *(uint64_u *)local_68 = v10->f0x0_64;
    *(uint64_u *)&local_68[8] = v10->f0x8_64;
    v11 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), v8, &local_b8, 2, 0);
    a1->f0x3454_f32 = f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_b8, 2, 0)));
    if ((a1->f0x1c50_8 & 1) != 0) {
        a1->f0x3460_8 = 1;
    } else if (as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > 1.5f) {
        a1->f0x3460_8 = 1;
    }
    v12 = (uint32_t)sub_142c97a90(a1->f0x345c_32);
    if (v12 == 2) {
        local_b8 = 0;
        v13 = *(uint128_t *)v6;
        v14 = *(uint128_t *)v7;
        local_88 = v14;
        local_a8 = v13;
        local_98 = *(uint128_t *)v5;
        sub_142c97b80(&local_88, &local_98, &local_a8, &local_b8);
        v15 = v_fsub32x4(local_b8, v14);
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        sub_142c97810(a1, f32_min_x86(0.5f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(v18 * v18 * as_f32((uint32_t)v17), -0.5f, 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32))) / a1->f0x3454_f32));
    } else if (v12 == 0) {
        local_78 = *(uint128_t *)a3;
        sub_142c97aa0(a1, &local_78);
    }
    a1->f0x3188_32 = 13;
    return;
}

int32_t sub_142c97a90(uint32_t a1)
{
    return a1 != -1 ? a1 : 0;
}

void sub_142c97aa0(struct class_14634d170 *a1, void *a2)
{
    struct s_142c97aa0_33 *v1;
    struct s_142c97aa0_34 *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = (struct s_142c97aa0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296))) != 0) {
            if ((v1->f0x170_32 & 0x800) == 0) {
                return;
            }
        }
        v2 = (struct s_142c97aa0_34 *)sub_144ecfea0(v1);
        local_68 = *(uint128_t *)v2;
        v3 = v2->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v3, 1,   &v4);
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0x3f00000000000000;
        *(uint8_t *)&local_48[24] = 2;
        sub_144e2d0f0(local_48, v4);
        local_58 = *(uint128_t *)a2;
        sub_143c95f00(v1, ((struct s_1400044d0_16 *)(&local_58)), ((struct s_140003340_34 *)(local_48)), 1, ((uint64_t)(a1)), 0, 1);
    }
    return;
}

void sub_142c97b80(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a2), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1);
    return;
}

void sub_142c97bb0(struct class_14634d170 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_38;

    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_38, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 0x31a0) = local_38;
    *(uint128_t *)(((char *)((void *)a1)) + 0x31b0) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 0x31d0) = *(uint128_t *)a4;
    v1 = *(uint32_u *)&g_147c264ac;
    *(uint128_t *)(((char *)((void *)a1)) + 0x31c0) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0)), *(uint128_t *)a4, *(uint128_u *)a3);
    v2 = a1->f0x3188_32;
    if (v2 != 2) {
        a1->f0x318c_32 = v2;
    }
    a1->f0x3188_32 = 2;
    return;
}

int8_t sub_142c97c50(void *a1, void *a2, float a3)
{
    uint128_t v1, v3, v4, v5;
    uint8_t v2;
    float v6;

    v1 = *(uint128_t *)a1;
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return v2;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > -1.0f)) {
        v6 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v5))) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)as_u128(acosf(v5)));
        v2 = __clobbered_rax;
    }
    return a3 >= v6;
}

void sub_142c97cd0(void *a1, uint64_t a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v42;
    float v41;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (uint128_t)as_u32(a4);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(a4 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_eq32x4(v12, v12);
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v2 ^ 0x80000000) * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    local_c8 = *(uint128_t *)a3;
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = local_c8;
    v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v14) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_fadd32x4(v28, v29);
    local_c8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v26, v30, 2, 1, 5, 7), 2, 1, 4, 6);
    local_d8 = *(uint128_t *)a3;
    v31 = local_d8;
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v14) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
    v35 = v_fadd32x4(v33, v34);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v31, v35, 2, 1, 5, 7), 2, 1, 4, 6);
    v36 = *(uint128_t *)a3;
    v37 = *(uint128_t *)a2;
    v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v40) > -1.0f)) {
        v41 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v40))) {
        v41 = 0.0f;
    } else {
        v41 = as_f32((uint32_t)as_u128(acosf(v40)));
    }
    if (!(a4 >= v41)) {
        v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
        a2 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)) ? (uint64_t)&local_c8 : (uint64_t)&local_d8;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

float sub_142c98080(struct class_14634d170 *a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_28;

    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_28, 0);
    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, local_28), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = f32_fma(-f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3), 1.25f, 1.25f) + a1->f0x3118_f32;
    return f32_max_x86(as_f32((uint32_t)(insert128(0x3fa00000, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
}

void *sub_142c98100(struct class_14634d170 *a1)
{
    struct s_142c8df50_0 *v1;
    struct s_142c98100_32 *v2;
    uint32_t v3, v5;
    struct s_142c98100_35 *v4;
    uint64_t v6;
    struct s_14014da20_0 *v7;
    struct s_142c98100_36 *v8;
    struct s_142c98100_37 *v9;
    void *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24;
    struct s_142c98100_38 *v17;
    struct s_142c98100_39 *v18;

    v1 = (struct s_142c8df50_0 *)a1->f0xb0_64;
    v2 = (struct s_142c98100_32 *)sub_142c8df50(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_142c98330(v1) != 0), 0)) {
        return NULL;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        return NULL;
    }
    if (*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v3))) + 4264) + 3250) >= 0) {
        return NULL;
    }
    v4 = (struct s_142c98100_35 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = 0;
    } else {
        v7 = (struct s_14014da20_0 *)v4->f0x10e8_64;
        if (v7 == NULL) {
            v5 = v3;
            v6 = 0;
        } else {
            v6 = ((uint64_t)(sub_14501bb00(v7, 0, 0)));
            v5 = v2->f0x9c_32;
        }
    }
    v8 = (struct s_142c98100_36 *)sub_144da6540(v5);
    if (v8 != NULL) {
        v9 = (struct s_142c98100_37 *)v8->f0x10c8_64;
        if (v9 != NULL) {
            v10 = (void *)sub_1409cb7e0(v9->f0xfc0_32, v9->f0x1010_8);
            if (v10 != NULL && (v6 == 0 || v6 == (uint64_t)v10)) {
                v11 = *(uint128_t *)(((char *)(v10)) + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = *(uint128_t *)(a1->f0xb0_64 + 112);
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)));
                v16 = v_fmul32x4(v15, v15);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 900.0f) {
                    return NULL;
                }
                return v10;
            }
        }
    }
    v17 = (struct s_142c98100_38 *)sub_144da6540(v5);
    if (v17 == NULL) {
        return NULL;
    }
    v18 = (struct s_142c98100_39 *)v17->f0x10b0_64;
    if (v18 == NULL) {
        return NULL;
    }
    v10 = (void *)v18->f0xf80_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return NULL;
    }
    if (v6 == (uint64_t)v10 || *(uint8_t *)(((char *)(v10)) + 48) != 3) {
        return NULL;
    }
    v19 = *(uint128_t *)(((char *)(v10)) + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = *(uint128_t *)(a1->f0xb0_64 + 112);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v19), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v22, v22, 1, 3), v_fneg32x4(v21)));
    v24 = v_fmul32x4(v23, v23);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 900.0f)) {
        return v10;
    }
    return NULL;
}

void *sub_142c982f0(struct s_142c982f0_0 *a1)
{
    struct s_142c982f0_32 *v1;
    struct s_142c982f0_33 *v2;

    if (a1 == NULL) {
        return (void *)a1;
    }
    if (a1->f0x30_8 == 2) {
        return (void *)a1;
    }
    v1 = (struct s_142c982f0_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142c982f0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            a1 = v2->f0x30_8 == 2 ? (struct s_142c982f0_0 *)v2 : NULL;
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}

int32_t sub_142c98330(struct s_142c8df50_0 *a1)
{
    struct s_142c98330_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142c98330_32 *)sub_142c8df50(a1);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (void *)(v2 + 1568);
            return sub_1446af0b0(((struct s_140438bd0_0 *)(v3)));
        }
    }
    return 0;
}

int8_t sub_142c98370(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_142c98370_32 *v3;
    uint64_t v6;

    if (((a2 == 1) & (uint8_t)sub_14501bbd0(a1, a2)) != 1) {
        v1 = 0;
    } else {
        v2 = a1 & 0x1ffff;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        v4 = v3->f0x30_32;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
        v6 = v2 * v3->f0x8_32 + v3->f0x0_64;
        v1 = *(uint8_t *)(((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v6 : 0) + 48) == 3;
    }
    return v1;
}

int8_t sub_142c983f0(struct class_14634d170 *a1, void *a2)
{
    uint128_t v1, v2, v3, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45;
    uint32_t v4, v6, v7, v10;
    struct s_142c983f0_32 *v5;
    uint8_t v46;
    uint128_t local_258;
    uint128_t local_248;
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
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_d8, 0);
    v1 = local_d8;
    v2 = *(uint32_u *)(g_1461672e8 + ((uint64_t)(a1->f0x362c_32 == 0) << 2));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x3550_32;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    v6 = v4 & 0x1ffff;
    v7 = v5->f0x30_32;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v11 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v9, v11));
    v13 = v_sitof32x4(v12);
    v14 = v12 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v14, 0), v17, v18);
    v20 = v_select32x4(v_sub32x4(0, v14), v17, v18);
    v21 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
    v22 = *(uint128_t *)(((char *)(a2)) + 48);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
    v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v25 = v_fadd32x4(v21, v24);
    v26 = *(uint128_t *)(((((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v7) ^ v7)) != 0 ? 0 : v6 * v5->f0x8_32 + v5->f0x0_64) + 112);
    v27 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v21), v25, 0, 4, 1, 5), v_shuffle32x4(v1, v25, 2, 1, 5, 7), 2, 1, 4, 6);
    v28 = v_fmuladd32x4(v27, u128(0x4000000040000000, 0x4000000040000000), v22);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v26);
    v31 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3610), v30);
    v32 = v_fmul32x4(v31, v31);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f)) {
        v33 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v34 = v_shuffle32x4(v31, 0, 0, 1, 6, 3);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v33 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    }
    v39 = v_fmuladd32x4(v33, u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
    sub_144f7ac60(&local_e8);
    v40 = local_e8;
    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
    sub_144f7ac60(&local_f8);
    v42 = v_fadd32x4(v41, v_fadd32x4(v39, local_f8));
    sub_144f7ac60(&local_108);
    v43 = v_fadd32x4(v41, v_fsub32x4(v39, local_108));
    sub_144f7ac60(&local_118);
    v44 = v_fadd32x4(v_fsub32x4(v39, v41), local_118);
    sub_144f7ac60(&local_128);
    v45 = local_128;
    local_178 = v33;
    local_188 = v44;
    local_198 = v43;
    local_1a8 = v42;
    local_1b8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_1c8 = v28;
    local_1d8 = v22;
    sub_144fef0d0(&local_168, &local_1d8, &local_1c8, &local_1b8, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(local_138)), ((uint64_t)(local_148)), ((uint64_t)(local_158)));
    if (local_168 != 0) {
        v46 = 1;
    } else {
        local_1f8 = v33;
        local_218 = v43;
        local_228 = v44;
        local_238 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_248 = v28;
        local_258 = v22;
        local_208 = v_fsub32x4(v39, v_fadd32x4(v41, v45));
        sub_144fef0d0(&local_1e8, &local_258, &local_248, &local_238, ((uint64_t)(&local_228)), ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(&local_1f8)), ((uint64_t)(local_138)), ((uint64_t)(local_148)), ((uint64_t)(local_158)));
        v46 = local_1e8 != 0;
    }
    return v46;
}

void sub_142c98910(struct class_14634d170 *a1)
{
    struct s_142c98910_32 *v1;
    void *v2;

    a1->f0x3630_8 = 0;
    v1 = (struct s_142c98910_32 *)sub_142c8df50(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 17);
    if (v2 != NULL) {
        VCALL(v2, 138)(v2);
    }
    sub_142c8fde0(a1); return;
}

void sub_142c98980(struct class_14634d170 *a1)
{
    uint8_t v1;
    struct s_142c98980_32 *v2;
    void *v3;

    v1 = a1->f0x3630_8 + 1;
    a1->f0x3630_8 = v1;
    if (v1 < 5) {
        return;
    }
    v2 = (struct s_142c98980_32 *)sub_142c8df50(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if (v2 != NULL) {
        v3 = (void *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))), 17);
        if (v3 != NULL) {
            VCALL(v3, 139)(v3);
        }
        sub_142c8fde0(a1); return;
    }
    return;
}

void sub_142c989f0(struct class_14634d170 *a1, void *a2)
{
    uint32_t v1, v5, v6, v18;
    uint64_t v2;
    struct s_142c989f0_32 *v3;
    void *v4, *v7, *v9;
    uint128_t v8, v10, v11, v15, v16, v17;
    float v12, v13, v14;
    uint8_t local_68[69];

    a1->f0x3630_8 = 0;
    v1 = a1->f0x3550_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    sub_142c98b80(a1, local_68, v4);
    v7 = ((char *)((void *)a1)) + 0x3610;
    *(uint128_t *)v7 = *(uint128_t *)local_68;
    v8 = *(uint128_t *)v7;
    v9 = ((char *)(a2)) + 48;
    v10 = v_fsub32x4(v8, *(uint128_u *)v9);
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12));
    a1->f0x3628_f32 = v14;
    v15 = *(uint128_t *)v9;
    v16 = v_shuffle32x4(v_fsub32x4(v8, v15), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
        *(uint128_t *)local_68 = v15;
        *(uint128_t *)&local_68[16] = v17;
        *(uint128_t *)&local_68[32] = v16;
        *(uint32_u *)&local_68[48] = 0x40000000;
        *(float_u *)&local_68[52] = v14 + 2.0f;
        *(uint64_u *)&local_68[56] = 0x3f8000003e4ccccd;
        *(uint32_u *)&local_68[64] = 0;
        *(uint8_t *)&local_68[68] = 255;
        sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_68)));
        a1->f0x3620_32 = 0;
        v18 = a1->f0x3188_32;
        if (v18 != 16) {
            a1->f0x318c_32 = v18;
        }
        a1->f0x3188_32 = 16;
    }
    return;
}

void sub_142c98b80(struct class_14634d170 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7;
    void *v3;
    uint64_t v4;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x362c_32;
    if (!(v1 == 0)) {
        if (v1 != 1) {
            v2 = *(uint128_t *)(((char *)(a3)) + 112);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v2);
            return;
        }
        v2 = *(uint128_t *)(((char *)(a3)) + 112);
        v3 = (void *)a1->f0xb0_64;
        local_48 = v2;
        sub_142c996f0(v3, a2, &local_48, -1.0f);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
            return;
        }
        v4 = (uint64_t)local_58;
        v5 = 0x3f800000;
        v6 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a3)) + 112);
        v3 = (void *)a1->f0xb0_64;
        local_68 = v2;
        sub_142c996f0(v3, a2, &local_68, 1.0f);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
            return;
        }
        v4 = (uint64_t)local_78;
        v5 = 0xbf800000;
        v6 = 0;
    }
    *(uint128_t *)v4 = v2;
    sub_142c996f0(v3, a2, ((void *)(v4)), v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)a2)) & 7) == 0) {
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v2);
        return;
    }
    return;
}

void sub_142c98cb0(struct class_14634d170 *a1, struct s_142c98cb0_1 *a2)
{
    v256_t v1, v2;
    float v3, v27, v32;
    void *v4, *v30;
    uint32_t v5;
    uint64_t v6, v31;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29;
    uint128_t local_d8;

    if ((uint8_t)sub_142c98fa0(a1) != 0) {
        return;
    }
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 0x30b0) = *(v256_u *)&a2->f0x30_32;
    *(v256_u *)(((char *)((void *)a1)) + 0x30a0) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 0x3080) = v1;
    v3 = a2->f0x30_f32;
    if (!(v3 >= 0.0f)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 9280;
    v5 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = 0;
    do {
        v7 = v5;
        v8 = (uint128_t)as_u32(as_f32(v5) * 0.63661975f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v16 = v10 & u128(0x100000001, 0x100000001);
        v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
        v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
        v19 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
        v22 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
        v23 = v_fadd32x4(v20, v22);
        v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v20), v23, 0, 4, 1, 5), v_shuffle32x4(v19, v23, 2, 1, 5, 7), 2, 1, 4, 6);
        v25 = a1->f0x3118_32;
        local_d8 = v24;
        v26 = sub_142c99260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_d8, v25);
        if ((a2->f0x44_8 & 2) == 0) {
            v27 = 0.0f;
        } else {
            v27 = as_f32((uint32_t)v26) - a1->f0x3118_f32;
        }
        v28 = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), *(uint128_u *)a2);
        v29 = a2->f0x34_32;
        v30 = ((char *)((void *)a1)) + v6;
        *(uint128_t *)(((char *)(v30)) + 9328) = v28;
        *(uint128_t *)(((char *)(v30)) + 9344) = v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28);
        *(uint32_u *)(((char *)(v30)) + 9360) = v26;
        sub_142c992e0(a1, ((struct s_142c992e0_1 *)(((char *)(v4)) + v6)));
        v31 = v6 + 96;
        if (v6 == 2976) break;
        v32 = as_f32(v5) + a2->f0x38_f32;
        v5 = as_u32(v32);
        v6 = v31;
    } while (a2->f0x30_f32 >= as_f32(v5));
    return;
}

int8_t sub_142c98fa0(struct class_14634d170 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint32_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v2, v3, v4, v36;

    v1 = a1->f0x2460_32;
    v2 = (rdx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        if (v1 != 4) {
            v4 = v1;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (r8 & 0xffffffffffffff00) | 1;
    }
    v5 = a1->f0x24c0_32;
    if (v5 != 0) {
        if (v5 != 4) {
            v4 = v5;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v6 = a1->f0x2520_32;
    if (v6 != 0) {
        if (v6 != 4) {
            v4 = v6;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v7 = a1->f0x2580_32;
    if (v7 != 0) {
        if (v7 != 4) {
            v4 = v7;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v8 = a1->f0x25e0_32;
    if (v8 != 0) {
        if (v8 != 4) {
            v4 = v8;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v9 = a1->f0x2640_32;
    if (v9 != 0) {
        if (v9 != 4) {
            v4 = v9;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v10 = a1->f0x26a0_32;
    if (v10 != 0) {
        if (v10 != 4) {
            v4 = v10;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v11 = a1->f0x2700_32;
    if (v11 != 0) {
        if (v11 != 4) {
            v4 = v11;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v12 = a1->f0x2760_32;
    if (v12 != 0) {
        if (v12 != 4) {
            v4 = v12;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v13 = a1->f0x27c0_32;
    if (v13 != 0) {
        if (v13 != 4) {
            v4 = v13;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v14 = a1->f0x2820_32;
    if (v14 != 0) {
        if (v14 != 4) {
            v4 = v14;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v15 = a1->f0x2880_32;
    if (v15 != 0) {
        if (v15 != 4) {
            v4 = v15;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v16 = a1->f0x28e0_32;
    if (v16 != 0) {
        if (v16 != 4) {
            v4 = v16;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v17 = a1->f0x2940_32;
    if (v17 != 0) {
        if (v17 != 4) {
            v4 = v17;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v18 = a1->f0x29a0_32;
    if (v18 != 0) {
        if (v18 != 4) {
            v4 = v18;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v19 = a1->f0x2a00_32;
    if (v19 != 0) {
        if (v19 != 4) {
            v4 = v19;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v20 = a1->f0x2a60_32;
    if (v20 != 0) {
        if (v20 != 4) {
            v4 = v20;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v21 = a1->f0x2ac0_32;
    if (v21 != 0) {
        if (v21 != 4) {
            v4 = v21;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v22 = a1->f0x2b20_32;
    if (v22 != 0) {
        if (v22 != 4) {
            v4 = v22;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v23 = a1->f0x2b80_32;
    if (v23 != 0) {
        if (v23 != 4) {
            v4 = v23;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v24 = a1->f0x2be0_32;
    if (v24 != 0) {
        if (v24 != 4) {
            v4 = v24;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v25 = a1->f0x2c40_32;
    if (v25 != 0) {
        if (v25 != 4) {
            v4 = v25;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v26 = a1->f0x2ca0_32;
    if (v26 != 0) {
        if (v26 != 4) {
            v4 = v26;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v27 = a1->f0x2d00_32;
    if (v27 != 0) {
        if (v27 != 4) {
            v4 = v27;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v28 = a1->f0x2d60_32;
    if (v28 != 0) {
        if (v28 != 4) {
            v4 = v28;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v29 = a1->f0x2dc0_32;
    if (v29 != 0) {
        if (v29 != 4) {
            v4 = v29;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v30 = a1->f0x2e20_32;
    if (v30 != 0) {
        if (v30 != 4) {
            v4 = v30;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v31 = a1->f0x2e80_32;
    if (v31 != 0) {
        if (v31 != 4) {
            v4 = v31;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v32 = a1->f0x2ee0_32;
    if (v32 != 0) {
        if (v32 != 4) {
            v4 = v32;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v33 = a1->f0x2f40_32;
    if (v33 != 0) {
        if (v33 != 4) {
            v4 = v33;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v34 = a1->f0x2fa0_32;
    if (v34 != 0) {
        if (v34 != 4) {
            v4 = v34;
            return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    v35 = a1->f0x3000_32;
    if (v35 == 0) {
        v36 = 0;
        return (uint8_t)v36 & (uint8_t)(uint64_t)(uint32_t)v3;
    }
    if (v35 != 4) {
        v4 = v35;
        return (uint8_t)((v4 & 0xffffffffffffff00) | 1) & (uint8_t)v2;
    }
    return (uint8_t)0 & (uint8_t)v2;
}

float sub_142c99260(struct s_1427894e0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_38;

    sub_1427894e0(a1, &local_38, 0);
    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, local_38), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32((uint32_t)a3) + f32_fma(-f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3), 1.25f, 1.25f);
    return f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
}

void sub_142c992e0(struct s_142c992e0_0 *a1, struct s_142c992e0_1 *a2)
{
    void *v1, *v21;
    uint32_t v2;
    uint64_t v3, v14, v15, v16, v17, v19, v23, v25, v26, v27;
    v256_t v4, v5, v6, v7, v8, v9, v12;
    uint128_t v10;
    struct s_142c992e0_34 *v11;
    struct s_142c992e0_32 *v13, *v20, *v22, *v24;
    uint16_t v18;
    uint8_t local_df8[32];
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1256];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = ((char *)((void *)a2)) + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)v1), 0)) & 7) != 0) {
        *(uint32_u *)&local_418[368] = 0;
        *(uint128_u *)&local_418[376] = 0;
        *(ptr_u *)&local_418[392] = local_288;
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8b8, local_dc8, 1296);
        } else {
            v2 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v2 != 0) {
                v3 = (uint64_t)v2 << 2;
                if (v2 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v2;
                }
                memcpy(local_890, local_da0, v3);
                *(uint32_u *)&local_8b8[36] = v2;
            }
            v4 = *(v256_u *)&local_da0[1056];
            v5 = *(v256_u *)&local_da0[1088];
            v6 = *(v256_u *)&local_da0[1024];
            *(v256_u *)&local_890[1101] = *(v256_u *)&local_da0[1101];
            *(v256_u *)&local_890[1088] = v5;
            *(v256_u *)&local_890[1056] = v4;
            v7 = *(v256_u *)&local_da0[1144];
            v8 = *(v256_u *)&local_da0[1176];
            *(v256_u *)&local_890[1024] = v6;
            *(v256_u *)local_418 = v7;
            *(v256_u *)&local_418[32] = v8;
            v9 = *(v256_u *)&local_da0[1224];
            *(v256_u *)&local_418[64] = *(v256_u *)&local_da0[1208];
            *(v256_u *)&local_418[80] = v9;
        }
        *(ptr_u *)local_8b8 = local_418;
        v10 = a2->f0x50_32;
        *(v256_u *)local_df8 = *(v256_u *)v1;
        v11 = (struct s_142c992e0_34 *)sub_144febb80(local_8b8);
        v12 = *(v256_u *)local_df8;
        local_dd8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        *(v256_u *)local_dc8 = v12;
        sub_1453159b0(v11, local_dc8, &local_dd8);
        v11->f0x60_8 = 1;
        *(uint64_u *)&local_890[1096] = 0x400000000;
        sub_142c95ec0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((struct s_140095710_0 *)(local_8b8)));
        *(ptr_u *)&local_418[376] = a2;
        if (a2->f0x20_32 == 3) {
            sub_144e71130(a2->f0x18_32);
            a2->f0x1e_16 = 0;
            a2->f0x20_32 = 0;
            v13 = (struct s_142c992e0_32 *)a2->f0x0_64;
            if (v13 == NULL) goto L_b25;
            memset(v13, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v14 = 0;
                v15 = 42;
                do {
                    v14 = v14 + 1;
                    v16 = a2->f0x0_64 + v15;
                    *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v16 = 0;
                    *(uint16_u *)(v16 - 2) = 0xffff;
                    v15 = v15 + 64;
                } while (v14 < a2->f0x1c_16);
            }
        }
        v17 = a2->f0x0_64;
        if (v17 == 0) {
        L_b25:
            sub_144ec6720();
            v18 = a2->f0x1c_16;
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_142c992e0_32 *)sub_144f97130(v19);
            if (v18 != 0 && v20 != NULL) {
                v21 = ((char *)((void *)v20)) + v19;
                v22 = v20;
                do {
                    *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
                } while (v22 != v21);
            }
            a2->f0x0_64 = (uint64_t)v20;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v17 = a2->f0x0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v17)), a2->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a2;
        sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v23 = *(uint64_u *)&local_418[392];
        if (__builtin_expect(!!((uint64_t)local_288 != v23 && v23 != 0), 1)) {
            sub_144d9c130(v23);
        }
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    } else {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v24 = (struct s_142c992e0_32 *)a2->f0x0_64;
        if (v24 == NULL) {
            return;
        }
        memset(v24, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = a2->f0x0_64 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < a2->f0x1c_16);
        }
    }
    return;
}

void sub_142c996f0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    float v7, v17, v20;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(a4 * 0.5f);
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 64));
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    v6 = 0;
    v7 = -1.0f;
    v8 = 0;
    do {
        v9 = sinf(v6);
        v10 = cosf(v6);
        v11 = v_shuffle32x4(v10, v9, 0, 4, -1, -1);
        v12 = v_fadd32x4(v5, v_shuffle32x4(v11, v10, 0, 1, 2, 4));
        v13 = v_fmul32x4(v11, v11);
        v14 = v_fadd32x4(v3, v12);
        v15 = v_fsub32x4(v14, v5);
        v16 = v_fmul32x4(v15, v15);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v17) || (!(0.0f > v7) && !(v7 > v17))) goto continue_b6;
        local_138 = v14;
        local_128 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v18 = *(uint128_t *)(((char *)(a1)) + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        sub_140452ce0(&local_118, &local_148, &local_138, &local_128, ((uint64_t)(local_f8)), ((uint64_t)(local_f8)), ((uint64_t)(local_108)));
        if (local_118 == 0) {
            v7 = v17;
            v8 = v12;
        }
    continue_b6:
        v20 = 0.2f + as_f32((uint32_t)v6);
        v6 = insert128(0x3e4ccccd, as_u32(v20), 0, 32);
    } while (6.2831855f > v20);
    *(uint128_t *)a2 = v8;
    return;
}

int8_t sub_142c99930(struct class_14634d170 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12;
    uint32_t v6;
    uint8_t v7;
    uint64_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), *(uint128_u *)a2), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
        return 0;
    }
    v4 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_48);
    v5 = local_48;
    v6 = movemask32x4(v_fcmp_oeq32x4(0, v5));
    v7 = ~(uint8_t)v6;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    if ((v7 & 7) != 0) {
        local_58 = v5;
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        local_68 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
        v8 = sub_142c97c50(&local_58, &local_68, v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 1.25f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 2.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        if ((uint8_t)v8 == 0) {
            return 0;
        }
    } else if (1.25f >= as_f32((uint32_t)v4)) {
        return 0;
    }
    return 1;
}

void sub_142c99aa0(struct class_14634d170 *a1, void *a2, struct s_142c99aa0_2 *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v8, v9, v11, v12, v13, v15;
    uint32_t v6;
    uint8_t v7;
    float v10, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 0x3410;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a2)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fsub32x4(v2, v4), 0, 0, 1, 6, 3);
    v6 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
    if ((~(uint8_t)v6 & 7) == 0) {
        v7 = 0;
    } else {
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 0x3430)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= 0.0f) {
            v7 = 1;
        } else {
            v7 = 0;
        }
    }
    v10 = a1->f0x3450_f32;
    a3->f0x98_8 = a3->f0x98_8 | 8;
    a3->f0x7c_32 = 0;
    a3->f0x99_8 = (a3->f0x99_8 & 0xef) | (a1->f0x3460_8 << 4);
    if (v7 == 0 && !(v10 > 2.0f)) {
        v11 = v_fsub32x4(v4, v2);
        v12 = v_fmul32x4(v11, v11);
        v13 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (0.10890001f > v14) {
            v3 = v1;
        } else {
            if (!(0.11f > as_f32((uint32_t)v13))) {
                sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_68);
                v15 = local_68;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0 || !(v14 > 1.0f) || !(a1->f0x3450_f32 > 0.1f)) {
                    a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
                    return;
                }
                local_88 = *(uint128_t *)(((char *)((void *)a1)) + 0x3420);
                local_78 = v15;
                if ((uint8_t)sub_142c97c50(&local_78, &local_88, 0.35f) != 0) {
                    a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
                    return;
                }
                sub_142c8fde0(a1);
                return;
            }
            v3 = v1;
        }
    }
    local_38 = 0;
    local_48 = 0;
    local_58 = *(uint128_t *)v3;
    sub_142c97bb0(a1, &local_58, &local_48, &local_38);
    a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
    return;
}

void sub_142c99c70(struct class_14634d170 *a1, void *a2, struct s_142c99c70_2 *a3)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v23, v24, v25,
        v29, v30;
    float v16, v20, v21, v26, v27, v28;
    uint8_t v22;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    local_148 = 0;
    v1 = ((char *)((void *)a1)) + 0x3410;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3430);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3440);
    local_d8 = v2;
    local_c8 = v4;
    local_e8 = v3;
    sub_142c97b80(&local_c8, &local_d8, &local_e8, &local_148);
    v5 = ((char *)(a2)) + 48;
    v6 = *(uint128_t *)v5;
    v7 = local_148;
    v8 = v_shuffle32x4(v_fsub32x4(v2, v6), 0, 0, 1, 6, 3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v8)) & 7) == 0 || (v9 = v_shuffle32x4(v_fmul32x4(v3, v8), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= 0.0f))), 1)) {
        v11 = v_fsub32x4(v7, v4);
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14));
        if (!(v16 > 0.0f)) {
            v17 = 0x3f800000;
        } else {
            local_108 = v2;
            local_f8 = v6;
            local_118 = v3;
            sub_142c97b80(&local_f8, &local_108, &local_118, &local_148);
            v18 = v_fsub32x4(local_148, v6);
            v19 = v_fmul32x4(v18, v18);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v17 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) / v16)), 0, 32);
        }
        v22 = 0;
    } else {
        v17 = 0x3f800000;
        v22 = 1;
    }
    v23 = v_fsub32x4(v6, v2);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = a1->f0x3454_f32;
    *(uint64_u *)&local_88[4] = 0x23f000000;
    v27 = as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.10890001f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v17));
    v28 = f32_min_x86(v26, f32_fma(-v26, f32_min_x86(1.0f, v27), v26));
    *(float_u *)local_88 = v28;
    *(uint32_u *)&local_88[12] = 5;
    v29 = sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_158, 0, 0);
    if (as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > as_f32((uint32_t)v29)) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_32 = v29;
    }
    if (__builtin_expect(!!(!(v27 > 0.95f)), 1)) {
        if (0.25f > as_f32((uint32_t)v25)) {
            if (0.1f > v28) goto L_142c99f0f;
        }
        sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_158);
        v30 = local_158;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0 || !(as_f32((uint32_t)v25) > 1.0f) || !(a1->f0x3450_f32 > 0.1f)), 1)) {
            a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
            return;
        }
        local_138 = *(uint128_t *)(((char *)((void *)a1)) + 0x3420);
        local_128 = v30;
        if ((uint8_t)sub_142c97c50(&local_128, &local_138, 0.35f) != 0) {
            a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
            return;
        }
        sub_142c8fde0(a1);
        return;
    }
L_142c99f0f:
    a3->f0x98_8 = a3->f0x98_8 | 8;
    a3->f0x7c_32 = 0;
    if (!(a1->f0x3450_f32 > 0.1f)) {
        a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
        return;
    }
    local_98 = 0;
    local_a8 = 0;
    local_b8 = *(uint128_t *)(v22 == 0 ? (uint64_t)v1 : (uint64_t)v5);
    sub_142c97bb0(a1, &local_b8, &local_a8, &local_98);
    a1->f0x3450_f32 = a1->f0x3450_f32 + *(float_u *)&g_14abbef4c;
    return;
}

void sub_142c9a050(struct class_14634d170 *a1, void *a2, struct s_142c9a050_2 *a3)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v24;
    uint8_t v11;
    float v17, v22, v23, v25, v26;
    bool v27;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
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

    local_148 = 0;
    v1 = ((char *)((void *)a1)) + 0x3410;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3430);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3440);
    local_d8 = v2;
    local_c8 = v4;
    local_e8 = v3;
    sub_142c97b80(&local_c8, &local_d8, &local_e8, &local_148);
    v5 = ((char *)(a2)) + 48;
    v6 = *(uint128_t *)v5;
    v7 = local_148;
    v8 = v_shuffle32x4(v_fsub32x4(v2, v6), 0, 0, 1, 6, 3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v8)) & 7) != 0), 0)) {
        v9 = v_shuffle32x4(v_fmul32x4(v3, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= 0.0f) {
            v11 = 1;
            goto L_b9;
        }
    }
    v12 = v_fsub32x4(v7, v4);
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15)));
    if (!(v17 > 0.0f)) {
        v11 = 0;
    } else {
        local_108 = v2;
        local_f8 = v6;
        local_118 = v3;
        sub_142c97b80(&local_f8, &local_108, &local_118, &local_148);
        v18 = v_fsub32x4(v6, v2);
        v19 = v_fmul32x4(v18, v18);
        if (0.10890001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            v11 = 0;
        } else {
            v20 = v_fsub32x4(local_148, v6);
            v21 = v_fmul32x4(v20, v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            if (1.0f - f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22)) / v17) > 0.95f) {
                v11 = 0;
            } else if (0.12f >= as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0))) {
                v11 = 0;
            } else if (0.12f >= as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0))) {
                v11 = 0;
            } else {
                if (!(as_f32((uint32_t)sub_142c94ca0(a1, a2)) > 0.5f)) {
                    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_b8);
                    v24 = local_b8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0 || !(a1->f0x3450_f32 > 0.1f)) goto L_b11;
                    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 0x3420);
                    local_128 = v24;
                    if ((uint8_t)sub_142c97c50(&local_128, &local_138, 0.35f) != 0) goto L_b11;
                    sub_142c97810(a1, 0.0f);
                    sub_142c8fde0(a1);
                    return;
                }
                v11 = 0;
            }
        }
    }
L_b9:
    a3->f0x98_8 = a3->f0x98_8 | 8;
    a3->f0x7c_32 = 0;
    if (a1->f0x3450_f32 > 0.1f) {
        sub_142c97810(a1, 0.1f);
        local_88 = 0;
        local_98 = 0;
        local_a8 = *(uint128_t *)(v11 == 0 ? (uint64_t)v1 : (uint64_t)v5);
        sub_142c97bb0(a1, &local_a8, &local_98, &local_88);
    }
L_b11:
    v25 = a1->f0x36b0_f32;
    v26 = *(float_u *)&g_14abbef4c;
    v27 = f32_unordered(v25, 0.0f);
    if (!f32_lessgreater(v25, 0.0f) && !v27) {
        sub_142c97810(a1, v26);
    }
    a1->f0x3450_f32 = v26 + a1->f0x3450_f32;
    return;
}

void sub_142c9a400(struct class_14634d170 *a1, void *a2, struct s_14546b690_1 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10;
    float v6, v7;
    uint8_t local_78[69];

    a1->f0x3400_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 0x3408, a3);
    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    v7 = f32_max_x86(3.0f, v6);
    v8 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v9 = rcpps(v8);
    a1->f0x3404_f32 = v7;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    *(uint128_t *)local_78 = *(uint128_t *)a2;
    *(uint128_t *)&local_78[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1);
    *(uint128_t *)&local_78[32] = v10;
    *(uint32_u *)&local_78[48] = 0x40000000;
    *(float_u *)&local_78[52] = v7 + 2.0f;
    *(uint64_u *)&local_78[56] = 0x3f59999a3d4ccccd;
    *(uint32_u *)&local_78[64] = 0;
    *(uint8_t *)&local_78[68] = 1;
    sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_78)));
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 12;
    return;
}

int8_t sub_142c9a520(struct s_142c8df50_0 *a1)
{
    struct s_1450718c0_0 *v1;
    uint8_t v2, v5;
    struct s_142c9a520_32 *v3, *v4;
    uint32_t v6;
    uint64_t local_20;

    v1 = (struct s_1450718c0_0 *)sub_142c8df50(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142c9a520_32 *)sub_1450718b0(v1, 1);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_20, v3->f0x2d90_16, v3->f0x2d92_8);
            v6 = *(uint32_u *)&g_14a9b3f50;
            v4 = (struct s_142c9a520_32 *)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v6);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

void sub_142c9a5b0(struct class_14634d170 *a1, float a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a5;
    if (a3 != 0) {
        a1->f0x3150_32 = 0;
    }
    a1->f0x3654_8 = a4;
    a1->f0x3655_8 = v1;
    a1->f0x3650_32 = as_u32(a2);
    v2 = a1->f0x3188_32;
    if (v2 != 14) {
        a1->f0x318c_32 = v2;
    }
    a1->f0x3188_32 = 14;
    return;
}

int32_t sub_142c9a600(struct class_14634d170 *a1, void *a2, struct s_142789530_0 *a3)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)(((char *)(a2)) + 48);
    if (((uint8_t)sub_142c9b640(a3, &local_48, 0) & 1) == 0) {
        v1 = 0;
    } else {
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_28, a3);
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_38, 0);
        v2 = v_shuffle32x4(v_fmul32x4(local_28, local_38), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v1 = ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    }
    return v1;
}

int8_t sub_142c9a690(uint32_t a1)
{
    uint128_t v1, v2, v3;
    uint8_t local_18[16];

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1))), local_18);
    *(uint32_u *)&local_18[8] = 0;
    v1 = *(uint128_t *)local_18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return 0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

void sub_142c9a6e0(struct class_14634d170 *a1, void *a2, struct s_142c9a6e0_2 *a3)
{
    struct s_142c9a6e0_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v4;
    uint8_t v15;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[130];

    if (a1->f0x33d8_f32 > 0.3f) {
        sub_142c8fde0(a1); return;
    }
    v1 = (struct s_142c9a6e0_32 *)a1->f0x33e0_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = ((char *)(a2)) + 48;
    v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), *(uint128_u *)v4);
    v6 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 9.0f) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_148);
    v7 = *(uint128_t *)local_148;
    *(uint32_u *)&local_148[8] = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        return;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)local_148 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_138);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_138)) & 7) != 0) {
        v12 = local_138;
        local_d8 = *(uint128_t *)local_148;
        local_e8 = v12;
        sub_142c97cd0(&local_138, ((uint64_t)(&local_e8)), &local_d8, 1.0f);
    } else {
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_138, 0);
    }
    v13 = a1->f0x3118_32;
    local_f8 = v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), local_138, *(uint128_u *)v4);
    local_108 = *(uint128_t *)v4;
    if ((uint8_t)sub_142c950a0(a1, &local_108, &local_f8, v13, 1, 0) == 0) {
        sub_142c9a5b0(a1, 0.1f, 0, 0, 0);
    } else {
        *(v256_u *)&local_c8[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_c8[128] = 0;
        *(uint128_t *)&local_c8[112] = 0;
        *(uint64_u *)&local_c8[104] = 0xffffffff00000000;
        v14 = (uint128_t)as_u32(a1->f0x3118_f32 * 0.5f);
        local_118 = v_fmuladd32x4(*(uint128_t *)local_148, u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)v4);
        local_128 = *(uint128_t *)v4;
        if ((uint8_t)sub_142c950a0(a1, &local_128, &local_118, v14, 1, ((uint64_t)(local_c8))) == 0) {
            v15 = (a3->f0x98_8 & 0xbc) | 3;
            *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)local_148;
            *(uint128_t *)a3 = *(uint128_t *)local_148;
            a3->f0x78_32 = 0x3f800000;
            a3->f0x70_32 = 0x3d4ccccd;
            a3->f0x98_8 = v15;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[96]));
        } else {
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[96]));
            if (__builtin_expect(!!((uint64_t)v16 == a1->f0x33e0_64), 0)) {
                if (a1->f0x33e9_8 != 1) {
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[96]));
                } else {
                    sub_142c9b840(a1, v16);
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[96]));
                }
            } else {
                sub_142c8fde0(a1);
            }
        }
        if (v16 != NULL) {
            sub_1450cb0e0(v16, &local_c8[96]);
        }
    }
    return;
}

void sub_142c9aa00(struct class_14634d170 *a1, struct s_142c9aa00_1 *a2, struct s_142c9aa00_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v41, v45;
    void *v8, *v10, *v21;
    uint8_t v9;
    float v11, v38, v43;
    struct s_142789530_0 *v22;
    uint32_t v27, v37, v42;
    uint64_t v40;
    struct s_1450cb0e0_0 *v44;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[130];

    if (a1->f0x3074_8 != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3040);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
            sub_142c94d30(a1); return;
        }
        v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            sub_142c94d30(a1); return;
        }
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v8 = ((char *)((void *)a1)) + 0x33b0;
        *(uint128_t *)v8 = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 0x33c0) = v7;
        a1->f0x33d0_32 = *(uint32_u *)&g_14abbef40;
        v9 = a3->f0x98_8;
        a3->f0x98_8 = v9 | 2;
        v10 = ((char *)((void *)a3)) + 16;
        *(uint128_t *)v10 = *(uint128_t *)v8;
        a3->f0x98_8 = v9 | 3;
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
        a3->f0x98_8 = v9 | 0x43;
        v11 = a1->f0x33d8_f32;
        if (0.1f >= v11) {
            return;
        }
        if (v11 > 0.3f) {
            sub_142c8fde0(a1); return;
        }
        *(v256_u *)&local_f8[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_f8[128] = 0;
        *(uint128_t *)&local_f8[112] = 0;
        *(uint64_u *)&local_f8[104] = 0xffffffff00000000;
        v12 = *(uint128_t *)v8;
        v13 = v_shuffle32x4(v12, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_shuffle32x4(v13, v12, 0, 1, 2, 4));
        local_108 = *(uint128_t *)v8;
        v19 = sub_142c98080(a1, &local_108);
        v20 = a1->f0x33dc_32;
        v21 = ((char *)((void *)a2)) + 48;
        local_118 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v21);
        local_128 = *(uint128_t *)v21;
        if (__builtin_expect(!!((uint8_t)sub_142c950a0(a1, &local_128, &local_118, v19, 1, ((uint64_t)(local_f8))) == 0), 0)) {
            sub_142c8fde0(a1);
        } else if ((*(uint8_t *)&local_f8[128] & 0x40) != 0) {
            if (__builtin_expect(!!(*(uint64_u *)&local_f8[96] == a1->f0x33e0_64), 1)) {
                v22 = (struct s_142789530_0 *)a1->f0xb0_64;
                if ((uint8_t)sub_142c98330(v22) != 0) {
                    sub_142c95060(v22, &local_1d8);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1d8)) & 7) == 0) goto L_b28;
                    v23 = local_1d8;
                    local_188 = *(uint128_t *)v8;
                    local_198 = v23;
                    sub_142c97cd0(&local_1d8, ((uint64_t)(&local_198)), &local_188, 1.5f);
                    v24 = local_1d8;
                    v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)v8), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if (!(0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) goto L_b28;
                    v27 = *(uint32_u *)&g_14abbef40;
                    if (v27 - a1->f0x33d4_32 < 101) goto L_b28;
                    v28 = v_shuffle32x4(v24, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
                    a1->f0x33d4_32 = v27;
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                    local_1a8 = local_1d8;
                    v34 = sub_142c98080(a1, &local_1a8);
                    v35 = a1->f0x33dc_32;
                    local_1b8 = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v21);
                    local_1c8 = *(uint128_t *)v21;
                    if ((uint8_t)sub_142c950a0(a1, &local_1c8, &local_1b8, v34, 1, 0) != 0) goto L_b28;
                    a3->f0x98_8 = (a3->f0x98_8 & 0xfc) + 1;
                    *(uint128_t *)a3 = local_1d8;
                    *(uint128_t *)v8 = local_1d8;
                    sub_142c8fde0(a1);
                    goto L_b28;
                }
                a3->f0x98_8 = a3->f0x98_8 | 8;
                v36 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v36)) * 0.5f;
                v37 = a1->f0x33dc_32;
                v38 = a1->f0x3118_f32 + 0.2f;
                sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_148, 0);
                sub_142c9b390(a1, &local_1d8, a2, local_148, v37, v38);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1d8)) & 7) != 0), 0)) {
                    *(uint128_t *)v10 = local_1d8;
                    *(uint128_t *)a3 = local_1d8;
                    a3->f0x98_8 = a3->f0x98_8 & 0xbf;
                    v40 = (uint64_t)local_158;
                    v39 = local_1d8;
                } else {
                    v39 = *(uint128_t *)v8;
                    v40 = (uint64_t)local_168;
                }
            } else {
                v39 = *(uint128_t *)v8;
                v40 = (uint64_t)local_138;
            }
            *(uint128_t *)v40 = v39;
            sub_142c9b0d0(a1, a2, ((struct s_142c9b0d0_2 *)(local_f8)), ((void *)(v40)));
        } else if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) {
            sub_142c8fde0(a1);
        } else {
            a3->f0x98_8 = a3->f0x98_8 | 8;
            v41 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v41)) * 0.5f;
            v42 = a1->f0x33dc_32;
            v43 = a1->f0x3118_f32 + 0.2f;
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_178, 0);
            sub_142c9b390(a1, &local_1d8, a2, local_178, v42, v43);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1d8)) & 7) == 0) {
                sub_142c8fde0(a1);
            } else {
                *(uint128_t *)v10 = local_1d8;
                *(uint128_t *)a3 = local_1d8;
                a3->f0x98_8 = a3->f0x98_8 & 0xbf;
                sub_142c8fde0(a1);
            }
        }
    L_b28:
        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_f8[96]));
        if (v44 == NULL) {
            return;
        }
        sub_1450cb0e0(v44, &local_f8[96]);
        return;
    }
    a3->f0x98_8 = a3->f0x98_8 | 8;
    v45 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v45)) * 0.5f;
    return;
}

void sub_142c9b0d0(struct class_14634d170 *a1, void *a2, struct s_142c9b0d0_2 *a3, void *a4)
{
    struct s_142c9b0d0_32 *v1;
    struct s_142c9b0d0_33 *v2, *v12;
    uint128_t v3, v4, v5, v7, v8, v9, v14, v15, v17, v19;
    void *v6;
    float v10, v11, v18;
    uint64_t v13;
    uint32_t v16;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[69];

    a1->f0x33d4_64 = 0;
    v1 = (struct s_142c9b0d0_32 *)a3->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    sub_145302dc0(((char *)((void *)a1)) + 0x33e0, v1);
    v2 = (struct s_142c9b0d0_33 *)a1->f0x33e0_64;
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_c8);
    v5 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), local_c8);
    a1->f0x33e8_8 = (a3->f0x81_8 >> 6) & 1;
    a1->f0x33e9_8 = a3->f0x81_8 >> 7;
    v6 = ((char *)(a2)) + 48;
    v7 = v_fsub32x4(v5, *(uint128_u *)v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    a1->f0x33dc_f32 = f32_max_x86(3.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)));
    local_f8 = *(uint128_t *)v6;
    v12 = (struct s_142c9b0d0_33 *)a1->f0x33e0_64;
    v13 = sub_142c9b640(v12, &local_f8, 0);
    v14 = *(uint128_t *)a4;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    v16 = *(uint32_u *)(g_146166210 + ((uint64_t)(((uint8_t)v13 & 2) == 0) << 2));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 0x33c0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0 || *(uint32_u *)&g_14abbef40 - a1->f0x33d0_32 >= 200) {
            sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_e8, 0);
            sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_d8, 0);
            sub_142c97cd0(local_b8, ((uint64_t)(local_e8)), local_d8, 0.5f);
            v14 = *(uint128_t *)local_b8;
        }
    }
    v17 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    v18 = a1->f0x33dc_f32 + 2.0f;
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.33333334f);
    *(uint128_t *)local_b8 = v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v6);
    *(uint128_t *)&local_b8[16] = v15;
    *(uint128_t *)&local_b8[32] = v14;
    *(uint32_u *)&local_b8[48] = v16;
    *(float_u *)&local_b8[52] = v18;
    *(uint64_u *)&local_b8[56] = 0x3f75c28f3e19999a;
    *(uint32_u *)&local_b8[64] = 0;
    *(uint8_t *)&local_b8[68] = 1;
    sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_b8)));
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 11;
    return;
}

void sub_142c9b390(struct class_14634d170 *a1, void *a2, struct s_142c9b390_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v25, v26,
        v27, v28, v29, v30;
    void *v12, *v22;
    uint64_t v13, v23;
    uint8_t v14, v24;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3050);
    v2 = a6;
    v3 = a5;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3060);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v1)) & 7) != 0), 1)) {
        v5 = v_shuffle32x4(v1, (uint128_t)a3->f0x18_32, 0, 1, 4, 3);
        local_98 = v1;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_shuffle32x4(v5, v1, 0, 1, 2, 4));
        v11 = sub_142c99260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_98, v2);
        v12 = ((char *)((void *)a3)) + 48;
        local_a8 = v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v12);
        local_b8 = *(uint128_t *)v12;
        v13 = sub_142c950a0(a1, &local_b8, &local_a8, v11, 1, 0);
        v14 = (uint8_t)v13 ^ 1;
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 1)) {
        v15 = v_shuffle32x4(v4, (uint128_t)a3->f0x18_32, 0, 1, 4, 3);
        local_c8 = v4;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v15, v4, 0, 1, 2, 4));
        v21 = sub_142c99260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_c8, v2);
        v22 = ((char *)((void *)a3)) + 48;
        local_d8 = v_fmuladd32x4(v20, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v22);
        local_e8 = *(uint128_t *)v22;
        v23 = sub_142c950a0(a1, &local_e8, &local_d8, v21, 1, 0);
        v24 = (uint8_t)v23 ^ 1;
    } else {
        v24 = 0;
    }
    if (__builtin_expect(!!((v14 | v24) != 1), 0)) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    if (((v14 ^ 1) | v24) == 1) {
        if ((v14 | (v24 ^ 1)) != 1) {
            v1 = v4;
        } else {
            v25 = *(uint128_t *)a4;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v1), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v4, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v1 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v1, v4);
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

uint64_t sub_142c9b640(struct s_142c9b640_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v36;
    bool v37;
    float v38, v39;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)(v1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v5 = *(uint128_t *)(((char *)(v1)) + 48);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v9 = *(uint128_t *)a2;
        v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_fadd32x4(v3, v5), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)(((char *)(v1)) + 32)));
        v14 = (uint32_t)v13;
        v15 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v4))));
        v18 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v20 = v_fmuladd32x4(v_fneg32x4(v19), v16, v_fmul32x4(v18, v15));
        v21 = v_fmuladd32x4(v_fneg32x4(v15), v11, v_fmul32x4(v10, v16));
        v22 = v_fmuladd32x4(v_fneg32x4(v10), v18, v_fmul32x4(v11, v19));
        v23 = v_shuffle32x4(v_fmul32x4(v20, v8), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rcpps(v25);
        v27 = v_shuffle32x4(v22, v20, 0, 4, 1, 5);
        v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
        v29 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v30 = (uint32_t)v17;
        v31 = v_fmul32x4(v28, v_shuffle32x4(v27, v29, 0, 4, 1, 5));
        v32 = v_fmul32x4(v28, v_shuffle32x4(v27, v29, 2, 6, 3, 7));
        v33 = v_fmul32x4(v28, v_shuffle32x4(v_shuffle32x4(v22, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v34 = (uint32_t)v9;
        v35 = v_fmuladd32x4(v33, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v31)))))));
        v36 = ((uint8_t)(v_fcmp_ugt32x4(v35, v5) >> 32) & 1) != 0 ? (uint32_t)((uint64_t)(((uint8_t)(v_fcmp_ugt32x4(v3, v35) >> 32) & 1) != 0) * 3 + 1) : 2;
        v37 = a3 != 0;
        if (__builtin_expect(!!(v37), 0)) {
            v38 = 0.0f;
        } else {
            v38 = as_f32((uint32_t)v5);
        }
        if (!(v38 > as_f32((uint32_t)v35))) {
            if (v37) {
                v39 = 0.0f;
            } else {
                v39 = as_f32((uint32_t)v3);
            }
            if (!(as_f32((uint32_t)v35) > v39)) {
                v2 = ((uint64_t)v36 & 0xffffffffffffff00) | ((uint8_t)v36 | 0x20);
            } else {
                v2 = ((uint64_t)v36 & 0xffffffffffffff00) | ((uint8_t)v36 | 0x10);
            }
        } else {
            v2 = ((uint64_t)v36 & 0xffffffffffffff00) | ((uint8_t)v36 | 8);
        }
    }
    return v2;
}

void sub_142c9b840(struct class_14634d170 *a1, struct s_145302dc0_1 *a2)
{
    uint32_t v1;

    a1->f0x3230_32 = 0;
    sub_145302dc0(((char *)((void *)a1)) + 0x3238, a2);
    v1 = a1->f0x3188_32;
    if (v1 != 4) {
        a1->f0x318c_32 = v1;
    }
    a1->f0x3188_32 = 4;
    return;
}

int8_t sub_142c9b880(struct s_142c9b880_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144ef6280(a1->f0x9c_32);
        if ((*(uint8_t *)(v2 + 50) & 0x20) != 0) {
            v1 = 1;
        } else {
            v1 = (*(uint8_t *)(v2 + 190) & 0x20) >> 5;
        }
    }
    return v1;
}

void sub_142c9b8c0(struct class_14634d170 *a1, void *a2, struct s_142c9b8c0_2 *a3)
{
    struct s_142c9b8c0_32 *v1;
    uint128_t v2, v3, v5, v6, v9, v10, v11, v14, v15, v16, v17, v18;
    void *v4;
    float v7, v12, v13, v19;
    bool v8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[37];

    a1->f0x3360_32 = 0;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if (a3->f0x30_8 != 3) {
        return;
    }
    sub_145302dc0(((char *)((void *)a1)) + 0x3368, a3);
    v1 = (struct s_142c9b8c0_32 *)a1->f0x3368_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_a8);
    v4 = ((char *)(a2)) + 48;
    v5 = v_fadd32x4(v_fsub32x4(local_a8, *(uint128_u *)v4), v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2));
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 0)) {
        v9 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        a1->f0x3364_f32 = f32_max_x86(4.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)));
        v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10);
        sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_c8, 0);
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_b8, 0);
        sub_142c97cd0(local_78, ((uint64_t)(local_c8)), local_b8, 0.5f);
        *(uint128_t *)local_98 = *(uint128_t *)v4;
        v19 = a1->f0x3364_f32 + 2.0f;
        *(uint128_t *)&local_98[16] = v18;
        *(uint32_u *)&local_78[16] = 0x3fc00000;
        *(float_u *)&local_78[20] = v19;
        *(uint64_u *)&local_78[24] = 0x3f6666663dcccccd;
        *(uint8_t *)&local_78[36] = 2;
        *(uint32_u *)&local_78[32] = 0;
        sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_98)));
        a1->f0x3190_32 = 7;
        a1->f0x318c_32 = a1->f0x3188_32;
        a1->f0x3188_32 = 10;
    } else {
        sub_142c8fde0(a1);
    }
    return;
}

void sub_142c9bb10(struct class_14634d170 *a1, struct s_142c9bb10_1 *a2, struct s_142c9bb10_2 *a3)
{
    uint8_t v1;
    void *v2, *v3, *v14;
    float v4, v17, v22;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v16, v21;
    uint64_t v19;
    struct s_1450cb0e0_0 *v44;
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
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[130];

    a1->f0x32f8_32 = *(uint32_u *)&g_14abbef40;
    v1 = a3->f0x98_8;
    a3->f0x98_8 = v1 | 2;
    v2 = ((char *)((void *)a1)) + 0x32b0;
    v3 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)v2;
    a3->f0x98_8 = v1 | 3;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    a3->f0x98_8 = v1 | 0x43;
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_218);
    v4 = a1->f0x32e8_f32;
    if (!(v4 > 0.1f)) {
        return;
    }
    if (v4 > 0.3f) {
        sub_142c8fde0(a1); return;
    }
    *(v256_u *)&local_108[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[112] = 0;
    *(uint16_u *)&local_108[128] = 0;
    *(uint64_u *)&local_108[104] = 0xffffffff00000000;
    v5 = *(uint128_t *)v2;
    v6 = v_shuffle32x4(v5, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_shuffle32x4(v6, v5, 0, 1, 2, 4));
    local_118 = *(uint128_t *)v2;
    v12 = sub_142c98080(a1, &local_118);
    v13 = a1->f0x32ec_32;
    v14 = ((char *)((void *)a2)) + 48;
    local_128 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v14);
    local_138 = *(uint128_t *)v14;
    if ((uint8_t)sub_142c950a0(a1, &local_138, &local_128, v12, 1, ((uint64_t)(local_108))) != 0) {
        if ((*(uint8_t *)&local_108[129] & 0x10) == 0) {
            if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) {
                sub_142c8fde0(a1);
                goto L_b20;
            }
            a3->f0x98_8 = a3->f0x98_8 | 8;
            v15 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v15)) * 0.5f;
            v16 = a1->f0x32ec_32;
            v17 = a1->f0x3118_f32 + 0.2f;
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_188, 0);
            sub_142c9b390(a1, &local_228, a2, local_188, v16, v17);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_228)) & 7) == 0) {
                sub_142c8fde0(a1);
                goto L_b20;
            }
            *(uint128_t *)v3 = local_228;
            *(uint128_t *)a3 = local_228;
            a3->f0x98_8 = a3->f0x98_8 & 0xbf;
            sub_142c8fde0(a1);
            goto L_b20;
        }
        if (a1->f0x32e0_64 != *(uint64_u *)&local_108[104]) {
            v18 = *(uint128_t *)v2;
            v19 = (uint64_t)local_148;
        } else {
            if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) goto L_142c9beb5;
            a3->f0x98_8 = a3->f0x98_8 | 8;
            v20 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v20)) * 0.5f;
            v21 = a1->f0x32ec_32;
            v22 = a1->f0x3118_f32 + 0.2f;
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_158, 0);
            sub_142c9b390(a1, &local_228, a2, local_158, v21, v22);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_228)) & 7) != 0) {
                *(uint128_t *)v3 = local_228;
                *(uint128_t *)a3 = local_228;
                a3->f0x98_8 = a3->f0x98_8 & 0xbf;
                v18 = local_228;
                v19 = (uint64_t)local_168;
            } else {
                v18 = *(uint128_t *)v2;
                v19 = (uint64_t)local_178;
            }
        }
        *(uint128_t *)v19 = v18;
        sub_142c9c180(a1, a2, ((struct s_140244da0_34 *)(local_108)), ((void *)(v19)));
        goto L_b20;
    }
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_198, 0);
    v23 = local_198;
    v24 = v_shuffle32x4(v23, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v24, v23, 0, 1, 2, 4));
    v30 = sub_142c98080(a1, &local_198);
    v31 = a1->f0x32ec_32;
    local_1a8 = v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v14);
    local_1b8 = *(uint128_t *)v14;
    if (__builtin_expect(!!((uint8_t)sub_142c950a0(a1, &local_1b8, &local_1a8, v30, 1, 0) == 0), 0)) {
        sub_142c8fde0(a1);
        goto L_b20;
    }
L_142c9beb5:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_218)) & 7) != 0) {
        v32 = local_218;
        local_1c8 = *(uint128_t *)v2;
        local_1d8 = v32;
        sub_142c97cd0(&local_218, ((uint64_t)(&local_1d8)), &local_1c8, 1.5f);
        v33 = local_218;
        v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v2), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
            v36 = v_shuffle32x4(v33, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
            local_1e8 = local_218;
            v42 = sub_142c98080(a1, &local_1e8);
            v43 = a1->f0x32ec_32;
            local_1f8 = v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v14);
            local_208 = *(uint128_t *)v14;
            if ((uint8_t)sub_142c950a0(a1, &local_208, &local_1f8, v42, 1, 0) == 0) {
                a3->f0x98_8 = (a3->f0x98_8 & 0xfc) + 1;
                *(uint128_t *)a3 = local_218;
                *(uint128_t *)v2 = local_218;
                sub_142c8fde0(a1);
            }
        }
    }
L_b20:
    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
    if (v44 != NULL) {
        sub_1450cb0e0(v44, &local_108[96]);
    }
    return;
}

void sub_142c9c180(struct class_14634d170 *a1, void *a2, struct s_142c9c180_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    float v7, v18;
    struct s_142789490_0 *v16;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[69];

    a1->f0x32e8_32 = 0;
    a1->f0x32e0_64 = a3->f0x68_64;
    v1 = ((char *)(a2)) + 48;
    v2 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v1), 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5)));
    if (v7 == 0.0f) {
        return;
    }
    a1->f0x32f0_32 = (uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a1->f0x32ec_f32 = f32_max_x86(3.0f, v7);
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v2, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), 0, 0, 1, 6, 3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0), 0)) {
        return;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)(((char *)((void *)a1)) + 0x32c0) = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v15 = *(uint128_t *)a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0), 1)) {
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 0x32d0);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0 || *(uint32_u *)&g_14abbef40 - a1->f0x32f8_32 >= 200), 1)) {
            v16 = (struct s_142789490_0 *)a1->f0xb0_64;
            if ((uint8_t)sub_142c98330(v16) != 0) {
                sub_142c9c4a0(v16, &local_d8);
                local_c8 = v_fmuladd32x4(local_d8, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)v1);
                local_e8 = *(uint128_t *)v1;
                if ((uint8_t)sub_142c9c600(a1, &local_e8, &local_c8, 0, ((uint64_t)(local_b8)), 1) != 0) {
                    v15 = *(uint128_t *)local_b8;
                    goto L_b11;
                }
                v16 = (struct s_142789490_0 *)a1->f0xb0_64;
            }
            sub_142789490(v16, local_108, 0);
            sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_f8, 0);
            sub_142c97cd0(local_b8, ((uint64_t)(local_108)), local_f8, 0.5f);
            v15 = *(uint128_t *)local_b8;
        }
    }
L_b11:
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    *(uint128_t *)local_b8 = *(uint128_t *)v1;
    v18 = a1->f0x32ec_f32 + 2.0f;
    *(uint128_t *)&local_b8[32] = v15;
    *(uint128_t *)&local_b8[16] = v17;
    *(uint32_u *)&local_b8[48] = 0x3fc00000;
    *(float_u *)&local_b8[52] = v18;
    *(uint64_u *)&local_b8[56] = 0x3f6666663dcccccd;
    *(uint8_t *)&local_b8[68] = 2;
    *(uint32_u *)&local_b8[64] = 0;
    sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_b8)));
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 9;
    return;
}

void sub_142c9c4a0(struct s_142c9c4a0_0 *a1, void *a2)
{
    struct s_142c9c4a0_32 *v1;
    struct s_142c9c4a0_33 *v2;
    struct s_142c9c4a0_34 *v3;
    struct s_142c9c4a0_35 *v4;
    struct s_142c9c4a0_36 *v5;
    uint32_t v6;
    uint128_t v7, v9, v10, v11;
    float v8;
    uint128_t local_48;

    v1 = (struct s_142c9c4a0_32 *)sub_142c8df50(a1);
    if (v1 == NULL) {
        sub_142789530(a1, a2, 0); return;
    }
    v2 = (struct s_142c9c4a0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_142789530(a1, a2, 0); return;
    }
    if (v2->f0x5e0_8 != 1) {
        sub_142789530(a1, a2, 0); return;
    }
    v3 = (struct s_142c9c4a0_34 *)v2->f0xb10_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_1446aee40(((void *)(v3->f0x78_64)), v3->f0x80_32) != 0) {
            v4 = (struct s_142c9c4a0_35 *)v2->f0xb00_64;
            if (v4 != NULL) {
                v5 = (struct s_142c9c4a0_36 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
                local_48 = *(uint128_t *)v5;
                v6 = v5->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v6, 1,   &v7);
                v8 = as_f32((uint32_t)v7) + v4->f0x4_f32;
                v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v7, as_u32(v8), 0, 32), insert128(v7, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v8 + -6.2831855f), 0, 32));
                v10 = cosf(v9);
                v11 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 4, -1, -1), v11, 0, 1, -1, 4);
                return;
            }
        }
    }
    sub_142789530(a1, a2, 0); return;
}

int32_t sub_142c9c600(struct class_14634d170 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8;
    struct s_142c9c600_32 *v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x3120_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    local_38 = *(uint128_t *)a3;
    if ((uint8_t)sub_140ce5ac0(((struct s_14000e2a0_36 *)(((char *)(v1)) + 4)), &local_38, &local_68, 0, 0, 0, 34, 0x7f7fffff) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a6 == 0), 1)) {
        v2 = a1->f0x3118_32;
        local_48 = local_68;
        local_58 = *(uint128_t *)a2;
        if ((uint8_t)sub_142c950a0(a1, &local_58, &local_48, v2, 0, 0) != 0) {
            return 0;
        }
    }
    v3 = (struct s_142c9c600_32 *)a5;
    if (a4 != NULL) {
        *(uint128_t *)a4 = local_68;
    }
    if (v3 == NULL) {
        return 1;
    }
    *(uint128_t *)v3 = v_fsub32x4(local_68, *(uint128_u *)a2);
    v3->f0x8_32 = 0;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)v3 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    return 1;
}

void sub_142c9c770(struct class_14634d170 *a1, struct s_142c9c770_1 *a2, struct s_142c9c770_2 *a3)
{
    void *v1, *v17;
    uint8_t v2, v6, v7;
    struct s_142789570_0 *v3;
    float v4, v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    struct s_1450cb0e0_0 *v30;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[130];

    v1 = ((char *)((void *)a1)) + 0x3300;
    a1->f0x3348_32 = *(uint32_u *)&g_14abbef40;
    v2 = a3->f0x98_8;
    a3->f0x98_8 = v2 | 2;
    *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)v1;
    if (a1->f0x318c_32 == 8 || a1->f0x3338_f32 > 0.15f) {
        a3->f0x98_8 = v2 | 3;
        *(uint128_t *)a3 = *(uint128_t *)v1;
        a3->f0x98_8 = v2 | 0x43;
    }
    v3 = (struct s_142789570_0 *)a1->f0xb0_64;
    if ((uint8_t)sub_142c98330(v3) != 0) {
        v4 = 2.0f;
    } else {
        v4 = 2.5f;
    }
    if (as_f32((uint32_t)sub_142789570(v3, 0)) > v4) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_f32 = v4;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_188);
    v5 = a1->f0x3338_f32;
    if (!(v5 > 0.1f)) {
        return;
    }
    if (v5 > 0.3f) {
        sub_142c8fde0(a1); return;
    }
    v6 = movemask32x4(v_fcmp_oeq32x4(0, local_188));
    *(v256_u *)&local_e8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_e8[128] = 0;
    v7 = v6 & 7;
    *(uint128_t *)&local_e8[112] = 0;
    *(uint64_u *)&local_e8[104] = 0xffffffff00000000;
    v8 = *(uint128_t *)v1;
    v9 = v_shuffle32x4(v8, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_shuffle32x4(v9, v8, 0, 1, 2, 4));
    local_f8 = *(uint128_t *)v1;
    v15 = sub_142c98080(a1, &local_f8);
    v16 = a1->f0x333c_32;
    v17 = ((char *)((void *)a2)) + 48;
    local_108 = v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v17);
    local_118 = *(uint128_t *)v17;
    if ((uint8_t)sub_142c950a0(a1, &local_118, &local_108, v15, 1, ((uint64_t)(local_e8))) != 0) {
        if ((*(uint8_t *)&local_e8[129] & 8) == 0) {
            sub_142c8fde0(a1);
            goto L_b20;
        }
        if (a1->f0x3330_64 != *(uint64_u *)&local_e8[104]) {
            local_128 = *(uint128_t *)v1;
            sub_142c9d120(a1, a2, ((struct s_142c9d120_2 *)(local_e8)), &local_128, v7 != 7);
            goto L_b20;
        }
    }
    if (__builtin_expect(!!(v7 != 7), 1)) {
        local_138 = *(uint128_t *)v1;
        v18 = local_188;
        local_148 = v18;
        sub_142c97cd0(&local_188, ((uint64_t)(&local_148)), &local_138, 1.5f);
        v19 = local_188;
        v20 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)v1), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
            v22 = v_shuffle32x4(v19, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            local_158 = local_188;
            v28 = sub_142c98080(a1, &local_158);
            v29 = a1->f0x333c_32;
            local_168 = v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v17);
            local_178 = *(uint128_t *)v17;
            if ((uint8_t)sub_142c950a0(a1, &local_178, &local_168, v28, 1, 0) == 0) {
                sub_142c8fde0(a1);
            } else {
                a3->f0x98_8 = a3->f0x98_8 | 1;
                a3->f0x78_32 = 0x3f800000;
                *(uint128_t *)a3 = local_188;
            }
        }
    }
L_b20:
    v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[96]));
    if (v30 != NULL) {
        sub_1450cb0e0(v30, &local_e8[96]);
    }
    return;
}

void sub_142c9cb80(struct class_14634d170 *a1, struct s_142c9cb80_1 *a2, struct s_142c9cb80_2 *a3)
{
    float v1, v3, v9, v10, v11, v13;
    uint128_t v2, v6, v7, v8, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t v4;
    void *v5, *v23;
    struct s_1450cb0e0_0 *v45;
    uint128_t local_1f8;
    uint128_t local_1e8;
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
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[130];

    a1->f0x3348_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x3340_f32;
    v2 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)!(2.0f <= v1), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    if (!(v1 >= 2.0f)) {
        v3 = 0.3f;
    } else {
        v3 = 0.15f;
    }
    v4 = a3->f0x98_8;
    v5 = ((char *)((void *)a1)) + 0x3300;
    a3->f0x98_8 = v4 | 2;
    *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)v5;
    a3->f0x98_8 = v4 | 3;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3310);
    a3->f0x98_8 = v4 | 0x43;
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_1f8);
    v6 = local_1f8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    if (a1->f0x318c_32 == 8 && v11 > 0.0f) {
        a3->f0x98_8 = a3->f0x98_8 | 1;
        v12 = local_1f8;
        local_118 = *(uint128_t *)v5;
        local_128 = v12;
        sub_142c97cd0(local_108, ((uint64_t)(&local_128)), &local_118, 1.5f);
        *(uint128_t *)a3 = *(uint128_t *)local_108;
    }
    v13 = a1->f0x3338_f32;
    if (!(v13 > as_f32((uint32_t)v2))) {
        return;
    }
    if (v13 > v3) {
        sub_142c8fde0(a1); return;
    }
    *(v256_u *)&local_108[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[112] = 0;
    *(uint16_u *)&local_108[128] = 0;
    *(uint64_u *)&local_108[104] = 0xffffffff00000000;
    v14 = *(uint128_t *)v5;
    v15 = v_shuffle32x4(v14, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v15, v14, 0, 1, 2, 4));
    local_138 = *(uint128_t *)v5;
    v21 = sub_142c98080(a1, &local_138);
    v22 = a1->f0x333c_32;
    v23 = ((char *)((void *)a2)) + 48;
    local_148 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v23);
    local_158 = *(uint128_t *)v23;
    if ((uint8_t)sub_142c950a0(a1, &local_158, &local_148, v21, 1, ((uint64_t)(local_108))) == 0) {
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_178, 0);
        v24 = local_178;
        v25 = v_shuffle32x4(v24, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_shuffle32x4(v25, v24, 0, 1, 2, 4));
        v31 = sub_142c98080(a1, &local_178);
        v32 = a1->f0x333c_32;
        local_188 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v23);
        local_198 = *(uint128_t *)v23;
        if ((uint8_t)sub_142c950a0(a1, &local_198, &local_188, v31, 1, 0) == 0) {
            sub_142c8fde0(a1);
            goto L_b19;
        }
    } else {
        if ((*(uint8_t *)&local_108[129] & 8) == 0) {
            sub_142c8fde0(a1);
            goto L_b19;
        }
        if (a1->f0x3330_64 != *(uint64_u *)&local_108[104]) {
            local_168 = *(uint128_t *)v5;
            sub_142c9d120(a1, a2, ((struct s_142c9d120_2 *)(local_108)), &local_168, v11 > 0.0f);
            goto L_b19;
        }
    }
    if (v11 > 0.0f) {
        local_1a8 = *(uint128_t *)v5;
        v33 = local_1f8;
        local_1b8 = v33;
        sub_142c97cd0(&local_1f8, ((uint64_t)(&local_1b8)), &local_1a8, 1.5f);
        v34 = local_1f8;
        v35 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)v5), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
            v37 = v_shuffle32x4(v34, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            local_1c8 = local_1f8;
            v43 = sub_142c98080(a1, &local_1c8);
            v44 = a1->f0x333c_32;
            local_1d8 = v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v23);
            local_1e8 = *(uint128_t *)v23;
            if ((uint8_t)sub_142c950a0(a1, &local_1e8, &local_1d8, v43, 1, 0) == 0) {
                a3->f0x98_8 = (a3->f0x98_8 & 0xfc) + 1;
                *(uint128_t *)a3 = local_1f8;
                *(uint128_t *)v5 = local_1f8;
                sub_142c8fde0(a1);
            }
        }
    }
L_b19:
    v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
    if (v45 != NULL) {
        sub_1450cb0e0(v45, &local_108[96]);
    }
    return;
}

int32_t sub_142c9d120(struct class_14634d170 *a1, void *a2, struct s_142c9d120_2 *a3, void *a4, uint8_t a5)
{
    bool v1;
    void *v2, *v16, *v17;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v25;
    float v8, v26;
    uint32_t v19;
    struct s_142789490_0 *v23, *v24;
    uint128_t local_138;
    uint8_t local_128[69];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint32_t)sub_142c9d580(a1->f0x3154_32) == 2;
    if (v1 || a1->f0x3188_32 != 8) {
        sub_142c94e10(a1, 0.5f);
    }
    a1->f0x3338_32 = 0;
    a1->f0x3330_64 = a3->f0x68_64;
    v2 = ((char *)(a2)) + 48;
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
    if (v8 == 0.0f) {
        return 4;
    }
    a1->f0x3340_32 = (uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a1->f0x333c_f32 = f32_max_x86(4.0f, v8);
    v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
    v10 = rcpps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v3), 0, 0, 1, 6, 3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v11)) & 7) == 0), 0)) {
        return 4;
    }
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = ((char *)((void *)a1)) + 0x3310;
    *(uint128_t *)v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    if ((a3->f0x81_8 & 4) == 0) {
        local_88 = *(uint128_t *)v16;
        if ((uint8_t)sub_142c9d590(a1, &local_88) != 0) {
            if (__builtin_expect(!!(!v1), 1)) {
                sub_142c9a5b0(a1, 0.25f, 0, 1, 1);
                return 0;
            }
            sub_142c94e10(a1, 0.0f);
            sub_142c9d720(a1);
        }
    }
    v17 = ((char *)((void *)a1)) + 0x3140;
    v18 = *(uint128_t *)v17;
    if (a5 == 0) {
        v19 = 0x3f666666;
    } else if (!(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) >= 2.0f)) {
        v19 = 0x3f666666;
    } else {
        sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_128);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_128)) & 7) != 0) {
            v20 = *(uint128_t *)v17;
            local_a8 = *(uint128_t *)local_128;
            local_98 = v20;
            sub_142c97cd0(&local_138, ((uint64_t)(&local_a8)), &local_98, 1.5f);
            v18 = local_138;
            v19 = 0x3f7d70a4;
        } else {
            v19 = 0x3f666666;
        }
    }
    v21 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 0x3320);
        if (!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0 || *(uint32_u *)&g_14abbef40 - a1->f0x3348_32 > 199)) {
            v21 = v22;
        } else {
            v23 = (struct s_142789490_0 *)a1->f0xb0_64;
            if ((uint8_t)sub_142c98330(v23) == 0) {
                sub_142789490(v23, local_c8, 0);
                sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_b8, 0);
                sub_142c97cd0(local_128, ((uint64_t)(local_c8)), local_b8, 0.5f);
                v21 = *(uint128_t *)local_128;
            } else {
                sub_142c9c4a0(v23, local_128);
                local_d8 = *(uint128_t *)v2;
                v24 = (struct s_142789490_0 *)a1->f0xb0_64;
                sub_142c9d730(v24, &local_138, &local_d8);
                v25 = local_138;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
                    v18 = v25;
                    v21 = *(uint128_t *)local_128;
                }
            }
        }
    }
    v26 = a1->f0x333c_f32 + 2.0f;
    *(uint128_t *)&local_128[16] = v18;
    *(uint128_t *)local_128 = *(uint128_t *)v2;
    *(uint128_t *)&local_128[32] = v21;
    *(uint32_u *)&local_128[48] = 0x3fc00000;
    *(float_u *)&local_128[52] = v26;
    *(uint32_u *)&local_128[56] = 0x3dcccccd;
    *(uint32_u *)&local_128[60] = v19;
    *(uint32_u *)&local_128[64] = 0;
    *(uint8_t *)&local_128[68] = 255;
    sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_128)));
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 8;
    return 1;
}

int32_t sub_142c9d580(uint32_t a1)
{
    return a1 != -1 ? a1 : 1;
}

int32_t sub_142c9d590(struct class_14634d170 *a1, void *a2)
{
    struct s_142789570_0 *v1;
    struct s_142c9d590_32 *v2;
    struct s_142c9d590_33 *v3;
    struct s_1440f7b60_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)sub_142c9d580(a1->f0x3154_32) != 2) {
        v1 = (struct s_142789570_0 *)a1->f0xb0_64;
        v2 = (struct s_142c9d590_32 *)sub_142c8df50(v1);
        if (v2 == NULL) {
        L_b10:
            return 0;
        }
    } else {
        if ((uint8_t)sub_144fa7490() != 0) {
            return 0;
        }
        v1 = (struct s_142789570_0 *)a1->f0xb0_64;
        v2 = (struct s_142c9d590_32 *)sub_142c8df50(v1);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_142fd5bb0(v2) != 0) {
            return 0;
        }
    }
    v3 = (struct s_142c9d590_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1440f7b60_0 *)v3->f0x10b8_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1440f7b60(v4, 300, 0xffffffff) == 0) {
        return 0;
    }
    sub_142c95060(v1, &local_58);
    v5 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return 0;
    }
    v6 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    if (2.25f > f32_max_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v6))) {
        return 0;
    }
    if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) goto L_b10;
    sub_1451fccf0(&local_68);
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v_fmul32x4(v7, local_68), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) goto L_b10;
    v10 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.9f);
}

void sub_142c9d720(struct class_14634d170 *a1)
{
    a1->f0x36d4_32 = 0x3dcccccd;
    return;
}

void sub_142c9d730(struct s_142c8df50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_142c9d730_32 *v2;
    struct s_140189280_0 *v3;
    uint64_t v4;
    float v12;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_142c98330(a1) == 0) {
        return;
    }
    v2 = (struct s_142c9d730_32 *)sub_142c8df50(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140189280_0 *)sub_144f02de0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_140189280(v3)));
    if (((v4 == (uint64_t)v2) | (v4 == 0)) == 0) {
        v5 = *(uint128_t *)(v4 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), v1), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
        if (v12 > 0.0f && 36.0f >= v12) {
            v13 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
            v14 = rcpps(v13);
            *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v7);
        }
    }
    return;
}

void sub_142c9d860(struct class_14634d170 *a1, struct s_142c9d860_1 *a2, struct s_142c9d860_2 *a3)
{
    uint32_t v1, v23;
    void *v2, *v3, *v15;
    uint8_t v4;
    float v5, v17, v18, v24;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v19, v21, v22, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    uint64_t v20;
    struct s_1450cb0e0_0 *v38;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[130];

    v1 = (uint32_t)sub_142c9d580(a1->f0x3154_32);
    v2 = ((char *)((void *)a1)) + 0x3240;
    v3 = ((char *)((void *)a3)) + 16;
    a1->f0x32ac_32 = *(uint32_u *)&g_14abbef40;
    v4 = a3->f0x98_8;
    a3->f0x98_8 = v4 | 2;
    *(uint128_t *)v3 = *(uint128_t *)v2;
    *(uint128_t *)a3 = *(uint128_t *)v2;
    a3->f0x98_8 = v4 | 3;
    a3->f0x78_32 = 0x3f800000;
    if ((uint8_t)sub_142c9e680(a1, a2, a3) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
        a3->f0x98_8 = a3->f0x98_8 | 2;
    }
    if (as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > 2.5f) {
        a3->f0x98_8 = a3->f0x98_8 | 8;
        a3->f0x7c_32 = 0x40200000;
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_248);
    v5 = a1->f0x3298_f32;
    if (!(v5 > 0.1f)) {
        return;
    }
    if (v5 > 0.3f) {
        sub_142c8fde0(a1); return;
    }
    *(v256_u *)&local_108[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[112] = 0;
    *(uint16_u *)&local_108[128] = 0;
    *(uint64_u *)&local_108[104] = 0xffffffff00000000;
    v6 = *(uint128_t *)v2;
    v7 = v_shuffle32x4(v6, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_shuffle32x4(v7, v6, 0, 1, 2, 4));
    local_118 = *(uint128_t *)v2;
    v13 = sub_142c98080(a1, &local_118);
    v14 = a1->f0x329c_32;
    v15 = ((char *)((void *)a2)) + 48;
    local_128 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15);
    local_138 = *(uint128_t *)v15;
    if ((uint8_t)sub_142c950a0(a1, &local_138, &local_128, v13, 1, ((uint64_t)(local_108))) != 0) {
        if ((*(uint8_t *)&local_108[128] & 4) == 0) {
            sub_142c8fde0(a1);
            if (v1 != 2) {
                sub_142c94e10(a1, 0.0f);
            }
            v16 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            v17 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v16));
            if (!(v17 > 1.0f)) goto L_b30;
            v18 = f32_max_x86(1.5f, v17 * 0.95f);
            if (!(v17 > v18)) goto L_b30;
            a3->f0x98_8 = a3->f0x98_8 | 8;
            a3->f0x7c_f32 = v18;
            goto L_b30;
        }
        if (a1->f0x3290_64 != *(uint64_u *)&local_108[104]) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_248)) & 7) != 0) {
                v19 = local_248;
                local_158 = *(uint128_t *)v2;
                local_168 = v19;
                sub_142c97cd0(local_148, ((uint64_t)(&local_168)), &local_158, 0.5f);
                v20 = (uint64_t)local_148;
                goto L_b29;
            }
            v21 = *(uint128_t *)v2;
            v20 = (uint64_t)local_178;
        } else {
            if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) goto L_142c9db5d;
            a3->f0x98_8 = a3->f0x98_8 | 8;
            v22 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v22)) * 0.5f;
            v23 = a1->f0x329c_32;
            v24 = a1->f0x3118_f32 + 0.2f;
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_188, 0);
            sub_142c9b390(a1, &local_238, a2, local_188, v23, v24);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_238)) & 7) != 0), 0)) {
                *(uint128_t *)v3 = local_238;
                *(uint128_t *)a3 = local_238;
                a3->f0x98_8 = a3->f0x98_8 & 0xbf;
                v20 = (uint64_t)local_198;
                v21 = local_238;
            } else {
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_248)) & 7) != 0), 0)) {
                    v25 = local_248;
                    local_1b8 = *(uint128_t *)v2;
                    local_1c8 = v25;
                    sub_142c97cd0(local_1a8, ((uint64_t)(&local_1c8)), &local_1b8, 0.5f);
                    v20 = (uint64_t)local_1a8;
                    goto L_b28;
                }
                v21 = *(uint128_t *)v2;
                v20 = (uint64_t)local_1d8;
            }
        }
        *(uint128_t *)v20 = v21;
    L_b28:
    L_b29:
        sub_142c9e790(a1, a2, ((struct s_142c9e790_2 *)(local_108)), ((void *)(v20)));
        goto L_b30;
    }
L_142c9db5d:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_248)) & 7) != 0) {
        v26 = local_248;
        local_1e8 = *(uint128_t *)v2;
        local_1f8 = v26;
        sub_142c97cd0(&local_248, ((uint64_t)(&local_1f8)), &local_1e8, 1.5f);
        v27 = local_248;
        v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)v2), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            v30 = v_shuffle32x4(v27, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            local_208 = local_248;
            v36 = sub_142c98080(a1, &local_208);
            v37 = a1->f0x329c_32;
            local_218 = v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)v15);
            local_228 = *(uint128_t *)v15;
            if ((uint8_t)sub_142c950a0(a1, &local_228, &local_218, v36, 1, 0) == 0) {
                sub_142c8fde0(a1);
            }
        }
    }
L_b30:
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[96]));
    if (v38 != NULL) {
        sub_1450cb0e0(v38, &local_108[96]);
    }
    return;
}

void sub_142c9dea0(struct class_14634d170 *a1, struct s_142c9dea0_1 *a2, struct s_142c9dea0_2 *a3)
{
    uint32_t v1, v25, v32;
    uint8_t v2, v5;
    void *v3, *v4, *v23;
    bool v6;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v27, v29, v31,
        v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58;
    float v13, v26, v33;
    uint64_t v28, v30, v36;
    struct s_1450cb0e0_0 *v59;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[130];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint32_t)sub_142c9d580(a1->f0x3154_32);
    a1->f0x32ac_32 = *(uint32_u *)&g_14abbef40;
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_298);
    v2 = a3->f0x98_8;
    v3 = ((char *)((void *)a1)) + 0x3240;
    a3->f0x98_8 = v2 | 2;
    v4 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v4 = *(uint128_t *)v3;
    a3->f0x98_8 = v2 | 0x43;
    a3->f0x78_32 = 0x3f800000;
    v5 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_298)) & 7;
    v6 = v5 != 7;
    if (v6) {
        v7 = local_298;
        local_88 = *(uint128_t *)v3;
        local_98 = v7;
        sub_142c97cd0(local_288, ((uint64_t)(&local_98)), &local_88, 0.5f);
        *(uint128_t *)a3 = *(uint128_t *)local_288;
    } else {
        v8 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3270), *(uint128_u *)v3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    }
    if ((uint8_t)sub_142c9e680(a1, a2, a3) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)v4;
        *(uint128_t *)a3 = *(uint128_t *)v4;
        a3->f0x98_8 = a3->f0x98_8 & 0xbf;
    }
    v13 = a1->f0x3298_f32;
    if (!(v13 > 0.05f)) {
        return;
    }
    if (v13 > 0.2f) {
        sub_142c8fde0(a1); return;
    }
    *(v256_u *)&local_288[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_288[112] = 0;
    *(uint16_u *)&local_288[128] = 0;
    *(uint64_u *)&local_288[104] = 0xffffffff00000000;
    v14 = *(uint128_t *)v3;
    v15 = v_shuffle32x4(v14, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v15, v14, 0, 1, 2, 4));
    local_a8 = *(uint128_t *)v3;
    v21 = sub_142c98080(a1, &local_a8);
    v22 = a1->f0x329c_32;
    v23 = ((char *)((void *)a2)) + 48;
    local_b8 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v23);
    local_c8 = *(uint128_t *)v23;
    if ((uint8_t)sub_142c950a0(a1, &local_c8, &local_b8, v21, 1, ((uint64_t)(local_288))) != 0) {
        if ((*(uint8_t *)&local_288[128] & 4) == 0) {
            if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) {
                a3->f0x98_8 = a3->f0x98_8 | 8;
                v24 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v24)) * 0.5f;
                v25 = a1->f0x329c_32;
                v26 = a1->f0x3118_f32 + 0.2f;
                sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_178, 0);
                sub_142c9b390(a1, &local_2a8, a2, local_178, v25, v26);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_2a8)) & 7) != 0) {
                    *(uint128_t *)v4 = local_2a8;
                    *(uint128_t *)a3 = local_2a8;
                    a3->f0x98_8 = a3->f0x98_8 & 0xbf;
                }
            }
            if (v1 == 2) {
                sub_142c8fde0(a1);
                goto L_b33;
            }
            sub_142c94e10(a1, 0.0f);
            sub_142c8fde0(a1);
            goto L_b33;
        }
        if (a1->f0x3290_64 != *(uint64_u *)&local_288[104]) {
            if (v6) {
                v27 = local_298;
                local_e8 = *(uint128_t *)v3;
                local_f8 = v27;
                sub_142c97cd0(local_d8, ((uint64_t)(&local_f8)), &local_e8, 0.5f);
                v28 = (uint64_t)local_d8;
                sub_142c9e790(a1, a2, ((struct s_142c9e790_2 *)(local_288)), ((void *)(v28)));
                goto L_b33;
            }
            v29 = *(uint128_t *)v3;
            v30 = (uint64_t)local_108;
            *(uint128_t *)v30 = v29;
        } else {
            if ((uint8_t)sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) goto L_b16;
            a3->f0x98_8 = a3->f0x98_8 | 8;
            v31 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
            a3->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v31)) * 0.5f;
            v32 = a1->f0x329c_32;
            v33 = a1->f0x3118_f32 + 0.2f;
            sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_118, 0);
            sub_142c9b390(a1, &local_2a8, a2, local_118, v32, v33);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_2a8)) & 7) != 0), 0)) {
                *(uint128_t *)v4 = local_2a8;
                *(uint128_t *)a3 = local_2a8;
                a3->f0x98_8 = a3->f0x98_8 & 0xbf;
                v34 = local_2a8;
                v30 = (uint64_t)local_128;
                *(uint128_t *)v30 = v34;
            } else {
                if (v6) {
                    v35 = local_298;
                    local_148 = *(uint128_t *)v3;
                    local_158 = v35;
                    sub_142c97cd0(local_138, ((uint64_t)(&local_158)), &local_148, 0.5f);
                    v36 = (uint64_t)local_138;
                    sub_142c9e790(a1, a2, ((struct s_142c9e790_2 *)(local_288)), ((void *)(v36)));
                    goto L_b33;
                }
                v37 = *(uint128_t *)v3;
                v30 = (uint64_t)local_168;
                *(uint128_t *)v30 = v37;
            }
        }
        sub_142c9e790(a1, a2, ((struct s_142c9e790_2 *)(local_288)), ((void *)(v30)));
        goto L_b33;
    }
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_188, 0);
    v38 = local_188;
    v39 = v_shuffle32x4(v38, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_shuffle32x4(v39, v38, 0, 1, 2, 4));
    v45 = sub_142c98080(a1, &local_188);
    v46 = a1->f0x329c_32;
    local_198 = v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v23);
    local_1a8 = *(uint128_t *)v23;
    if ((uint8_t)sub_142c950a0(a1, &local_1a8, &local_198, v45, 1, 0) == 0) {
        sub_142c8fde0(a1);
        goto L_b33;
    }
L_b16:
    if (v5 != 7) {
        local_1b8 = *(uint128_t *)v3;
        v47 = local_298;
        local_1c8 = v47;
        sub_142c97cd0(&local_298, ((uint64_t)(&local_1c8)), &local_1b8, 1.5f);
        v48 = local_298;
        v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)v3), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
            v51 = v_shuffle32x4(v48, (uint128_t)a2->f0x18_32, 0, 1, 4, 3);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = v_fcmp_olt32x4(0, v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
            local_1d8 = local_298;
            v57 = sub_142c98080(a1, &local_1d8);
            v58 = a1->f0x329c_32;
            local_1e8 = v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v23);
            local_1f8 = *(uint128_t *)v23;
            if ((uint8_t)sub_142c950a0(a1, &local_1f8, &local_1e8, v57, 1, 0) == 0) {
                *(uint128_t *)v3 = local_298;
                sub_142c8fde0(a1);
            }
        }
    }
L_b33:
    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_288[96]));
    if (v59 != NULL) {
        sub_1450cb0e0(v59, &local_288[96]);
    }
    return;
}

int8_t sub_142c9e680(struct class_14634d170 *a1, void *a2, void *a3)
{
    struct s_142c8df50_0 *v1;
    uint128_t v2, v4, v5, v7;
    void *v3, *v8;
    float v6;
    uint64_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142c8df50_0 *)a1->f0xb0_64;
    if ((uint8_t)sub_142c98330(v1) == 0) {
        return 0;
    }
    sub_142c9c4a0(v1, &local_78);
    v2 = local_78;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 1)) {
        return 0;
    }
    v3 = ((char *)(a3)) + 16;
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (v6 > 0.0f && 0.8f > v6) {
        local_48 = local_78;
        v7 = sub_142c98080(a1, &local_48);
        v8 = ((char *)(a2)) + 48;
        local_58 = v_fmuladd32x4(v2, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v8);
        local_68 = *(uint128_t *)v8;
        v9 = sub_142c95af0(a1, &local_68, &local_58, v7, 1, 0);
        if ((uint8_t)v9 == 0) {
            *(uint128_t *)v3 = local_78;
            return 1;
        }
    }
    return 0;
}

int32_t sub_142c9e790(struct class_14634d170 *a1, void *a2, struct s_142c9e790_2 *a3, void *a4)
{
    void *v1, *v2, *v17;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v20, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    float v8, v9, v34;
    int32_t v18, v37, v38;
    uint8_t v21, v36;
    struct s_142c9e790_32 *v23, *v35;
    uint128_t local_168;
    uint8_t local_158[69];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    if ((uint32_t)sub_142c9d580(a1->f0x3154_32) == 2 || a1->f0x3188_32 != 7) {
        sub_142c94e10(a1, 0.5f);
    }
    a1->f0x3298_32 = 0;
    v1 = ((char *)((void *)a1)) + 0x3250;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3260) = *(uint128_t *)(((char *)((void *)a3)) + 16);
    a1->f0x3290_64 = a3->f0x68_64;
    a1->f0x32a4_32 = a3->f0x78_32;
    v2 = ((char *)(a2)) + 48;
    v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
    if (v8 == 0.0f) {
        return 4;
    }
    v9 = as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0));
    a1->f0x32a0_f32 = v9;
    if (1.0f >= v9) {
        return 4;
    }
    a1->f0x329c_f32 = f32_max_x86(4.0f, v8);
    v10 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
    v11 = rcpps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v3), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
        return 4;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = ((char *)((void *)a1)) + 0x3270;
    *(uint128_t *)v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    if ((a3->f0x80_8 & 0x10) == 0 && (a3->f0x81_8 & 4) == 0) {
        v18 = a1->f0x32a4_32;
        local_88 = *(uint128_t *)v17;
        if ((uint8_t)sub_142c9ecc0(a1, &local_88, v18) != 0) {
            if ((uint32_t)sub_142c9d580(a1->f0x3154_32) != 2) {
                sub_142c9a5b0(a1, 0.25f, 0, 1, 1);
                return 0;
            }
            sub_142c9d720(a1);
        }
    }
    v19 = *(uint128_t *)a4;
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
        v21 = 1;
    } else {
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 0x3280);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0) {
        } else if (*(uint32_u *)&g_14abbef40 - a1->f0x32ac_32 <= 99) {
            v19 = v22;
            v21 = 3;
            goto L_b23;
        }
        v23 = (struct s_142c9e790_32 *)a1->f0xb0_64;
        if ((uint8_t)sub_142c98330(v23) == 0) {
            sub_142789490(v23, &local_168, 0);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0xb0_64 + 156)))), local_158);
            *(uint32_u *)&local_158[8] = 0;
            v24 = *(uint128_t *)local_158;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0) {
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                v30 = local_168;
                *(uint128_t *)local_158 = v29;
                local_d8 = v29;
                local_c8 = u128(0x3f19999a3f19999a, 0x3f19999a3f19999a);
                local_e8 = v30;
                sub_145180510(&local_168, &local_c8, &local_d8, &local_e8);
            }
            sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_a8, 0);
            sub_142c97cd0(&local_98, ((uint64_t)(&local_168)), local_a8, 0.7f);
            v19 = local_98;
            v21 = 3;
        } else {
            local_f8 = *(uint128_t *)v2;
            sub_142c9d730(v23, local_158, &local_f8);
            v31 = *(uint128_t *)local_158;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) {
                v21 = 3;
            } else {
                v19 = v31;
                v20 = v31;
                v21 = 3;
            }
        }
    }
L_b23:
    v32 = *(uint128_t *)v2;
    v33 = (uint128_t)as_u32(a1->f0x32a0_f32 * 0.33333334f);
    sub_144f7ac60(&local_b8);
    v34 = a1->f0x329c_f32 + 2.0f;
    *(uint128_t *)local_158 = v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v32, local_b8));
    *(uint128_t *)&local_158[16] = v20;
    *(uint128_t *)&local_158[32] = v19;
    *(uint32_u *)&local_158[48] = 0x3fc00000;
    *(float_u *)&local_158[52] = v34;
    *(uint64_u *)&local_158[56] = 0x3f7ae1483dcccccd;
    *(uint32_u *)&local_158[64] = 0;
    *(uint8_t *)&local_158[68] = v21;
    local_108 = *(uint128_t *)a3;
    v35 = (struct s_142c9e790_32 *)a1->f0xb0_64;
    v36 = (uint8_t)sub_142c9b640(v35, &local_108, 1);
    if ((v36 & 8) != 0) {
        v37 = 2;
        *(uint32_u *)&local_158[64] = v37;
    } else if ((v36 & 0x10) != 0) {
        v38 = 1;
        *(uint32_u *)&local_158[64] = v38;
    }
    sub_142c98cb0(a1, ((struct s_142c98cb0_1 *)(local_158)));
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 7;
    return 1;
}

int8_t sub_142c9ecc0(struct class_14634d170 *a1, void *a2, float a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142c9ecc0_32 *v3, *v11;
    struct s_142c9ecc0_33 *v4;
    bool v5;
    struct s_142c9ecc0_34 *v6;
    struct s_1440f7b60_0 *v7;
    uint128_t v8, v9, v12, v13, v15, v16;
    float v10;
    uint64_t v14;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint32_t)sub_142c9d580(a1->f0x3154_32);
    if (__builtin_expect(!!(((0.25f > a3) | (uint8_t)sub_144fa7490()) != 0), 0)) {
    L_b8:
        v2 = 0;
    L_b9:
        return v2;
    }
    v3 = (struct s_142c9ecc0_32 *)a1->f0xb0_64;
    v4 = (struct s_142c9ecc0_33 *)sub_142c8df50(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v1 != 2;
    if (!v5) {
        if ((uint8_t)sub_142fd5bb0(v4) != 0) {
            return 0;
        }
    }
    v6 = (struct s_142c9ecc0_34 *)sub_144da6540(v4->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1440f7b60_0 *)v6->f0x10b8_64;
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1440f7b60(v7, 300, 0xffffffff) == 0) {
        return 0;
    }
    sub_142c95060(v3, &local_58);
    v8 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        return 0;
    }
    v9 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    v10 = f32_max_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v9));
    if (v5) {
        if (2.0f > v10) {
            return 0;
        }
        v11 = (struct s_142c9ecc0_32 *)a1->f0xb0_64;
    } else {
        v12 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 0;
        }
        v11 = (struct s_142c9ecc0_32 *)a1->f0xb0_64;
        if (as_f32((uint32_t)sub_142c9ee80(v11->f0x9c_32, a1->f0x3104_32)) > v10) goto L_b8;
    }
    v14 = sub_142c98330(v11);
    if ((uint8_t)v14 == 0) {
        sub_1451fccf0(&local_68);
        v15 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, local_68), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v2 = !(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
        goto L_b9;
    }
    return 0;
}

float sub_142c9ee80(uint32_t a1, uint32_t a2)
{
    struct s_142c9ee80_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint64_t v5, v6;
    float v7;
    struct s_142c9ee80_33 *v8;

    v1 = (struct s_142c9ee80_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        v2 = 1000;
        v3 = 0x3f800000;
    } else {
        v4 = v1->f0x54_32;
        if (__builtin_expect(!!(v4 > 3), 0)) {
            v2 = 1000;
            v3 = 0x3f733333;
        } else {
            v5 = (uint64_t)v4 << 2;
            v2 = *(uint32_u *)(g_14634d2c8 + v5);
            v3 = *(uint32_u *)(g_14634d2d8 + v5);
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a2 < v2), 0)) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.25f), 0, 32);
    }
    v6 = ((uint64_t)(sub_1450dbe50(a1)));
    if (v6 == 0) {
        v7 = as_f32((uint32_t)v3);
    } else {
        v8 = (struct s_142c9ee80_33 *)sub_144df8430(((void *)(v6)));
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8->f0x40_f32 / v8->f0x38_f32 < 0.25f), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.75f), 0, 32), v3));
    }
    return f32_fma(v7, 0.9990001f, 2.001f);
}

void *sub_142c9ef40(struct s_142c9ef40_0 *a1)
{
    struct s_142c9ef40_32 *v1;

    for (;;) {
        if (a1 == NULL) {
            return (void *)a1;
        }
        if (a1->f0x30_8 == 2 && (uint8_t)(a1->f0xfa_8 - 15) > 252) break;
        v1 = (struct s_142c9ef40_32 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v1 != NULL) goto continue_142c9ef70;
        a1 = NULL;
        return (void *)a1;
    continue_142c9ef70:
        a1 = (struct s_142c9ef40_0 *)v1->f0x10_64;
        if (a1 == NULL) {
            return (void *)a1;
        }
    }
    return (void *)a1;
}

void sub_142c9ef80(struct class_14634d170 *a1, struct s_14546b690_1 *a2, void *a3, void *a4)
{
    uint32_t v1;

    sub_14546b690(((char *)((void *)a1)) + 0x31e8, a2);
    *(uint128_t *)(((char *)((void *)a1)) + 0x31f0) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3200) = *(uint128_t *)a4;
    a1->f0x3210_32 = 0;
    v1 = a1->f0x3188_32;
    if (v1 != 6) {
        a1->f0x318c_32 = v1;
    }
    a1->f0x3188_32 = 6;
    return;
}

int8_t sub_142c9eff0(struct s_1427894e0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3;
    float v4;
    uint128_t local_48;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return 1;
    }
    sub_1427894e0(a1, &local_48, 0);
    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, local_48), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v3) > -1.0f)) {
        v4 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v3))) {
        v4 = 0.0f;
    } else {
        v4 = as_f32((uint32_t)as_u128(acosf(v3)));
    }
    return a3 >= v4;
}

void sub_142c9f090(struct class_14634d170 *a1)
{
    uint32_t v1;

    sub_142c95330(*(uint32_u *)(a1->f0xb0_64 + 156));
    v1 = a1->f0x3188_32;
    if (v1 != 19) {
        a1->f0x318c_32 = v1;
    }
    a1->f0x3658_32 = 0;
    a1->f0x3188_32 = 19;
    return;
}

void sub_142c9f0e0(struct class_14634d170 *a1, void *a2, struct s_142c9f0e0_2 *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[130];

    v1 = ((char *)((void *)a1)) + 0x31d0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        sub_142c94ff0(*(uint32_u *)(a1->f0xb0_64 + 156), ((char *)((void *)a1)) + 0x31c0, v1, 20.0f);
    }
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_108);
    sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_d8, 0);
    *(v256_u *)&local_c8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_c8[112] = 0;
    *(uint16_u *)&local_c8[128] = 0;
    *(uint64_u *)&local_c8[104] = 0xffffffff00000000;
    v2 = ((char *)(a2)) + 48;
    v3 = a1->f0x3118_32;
    local_e8 = v_fmuladd32x4(local_d8, u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)v2);
    local_f8 = *(uint128_t *)v2;
    if ((uint8_t)sub_142c950a0(a1, &local_f8, &local_e8, v3, 0, ((uint64_t)(local_c8))) == 0) {
        sub_142c8fde0(a1);
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(local_108, *(uint128_u *)&local_c8[16]), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (-0.8f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            a3->f0x98_8 = a3->f0x98_8 | 8;
            a3->f0x7c_32 = 0;
        } else {
            sub_142c8fde0(a1);
        }
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[96]));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_c8[96]);
    }
    return;
}

int32_t sub_142c9f270(struct class_14634d170 *a1, void *a2)
{
    uint128_t v1, v3, v6, v7, v12, v19, v20, v21, v25, v26, v27, v33, v34;
    void *v2, *v4, *v9;
    uint64_t v5, v13, v14, v22, v23, v28;
    float v8;
    v256_t v10, v11;
    int8_t v15, v30, v32, v36;
    struct s_142c9f270_32 *v16;
    uint32_t v17, v31, v35;
    struct s_142c9f270_33 *v18;
    struct s_142c9f270_34 *v24;
    struct s_1409629a0_0 *v29;
    struct s_1450cb0e0_0 *v37;
    uint8_t local_178[130];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(v256_u *)&local_178[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_178[128] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint64_u *)&local_178[104] = 0xffffffff00000000;
    v1 = a1->f0x3150_32;
    v2 = ((char *)((void *)a1)) + 0x3140;
    v3 = a1->f0x3118_32;
    v4 = ((char *)(a2)) + 48;
    local_58 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)v2, *(uint128_u *)v4);
    local_68 = *(uint128_t *)v4;
    if ((uint8_t)sub_142c950a0(a1, &local_68, &local_58, v3, 1, ((uint64_t)(local_178))) == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)&local_178[64];
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        if (v8 != 0.0f) {
            v9 = ((char *)((void *)a1)) + 7120;
            v10 = *(v256_u *)local_178;
            v11 = *(v256_u *)&local_178[32];
            *(v256_u *)(((char *)((void *)a1)) + 7184) = *(v256_u *)&local_178[64];
            *(v256_u *)(((char *)((void *)a1)) + 7152) = v11;
            *(v256_u *)v9 = v10;
            if ((void *)v9 != local_178) {
                sub_145302dc0(((char *)((void *)a1)) + 7216, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[96])));
            }
            v12 = *(uint128_u *)&local_178[104];
            *(uint128_u *)(((char *)((void *)a1)) + 7234) = *(uint128_u *)&local_178[114];
            *(uint128_u *)(((char *)((void *)a1)) + 7224) = v12;
            v13 = sub_1409629a0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
            v14 = sub_142ca3cb0(a1, ((struct s_140026960_0 *)(*(uint64_u *)&local_178[96])), *(uint8_t *)&local_178[129]);
            if ((uint8_t)v13 != 0 || (uint8_t)v14 == 0) {
                if ((*(uint8_t *)&local_178[129] & 0x20) != 0) {
                    v5 = 0;
                } else if ((uint8_t)sub_142ca2fe0(a1, ((struct s_142ca2fe0_1 *)(local_178)), 0) != 0) {
                    v5 = 0;
                } else {
                    v15 = *(uint8_t *)&local_178[128];
                    if ((v15 & 0x20) != 0) {
                        v16 = (struct s_142c9f270_32 *)sub_142c9ef40(((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[96])));
                        if (v16 != NULL) {
                            v17 = v16->f0x9c_32;
                            v18 = (struct s_142c9f270_33 *)sub_144e2a320(v17);
                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v17))), &local_e8);
                            v19 = local_e8;
                            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            if (!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                                v22 = v15;
                            } else {
                                if (v18->f0x20_64 != 0) {
                                    v23 = v15;
                                    v5 = (v23 & 0xffffffffffffff00) | 1;
                                    goto L_b43;
                                }
                                if (v18->f0x28_64 != 0) {
                                    v5 = 1;
                                    goto L_b43;
                                }
                                v22 = 1;
                            }
                            local_78 = *(uint128_t *)v2;
                            local_88 = *(uint128_t *)v4;
                            sub_142ca3ee0(a1, v16, &local_88, &local_78, ((uint64_t)(local_178)));
                            v5 = (v22 & 0xffffffffffffff00) | 1;
                            goto L_b43;
                        }
                    }
                    if ((v15 & 2) != 0) {
                        v24 = (struct s_142c9f270_34 *)sub_142c982f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[96])));
                        if (v24 != NULL) {
                            if ((uint8_t)sub_142c96e70(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v24) != 0) {
                                v5 = 0;
                                goto L_b43;
                            }
                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v24->f0x9c_32))), &local_e8);
                            v25 = local_e8;
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            if (0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
                                v5 = 1;
                                goto L_b43;
                            }
                            local_98 = *(uint128_t *)v2;
                            local_a8 = *(uint128_t *)v4;
                            ((__regs_t (*)(FD_ANYARGS))sub_142ca40e0)(a1, v24, &local_a8, &local_98, local_178,   &v28);
                            if ((uint8_t)v28 == 0) {
                                v5 = 0;
                                goto L_b43;
                            }
                            a1->f0x3190_32 = 2;
                            v5 = 1;
                            goto L_b43;
                        }
                    }
                    v29 = (struct s_1409629a0_0 *)a1->f0xb0_64;
                    if ((uint8_t)sub_142c98330(v29) == 0) {
                        v5 = v15;
                        v30 = 0;
                    } else {
                        v30 = (uint8_t)sub_142ca3a80(v29, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[96])), v15);
                        v5 = *(uint8_t *)&local_178[128];
                    }
                    if (((((uint8_t)v5 & 0x40) == 0) | v30) == 0) {
                        local_b8 = *(uint128_t *)v2;
                        sub_142ca43b0(a1, a2, &local_b8, ((struct s_142c9b0d0_2 *)(local_178)));
                        v5 = (v5 & 0xffffffffffffff00) | 1;
                    } else {
                        if (((uint8_t)v5 & 4) != 0) {
                            a1->f0x3190_32 = 4;
                            local_c8 = 0;
                            v31 = (uint32_t)sub_142c9e790(a1, a2, ((struct s_142c9e790_2 *)(local_178)), &local_c8);
                            if (v31 == 4) {
                                v5 = 0;
                                goto L_b43;
                            }
                            v5 = (v5 & 0xffffffffffffff00) | 1;
                            if (v31 <= 1) goto L_b43;
                        }
                        v32 = *(uint8_t *)&local_178[129];
                        if ((((v32 & 8) == 0) | (uint8_t)v13) == 0) {
                            v5 = (v5 & 0xffffffffffffff00) | 1;
                            if ((v32 & 4) != 0) {
                                v33 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)v4);
                                v34 = v_fmul32x4(v33, v33);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 36.0f) goto L_b43;
                            }
                            a1->f0x3190_32 = 5;
                            local_d8 = 0;
                            v35 = (uint32_t)sub_142c9d120(a1, a2, ((struct s_142c9d120_2 *)(local_178)), &local_d8, 0);
                            if (v35 == 4) {
                                v5 = 0;
                                goto L_b43;
                            }
                            if (v35 <= 1) goto L_b43;
                        }
                        v36 = *(uint8_t *)&local_178[128];
                        if (((uint8_t)v13 | v30 | !sub_overflow_s8(0, v36 & 0xc0)) == 0) {
                            sub_142c9b8c0(a1, a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[96])));
                            v5 = (v5 & 0xffffffffffffff00) | 1;
                        } else {
                            if ((v36 & 1) != 0) {
                                if ((uint8_t)sub_140299090(((void *)(a1->f0x3678_64))) == 0) {
                                    if ((uint8_t)sub_142ca44e0(a1, a2) == 0) {
                                        a1->f0x3190_32 = 1;
                                        v5 = (v5 & 0xffffffffffffff00) | 1;
                                        goto L_b43;
                                    }
                                }
                            }
                            if (*(uint32_u *)&local_178[124] != 6) {
                                a1->f0x3190_32 = 0;
                                v5 = (v5 & 0xffffffffffffff00) | 1;
                            } else {
                                a1->f0x3190_32 = 9;
                                sub_142ca4550(a1, local_178);
                                v5 = (v5 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            } else {
                a1->f0x36cc_8 = 1;
                v5 = 0;
            }
        } else {
            v5 = 0;
        }
    }
L_b43:
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[96]));
    if (v37 != NULL) {
        sub_1450cb0e0(v37, &local_178[96]);
    }
    return v5;
}

int32_t sub_142c9f7d0(struct class_14634d170 *a1, void *a2, struct s_142c9f7d0_2 *a3)
{
    uint64_t rbp;
    uint128_t v1, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v31, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54,
        v56, v58, v60, v64, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    int32_t v2, v10, v61;
    void *v3, *v27, *v32, *v65;
    uint64_t v4, v18, v55, v59, v62;
    struct s_141fa9530_0 *v5;
    struct s_142c9f7d0_33 *v6;
    struct s_142c9f7d0_34 *v7;
    uint8_t v8, v51, v67;
    struct s_142c9f7d0_35 *v9;
    bool v12;
    struct s_142c9f7d0_32 *v13, *v53;
    struct s_142c9f7d0_36 *v30;
    float v57, v63;
    int8_t v66;
    uint8_t local_1e8[16];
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
    uint128_t local_138;
    uint8_t local_128[130];

    if (0.1f >= as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0))) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x3150_32;
    *(v256_u *)&local_128[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[128] = 0;
    *(uint64_u *)&local_128[104] = 0xffffffff00000000;
    *(uint128_t *)&local_128[112] = 0;
    v2 = a1->f0x3118_32;
    v3 = ((char *)(a2)) + 48;
    local_138 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 0x3140), *(uint128_u *)v3);
    local_148 = *(uint128_t *)v3;
    if (__builtin_expect(!!((uint8_t)sub_142c95360(a1, &local_148, &local_138, v2, ((uint64_t)(local_128))) == 0), 0)) {
        v4 = 0;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
    } else {
        if ((uint8_t)sub_142ca3a80(((struct s_1400016d0_33 *)(a1->f0xb0_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_128[96])), *(uint8_t *)&local_128[128]) == 0) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
            if ((uint8_t)sub_142ca3b30(v5, *(uint8_t *)&local_128[128]) == 0) {
                v4 = 0;
                goto L_b16;
            }
            if ((uint8_t)sub_142ca3b50(a1, v5) == 0) {
                v4 = 0;
                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                goto L_b16;
            }
        }
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
        v6 = (struct s_142c9f7d0_33 *)sub_142ca3bc0(v5);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v4 = 0;
        } else {
            v7 = (struct s_142c9f7d0_34 *)sub_144fa1860(v6->f0x9c_32);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = v7->f0xe47_8 & 1;
            }
            v9 = (struct s_142c9f7d0_35 *)sub_142ca3c30(v5);
            if (v9 == NULL) {
                v4 = 0;
            } else {
                v10 = v9->f0x9c_32;
                if (sub_1450bb780(v10) == 0) {
                    v4 = 0;
                    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                } else {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v10))), local_1e8);
                    *(uint32_u *)&local_1e8[8] = 0;
                    v11 = *(uint128_t *)local_1e8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                        v12 = v8 == 0;
                        if (v12) {
                            v13 = (struct s_142c9f7d0_32 *)a1->f0xb0_64;
                            v4 = v10;
                        } else {
                            v13 = (struct s_142c9f7d0_32 *)a1->f0xb0_64;
                            v14 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)v3);
                            v15 = v_fmul32x4(v14, v14);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 9.0f)) {
                                v4 = v10;
                            } else {
                                v16 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_1b8 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                                v18 = sub_142c9b640(v9, &local_1b8, 0);
                                v4 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                                if ((~(uint8_t)v18 & 0x22) == 0) {
                                    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                                    goto L_b16;
                                }
                            }
                        }
                        v19 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        *(uint128_t *)local_1e8 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v11);
                        sub_142c95060(v13, &local_1d8);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1d8)) & 7) != 0) {
                            v23 = local_1d8;
                            local_168 = v23;
                            local_158 = *(uint128_t *)local_1e8;
                            sub_142c97cd0(&local_1d8, ((uint64_t)(&local_168)), &local_158, 1.5f);
                        } else {
                            local_1d8 = *(uint128_t *)local_1e8;
                        }
                        v24 = local_1d8;
                        v25 = *(uint128_t *)v3;
                        v26 = a1->f0x3118_32;
                        v27 = ((char *)((void *)a1)) + 7120;
                        local_178 = v_fmuladd32x4(v24, u128(0x4040000040400000, 0x4040000040400000), v25);
                        local_188 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v24, v25);
                        if ((uint8_t)sub_142c950a0(a1, &local_188, &local_178, v26, 1, ((uint64_t)(v27))) == 0) {
                            sub_142c9a5b0(a1, 0.05f, 0, 0, 0);
                            v4 = (v4 & 0xffffffffffffff00) | 1;
                            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                        } else {
                            v28 = (uint128_t)as_u32(a1->f0x3118_f32 * 0.5f);
                            local_198 = v_fmuladd32x4(*(uint128_t *)local_1e8, u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)v3);
                            local_1a8 = *(uint128_t *)v3;
                            if ((uint8_t)sub_142c950a0(a1, &local_1a8, &local_198, v28, 1, ((uint64_t)(v27))) == 0) {
                                v29 = *(uint128_t *)local_1e8;
                                v30 = (struct s_142c9f7d0_36 *)sub_144dd79f0(v9->f0x9c_32);
                                if (v30 == NULL) {
                                    v31 = v29;
                                } else {
                                    v32 = (void *)v30->f0x11e8_64;
                                    if (v32 == NULL) {
                                        v31 = v29;
                                    } else {
                                        v33 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                                        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v35 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)), *(uint128_u *)(((char *)(v32)) + 0x27a0)), 0, 0, 1, 6, 3);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) != 0) {
                                            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                            v39 = rsqrtps(v38);
                                            v40 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f800000);
                                            v41 = v_fmuladd32x4(v40, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmul32x4(v29, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)));
                                            v42 = v_fadd32x4(v40, v29);
                                            v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                            v46 = rsqrtps(v45);
                                            v47 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                            v50 = rsqrtps(v49);
                                            v29 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
                                            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v42);
                                        } else {
                                            v31 = v29;
                                        }
                                    }
                                }
                                v51 = a3->f0x98_8;
                                *(uint128_t *)(((char *)((void *)a3)) + 16) = v29;
                                *(uint128_t *)a3 = v31;
                                a3->f0x78_32 = 0x3f800000;
                                a3->f0x70_32 = 0x3dcccccd;
                                a3->f0x98_8 = (v51 & 0xbc) | 3;
                                v4 = (v4 & 0xffffffffffffff00) | 1;
                                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                            } else {
                                v52 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                                v53 = (struct s_142c9f7d0_32 *)a1->f0xb0_64;
                                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_1c8 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v52);
                                v55 = sub_142c9b640(v53, &local_1c8, 0);
                                if (!((uint64_t)v6 != ((uint64_t)(sub_142ca3c70(v53->f0x9c_32))) || ((uint8_t)v55 & 2) == 0)) {
                                    v4 = 0;
                                    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                                } else {
                                    if (((uint8_t)v55 & 1) != 0) {
                                        v56 = sub_142789650(v53, v9);
                                        v57 = f32_min_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), v9)), as_f32((uint32_t)v56));
                                        v58 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                                        if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v58)) > v57), 0)) {
                                            a3->f0x98_8 = a3->f0x98_8 | 8;
                                            a3->f0x7c_f32 = v57;
                                            v59 = 0;
                                            v4 = (v59 & 0xffffffffffffff00) | 1;
                                            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                                            goto L_b16;
                                        }
                                    }
                                    if (v12) {
                                        v4 = 1;
                                        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                                    } else {
                                        v60 = *(uint128_t *)local_1e8;
                                        v61 = *(uint32_u *)&g_14abbef40;
                                        v62 = 8161;
                                        v63 = -2.0f;
                                        v64 = 0;
                                        do {
                                            v65 = ((char *)((void *)a1)) + v62;
                                            if (v61 - *(uint32_u *)(((char *)(v65)) - 17) > 399 || *(uint64_u *)(((char *)(v65)) - 33) != 0) goto continue_b38;
                                            v66 = *(uint8_t *)(((char *)(v65)) - 1);
                                            if (((((v66 & 6) != 0) | v66) & 1) != 0 || v66 < 0) goto continue_b38;
                                            v67 = *(uint8_t *)v65;
                                            if (((v66 & 0x60) | (v67 & 0x10)) != 0) goto continue_b38;
                                            if (((((v67 & 0xa) != 0) | v67) & 1) != 0) goto continue_b38;
                                            v68 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v65)) - 81), *(uint128_u *)(((char *)(v65)) - 97)), 0, 0, 1, 6, 3);
                                            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                            v72 = rsqrtps(v71);
                                            v73 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v71), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68), 0x3f800000);
                                            v74 = v_shuffle32x4(v_fmul32x4(v73, v60), 0, 0, 1, 2, 7);
                                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                            if (!(as_f32((uint32_t)v76) > v63)) {
                                                v73 = v64;
                                            }
                                            v63 = f32_max_x86(as_f32((uint32_t)v76), v63);
                                            v64 = v73;
                                        continue_b38:
                                            v62 = v62 + 144;
                                        } while (v62 != 9313);
                                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v64, 0)) & 7) != 0), 1)) {
                                            *(uint128_t *)(((char *)((void *)a3)) + 16) = v64;
                                            a3->f0x98_8 = a3->f0x98_8 | 3;
                                            *(uint128_t *)a3 = v64;
                                            a3->f0x78_32 = 0x3f800000;
                                            a3->f0x70_32 = 0x3dcccccd;
                                            v4 = 1;
                                            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                                        } else {
                                            sub_142c97810(a1, 1.0f);
                                            v4 = 0;
                                            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v4 = 0;
                        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[96]));
                    }
                }
            }
        }
    }
L_b16:
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_128[96]);
    }
    return v4;
}

void sub_142c9ffa0(struct class_14634d170 *a1)
{
    struct s_142c9ffa0_32 *v1;
    struct s_142c9ffa0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142c9ffa0_34 *v4;
    void *v7;
    struct s_145302dc0_1 *v8;

    v1 = (struct s_142c9ffa0_32 *)sub_142c8df50(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if (v1 != NULL) {
        v2 = (struct s_142c9ffa0_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xe70_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                            if (__builtin_expect(!!(a1->f0x3678_64 != (uint64_t)v8), 1)) {
                                a1->f0x1a88_32 = 0;
                                a1->f0x1a80_64 = 0;
                                sub_142ca3a70(a1, v8); return;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x1a88_32 = 0;
    a1->f0x1a80_64 = 0;
    v8 = NULL;
    sub_142ca3a70(a1, v8); return;
}

void sub_142ca0070(struct class_14634d170 *a1)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7;
    uint32_t v8, v12;
    uint32_t v9, v10, v11;

    v1 = (void *)a1->f0x3678_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        a1->f0x1a88_32 = 0;
        a1->f0x1a80_64 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = ((char *)((void *)a1)) + 0x3680;
        v6 = v_fsub32x4(*(uint128_t *)v5, v4);
        v7 = v_fmul32x4(v6, v6);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 9.0f)) {
            return;
        }
        *(uint128_t *)v5 = v4;
        v8 = a1->f0x1a88_32;
        if (v8 != 8) {
            if (v8 > 7) {
                return;
            }
            v9 = v8;
        } else {
            v10 = a1->f0x1a84_32;
            a1->f0x1a84_32 = v10 != 7 ? v10 + 1 : 0;
            v9 = 7;
        }
        v11 = a1->f0x1a80_32;
        v12 = v11 != 7 ? v11 + 1 : 0;
        *(uint128_t *)(((char *)((void *)a1)) + 6656 + ((int64_t)v12 << 4)) = *(uint128_t *)v5;
        a1->f0x1a80_32 = v12;
        a1->f0x1a88_32 = v9 + 1;
    }
    return;
}

void sub_142ca0170(struct class_14634d170 *a1)
{
    uint32_t v1;

    a1->f0x3634_32 = 0;
    v1 = a1->f0x3188_32;
    if (v1 != 21) {
        a1->f0x318c_32 = v1;
    }
    a1->f0x3188_32 = 21;
    return;
}

void *sub_142ca01a0(struct class_14634d170 *a1, void *a2)
{
    struct s_1427894e0_0 *v1;
    struct s_142ca01a0_32 *v2;
    struct s_142ca01a0_33 *v3;
    struct s_142ca01a0_34 *v4;
    uint32_t v5;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v7, *v10, *v11, *v12;
    uint64_t v8;
    float v9;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    v2 = (struct s_142ca01a0_32 *)sub_142c8df50(v1);
    if (v2 != NULL) {
        v3 = (struct s_142ca01a0_33 *)sub_144da6540(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = (struct s_142ca01a0_34 *)v3->f0x10b8_64;
            if (v4 != NULL && (v4->f0x14_8 & 8) != 0) {
                return NULL;
            }
        }
    }
    if (a1->f0x19f8_16 == 0) {
        return NULL;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 - a1->f0x310c_32 <= 149) {
        return (void *)a1->f0x34e0_64;
    }
    a1->f0x310c_32 = v5;
    sub_1427894e0(v1, &local_d8, 0);
    if (a1->f0x19f8_16 == 0) {
        return NULL;
    }
    v6 = local_d8;
    v7 = ((char *)(a2)) + 48;
    v8 = 0;
    v9 = -1.0f;
    v10 = NULL;
    for (;;) {
        v11 = *(ptr_u *)(a1->f0x19f0_64 + (v8 << 3));
        if (v11 == NULL) goto continue_b17;
        v12 = ((char *)(v11)) + 112;
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)v7;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
        v17 = v_fsub32x4(v16, v14);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(0.0f > v9) && !(v9 > as_f32((uint32_t)v20))) goto continue_b17;
        local_118 = v16;
        local_108 = v14;
        local_128 = v6;
        if ((uint8_t)sub_142ca3610(&local_108, &local_118, &local_128) == 0) goto continue_b17;
        local_148 = v13;
        local_138 = v14;
        if ((uint8_t)sub_142c99930(a1, &local_138, &local_148) == 0) goto continue_b17;
        v21 = *(uint128_t *)v12;
        v22 = a1->f0x3118_32;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_e8 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
        local_f8 = *(uint128_t *)v7;
        if ((uint8_t)sub_142c95af0(a1, &local_f8, &local_e8, v22, 1, 0) == 0) {
            v9 = as_f32((uint32_t)v20);
            v10 = v11;
        }
    continue_b17:
        v8 = v8 + 1;
        if (v8 >= a1->f0x19f8_16) {
            return v10;
        }
    }
}

int32_t sub_142ca0460(struct class_14634d170 *a1, void *a2, struct s_145302dc0_1 *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_28 = v1;
    v2 = sub_142c99930(a1, &local_28, &local_38);
    if ((uint8_t)v2 != 0) {
        a1->f0x34dc_32 = 0;
        sub_145302dc0(((char *)((void *)a1)) + 0x34e0, a3);
        a1->f0x318c_32 = a1->f0x3188_32;
        a1->f0x3188_32 = 15;
        v2 = (uint32_t)v2;
    }
    return v2;
}

void sub_142ca04d0(struct class_14634d170 *a1, uint8_t a2)
{
    uint128_t v1;
    float v2;

    v1 = *(uint32_u *)&g_14abbef4c;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = as_f32((uint32_t)v1) + a1->f0x36c4_f32;
    a1->f0x36c4_32 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 2.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, v2)), 0, 32));
    return;
}

void sub_142ca0520(struct class_14634d170 *a1, void *a2, struct s_142ca0520_2 *a3, uint32_t a4)
{
    float v1, v8, v41, v53, v55, v64, v68, v73, v81, v85, v103, v106;
    void *v2, *v4, *v23, *v109;
    uint128_t v3, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v28, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v44, v45, v46, v47, v48, v49, v50, v51, v52, v57, v58, v59, v60,
        v61, v62, v63, v69, v70, v71, v74, v75, v76, v77, v82, v83, v84, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105;
    uint8_t v9, v25, v27, v66, v79;
    uint64_t v21, v22, v24, v40, v43, v54, v56;
    int8_t v26;
    int32_t v29, v34;
    uint32_t v42, v65, v67, v72, v80;
    bool v78;
    v256_t v107, v108, v110;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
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
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[132];

    v1 = as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0));
    if ((!(0.1f >= v1) & (uint8_t)a4) == 0) {
        a1->f0x19b0_32 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 6480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6512) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6544) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)a1)) + 6580) = 0x3f000000;
        *(uint64_u *)(((char *)((void *)a1)) + 6588) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6596) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6608) = 0;
        a1->f0x19e0_64 = 0xffffffff;
        a1->f0x19e8_8 = 0;
        a1->f0x19e9_8 = a1->f0x19e9_8 & 0xc0;
    } else {
        sub_142c8ea60(a1, a2, 0);
        *(uint32_u *)&local_138[128] = 0;
        sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_258);
        local_248 = 0;
        local_298 = 0;
        v2 = ((char *)(a2)) + 48;
        local_208 = *(uint128_t *)v2;
        sub_142ca2670(a1, ((struct s_140014c20_0 *)(&local_268)), &local_208);
        v3 = local_268;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            v4 = ((char *)((void *)a1)) + 0x3140;
            v5 = *(uint128_t *)v4;
            v6 = v_shuffle32x4(v_fmul32x4(v3, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            if (!(-0.7f > v8) || !(v1 > 1.5f)) {
                if (!(-0.7f > v8)) {
                    v9 = 0;
                    v10 = 0;
                    goto L_b2;
                }
            } else {
                sub_142ca3280(a1, a2, &local_248, &local_298);
                v10 = local_248;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_298)) & 7) != 0), 0)) {
                    v9 = 1;
                    goto L_b2;
                }
                v5 = *(uint128_t *)v4;
            }
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
            v12 = *(uint128_t *)v2;
            local_148 = v3;
            v13 = v_fmuladd32x4(v5, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000), v11);
            v14 = v_fsub32x4(v11, v12);
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fsub32x4(v13, v12);
            v17 = v_fmul32x4(v16, v16);
            v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            local_158 = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v12), v13);
            v21 = (uint64_t)&local_158;
            v22 = (uint64_t)&local_148;
            sub_142c97820(a1, a2, ((void *)(v21)), ((void *)(v22)));
            return;
        }
        v9 = 0;
        v10 = 0;
    L_b2:
        v23 = ((char *)((void *)a1)) + 8161;
        v24 = 0;
        v25 = 0;
        do {
            if (*(uint64_u *)(((char *)(v23)) - 33) == 0) {
                v26 = *(uint8_t *)(((char *)(v23)) - 1);
                if (((((v26 & 6) != 0) | v26) & 1) == 0 && v26 >= 0) {
                    v27 = *(uint8_t *)v23;
                    if (((v26 & 0x60) | (v27 & 0x10)) == 0) {
                        if ((((v27 & 0xa) == 0) & (v27 ^ 1)) != 0) {
                            if ((uint32_t)v24 == 0 || (uint32_t)v24 == 7) goto continue_b6;
                            v28 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v23)) - 81), *(uint128_u *)(((char *)(v23)) - 97)), 0, 0, 1, 6, 3);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v28)) & 7) == 0) goto continue_b6;
                            v29 = *(uint32_u *)&local_138[128];
                            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            *(uint32_u *)&local_138[128] = v29 + 1;
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = rsqrtps(v32);
                            *(uint128_t *)(local_2c8 + ((int64_t)v29 << 4) + 400) = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v28);
                            goto continue_b6;
                        }
                    }
                }
            }
            v25 = v25 | (*(uint32_u *)(((char *)(v23)) - 5) == 6);
        continue_b6:
            v23 = ((char *)(v23)) + 144;
            v24 = v24 + 1;
        } while (v24 != 8);
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_268, 0);
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_278, 0);
        v34 = *(uint32_u *)&local_138[128];
        if (v34 < 1) {
            v35 = 0;
        } else {
            v36 = local_268;
            v37 = local_278;
            v38 = local_258;
            if ((a1->f0x19e8_8 & 2) != 0) {
                v39 = *(uint128_t *)(((char *)((void *)a1)) + 6496);
                v40 = (uint64_t)local_138;
                v41 = 0.0f;
                v42 = 0xffffffff;
                v43 = 0;
                do {
                    v44 = *(uint128_t *)v40;
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v36), 0, 0, 1, 2, 7);
                    v46 = v_shuffle32x4(v_fmul32x4(v44, v37), 0, 0, 1, 2, 7);
                    v47 = v_shuffle32x4(v_fmul32x4(v44, v38), 0, 0, 1, 2, 7);
                    v48 = v_shuffle32x4(v_fmul32x4(v44, v39), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v50 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))));
                    v42 = v53 > v41 ? (uint32_t)v43 : v42;
                    v43 = v43 + 1;
                    v40 = v40 + 16;
                    v41 = f32_max_x86(v53, v41);
                } while ((uint64_t)v34 != v43);
            } else {
                v54 = (uint64_t)local_138;
                v55 = 0.0f;
                v42 = 0xffffffff;
                v56 = 0;
                do {
                    v57 = *(uint128_t *)v54;
                    v58 = v_shuffle32x4(v_fmul32x4(v57, v36), 0, 0, 1, 2, 7);
                    v59 = v_shuffle32x4(v_fmul32x4(v57, v37), 0, 0, 1, 2, 7);
                    v60 = v_shuffle32x4(v_fmul32x4(v57, v38), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                    v42 = v64 > v55 ? (uint32_t)v56 : v42;
                    v56 = v56 + 1;
                    v54 = v54 + 16;
                    v55 = f32_max_x86(v64, v55);
                } while ((uint64_t)v34 != v56);
            }
            if ((int32_t)v42 < 0) {
                v35 = 0;
            } else {
                v35 = *(uint128_t *)(local_2c8 + ((uint64_t)v42 << 4) + 400);
            }
        }
        v65 = movemask32x4(v_fcmp_oeq32x4(v35, 0));
        if (__builtin_expect(!!(((v9 ^ 1) | ((~(uint8_t)v65 & 7) != 0)) != 0), 0)) {
            v66 = v65;
        } else {
            v67 = movemask32x4(v_fcmp_oeq32x4(v10, 0));
            if ((~(uint8_t)v67 & 7) == 0) {
                v68 = -1.0f;
            } else {
                v69 = v_shuffle32x4(v_fmul32x4(v10, local_278), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            }
            v71 = local_298;
            v72 = movemask32x4(v_fcmp_oeq32x4(v71, 0));
            if ((~(uint8_t)v72 & 7) == 0) {
                v73 = -1.0f;
            } else {
                v74 = v_shuffle32x4(v_fmul32x4(v71, local_278), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
            }
            if (__builtin_expect(!!(v68 > v73), 1)) {
                v66 = v67;
                v35 = v10;
            } else if (!(v73 > v68)) {
                v66 = v65;
            } else {
                v66 = v72;
                v35 = v71;
            }
        }
        if ((~v66 & 7) == 0) {
            a1->f0x19b0_32 = 0;
            *(v256_u *)(((char *)((void *)a1)) + 6480) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 6512) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 6544) = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)a1)) + 6580) = 0x3f000000;
            *(uint64_u *)(((char *)((void *)a1)) + 6588) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 6596) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 6608) = 0;
            a1->f0x19e0_64 = 0xffffffff;
            a1->f0x19e8_8 = 0;
            a1->f0x19e9_8 = a1->f0x19e9_8 & 0xc0;
            v76 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
            local_168 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_178 = v_fmuladd32x4(v76, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v2);
            v21 = (uint64_t)&local_178;
            v22 = (uint64_t)&local_168;
            sub_142c97820(a1, a2, ((void *)(v21)), ((void *)(v22)));
            return;
        }
        sub_142ca2d50(a1, ((struct s_140014c20_0 *)(&local_188)), a2);
        v77 = local_188;
        v78 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) == 0;
        if (!v78) {
            v35 = v77;
        }
        v79 = v9 & v78;
        if (v79 != 1) {
            v80 = 0x3d4ccccd;
            v10 = v35;
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
                v81 = -1.0f;
            } else {
                v82 = v_shuffle32x4(v_fmul32x4(v35, v10), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
            }
            v84 = local_298;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v84, 0)) & 7) == 0) {
                v85 = -1.0f;
            } else {
                v86 = v_shuffle32x4(v_fmul32x4(v35, v84), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
            }
            if (!(v81 > v85)) {
                if (!(v85 > v81)) {
                    v80 = 0x3dcccccd;
                    v10 = v35;
                } else {
                    v80 = 0x3dcccccd;
                    v10 = v84;
                }
            } else {
                v80 = 0x3dcccccd;
            }
        }
        a3->f0x70_32 = v80;
        a3->f0x98_8 = a3->f0x98_8 | 2;
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v10;
        if (__builtin_expect(!!((v25 & 1) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_258)) & 7) != 0), 1)) {
            v88 = local_268;
            v89 = v_shuffle32x4(v_fmul32x4(v10, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) > 0.8f) {
                v91 = local_258;
                local_198 = v10;
                local_1a8 = v91;
                sub_142c97cd0(&local_288, ((uint64_t)(&local_1a8)), &local_198, 1.0f);
                v92 = local_288;
                v93 = v_shuffle32x4(v_fmul32x4(v10, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                if (0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)))) {
                    v95 = a1->f0x3118_32;
                    v96 = v_fmul32x4(v92, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                    local_1b8 = v_fadd32x4(v96, *(uint128_u *)v2);
                    local_1c8 = *(uint128_t *)v2;
                    if ((uint8_t)sub_142c95af0(a1, &local_1c8, &local_1b8, v95, 1, 0) != 0) {
                        v97 = a1->f0x3118_32;
                        v98 = v_fmuladd32x4(v88, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v2);
                        local_1e8 = v98;
                        local_1d8 = v_fadd32x4(v98, v96);
                        if ((uint8_t)sub_142c95af0(a1, &local_1e8, &local_1d8, v97, 1, 0) != 0) {
                            a3->f0x7c_32 = 0;
                            a3->f0x98_8 = a3->f0x98_8 | 9;
                            *(uint128_t *)a3 = local_288;
                            local_1f8 = local_288;
                            sub_142ca35e0(a1, &local_1f8);
                            return;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v79 == 0), 1)) {
            v99 = *(uint128_t *)(((char *)((void *)a1)) + 7184);
            v100 = *(uint128_t *)v2;
            local_228 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
            local_238 = v99;
            local_218 = v100;
            sub_142c97b80(&local_218, &local_228, &local_238, &local_288);
            v101 = v_fsub32x4(local_288, v100);
            v102 = v_fmul32x4(v101, v101);
            v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
            if (25.0f > v103) {
                v104 = v_shuffle32x4(v_fmul32x4(v99, *(uint128_u *)(((char *)((void *)a1)) + 0x3140)), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))) {
                    v106 = f32_fma(v103, -0.02f, 1.5f);
                    if (as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > v106) {
                        a3->f0x98_8 = a3->f0x98_8 | 8;
                        a3->f0x7c_f32 = v106;
                    }
                }
            }
        } else {
            a3->f0x98_8 = a3->f0x98_8 | 0x41;
            *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
        }
        v107 = *(v256_u *)a3;
        v108 = *(v256_u *)(((char *)((void *)a3)) + 32);
        v109 = ((char *)((void *)a1)) + 6480;
        *(v256_u *)(((char *)((void *)a1)) + 6544) = *(v256_u *)(((char *)((void *)a3)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 6512) = v108;
        *(v256_u *)v109 = v107;
        if (v109 != a3) {
            a1->f0x19b0_64 = a3->f0x60_64;
            a1->f0x19b8_64 = a3->f0x68_64;
        }
        v110 = *(v256_u *)&a3->f0x70_32;
        *(v256_u *)(((char *)((void *)a1)) + 6602) = *(v256_u *)(((char *)((void *)a3)) + 122);
        *(v256_u *)(((char *)((void *)a1)) + 6592) = v110;
    }
    return;
}

void sub_142ca0fa0(struct class_14634d170 *a1, void *a2, struct s_142ca0fa0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v21, v43, v46, v59, v61, v111, v119, v122, v133, v135;
    float v3, v36, v44, v58, v60, v71, v89, v90, v99, v120, v132, v134, v143, v159, v165;
    void *v4, *v19, *v20, *v101, *v148, *v166;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v25, v26, v27, v28, v29,
        v30, v37, v38, v39, v40, v41, v42, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v112, v113, v115, v116, v117, v118, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v136, v137, v138, v139, v140, v141, v142, v144, v149, v150, v151, v152,
        v153, v154, v161, v162, v163, v164;
    uint8_t v22, v24, v145, v146, v147, v155, v157;
    uint8_t v23;
    uint32_t v31, v32, v35, v114;
    bool v33, v100;
    struct s_1409629a0_0 *v34;
    uint32_t v45, v121, v156, v158, v160;
    v256_t v167, v168, v169;
    uint8_t local_348[63];
    uint8_t local_309;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[36];
    uint8_t local_288[32];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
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
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[132];

    if ((!(0.1f >= as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0))) & (uint8_t)a4) == 0) {
        a1->f0x19b0_32 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 6480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6512) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6544) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)a1)) + 6580) = 0x3f000000;
        *(uint64_u *)(((char *)((void *)a1)) + 6588) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6596) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6608) = 0;
        a1->f0x19e0_64 = 0xffffffff;
        a1->f0x19e8_8 = 0;
        a1->f0x19e9_8 = a1->f0x19e9_8 & 0xc0;
    } else {
        local_309 = 0;
        sub_142ca1e10(a1, local_288, a2, &local_309);
        v1 = sub_142c98330(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        v2 = sub_142c8ea60(a1, a2, 0);
        *(uint32_u *)&local_148[128] = 0;
        *(uint32_u *)&local_2b8[32] = 0;
        sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_2f8);
        if (local_309 == 1) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_288[16])) & 7) == 0), 0)) {
                v3 = a1->f0x3690_f32;
                if ((((a1->f0x1c50_8 & 2) >> 1) | (uint8_t)v1 | (f32_lessgreater(v3, 0.0f) | f32_unordered(v3, 0.0f))) == 0 && (a1->f0x1c51_8 & 6) == 2 && a1->f0x1c44_f32 > 3.0f) {
                    v4 = ((char *)(a2)) + 48;
                    local_258 = *(uint128_t *)v4;
                    sub_142ca2670(a1, ((struct s_140014c20_0 *)(local_308)), &local_258);
                    v5 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
                    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)local_308), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    if (-0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                        v8 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
                        v9 = *(uint128_t *)v4;
                        v10 = v_fmuladd32x4(v5, u128(0xc0000000c0000000, 0xc0000000c0000000), v8);
                        v11 = v_fsub32x4(v8, v9);
                        v12 = v_fmul32x4(v11, v11);
                        v13 = v_fsub32x4(v10, v9);
                        v14 = v_fmul32x4(v13, v13);
                        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v17 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
                        v18 = *(uint128_t *)local_308;
                        local_168 = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v9), v10);
                        local_158 = v18;
                        sub_142c97820(a1, a2, &local_168, &local_158);
                        return;
                    }
                }
            }
        }
        v19 = ((char *)((void *)a1)) + 7120;
        v20 = ((char *)((void *)a1)) + 8161;
        v21 = 0;
        v22 = 0;
        do {
            if (*(uint64_u *)(((char *)(v20)) - 33) == 0) {
                v23 = *(uint8_t *)(((char *)(v20)) - 1);
                if (__builtin_expect(!!(((((v23 & 6) != 0) | v23) & 1) == 0 && v23 >= 0), 0)) {
                    v24 = *(uint8_t *)v20;
                    if (((v23 & 0x60) | (v24 & 0x10)) == 0) {
                        if ((((v24 & 0xa) == 0) & (v24 ^ 1)) != 0) {
                            v25 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v20)) - 81), *(uint128_u *)(((char *)(v20)) - 97)), 0, 0, 1, 6, 3);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) goto continue_b8;
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = rsqrtps(v28);
                            v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                            if ((uint32_t)v21 == 0 || (uint32_t)v21 == 7) {
                                v31 = *(uint32_u *)&local_2b8[32];
                                *(uint32_u *)&local_2b8[32] = v31 + 1;
                                *(uint128_t *)(local_348 + ((int64_t)v31 << 4) + 144) = v30;
                                goto continue_b8;
                            }
                            v32 = *(uint32_u *)&local_148[128];
                            *(uint32_u *)&local_148[128] = v32 + 1;
                            *(uint128_t *)(local_348 + ((int64_t)v32 << 4) + 512) = v30;
                            goto continue_b8;
                        }
                    }
                }
            }
            v22 = v22 | (*(uint32_u *)(((char *)(v20)) - 5) == 6);
        continue_b8:
            v20 = ((char *)(v20)) + 144;
            v21 = v21 + 1;
        } while (v21 != 8);
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), local_308, 0);
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_2c8, 0);
        v33 = (uint8_t)v1 == 0;
        if (v33) {
            local_2d8 = 0;
        } else {
            v34 = (struct s_1409629a0_0 *)a1->f0xb0_64;
            local_268 = *(uint128_t *)(((char *)(a2)) + 48);
            sub_142c9d730(v34, &local_2d8, &local_268);
        }
        v35 = *(uint32_u *)&local_148[128];
        if (v35 < 1) {
            v36 = 0.0f;
            v37 = 0;
        } else {
            v38 = *(uint128_t *)local_308;
            v39 = local_2c8;
            v40 = local_2f8;
            v41 = local_2d8;
            if ((a1->f0x19e8_8 & 2) != 0) {
                v42 = *(uint128_t *)(((char *)((void *)a1)) + 6496);
                v43 = (uint64_t)local_148;
                v44 = 0.0f;
                v45 = 0xffffffff;
                v46 = 0;
                do {
                    v47 = *(uint128_t *)v43;
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v38), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmul32x4(v47, v39), 0, 0, 1, 2, 7);
                    v50 = v_shuffle32x4(v_fmul32x4(v47, v40), 0, 0, 1, 2, 7);
                    v51 = v_shuffle32x4(v_fmul32x4(v47, v41), 0, 0, 1, 2, 7);
                    v52 = v_shuffle32x4(v_fmul32x4(v47, v42), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))));
                    v36 = f32_max_x86(v58, v44);
                    v45 = v58 > v44 ? (uint32_t)v46 : v45;
                    v46 = v46 + 1;
                    v43 = v43 + 16;
                    v44 = v36;
                } while ((uint64_t)v35 != v46);
            } else {
                v59 = (uint64_t)local_148;
                v60 = 0.0f;
                v45 = 0xffffffff;
                v61 = 0;
                do {
                    v62 = *(uint128_t *)v59;
                    v63 = v_shuffle32x4(v_fmul32x4(v62, v38), 0, 0, 1, 2, 7);
                    v64 = v_shuffle32x4(v_fmul32x4(v62, v39), 0, 0, 1, 2, 7);
                    v65 = v_shuffle32x4(v_fmul32x4(v62, v40), 0, 0, 1, 2, 7);
                    v66 = v_shuffle32x4(v_fmul32x4(v62, v41), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                    v36 = f32_max_x86(v71, v60);
                    v45 = v71 > v60 ? (uint32_t)v61 : v45;
                    v61 = v61 + 1;
                    v59 = v59 + 16;
                    v60 = v36;
                } while ((uint64_t)v35 != v61);
            }
            if ((int32_t)v45 < 0) {
                v37 = 0;
            } else {
                v37 = *(uint128_t *)(local_348 + ((uint64_t)v45 << 4) + 512);
            }
        }
        v72 = *(uint128_t *)&local_288[16];
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v72, 0)) & 7) != 0), 1)) {
            v73 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_288, *(uint128_u *)(((char *)(a2)) + 48)), 0, 0, 1, 6, 3);
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = local_2f8;
            v79 = v_fcmp_olt32x4(0, v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
            v80 = v_shuffle32x4(v_fmul32x4(v78, v79), 0, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v_fmul32x4(v78, v72), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v84 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)local_308), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)(((char *)((void *)a1)) + 0x3140)), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), 0.5f, as_f32((uint32_t)v88) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))));
            if ((a1->f0x19e8_8 & 2) == 0) {
                v90 = v89;
            } else {
                v91 = v_shuffle32x4(v_fmul32x4(v79, *(uint128_u *)(((char *)((void *)a1)) + 6496)), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v90 = as_f32((uint32_t)v93) + v89;
            }
            if (v90 > v36) {
                if (__builtin_expect(!!((uint8_t)sub_1409629a0(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0), 0)) {
                    sub_142ca2c70(a1, a2, local_288, a3);
                    return;
                }
            }
            if (__builtin_expect(!!((a1->f0x1c51_8 & 0x10) != 0), 1)) {
                local_178 = 0;
                sub_142c9c180(a1, a2, ((struct s_140244da0_34 *)(v19)), &local_178);
                return;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v37)) & 7) != 0) {
            v94 = local_2f8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v94)) & 7) != 0) {
                v95 = *(uint32_u *)local_308;
                v96 = *(uint32_u *)&local_308[4];
                v97 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v37, v94, 0, 4, -1, -1), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v94, v37, 5, 1, -1, -1))));
                v98 = v_select32x4(v_fcmp_olt32x4(v97, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v97, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v99 = as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3));
                v100 = f32_unordered(as_f32((uint32_t)v98), v99);
                if (!f32_lessgreater(as_f32((uint32_t)v98), v99) && !v100) {
                    v101 = ((char *)(a2)) + 48;
                    v102 = v_fmuladd32x4(v94, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v_fmul32x4(v37, u128(0x3f3333333f333333, 0x3f3333333f333333)));
                    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = rsqrtps(v105);
                    v107 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v105), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102), 0x3f800000);
                    v108 = a1->f0x3118_32;
                    if (v33) {
                        local_1b8 = v107;
                        v109 = sub_142c99260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_1b8, v108);
                        v110 = (uint128_t)as_u32(a1->f0x3150_f32 + 1.0f);
                        local_1c8 = v_fmuladd32x4(v107, v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)v101);
                        local_1d8 = *(uint128_t *)v101;
                        v111 = sub_142c950a0(a1, &local_1d8, &local_1c8, v109, 1, 0);
                    } else {
                        local_188 = v107;
                        v112 = sub_142c99260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_188, v108);
                        v113 = a1->f0x3150_32;
                        local_198 = v_fmuladd32x4(v107, v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)v101);
                        local_1a8 = *(uint128_t *)v101;
                        v111 = sub_142c95af0(a1, &local_1a8, &local_198, v112, 1, 0);
                    }
                    if ((uint8_t)v111 == 0) {
                        v37 = v107;
                    }
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v37)) & 7) == 0) {
            v114 = *(uint32_u *)&local_2b8[32];
            if (v114 >= 1) {
                v115 = *(uint128_t *)local_308;
                v116 = local_2c8;
                v117 = local_2f8;
                if ((a1->f0x19e8_8 & 2) != 0) {
                    v118 = *(uint128_t *)(((char *)((void *)a1)) + 6496);
                    v119 = (uint64_t)local_2b8;
                    v120 = 0.0f;
                    v121 = 0xffffffff;
                    v122 = 0;
                    do {
                        v123 = *(uint128_t *)v119;
                        v124 = v_shuffle32x4(v_fmul32x4(v123, v115), 0, 0, 1, 2, 7);
                        v125 = v_shuffle32x4(v_fmul32x4(v116, v123), 0, 0, 1, 2, 7);
                        v126 = v_shuffle32x4(v_fmul32x4(v117, v123), 0, 0, 1, 2, 7);
                        v127 = v_shuffle32x4(v_fmul32x4(v118, v123), 0, 0, 1, 2, 7);
                        v128 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                        v129 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                        v130 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                        v131 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                        v132 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
                        v121 = v132 > v120 ? (uint32_t)v122 : v121;
                        v122 = v122 + 1;
                        v119 = v119 + 16;
                        v120 = f32_max_x86(v132, v120);
                    } while ((uint64_t)v114 != v122);
                } else {
                    v133 = (uint64_t)local_2b8;
                    v134 = 0.0f;
                    v121 = 0xffffffff;
                    v135 = 0;
                    do {
                        v136 = *(uint128_t *)v133;
                        v137 = v_shuffle32x4(v_fmul32x4(v136, v115), 0, 0, 1, 2, 7);
                        v138 = v_shuffle32x4(v_fmul32x4(v116, v136), 0, 0, 1, 2, 7);
                        v139 = v_shuffle32x4(v_fmul32x4(v117, v136), 0, 0, 1, 2, 7);
                        v140 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        v141 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        v142 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
                        v121 = v143 > v134 ? (uint32_t)v135 : v121;
                        v135 = v135 + 1;
                        v133 = v133 + 16;
                        v134 = f32_max_x86(v143, v134);
                    } while ((uint64_t)v114 != v135);
                }
                if ((int32_t)v121 >= 0) {
                    v37 = *(uint128_t *)(local_348 + ((uint64_t)v121 << 4) + 144);
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) != 0) {
            sub_142ca2d50(a1, ((struct s_140014c20_0 *)(&local_218)), a2);
            v144 = local_218;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v144, 0)) & 7) != 0) {
                v37 = v144;
            }
            a3->f0x70_32 = 0x3d4ccccd;
            v145 = a3->f0x98_8;
            v146 = v145 | 2;
            v147 = v146;
            a3->f0x98_8 = v146;
            v148 = ((char *)((void *)a3)) + 16;
            *(uint128_t *)v148 = v37;
            if ((v22 & 1) == 0) {
                v149 = local_2f8;
                v150 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)local_308), 0, 0, 1, 2, 7);
                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))) > 0.8f || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v149, 0)) & 7) == 0) {
                    v152 = local_2f8;
                    local_228 = v37;
                    local_238 = v152;
                    sub_142c97cd0(&local_2e8, ((uint64_t)(&local_238)), &local_228, 1.5f);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v149, 0)) & 7) != 0) {
                        v153 = v_shuffle32x4(v_fmul32x4(v37, local_2e8), 0, 0, 1, 2, 7);
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                        if (0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)))) {
                            v155 = v145 | 0x43;
                            a3->f0x98_8 = v155;
                            *(uint128_t *)a3 = local_2e8;
                            a3->f0x78_32 = 0x3f800000;
                            if ((a1->f0x1c50_8 & 2) == 0) {
                                v156 = ((uint64_t)a2 & 0xffffffffffffff00) | v155;
                                v147 = v156;
                                goto L_b79;
                            }
                            a3->f0x98_8 = (v155 & 0xb7) | 8;
                            a3->f0x7c_32 = 0;
                            sub_142c94d30(a1);
                            return;
                        }
                    }
                    v157 = v145 | 3;
                    a3->f0x98_8 = v157;
                    *(uint128_t *)a3 = v37;
                    a3->f0x78_32 = 0x3f800000;
                    v158 = ((uint64_t)a2 & 0xffffffffffffff00) | v157;
                    v147 = v158;
                }
            }
        L_b79:
            if ((v147 & 0x40) != 0) {
                v159 = a1->f0x3690_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x3690_f32 = v159;
                if (v159 > 0.5f) {
                    v160 = 0;
                    goto L_b85;
                }
            } else {
                a1->f0x3690_32 = 0;
            }
            if ((a3->f0x98_8 & 2) != 0) {
                sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_248, 0);
                v161 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v148, local_248), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (!(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))))) goto L_142ca1d37;
                v163 = ((uint128_t (*)(FD_ANYARGS))sub_142789650)(a1->f0xb0_64, 0, 0);
                v164 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                v165 = f32_fma(*(float_u *)&g_14abbef4c, -2.0f, f32_min_x86(as_f32((uint32_t)v164), as_f32((uint32_t)v163)));
                v160 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v165 < 0.101f), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v165)), 0, 32));
            L_b85:
                a3->f0x98_8 = a3->f0x98_8 | 8;
                a3->f0x7c_32 = v160;
            }
        L_142ca1d37:
            a3->f0x94_32 = *(uint32_u *)&g_14abbef40;
            v166 = ((char *)((void *)a1)) + 6480;
            v167 = *(v256_u *)a3;
            v168 = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(v256_u *)(((char *)((void *)a1)) + 6544) = *(v256_u *)(((char *)((void *)a3)) + 64);
            *(v256_u *)(((char *)((void *)a1)) + 6512) = v168;
            *(v256_u *)v166 = v167;
            if (v166 != a3) {
                a1->f0x19b0_64 = a3->f0x60_64;
                a1->f0x19b8_64 = a3->f0x68_64;
            }
            v169 = *(v256_u *)&a3->f0x70_32;
            *(v256_u *)(((char *)((void *)a1)) + 6602) = *(v256_u *)(((char *)((void *)a3)) + 122);
            *(v256_u *)(((char *)((void *)a1)) + 6592) = v169;
            return;
        }
        a1->f0x19b0_32 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 6480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6512) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 6544) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)a1)) + 6580) = 0x3f000000;
        *(uint64_u *)(((char *)((void *)a1)) + 6588) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6596) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 6608) = 0;
        a1->f0x19e0_64 = 0xffffffff;
        a1->f0x19e8_8 = 0;
        a1->f0x19e9_8 = a1->f0x19e9_8 & 0xc0;
        if (a1->f0x3690_f32 > 0.0f) {
            local_1e8 = 0;
            local_1f8 = 0;
            local_208 = *(uint128_t *)(((char *)(a2)) + 48);
            sub_142c97bb0(a1, &local_208, &local_1f8, &local_1e8);
            return;
        }
        if ((uint8_t)v2 == 0) {
            return;
        }
        sub_142c94d30(a1);
    }
    return;
}

void sub_142ca1e10(struct class_14634d170 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v56;
    struct s_1427894e0_0 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v52, v53, v54, v57, v58, v59, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    void *v6;
    float v20, v32, v50, v51, v55, v60, v61, v62;
    struct s_1450cb0e0_0 *v85;
    struct s_1450cb0e0_0 *v86;
    uint128_t local_2e8;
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
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[130];
    uint8_t local_168[130];

    *(uint8_t *)a4 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (v1 == a1->f0x3110_32) {
        return;
    }
    *(uint8_t *)a4 = 1;
    a1->f0x3110_32 = v1;
    if (a1->f0x3190_32 != 0) {
        return;
    }
    v2 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    if ((uint8_t)sub_142c98330(v2) != 0) {
        return;
    }
    sub_1427894e0(v2, &local_208, 0);
    v3 = local_208;
    *(v256_u *)&local_1f8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_1f8[112] = 0;
    *(uint16_u *)&local_1f8[128] = 0;
    *(uint64_u *)&local_1f8[104] = 0xffffffff00000000;
    v4 = a1->f0x3150_32;
    v5 = a1->f0x3118_32;
    v6 = ((char *)(a3)) + 48;
    local_218 = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v6);
    local_228 = *(uint128_t *)v6;
    if ((uint8_t)sub_142c950a0(a1, &local_228, &local_218, v5, 1, ((uint64_t)(local_1f8))) != 0) {
        v7 = v_shuffle32x4(0, *(uint128_u *)&local_1f8[64], 4, 5, 2, 7);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v8 = v_shuffle32x4(0, *(uint128_u *)&local_1f8[16], 4, 5, 2, 7);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = (uint128_t)as_u32(a1->f0x3118_f32 + 0.1f);
                v14 = v_fmuladd32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_1f8);
                v15 = v_shuffle32x4(v_fsub32x4(v14, *(uint128_u *)v6), 0, 0, 1, 6, 3);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18)));
                if (v20 != 0.0f) {
                    v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
                    v22 = rcpps(v21);
                    v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, v15), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) && (*(uint8_t *)&local_1f8[129] & 0x30) == 0) {
                        if ((uint8_t)sub_142ca2fe0(a1, ((struct s_142ca2fe0_1 *)(local_1f8)), (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                            v25 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            local_2c8 = u128(0x8000000080000000, 0x8000000080000000);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = rsqrtps(v27);
                            v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
                            v30 = v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 6, 7), v3);
                            v31 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
                            v32 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < as_f32((uint32_t)v30)), 0, 32), 0xbfc90fdb, 0x3fc90fdb));
                            v33 = (uint128_t)as_u32(v32 * 0.63661975f);
                            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                            v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
                            v37 = v_sitof32x4(v36);
                            v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0)));
                            v39 = v_fmul32x4(v38, v38);
                            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
                            v42 = v36 & u128(0x100000001, 0x100000001);
                            v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
                            v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
                            v45 = v_fmul32x4(v29, v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v46 = v_fmul32x4(v29, v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v47 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
                            v48 = v_fadd32x4(v45, v47);
                            v49 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v47, v45), v48, 0, 4, 1, 5), v_shuffle32x4(v29, v48, 2, 1, 5, 7), 2, 1, 4, 6);
                            local_2e8 = v49;
                            *(v256_u *)&local_168[76] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_168 = v256(0, 0, 0, 0);
                            *(uint128_t *)&local_168[112] = 0;
                            *(uint16_u *)&local_168[128] = 0;
                            *(uint64_u *)&local_168[104] = 0xffffffff00000000;
                            v50 = a1->f0x3118_f32;
                            local_248 = v14;
                            local_238 = v_fmuladd32x4(v49, u128(0x4080000040800000, 0x4080000040800000), v14);
                            if ((uint8_t)sub_142c950a0(a1, &local_248, &local_238, v50 * 0.9f, 1, ((uint64_t)(local_168))) == 0) {
                                v51 = 4.0f;
                            } else {
                                v52 = v_fsub32x4(*(uint128_t *)local_168, v14);
                                v53 = v_fmul32x4(v52, v52);
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = as_f32(rsqrtss((uint32_t)v54));
                                v51 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(v55 * v55 * as_f32((uint32_t)v54), -0.5f, 0.5f), v55, v55) * as_f32((uint32_t)v54)), 0, 32)));
                                if (!(v51 >= 0.5f)) goto L_b19;
                            }
                            local_2d8 = v29;
                            v56 = 0x3f000000;
                            for (;;) {
                                v57 = v56;
                                v58 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), local_2e8, v14);
                                v59 = insert128(0x3f4ccccd, as_u32(0.8f * a1->f0x3118_f32), 0, 32);
                                local_2b8 = v58;
                                local_2a8 = v_fsub32x4(v58, v_fmul32x4(v29, u128(0x4080000040800000, 0x4080000040800000)));
                                if ((uint8_t)sub_142c950a0(a1, &local_2b8, &local_2a8, v59, 1, 0) == 0) break;
                                v60 = as_f32(v56) + 0.5f;
                                if (!(v51 >= v60)) {
                                    v29 = local_2d8;
                                    goto L_b19;
                                }
                                v56 = as_u32(v60);
                            }
                            local_2e8 = local_2c8 ^ local_2d8;
                            v14 = v58;
                            goto L_b24;
                        L_b19:
                            v61 = a1->f0x3118_f32;
                            v62 = v51 - v61;
                            if (!(v62 >= 2.0f)) {
                                v14 = 0;
                            } else {
                                v63 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0), local_2e8);
                                v64 = v_fadd32x4(v63, v14);
                                local_268 = v64;
                                local_258 = v_fmuladd32x4(v29, u128(0x4000000040000000, 0x4000000040000000), v64);
                                if ((uint8_t)sub_142c950a0(a1, &local_268, &local_258, v61, 1, 0) == 0) {
                                    v14 = 0;
                                } else {
                                    v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                    v68 = rsqrtps(v67);
                                    v69 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
                                    local_2e8 = v69;
                                    v70 = v_shuffle32x4(v_fmul32x4(v69, v3), 0, 0, 1, 2, 7);
                                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                                        v14 = 0;
                                    }
                                }
                            }
                        L_b24:
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
                                v72 = v_shuffle32x4(v_fsub32x4(v14, *(uint128_u *)v6), 0, 0, 1, 6, 3);
                                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                v76 = rsqrtps(v75);
                                v77 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
                                v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                                v79 = rcpps(v78);
                                v80 = (uint128_t)as_u32(a1->f0x3118_f32 * 0.9f);
                                v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), v72);
                                local_278 = v81;
                                v82 = sub_142c99260(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_278, v80);
                                v83 = (uint32_t)v82;
                                local_288 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v14);
                                local_298 = *(uint128_t *)v6;
                                if ((uint8_t)sub_142c950a0(a1, &local_298, &local_288, v82, 1, 0) == 0) {
                                    v84 = local_2e8;
                                    *(uint128_t *)a2 = v14;
                                    *(uint128_t *)(((char *)(a2)) + 16) = v84;
                                }
                            }
                            v85 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[96]));
                            if (v85 != NULL) {
                                sub_1450cb0e0(v85, &local_168[96]);
                            }
                        }
                    }
                }
            }
        }
    }
    v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[96]));
    if (v86 != NULL) {
        sub_1450cb0e0(v86, &local_1f8[96]);
    }
    return;
}

void sub_142ca2670(struct class_14634d170 *a1, struct s_142ca2670_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    float v14;
    uint64_t v22;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[130];
    uint8_t local_158[130];

    local_238 = u128(0x100000001, 0x100000001);
    local_248 = u128(0x200000002, 0x200000002);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_fmul32x4(v7, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v9 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    v10 = v_shuffle32x4(v8, v8, 1, 0, 7, 7);
    v11 = v_fadd32x4(v9, v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v10, v9), v11, 0, 4, 1, 5), v_shuffle32x4(v7, v11, 2, 1, 5, 7), 2, 1, 4, 6);
    v13 = *(uint128_t *)a3;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 7184);
    v14 = a1->f0x3118_f32;
    v15 = (uint128_t)as_u32(v14 * 0.125f);
    v16 = (uint128_t)as_u32(v14 * 0.25f);
    v17 = (uint128_t)as_u32(a1->f0x3150_f32 + 1.0f);
    v18 = v_fmul32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v1);
    v20 = v_fadd32x4(v18, v13);
    v21 = v_fsub32x4(v13, v18);
    *(v256_u *)&local_158[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_158[128] = 0;
    *(uint16_u *)&local_1e8[128] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_1e8[112] = 0;
    *(uint64_u *)&local_158[104] = 0xffffffff00000000;
    *(uint64_u *)&local_1e8[104] = 0xffffffff00000000;
    local_208 = v20;
    local_1f8 = v_fadd32x4(v20, v19);
    sub_142c950a0(a1, &local_208, &local_1f8, v15, 1, ((uint64_t)(local_158)));
    local_218 = v_fadd32x4(v21, v19);
    local_228 = v21;
    v22 = sub_142c950a0(a1, &local_228, &local_218, v15, 1, ((uint64_t)(local_1e8)));
    v23 = *(uint128_t *)a2;
    if ((uint8_t)v22 == 0) {
        v24 = v23;
    } else {
        v25 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)a1)) + 7120));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            v31 = v_shuffle32x4(v_fmul32x4(v12, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f) {
                v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v33 = local_248;
            v34 = local_238;
            v35 = v_eq32x4(v33, 0);
            v36 = v_select32x4(v_eq32x4(v34, 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = v_select32x4(v_sub32x4(0, v34), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = v_fmul32x4(v_select32x4(v35, v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
            v39 = v_fmul32x4(v_select32x4(v_eq32x4(v33 & v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v35, v35)), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
            v40 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
            v41 = v_fadd32x4(v38, v40);
            v25 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v38), v41, 0, 4, 1, 5), v_shuffle32x4(v30, v41, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        v24 = v_fadd32x4(v25, *(uint128_u *)&local_1e8[64]);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0) {
            v42 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v24 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v24);
        }
    }
    v46 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v_fmuladd32x4(v23, u128(0x4000000040000000, 0x4000000040000000), v24));
    a2->f0x8_32 = 0;
    v47 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) == 0), 0)) {
        v48 = 0;
    } else {
        v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v48 = v_fcmp_olt32x4(0, v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v47);
    }
    v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[96]));
    *(uint128_t *)a2 = v48;
    if (v53 != NULL) {
        sub_1450cb0e0(v53, &local_1e8[96]);
    }
    v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[96]));
    if (v54 != NULL) {
        sub_1450cb0e0(v54, &local_158[96]);
    }
    return;
}

void sub_142ca2c70(struct class_14634d170 *a1, void *a2, void *a3, struct s_142ca2c70_3 *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10;
    float v7;

    a1->f0x34d0_32 = 0;
    v1 = ((char *)((void *)a1)) + 0x3470;
    *(v256_u *)v1 = *(v256_u *)a3;
    v2 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)(a2)) + 48)), 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5));
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v9 = rcpps(v8);
    a1->f0x34d4_f32 = f32_max_x86(0.5f, v7);
    a4->f0x98_8 = a4->f0x98_8 | 2;
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v2);
    *(uint128_t *)(((char *)((void *)a4)) + 16) = v10;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3490) = v10;
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 22;
    return;
}

void sub_142ca2d50(struct class_14634d170 *a1, struct s_142ca2d50_1 *a2, void *a3)
{
    void *v1, *v4, *v11, *v16;
    uint128_t v2, v3, v5, v6, v7, v8, v10, v12, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28;
    int32_t v9, v15;
    uint64_t v13;
    uint32_t v14;
    float v22;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a1->f0x3678_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = ((char *)(a3)) + 48;
    v5 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), *(uint128_u *)v4), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (0.01f >= as_f32((uint32_t)v8)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v9 = a1->f0x1a88_32;
    if (v9 < 1) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v10 = rsqrtps(v8);
    v11 = ((char *)((void *)a1)) + 6656;
    v12 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    v13 = (uint32_t)v9;
    for (;;) {
        v14 = a1->f0x1a84_32;
        v15 = (uint32_t)v13 + v14;
        v16 = ((char *)(v11)) + ((int64_t)(int32_t)(v15 - ((v15 > -1 ? (uint32_t)v15 : (uint32_t)(v13 + v14 + 7)) & 0xfffffff8)) << 4);
        *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v4);
        a2->f0x8_32 = 0;
        v17 = *(uint128_t *)a2;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20));
        if (0.1f >= v22 || v22 >= 10.0f) goto continue_b8;
        v23 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
        v24 = rcpps(v23);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v17);
        *(uint128_t *)a2 = v25;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v12), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
            v28 = a1->f0x3118_32;
            local_b8 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)v4;
            if ((uint8_t)sub_142c95af0(a1, &local_c8, &local_b8, v28, 1, 0) == 0) {
                return;
            }
        }
    continue_b8:
        if ((uint32_t)v13 > 1) {
            v13 = (uint32_t)v13 - 1;
        } else {
            break;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int32_t sub_142ca2fe0(struct class_14634d170 *a1, struct s_142ca2fe0_1 *a2, uint32_t a3)
{
    uint8_t v1, v9;
    struct s_142ca2fe0_32 *v2, *v4;
    uint128_t v3, v13;
    uint32_t v5, v10;
    struct s_142ca2fe0_34 *v6;
    struct s_142ca2fe0_35 *v7, *v14;
    struct s_142ca2fe0_36 *v8;
    v256_t v11;
    uint64_t v12;
    struct s_142ca2fe0_37 *v15;
    uint128_t local_148;
    uint8_t local_130[56];
    uint8_t local_f8[172];

    v1 = a2->f0x81_8;
    if ((v1 & 4) == 0) {
        return 0;
    }
    v2 = (struct s_142ca2fe0_32 *)a1->f0xb0_64;
    if ((*(uint8_t *)(((char *)(sub_144f03110(v2->f0x9c_32))) + 20) & 1) != 0) {
        return 0;
    }
    if ((((v1 & 8) == 0) | (sub_142c8df50(v2) == 0)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_142ca3260(a1->f0x36d8_32) != 0), 0)) {
            return 0;
        }
    }
    v3 = sub_142789570(v2, 0);
    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_148);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_148)) & 7) == 0) {
        v4 = (struct s_142ca2fe0_32 *)a1->f0xb0_64;
        if ((uint8_t)sub_142fd5bb0(((struct s_1400016d0_33 *)(sub_142c8df50(v4)))) == 0) {
            return 0;
        }
        sub_142789530(v4, &local_148, 0);
    }
    if (((2.0f > as_f32((uint32_t)v3)) & ((a2->f0x81_8 & 8) >> 3)) != 0) {
        return 0;
    }
    if (1.5f > as_f32((uint32_t)v3)) {
        return 0;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = (struct s_142ca2fe0_34 *)sub_140bc1710(((struct s_140bc1710_0 *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156)))));
    if (v6 != NULL) {
        v7 = (struct s_142ca2fe0_35 *)v6->f0x18_64;
        if ((uint8_t)sub_1440e4650(v7) != 0) {
            v8 = (struct s_142ca2fe0_36 *)sub_140df34e0(v7);
            if (v8 != NULL && v8->f0x320_32 - v5 <= 99) {
                v9 = (v8->f0x480_8 & 0x18) != 0;
                v10 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
                if (((uint8_t)a3 | v9) == 0) goto L_b16;
                return v10;
            }
        }
    }
    if ((uint8_t)a3 != 0) {
        return 0;
    }
L_b16:
    v11 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_f8 = 0xffffffff;
    *(v256_u *)&local_f8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[100] = v11;
    *(uint64_u *)&local_f8[132] = 0xbf80000000000000;
    *(uint64_u *)&local_f8[140] = 0;
    *(uint64_u *)&local_f8[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_f8[156] = 0xbf800000;
    *(uint64_u *)&local_f8[160] = 0;
    *(uint16_u *)&local_f8[168] = 0x8800;
    *(uint8_t *)&local_f8[171] = 0;
    v12 = a2->f0x60_64;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    *(uint16_u *)local_130 = 1;
    *(uint64_u *)&local_130[48] = 0;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[40] = 0;
    *(ptr_u *)&local_130[16] = local_f8;
    *(uint128_t *)&local_f8[64] = v13;
    *(uint8_t *)&local_f8[170] = ((v12 == 0) << 4) | 0xa;
    sub_1415c3660(v6, ((struct s_1415c3660_1 *)(local_130)));
    v14 = (struct s_142ca2fe0_35 *)v6->f0x18_64;
    v15 = (struct s_142ca2fe0_37 *)sub_140df34e0(v14);
    if (v15 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v15->f0x480_8 & 0x18) != 0), 0)) {
        v14->f0x830_32 = v5;
        return 1;
    }
    return 0;
}

int8_t sub_142ca3260(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 < 1500;
}

void sub_142ca3280(struct class_14634d170 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v1 = ((char *)(a2)) + 48;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v10 = v_fmul32x4(v8, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
    v11 = v_shuffle32x4(v10, v10, 1, 0, 7, 7);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v11, v9), v12, 0, 4, 1, 5), v_shuffle32x4(v8, v12, 2, 1, 5, 7), 2, 1, 4, 6);
    v14 = *(uint128_t *)v1;
    v15 = v_fadd32x4(v13, v13);
    v16 = v_fadd32x4(v15, v14);
    v17 = v_fsub32x4(v14, v15);
    v18 = (uint128_t)as_u32(a1->f0x3150_f32 + 2.0f);
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2);
    local_a8 = v16;
    v20 = a1->f0x3118_32;
    local_98 = v_fadd32x4(v16, v19);
    if ((uint8_t)sub_142c950a0(a1, &local_a8, &local_98, v20, 1, 0) == 0) {
        local_b8 = v13;
        v21 = sub_142c98080(a1, &local_b8);
        local_c8 = v_fadd32x4(v15, *(uint128_u *)v1);
        local_d8 = *(uint128_t *)v1;
        if ((uint8_t)sub_142c950a0(a1, &local_d8, &local_c8, v21, 1, 0) == 0) {
            *(uint128_t *)a3 = v13;
        }
    }
    v22 = a1->f0x3118_32;
    local_e8 = v_fadd32x4(v17, v19);
    local_f8 = v17;
    if ((uint8_t)sub_142c950a0(a1, &local_f8, &local_e8, v22, 1, 0) == 0) {
        v23 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_108 = v23;
        v24 = sub_142c98080(a1, &local_108);
        local_118 = v_fsub32x4(*(uint128_t *)v1, v15);
        local_128 = *(uint128_t *)v1;
        if ((uint8_t)sub_142c950a0(a1, &local_128, &local_118, v24, 1, 0) == 0) {
            *(uint128_t *)a4 = v23;
        }
    }
    return;
}

void sub_142ca35e0(struct class_14634d170 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 0x3640) = *(uint128_t *)a2;
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3188_32 = 17;
    return;
}

int32_t sub_142ca3610(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 64.0f)) {
        v6 = *(uint128_t *)a3;
        v7 = v_shuffle32x4(v_fsub32x4(v1, v2), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) {
            v15 = v_fmul32x4(u128(0xbec2a80ebec2a80e, 0xbec2a80ebec2a80e), v6);
            v16 = v_fmul32x4(u128(0x3f6cc6d73f6cc6d7, 0x3f6cc6d73f6cc6d7), v6);
            v17 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
            v18 = v_fadd32x4(v15, v17);
            v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v15), v18, 1, 0, 4, 4), v18, 0, 2, 6, 5), 0, 0, 1, 6, 3);
            v20 = v_fmul32x4(u128(0x3ec2a80e3ec2a80e, 0x3ec2a80e3ec2a80e), v6);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v20, v17);
            v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v20), v23, 1, 0, 4, 4), v23, 0, 2, 6, 5), 0, 0, 1, 6, 3);
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v25);
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), 0x3f800000);
            v31 = rsqrtps(v29);
            v32 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v33 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000);
            v34 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
            v35 = v_fmuladd32x4(v34, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v32));
            v36 = v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v32)), 0, 6, -1, -1);
            v37 = v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v36, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            return (uint32_t)(as_f32((uint32_t)v37) != as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)));
        }
    }
    return 0;
}

void sub_142ca3a70(struct class_14634d170 *a1, struct s_145302dc0_1 *a2)
{
    sub_145302dc0(((char *)((void *)a1)) + 0x3678, a2); return;
}

int8_t sub_142ca3a80(struct s_142c8df50_0 *a1, struct s_142ca3a80_1 *a2, uint8_t a3)
{
    struct s_142ca3a80_32 *v1;
    uint64_t v2, v5;
    struct s_140aab330_0 *v3;
    uint8_t v4;

    v1 = (struct s_142ca3a80_32 *)sub_142c8df50(a1);
    if (((a2 == NULL) | (a3 < 64) | (v1 == NULL)) != 0 || a2->f0x30_8 != 3) {
        return 0;
    }
    if ((a3 & 0x40) != 0) {
        v2 = sub_144eb3780(a2->f0x9c_32);
        if (v2 == 0) {
            return 0;
        }
        a2 = (struct s_142ca3a80_1 *)sub_144eb37f0(((void *)(v2 + 64)));
        if (a2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_140aab330_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_140aab330(v3, a2, 1);
    }
    v5 = sub_1420862f0(v1, a2, 0, __noarg);
    return (uint8_t)v5 | v4;
}

int8_t sub_142ca3b30(struct s_142ca3b30_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a2 > 63) & (a1->f0x30_8 == 3);
}

int8_t sub_142ca3b50(struct class_14634d170 *a1, struct s_141fa9530_0 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_141fa9530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_28, a2);
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_38, 0);
        v2 = v_shuffle32x4(v_fmul32x4(local_28, local_38), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.25f;
    }
    return v1;
}

void *sub_142ca3bc0(struct s_142ca3bc0_0 *a1)
{
    uint32_t v1;
    struct s_142ca3bc0_32 *v2;
    uint64_t v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        a1 = NULL;
        return (void *)a1;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142ca3bc0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
        return (void *)a1;
    }
    v3 = sub_144eb3780(v1);
    if (v3 != 0) {
        return sub_144eb37f0(((void *)(v3 + 64)));
    }
    a1 = NULL;
    return (void *)a1;
}

void *sub_142ca3c30(struct s_142ca3c30_0 *a1)
{
    void *v1;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)sub_144ed25d0(a1->f0x9c_32) != 0 ? (void *)a1 : NULL;
    }
    return v1;
}

void *sub_142ca3c70(uint32_t a1)
{
    struct s_142ca3c70_33 *v1;
    void *v2;

    v1 = (struct s_142ca3c70_33 *)sub_145203a10(((void *)(*(uint64_u *)(sub_144da10f0(a1) + 1632))), 219);
    if (v1 == NULL || v1->f0x470_8 != 1) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x450_64;
    }
    return v2;
}

int32_t sub_142ca3cb0(struct class_14634d170 *a1, struct s_142ca3cb0_1 *a2, uint8_t a3)
{
    struct s_1427894e0_0 *v1, *v5, *v16;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23;
    float v14;
    uint64_t v15, v17;
    void *v18;
    uint128_t local_78;

    v1 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    if ((a3 & (a2 != NULL)) == 0) {
        a2 = (struct s_142ca3cb0_1 *)sub_142ca53b0(v1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v2 = sub_142789570(v1, 0);
    v3 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7))), 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12));
    if (v14 == 0.0f || v14 > 7.0f) {
        return 0;
    }
    sub_142c95060(v5, &local_78);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0) {
        v15 = (uint64_t)&local_78;
    } else {
        v16 = (struct s_1427894e0_0 *)a1->f0xb0_64;
        v17 = sub_142fd5bb0(((struct s_1400016d0_33 *)(sub_142c8df50(v16))));
        v15 = ((uint64_t)&local_78 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v17 == 0) {
            return v15;
        }
        if (1.0f >= f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2))) {
            return v15;
        }
        sub_1427894e0(v16, &local_78, 0);
    }
    v18 = (void *)a2->f0x20_64;
    if (v18 != NULL) {
        v19 = v_fcmp_uge32x4(v_fsub32x4(*(uint128_t *)(((char *)(v18)) + 64), *(uint128_u *)(((char *)(v18)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((v_shuffle32x4(v19, v19, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            return 0;
        }
    }
    v20 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v21 = rcpps(v20);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, local_78), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    return (v15 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.8f);
}

__regs_t sub_142ca3ee0(struct class_14634d170 *a1, struct s_142ca3ee0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    void *v1;
    uint128_t v2, v4, v16, v18, v19, v20, v21, v22, v23;
    uint64_t v3, v5, v6, v9, v10, v13;
    uint32_t v7, v17;
    struct s_142ca3ee0_32 *v8;
    bool v11, v12;
    uint8_t v14, v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    v1 = (void *)a5;
    a1->f0x3190_32 = 8;
    v2 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a4;
    local_98 = *(uint128_t *)v1;
    local_88 = v2;
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_142ca50f0)(a1, a2, &local_88, &local_48, &local_98,   &v4);
    v5 = (uint32_t)v3;
    v6 = *(int32_u *)(g_146753168 + (v5 << 2)) + (uint64_t)g_146753168;
    switch (v5) {
    case 0:
        v4 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
        ((void (*)(FD_ANYARGS))sub_142c9a5b0)(a1, f32_fma(as_f32((uint32_t)v4), -0.02222222f, 0.1f), 1, 0, 0,   &v6);
        break;
    case 1:
        v7 = a2->f0x9c_32;
        v8 = (struct s_142ca3ee0_32 *)sub_144e2a320(v7);
        v9 = v8->f0x20_64;
        v10 = v8->f0x28_64;
        if (__builtin_expect(!!((v10 | v9) != 0), 0)) {
            v11 = v9 == 0;
            v12 = v10 == 0;
            local_a8 = *(uint128_t *)a3;
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_142c9b640)(a2, &local_a8, 0,   &v4);
            v14 = ((uint8_t)v13 & 2) >> 1;
            v15 = v12 & v14;
            v6 = (v13 & 0xffffffffffffff00) | (v14 & v11);
        } else {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7))), &local_58);
            v16 = local_58;
            v17 = movemask32x4(v_fcmp_oeq32x4(v16, 0));
            if (__builtin_expect(!!((~(uint8_t)v17 & 7) != 0), 0)) {
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v4 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v4) > 0.8f;
                v6 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(-0.7f > as_f32((uint32_t)v4));
            } else {
                v15 = 1;
                v6 = 0;
                v4 = 0;
            }
        }
        if (__builtin_expect(!!(v15 == 0 && (uint8_t)v6 == 0), 0)) {
            local_68 = *(uint128_t *)(((char *)(v1)) + 16);
            local_78 = *(uint128_t *)v1;
            ((void (*)(FD_ANYARGS))sub_142c9ef80)(a1, a2, &local_78, &local_68,   &v4,   &v6);
        }
        break;
    case 2:
        break;
    case 3:
        return __tailcall(sub_142ca5370(a1, a2));
    default:
        __indirect_jump(__undef64(),   v6,   g_146753168,   a4,   a1,   a2,   a3,   v1);
    }
    return __regs(  v6,   v4);
}

__regs_t sub_142ca40e0(struct class_14634d170 *a1, struct s_142ca40e0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v22;
    uint128_t v2, v4, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    uint64_t v3, v5, v6, v8;
    uint32_t v9;
    v256_t v23;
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
    uint8_t local_78[64];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_10 = r14;
    local_8 = r15;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm6;
    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a4;
    local_f8 = *(uint128_t *)v1;
    local_e8 = v2;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_142ca4bc0)(a1, a2, &local_e8, &local_88, &local_f8,   &v4);
    v5 = (uint32_t)v3;
    v6 = *(int32_u *)(g_146753178 + (v5 << 2)) + (uint64_t)g_146753178;
    switch (v5) {
    case 0:
        return __regs(  0,   v4);
    case 1:
        v7 = *(uint128_t *)a3;
        local_108 = v7;
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_142c9b640)(a2, &local_108, 0,   &v4);
        v9 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v8 & 3) != 0) {
            return __regs(  v9,   v4);
        }
        local_118 = v7;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142ca4ed0)(a2, &local_118, 0)   != 0) {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
            v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 7184)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (-0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 7120);
                v14 = v_fmuladd32x4(v10, u128(0xc0000000c0000000, 0xc0000000c0000000), v13);
                v15 = v_fsub32x4(v13, v7);
                v16 = v_fmul32x4(v15, v15);
                v17 = v_fsub32x4(v14, v7);
                v18 = v_fmul32x4(v17, v17);
                v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
                local_b8 = v_select32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v10, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v7), v14);
                local_a8 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = (void *)a1->f0xb0_64;
                v23 = *(v256_u *)(((char *)(v22)) + 64);
                *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v22)) + 80);
                *(v256_u *)local_78 = v23;
                v24 = *(uint128_t *)(((char *)(v22)) + 112);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                ((void (*)(FD_ANYARGS))sub_142c97820)(a1, local_78, &local_b8, &local_a8,   &v4);
                return __regs(  v9,   v4);
            }
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_78);
        v26 = *(uint128_t *)local_78;
        *(uint32_u *)&local_78[8] = 0;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
        *(uint128_t *)local_78 = v31;
        v32 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a1)) + 0x3140)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v4) > 0.0f)) {
            return __regs(  v9,   v4);
        }
        local_c8 = *(uint128_t *)(((char *)(v1)) + 16);
        local_d8 = *(uint128_t *)v1;
        ((void (*)(FD_ANYARGS))sub_142c9ef80)(a1, a2, &local_d8, &local_c8,   &v4);
        return __regs(  v9,   v4);
    case 2:
        local_98 = *(uint128_t *)a3;
        ((void (*)(FD_ANYARGS))sub_142c9a400)(a1, &local_98, a2, v1,   &v4);
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_142ca4e90)(a1, a2,   &v4);
        break;
    default:
        __indirect_jump(__undef64(),   v6,   g_146753178,   a2,   a1,   a3,   v1);
    }
    return __regs(  (uint32_t)(((uint64_t)a3 & 0xffffffffffffff00) | 1),   v4);
}

void sub_142ca43b0(struct class_14634d170 *a1, void *a2, void *a3, struct s_142ca43b0_3 *a4)
{
    struct s_142ca43b0_32 *v1;
    uint32_t v2;
    uint128_t v3, v6;
    uint64_t v4, v5;
    uint8_t local_68[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142ca43b0_32 *)a4->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    a1->f0x3190_32 = 3;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)(((char *)(a2)) + 48);
    v2 = (uint32_t)sub_142ca45c0(a1, v1, &local_48, &local_38, ((uint64_t)(a4)));
    if (v2 > 5) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = ((uint128_t (*)(FD_ANYARGS))sub_142789570)(a1->f0xb0_64, 0, 136);
        *(uint8_t *)local_68 = 0;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v5 = 0;
        v6 = insert128(0xbcb60b60, as_u32(f32_fma(as_f32((uint32_t)v3), -0.02222222f, 0.1f)), 0, 32);
        break;
    case 1:
        if (__builtin_expect(!!((uint8_t)sub_142ca4840(a1, a2, v1) == 0), 0)) {
            local_58 = 0;
            sub_142c9b0d0(a1, a2, a4, &local_58);
            return;
        }
        sub_142c94d30(a1); return;
    case 2: case 4:
        return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_142c9b840)(a1, v1, 136); return;
    case 5:
        *(uint8_t *)local_68 = 1;
        v4 = 0;
        v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v6 = 0x3e800000;
        break;
    default:
        __unreachable();
    }
    sub_142c9a5b0(a1, v6, v4, v5, *(uint64_u *)local_68);
    return;
}

int8_t sub_142ca44e0(struct class_14634d170 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((char *)(a2)) + 48;
    local_18 = *(uint128_t *)v1;
    local_28 = *(uint128_t *)v1;
    v2 = sub_142c9c600(a1, &local_28, &local_18, &local_38, 0, 0);
    if ((uint8_t)v2 != 0) {
        v3 = v_fsub32x4(*(uint128_t *)v1, local_38);
        v4 = v_fmul32x4(v3, v3);
        if (__builtin_expect(!!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_142ca4550(struct class_14634d170 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 0x3370) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3380) = *(uint128_t *)(((char *)(a2)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3390) = *(uint128_t *)(((char *)(a2)) + 80);
    a1->f0x33a0_32 = (uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
    a1->f0x318c_32 = a1->f0x3188_32;
    a1->f0x3190_32 = 9;
    a1->f0x3188_32 = 20;
    return;
}

uint64_t sub_142ca45c0(struct class_14634d170 *a1, struct s_142ca45c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142ca45c0_32 *v1;
    uint8_t v2, v7;
    uint64_t v3;
    struct s_1427894e0_0 *v4;
    uint128_t v5, v6, v8, v9, v14, v15, v16, v17, v18;
    float v10, v11, v12;
    bool v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_14501cbf0(a2->f0x9c_32) == 0) {
        return 1;
    }
    v1 = (struct s_142ca45c0_32 *)sub_142c8df50(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144ef6280(v1->f0x9c_32);
        if ((*(uint8_t *)(v3 + 53) & 2) != 0) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(v3 + 193) & 2) >> 1;
        }
    }
    if ((uint8_t)sub_142ca49b0(a1, a2) != 0) {
        return 5;
    }
    v4 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v7 = (uint8_t)sub_142c9b640(a2, &local_78, 0);
    if ((v7 & 2) != 0) {
        v8 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a3);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
        v13 = !(v12 > 7.0f);
        if (__builtin_expect(!!((v2 | (v12 > 7.0f)) != 0), 0)) {
            return v13;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_142789570)(v4, 0, 0)) > 1.5f), 1)) {
            return 1;
        }
        if (0.75f > as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), a2))) {
            return 1;
        }
        sub_142789530(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_48, a2);
        v14 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, local_48), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v16) > -1.0f)) {
            return 1;
        }
        if (1.0f > as_f32((uint32_t)v16)) {
            if (as_f32((uint32_t)as_u128(acosf(v16))) * 57.295776f > 20.0f) {
                return 1;
            }
        }
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_58, 0);
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_68, a2);
        v17 = v_shuffle32x4(v_fmul32x4(local_58, local_68), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        return ((uint64_t)!(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) << 1) + 1;
    }
    if ((v7 & 4) != 0 && (v2 | ((v7 & 0x18) != 0)) == 0) {
        if (a1->f0x3188_32 == 4) {
            return 3;
        }
        if (a1->f0x318c_32 == 4) {
            return 3;
        }
    }
    return 1;
}

int32_t sub_142ca4840(struct class_14634d170 *a1, void *a2, struct s_142ca4840_2 *a3)
{
    uint32_t v1, v7;
    struct s_142ca4840_32 *v2;
    struct s_142ca4840_33 *v3;
    void *v4;
    uint128_t v5, v6, v8, v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_142c95060(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_78);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)) > 1.5f), 1)) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_142ca4840_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144fa1860(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14296b940(((struct s_14296b940_0 *)(v2->f0x38_64))) == 0), 1)) {
        v3 = (struct s_142ca4840_33 *)sub_144e23bb0(v1);
        if (v3 == NULL || (v3->f0x10_8 & 0x10) == 0) {
            return 0;
        }
    }
    v4 = ((char *)((void *)a1)) + 0x3140;
    local_48 = *(uint128_t *)v4;
    v5 = local_78;
    local_58 = v5;
    sub_142c97cd0(&local_78, ((uint64_t)(&local_58)), &local_48, 1.5f);
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    local_68 = *(uint128_t *)(((char *)(a2)) + 48);
    if (((uint8_t)sub_142c9b640(a3, &local_68, 0) & 0x18) != 0) {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            return v7;
        }
        v10 = v_shuffle32x4(v_fmul32x4(v6, local_78), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            return v7;
        }
    }
    return 0;
}

int32_t sub_142ca49b0(struct class_14634d170 *a1, struct s_142789570_0 *a2)
{
    struct s_142789570_0 *v1;
    uint32_t v2;
    struct s_142ca49b0_32 *v3;
    struct s_142ca49b0_33 *v4;
    struct s_1440f7b60_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[130];

    v1 = (struct s_142789570_0 *)a1->f0xb0_64;
    if ((uint8_t)sub_142c98330(v1) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144fa7490() != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_142ca49b0_32 *)sub_142c8df50(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_142ca49b0_33 *)sub_144da6540(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = (struct s_1440f7b60_0 *)v4->f0x10b8_64;
                if (v5 == NULL) {
                    v2 = 0;
                } else if ((uint8_t)sub_1440f7b60(v5, 300, 0xffffffff) == 0) {
                    v2 = 0;
                } else {
                    sub_142c95060(v1, &local_e8);
                    v6 = local_e8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
                        v7 = sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                        if (2.0f > f32_max_x86(as_f32((uint32_t)sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0)), as_f32((uint32_t)v7))) {
                            return 0;
                        }
                        v8 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), a2);
                        if (f32_min_x86(as_f32((uint32_t)sub_142789650(((struct s_1400016d0_33 *)(a1->f0xb0_64)), a2)), as_f32((uint32_t)v8)) > 1.0f) {
                            v2 = 0;
                        } else {
                            v9 = *(uint128_t *)(a1->f0xb0_64 + 112);
                            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                            *(v256_u *)&local_d8[76] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                            *(uint16_u *)&local_d8[128] = 0;
                            *(uint128_t *)&local_d8[112] = 0;
                            *(uint64_u *)&local_d8[104] = 0xffffffff00000000;
                            v12 = a1->f0x3150_32;
                            local_108 = v11;
                            local_f8 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6, v11);
                            v13 = sub_142c95360(a1, &local_108, &local_f8, 0.25f, ((uint64_t)(local_d8)));
                            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[96]));
                            if ((uint8_t)v13 == 0) {
                                v2 = 0;
                            } else if (((*(uint8_t *)&local_d8[128] >> 6) & ((void *)v14 == a2)) != 0) {
                                v2 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
                            } else {
                                v2 = 0;
                            }
                            if (v14 != NULL) {
                                sub_1450cb0e0(v14, &local_d8[96]);
                            }
                        }
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    return v2;
}

int32_t sub_142ca4bc0(struct class_14634d170 *a1, struct s_142ca4bc0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1427894e0_0 *v1;
    uint128_t v2, v3, v6, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    float v4, v5, v7;
    uint8_t v9;
    uint32_t v15;
    uint64_t v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    v2 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a3);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v9 = (uint8_t)sub_142c9b640(a2, &local_78, 0);
    if (__builtin_expect(!!((v9 & 2) != 0), 0)) {
        if (v9 <= 31) {
            if (v7 > 4.5f) {
                return 0;
            }
            return 1;
        }
        if (as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_142789570)(v1, 0, 0)) > 2.25f) {
            return (uint32_t)!(v7 > 4.5f);
        }
        if (v7 > 7.0f) {
            return 0;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_98);
        v10 = local_98;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        *(uint32_u *)local_68 = v15;
        *(uint32_u *)&local_68[12] = 5;
        *(uint64_u *)&local_68[4] = 0x23f000000;
        if (0.1f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_88, 0, 0))) {
            return (uint32_t)!(v7 > 4.5f);
        }
        v16 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
        v17 = rcpps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), local_98);
        local_98 = v18;
        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v21) > -1.0f)) {
            return (uint32_t)!(v7 > 4.5f);
        }
        if (1.0f > as_f32((uint32_t)v21)) {
            if (as_f32((uint32_t)as_u128(acosf(v21))) * 57.295776f > 20.0f) {
                return (uint32_t)!(v7 > 4.5f);
            }
        }
        sub_1427894e0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_88, 0);
        v22 = v_shuffle32x4(v_fmul32x4(local_88, local_98), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = !(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
    } else {
        if ((v9 & 4) == 0) {
            if ((v9 & 0x18) != 0) {
                return (uint32_t)!(v7 > 4.5f);
            }
            return 2;
        }
        if ((v9 & 0x18) != 0) {
            return (uint32_t)!(v7 > 4.5f);
        }
        v24 = (a1->f0x318c_32 == 3) | (a1->f0x3188_32 == 3);
    }
    return (v24 << 1) + 1;
}

void sub_142ca4e90(struct class_14634d170 *a1, struct s_14546b690_1 *a2)
{
    uint32_t v1;

    a1->f0x3214_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 0x3218, a2);
    v1 = a1->f0x3188_32;
    if (v1 != 3) {
        a1->f0x318c_32 = v1;
    }
    a1->f0x3188_32 = 3;
    return;
}

int32_t sub_142ca4ed0(struct s_142ca4ed0_0 *a1, void *a2)
{
    struct s_142ca4ed0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v10, v11, v14, v39;

    v1 = (struct s_142ca4ed0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v9 = *(uint128_t *)a2;
        v10 = v1->f0x44_f32;
        v11 = v1->f0x34_f32;
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = (v10 - v11) * 0.25f;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_fadd32x4(v3, v5), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)(((char *)((void *)v1)) + 32)));
        v17 = (uint32_t)v16;
        v18 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v20 = v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v4))));
        v21 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fmul32x4(v21, v18));
        v24 = v_fmuladd32x4(v_fneg32x4(v18), v13, v_fmul32x4(v12, v19));
        v25 = v_fmuladd32x4(v_fneg32x4(v12), v21, v_fmul32x4(v13, v22));
        v26 = v_shuffle32x4(v_fmul32x4(v23, v8), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rcpps(v28);
        v30 = v_shuffle32x4(v25, v23, 0, 4, 1, 5);
        v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
        v32 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
        v33 = (uint32_t)v20;
        v34 = v_fmul32x4(v31, v_shuffle32x4(v30, v32, 0, 4, 1, 5));
        v35 = v_fmul32x4(v31, v_shuffle32x4(v30, v32, 2, 6, 3, 7));
        v36 = v_fmul32x4(v31, v_shuffle32x4(v_shuffle32x4(v25, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v37 = (uint32_t)v9;
        v38 = v_fmuladd32x4(v36, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34)))))));
        v39 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3));
        if (v14 + v11 >= v39 || v39 >= v10 - v14) {
            v2 = 0;
        } else if (as_f32((uint32_t)v5) >= as_f32((uint32_t)v38)) {
            v2 = 1;
        } else {
            v2 = as_f32((uint32_t)v38) >= as_f32((uint32_t)v3);
        }
    }
    return v2;
}

uint64_t sub_142ca50f0(struct class_14634d170 *a1, struct s_142ca50f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v20, v21, v22, v23, v24;
    float v14, v15;
    struct s_1427894e0_0 *v16;
    uint8_t v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v1);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_a8);
    v7 = local_a8;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(rsqrtps(v10), v7);
    local_a8 = v11;
    v12 = v_shuffle32x4(v_fmul32x4(v6, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), 1)) {
        return 1;
    }
    if (*(uint64_u *)(((char *)(sub_144e2a320(a2->f0x9c_32))) + 40) != 0) {
        return 1;
    }
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32))) > 5.0f) {
        return 0;
    }
    v16 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    v17 = *(uint128_t *)(((char *)((void *)v16)) + 112);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_98 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    v19 = (uint8_t)sub_142c9b640(a2, &local_98, 0);
    if (__builtin_expect(!!((v19 & 2) != 0), 0)) {
        if (v19 < 32) {
            return 1;
        }
        v20 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v22) > -1.0f) {
            if (1.0f > as_f32((uint32_t)v22)) {
                if (as_f32((uint32_t)as_u128(acosf(v22))) * 57.295776f > 30.0f) {
                    return 1;
                }
            }
            sub_1427894e0(v16, &local_88, 0);
            v23 = v_shuffle32x4(v_fmul32x4(local_88, local_a8), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            return ((uint64_t)!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) << 1) + 1;
        }
    } else if ((v19 & 4) != 0 && (v19 & 0x18) == 0) {
        if (a1->f0x3188_32 == 5) {
            return 3;
        }
        if (a1->f0x318c_32 == 5) {
            return 3;
        }
    }
    return 1;
}

void sub_142ca5370(struct class_14634d170 *a1, struct s_141a013d0_1 *a2)
{
    uint32_t v1;

    a1->f0x3220_32 = 0;
    sub_141a013d0(((char *)((void *)a1)) + 0x3228, a2);
    v1 = a1->f0x3188_32;
    if (v1 != 5) {
        a1->f0x318c_32 = v1;
    }
    a1->f0x3188_32 = 5;
    return;
}

uint64_t sub_142ca53b0(struct s_142c8df50_0 *a1)
{
    struct s_142ca53b0_32 *v1;
    struct s_142ca53b0_33 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_142ca53b0_34 *v4;
    void *v8;

    v1 = (struct s_142ca53b0_32 *)sub_142c8df50(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142ca53b0_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x300_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) <= 0x1ffff) {
        v7 = v4->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v4->f0x0_64;
            if (v8 != NULL) {
                return sub_1446f8f70(((struct s_140090fb0_0 *)(((char *)(v8)) + v5 * v4->f0x8_32)));
            }
        }
    }
    return 0;
}
