#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018120.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/scene/scene_140a7b330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d8a3c0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5980.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_1412d8280.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/audio/audio_1417e1c50.h"
#include "americas/src/sub_story/game/task/ai_141905250.h"
#include "americas/src/sub_story/game/system/system_141941a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb760.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d310.h"
#include "americas/src/sub_story/game/peds/peds_141bb5370.h"
#include "americas/src/sub_story/game/peds/peds_141bb53b0.h"
#include "americas/src/sub_story/game/text/text_141bec3a0.h"
#include "americas/src/sub_story/game/audio/audio_141cc32f0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3310.h"
#include "americas/src/sub_story/game/network/network_141d27140.h"
#include "americas/src/sub_story/game/network/network_141d27200.h"
#include "americas/src/sub_story/game/audio/audio_141d46870.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/peds/peds_1420f5270.h"
#include "americas/src/sub_story/game/audio/audio_1420f61f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425ad750.h"
#include "americas/src/sub_story/game/audio/audio_1425aee50.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/audio/audio_142df00b0.h"
#include "americas/src/sub_story/game/audio/audio_142df0100.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/text/text_14451d270.h"
#include "americas/src/sub_story/game/text/text_14451db50.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/audio/audio_14451e4e0.h"
#include "americas/src/sub_story/game/audio/audio_14451eae0.h"
#include "americas/src/sub_story/game/audio/audio_1445203b0.h"
#include "americas/src/sub_story/game/audio/audio_1445203f0.h"
#include "americas/src/sub_story/game/audio/audio_144520430.h"
#include "americas/src/sub_story/game/audio/audio_144520840.h"
#include "americas/src/sub_story/game/audio/audio_144520b90.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e246c0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456f61a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457106f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c5860.h"
#include "americas/src/sub_story/game/streaming/streaming_145848610.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f240.h"
#include "americas/src/sub_story/game/audio/audio_145a04310.h"
#include "americas/src/sub_story/game/animation/animation_145a04f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01760.h"
#include "americas/src/sub_story/game/scene/scene_145b4d9a0.h"
#include "americas/src/sub_story/game/animation/animation_145b551d0.h"
#include "americas/src/sub_story/game/scene/scene_145bdb320.h"
#include "americas/src/sub_story/game/system/system_145eb1c40.h"

void sub_144529550(struct s_144529550_0 *a1, struct s_144529550_1 *a2)
{
    uint64_t v1, v2, v4, v5, v9;
    uint32_t v3, v7, v8;
    void *v6;
    float v10, v11, v12, v16, v17;
    bool v13, v18;
    int32_t v14, v15, v19, v20;

    sub_1445297f0(((struct s_140303700_1 *)(((char *)((void *)a1)) + 256)), ((struct s_140303700_1 *)(((char *)((void *)a2)) + 256)));
    sub_1409d2190(((struct s_1409d2190_0 *)(((char *)((void *)a1)) + 272)), ((struct s_1409d2190_0 *)(((char *)((void *)a2)) + 272)));
    sub_1409d2190(((struct s_1409d2190_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1409d2190_0 *)(((char *)((void *)a2)) + 288)));
    if (a2->f0x134_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x134_32;
            v4 = a2->f0x138_64 + v1;
            if (v3 != a1->f0x130_32) {
                v5 = v3;
                v6 = (void *)a1->f0x138_64;
            } else {
                v7 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 4);
                v8 = a1->f0x134_32;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    memcpy(v6, ((void *)(a1->f0x138_64)), (uint64_t)v8 << 4);
                }
                v9 = a1->f0x138_64;
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    sub_144d9c130(v9);
                }
                a1->f0x138_64 = (uint64_t)v6;
                a1->f0x130_32 = v7;
                v5 = a1->f0x134_32;
            }
            v2 = v2 + 1;
            a1->f0x134_32 = v5 + 1;
            *(uint128_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 4)) = *(uint128_u *)v4;
            v1 = v1 + 16;
        } while (v2 < a2->f0x134_32);
    }
    v10 = a1->f0x144_f32;
    a1->f0x140_f32 = a1->f0x140_f32 * a2->f0x140_f32;
    a1->f0x144_f32 = f32_max_x86(v10, a2->f0x144_f32);
    a1->f0x148_f32 = f32_max_x86(a1->f0x148_f32, a2->f0x148_f32);
    v11 = a1->f0x14c_f32;
    v12 = a2->f0x14c_f32;
    if (v11 != 0.71f) {
        v13 = f32_unordered(v12, 0.71f);
        if (f32_lessgreater(v12, 0.71f) || v13) {
            v12 = (v11 + v12) * 0.5f;
        } else {
            v12 = v11;
        }
    }
    a1->f0x14c_f32 = v12;
    v14 = a2->f0x150_32;
    v15 = a1->f0x150_32;
    a1->f0x150_32 = v15 > v14 ? v15 : v14;
    a1->f0x154_f32 = f32_min_x86(a1->f0x154_f32, a2->f0x154_f32);
    a1->f0x158_f32 = f32_min_x86(a1->f0x158_f32, a2->f0x158_f32);
    v16 = a1->f0x15c_f32;
    v17 = a2->f0x15c_f32;
    if (v16 != 0.71f) {
        v18 = f32_unordered(v17, 0.71f);
        if (f32_lessgreater(v17, 0.71f) || v18) {
            v17 = (v16 + v17) * 0.5f;
        } else {
            v17 = v16;
        }
    }
    a1->f0x15c_f32 = v17;
    v19 = a1->f0x160_32;
    v20 = a2->f0x160_32;
    a1->f0x160_32 = v19 > v20 ? v19 : v20;
    a1->f0x164_64 = v_fmul32x4((uint128_t)a1->f0x164_64, (uint128_t)a2->f0x164_64);
    a1->f0x16c_f32 = f32_min_x86(a1->f0x16c_f32, a2->f0x16c_f32);
    return;
}

void sub_1445297f0(struct s_1445297f0_0 *a1, struct s_1445297f0_1 *a2)
{
    float v1;

    v1 = a1->f0x4_f32;
    a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, a2->f0x0_f32);
    a1->f0x4_f32 = f32_max_x86(v1, a2->f0x4_f32);
    a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, a2->f0x8_f32);
    a1->f0xc_f32 = f32_max_x86(a1->f0xc_f32, a2->f0xc_f32);
    return;
}

void sub_144529830(struct class_146627e80 *a1, uint8_t a2, struct class_146627bd0 *a3)
{
    uint64_t v1;

    if (a1->f0x664_32 != 0) {
        v1 = 0;
        do {
            sub_140d8a3c0(a1, *(uint64_u *)(a1->f0x668_64 + (v1 << 3)), a2, ((struct s_1409d1f80_0 *)(a3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x664_32);
    }
    return;
}

struct class_1466262b0 *class_1466262b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

uint64_t class_1466262b0::vf3()
{
    return this->f0x458_32 == 6 ? (uint64_t)this : 0;
}

uint128_t class_1466262b0::vf12()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 37)(v1);
}

int32_t class_1466262b0::vf23(struct s_1400668b0_32 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    uint16_t local_2a;
    uint8_t local_28[6];

    sub_144529d40(((struct class_146627ff0 *)(this->f0x10_64)), a2);
    sub_1445299e0(((struct class_146627ff0 *)(this->f0x10_64)), &local_2a);
    v1 = local_2a;
    v2 = sub_144ddb170(v1);
    if ((uint8_t)v2 == 0) {
        v3 = v1;
    } else {
        sub_144da4560(v1, ((struct s_140696c40_1 *)(local_28)));
        this->f0x468_64 = (uint64_t)sub_1443b2e20(*(uint32_u *)local_28, (uint32_t)*(uint16_u *)&local_28[4] & 0x7fff);
        v3 = local_2a;
    }
    sub_144ddb0c0(v3);
    return v2;
}

uint64_t class_1466262b0::vf24()
{
    double v1;
    void *v2;
    uint128_t v3;

    v1 = this->f0x468_f64;
    v2 = (void *)this->f0x10_64;
    v3 = VCALL(v2, 39)(v2);
    return *(double_u *)&g_149e25d98 > v1 - as_f64((uint64_t)v3);
}

void *class_1466262b0::vf28(void *a2)
{
    sub_1445299e0(((struct class_146627ff0 *)(this->f0x10_64)), a2);
    return a2;
}

int8_t class_1466262b0::vf30()
{
    return *(uint64_u *)(this->f0x10_64 + 1400) != this->f0x8_64;
}

uint64_t sub_1445299e0(struct class_146627ff0 *a1, void *a2)
{
    uint128_t xmm0;
    int64_t v1;
    uint32_t v2, v6, v7, v8;
    uint128_t v3, v4;
    double v5;
    void *v9;
    uint32_t local_40;
    uint32_t local_3c;

    local_3c = 0;
    local_40 = 0;
    if (a1->f0x5d4_32 == 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        v2 = 0;
    } else {
        v3 = sub_144529b50(a1, a1->f0xa50_64, insert128(xmm0, as_u64((double)(int32_t)a1->f0xa0c_32 * 0.001), 0, 64), a1->f0xa48_32, ((uint64_t)(((char *)((void *)a1)) + 2608)));
        v4 = ((struct class_146627ff0 *)(a1))->vf35();
        v5 = a1->f0x9e8_f64;
        v1 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        sub_1443b2e40(insert128(__clobbered_xmm5, as_u64((double)((float)v1 * 0.0053333333f) + f64_fma(v5, f64_round_trunc(a1->f0xa50_f64 / v5), as_f64((uint64_t)v3) - as_f64((uint64_t)v_select64x2(insert128(v4, (uint64_t)-(int32_t)!(as_f64((uint64_t)v4) <= as_f64((uint64_t)v3)), 0, 64), insert128(v4, as_u64(as_f64((uint64_t)v4) - v5), 0, 64), v4)))), 0, 64), &local_3c, &local_40);
        v2 = local_3c;
    }
    v6 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_14abbef4c * 187.5f)) + (uint32_t)v1;
    v7 = v2 >= v6 ? local_40 : 0;
    v8 = v2 > v6 ? v2 : v6;
    sub_1417e1d10(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1368)));
    sub_14007b2c0(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1368)));
    sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1368)), v7, v8);
    v9 = ((char *)((void *)a1)) + 2752;
    sub_144ddb0e0(v9, a1->f0x558_16);
    return ((uint64_t)(sub_140c40d20(a2, v9)));
}

double sub_144529b50(struct class_146627ff0 *a1, uint128_t a2, double a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v4, v9;
    uint64_t v2;
    void *v3;
    double v5, v6, v8, v11;
    bool v7;
    struct s_1405dbe70_0 *v10;
    uint8_t local_70[36];

    if (a1->f0x5d4_32 == 0) {
        v1 = 0;
    } else {
        v2 = a5;
        v3 = ((char *)((void *)a1)) + 1488;
        v4 = ((struct class_146627ff0 *)(a1))->vf37();
        v5 = (double)*(float_u *)&g_14abbef4c;
        v6 = f64_max_x86(as_f64((uint64_t)a2), v5 + v5);
        v7 = a4 != 1;
        if (v7) {
            v8 = v6;
        } else {
            v8 = v6 + a3;
        }
        v9 = fmod(v8 + as_f64((uint64_t)v4), a1->f0x9e8_64);
        v10 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
        *(uint64_u *)local_70 = 0x100000001;
        *(uint128_u *)&local_70[8] = 0;
        *(uint64_u *)&local_70[24] = 0;
        *(uint32_u *)&local_70[32] = 4;
        sub_141905250(v10, ((struct s_140bf2610_0 *)(v3)), __noarg, v9, v2, ((uint64_t)(local_70)));
        v1 = sub_140d2aa40(((struct s_140bf2610_0 *)(v3)), ((struct s_140d2a850_2 *)(local_70)));
        if (!v7) {
            v11 = as_f64((uint64_t)v1) - a3;
            if (!(0.0 > v11)) {
                v1 = insert128(v1, as_u64(v11), 0, 64);
            } else {
                v1 = insert128(v1, as_u64(v11 + a1->f0x9e8_f64), 0, 64);
            }
        }
    }
    return as_f64((uint64_t)v1);
}

double class_146627ff0::vf35()
{
    double v1;

    v1 = (double)(int32_t)this->vf34() * 0.001;
    return v1;
}

uint64_t class_146627ff0::vf34()
{
    struct s_144529c80_32 *v1;
    uint64_t v2;

    v1 = (struct s_144529c80_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 4112)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = f64_to_i64_trunc(v1->f0x170_f64 * 1000.0);
    }
    return v2;
}

double class_146627ff0::vf37()
{
    double v1;

    v1 = (double)(int32_t)this->vf36() * 0.001;
    return v1;
}

int32_t class_146627ff0::vf36()
{
    struct s_144529ce0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144529ce0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 4112)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)f64_to_i64_trunc((double)(int32_t)(uint32_t)v1->f0x1c4_16 * 1000.0 * this->f0x1048_f64) + (uint32_t)f64_to_i64_trunc(1000.0 * v1->f0x170_f64);
    }
    return v2;
}

void sub_144529d40(struct class_146627ff0 *a1, struct s_144529d40_1 *a2)
{
    v256_t v1, v6, v7, v8;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5;

    sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1368)));
    sub_144ddab30(((char *)((void *)a1)) + 2752);
    v1 = *(v256_u *)a2;
    v2 = ((char *)((void *)a1)) + 2560;
    *(v256_u *)(((char *)((void *)a1)) + 2576) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)v2 = v1;
    if (v2 != a2) {
        a1->f0xa34_32 = 0;
        v3 = a2->f0x34_32;
        if (v3 != 0) {
            v4 = ((char *)((void *)a2)) + 56;
            v5 = (uint64_t)v3 << 3;
            if (a1->f0xa30_32 < v3) {
                a1->f0xa30_32 = v3;
            }
            memcpy(((char *)((void *)a1)) + 2616, v4, v5);
            a1->f0xa34_32 = v3;
        }
    }
    v6 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)(((char *)((void *)a1)) + 2720) = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)a1)) + 2696) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 2664) = v7;
    *(v256_u *)(((char *)((void *)a1)) + 2632) = v6;
    return;
}

void sub_144529e10(struct class_146627e80 *a1)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12, v16, v17, v20, v22, v24, v28, v30;
    struct s_144529e10_32 *v3;
    uint32_t v5, v7, v9, v11, v13, v14, v18, v21, v23, v25, v26, v27, v29;
    void *v15, *v19;
    uint8_t local_e8[40];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[40];
    uint8_t local_50[24];
    uint8_t local_34[4];

    *(uint32_u *)local_b8 = 0xffffffff;
    *(uint32_u *)&local_b8[16] = 2;
    *(uint128_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_a0[16] = 2;
    v1 = a1->f0x564_32;
    for (;;) {
        v2 = v1 - 1;
        if (v1 == 0) break;
        sub_1407e9180(((struct class_1466264d0 *)(*(uint64_u *)(a1->f0x568_64 + (v2 << 3)))), ((struct s_1407e9180_1 *)(local_b8)));
        if ((uint32_t)sub_144e66270(*(uint32_u *)local_b8) == 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)local_b8) == 0), 0)) {
        v3 = (struct s_144529e10_32 *)a1->f0x570_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if ((uint32_t)sub_144e66270(v3->f0x20_32) != 0) {
                *(uint32_u *)local_b8 = v3->f0x20_32;
                if (v3->f0x24_8 != 0) {
                    v4 = 0;
                    do {
                        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v3)) + (v4 << 2) + 40))), &local_bc);
                        v5 = local_bc;
                        v6 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v5, 121)));
                        if (v6 != 0) {
                            v7 = *(uint32_u *)&local_b8[20];
                            *(uint32_u *)&local_b8[20] = v7 + 1;
                            *(uint64_u *)(local_e8 + ((uint64_t)v7 << 3) + 72) = v6;
                        }
                        v4 = v4 + 1;
                    } while (v4 < v3->f0x24_8);
                }
                if (v3->f0x30_8 != 0) {
                    v8 = 0;
                    do {
                        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v3)) + (v8 << 2) + 52))), &local_c0);
                        v9 = local_c0;
                        v10 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v9, 121)));
                        if (__builtin_expect(!!(v10 != 0), 0)) {
                            v11 = *(uint32_u *)&local_a0[20];
                            *(uint32_u *)&local_a0[20] = v11 + 1;
                            *(uint64_u *)(local_e8 + ((uint64_t)v11 << 3) + 96) = v10;
                        }
                        v8 = v8 + 1;
                    } while (v8 < v3->f0x30_8);
                }
            }
        }
    }
    v12 = sub_14452a280(a1->f0x5f8_32);
    v13 = a1->f0x5f8_32;
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        if (v13 != -1) {
            *(uint64_u *)&local_78[8] = 0;
            *(uint64_u *)&local_78[16] = 0xbff0000000000000;
            *(uint128_u *)&local_78[24] = 0;
            *(uint32_u *)&local_78[32] = 2;
            *(uint32_u *)&local_50[16] = 2;
            *(uint8_t *)&local_50[20] = 0;
            *(uint32_u *)local_78 = v13;
            if ((void *)&a1->f0x628_32 != &local_78[32]) {
                v14 = a1->f0x62c_32;
                if (v14 != 0) {
                    v15 = ((char *)((void *)a1)) + 1584;
                    v16 = (uint64_t)v14 << 3;
                    if (v14 >= 3) {
                        *(uint32_u *)&local_78[32] = v14;
                    }
                    memcpy(local_50, v15, v16);
                    *(uint32_u *)&local_78[36] = v14;
                }
            }
            sub_1457106f0(a1, ((struct s_140057970_32 *)(local_78)));
            a1->f0x5f8_32 = 0xffffffff;
        }
    } else {
        if (__builtin_expect(!!(v13 != -1), 0)) {
            v17 = sub_144e66270(*(uint32_u *)local_b8);
            if ((uint32_t)v17 != (uint32_t)sub_144e66270(a1->f0x600_32)) {
                *(uint64_u *)&local_78[8] = 0;
                *(uint64_u *)&local_78[16] = 0xbff0000000000000;
                *(uint128_u *)&local_78[24] = 0;
                *(uint32_u *)&local_78[32] = 2;
                *(uint32_u *)&local_50[16] = 2;
                *(uint8_t *)&local_50[20] = 0;
                *(uint32_u *)local_78 = a1->f0x5f8_32;
                if ((void *)&a1->f0x628_32 != &local_78[32]) {
                    v18 = a1->f0x62c_32;
                    if (v18 != 0) {
                        v19 = ((char *)((void *)a1)) + 1584;
                        v20 = (uint64_t)v18 << 3;
                        if (v18 >= 3) {
                            *(uint32_u *)&local_78[32] = v18;
                        }
                        memcpy(local_50, v19, v20);
                        *(uint32_u *)&local_78[36] = v18;
                    }
                }
                sub_1457106f0(a1, ((struct s_140057970_32 *)(local_78)));
                a1->f0x5f8_32 = 0xffffffff;
            } else if (a1->f0x5f8_32 != -1) goto L_144529fac;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)local_b8) != 0) {
            v21 = *(uint32_u *)local_b8;
            *(uint64_u *)&local_78[16] = 0xbff0000000000000;
            *(uint32_u *)&local_78[32] = 2;
            *(uint64_u *)&local_50[16] = 0x3f80000000000002;
            v22 = ((uint64_t)(sub_145086440(v21, local_34, 110)));
            v23 = *(uint32_u *)&local_b8[20];
            *(uint64_u *)&local_78[8] = v22;
            *(uint32_u *)&local_78[36] = 0;
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 3;
                if (v23 >= 3) {
                    *(uint32_u *)&local_78[32] = v23;
                }
                memcpy(local_50, local_a0, v24);
                *(uint32_u *)&local_78[36] = v23;
            }
            *(uint64_u *)&local_78[24] = *(uint64_u *)&local_b8[8];
            v25 = atomic_add32((uint64_t)&g_149e6ef80, 1);
            v26 = v25 + 1;
            *(uint32_u *)local_78 = v26;
            if ((uint8_t)sub_141d27200(a1, ((struct s_141d27200_1 *)(local_78))) != 0) {
                a1->f0x5f8_32 = *(uint32_u *)local_78;
            }
        }
    }
L_144529fac:
    *(uint128_u *)&a1->f0x600_32 = *(uint128_u *)local_b8;
    if ((void *)local_b8 == &a1->f0x600_32) {
        return;
    }
    a1->f0x614_32 = 0;
    v27 = *(uint32_u *)&local_b8[20];
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        if (a1->f0x610_32 < v27) {
            a1->f0x610_32 = v27;
        }
        memcpy(((char *)((void *)a1)) + 1560, local_a0, v28);
        a1->f0x614_32 = v27;
    }
    a1->f0x62c_32 = 0;
    v29 = *(uint32_u *)&local_a0[20];
    if (v29 != 0) {
        v30 = (uint64_t)v29 << 3;
        if (a1->f0x628_32 < v29) {
            a1->f0x628_32 = v29;
        }
        memcpy(((char *)((void *)a1)) + 1584, local_88, v30);
        a1->f0x62c_32 = v29;
    }
    return;
}

int32_t sub_14452a280(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (ne1_256(*(v256_u *)&g_149e25f40, v256(0, 0, 0, 0))) {
        return v1;
    }
    if (a1 != -1 && *(uint8_t *)&g_149e2ff10 == 1) {
        if ((uint8_t)sub_140c5e160(((struct s_140c5e160_0 *)(*(uint64_u *)&g_14ab739c0)), 0, 0) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_14452a2d0(struct s_14452a2d0_0 *a1, struct s_14452a3d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v9;
    struct s_14452a2d0_32 *v3;
    struct s_14452a2d0_33 *v4;
    uint32_t v5, v6, v7, v12, v13;
    struct s_14452a2d0_34 *v10;
    struct s_14452a2d0_35 *v11;

    if (a1->f0x554_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = ((struct s_14452a2d0_32 *)(*(ptr_u *)(a1->f0x558_64 + v2)));
        v4 = (struct s_14452a2d0_33 *)v3->f0x210_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            v5 = v4->f0x8_32;
        }
        if (v5 != a3) goto continue_b11;
        v6 = v3->f0x54_32;
        if (v6 != 5) {
            if (v6 != 4) goto continue_b11;
            if ((uint8_t)sub_1451cca70(v3->f0x50_16) == 0) goto continue_b11;
            v3 = ((struct s_14452a2d0_32 *)(*(ptr_u *)(a1->f0x558_64 + v2)));
        }
        sub_14452a3d0(v3->f0x1b0_32, a2);
    continue_b11:
        v7 = a1->f0x554_32;
        v1 = v1 + 1;
    } while (v1 < v7);
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = v8 << 3;
        v10 = ((struct s_14452a2d0_34 *)(*(ptr_u *)(a1->f0x558_64 + v9)));
        v11 = (struct s_14452a2d0_35 *)v10->f0x210_64;
        if (v11 == NULL) {
            v12 = 0xffffffff;
        } else {
            v12 = v11->f0x8_32;
        }
        if (v12 != a3) goto continue_b23;
        v13 = v10->f0x54_32;
        if (v13 != 5) {
            if (v13 != 4) goto continue_b23;
            if ((uint8_t)sub_1451cca70(v10->f0x50_16) == 0) goto continue_b23;
            v10 = ((struct s_14452a2d0_34 *)(*(ptr_u *)(a1->f0x558_64 + v9)));
        }
        sub_14452a3f0(((struct s_14452a3f0_0 *)(v10)), a2);
    continue_b23:
        v8 = v8 + 1;
    } while (v8 < a1->f0x554_32);
    return;
}

void sub_14452a3d0(float a1, struct s_14452a3d0_1 *a2)
{
    a2->f0x170_f32 = a1 + a2->f0x170_f32;
    return;
}

void sub_14452a3f0(struct s_14452a3f0_0 *a1, struct s_14452a3f0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v10, *v12, *v14, *v19, *v20, *v21, *v22, *v23, *v25, *v27, *v29, *v34, *v35,
        *v36, *v37, *v38, *v40, *v42, *v44, *v49, *v50, *v51, *v52, *v53, *v55, *v57, *v59;
    float v2, v6, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint128_t v7, v8, v9, v11, v13, v15, v16, v17, v18, v24, v26, v28, v30, v31, v32, v33, v39, v41, v43,
        v45, v46, v47, v48, v54, v56, v58, v60, v61, v62, v63;
    int32_t v73, v74, v75, v76;

    v1 = ((char *)((void *)a1)) + 128;
    v2 = a1->f0x1b0_f32 / a2->f0x170_f32;
    v3 = ((char *)((void *)a1)) + 112;
    v4 = ((char *)((void *)a1)) + 144;
    v5 = ((char *)((void *)a1)) + 160;
    v6 = 1.0f - v2;
    v7 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v8 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)v3), *(uint128_u *)v4), *(uint128_u *)v5), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = v_fmul32x4(v7, *(uint128_u *)a2);
        *(uint128_t *)a2 = v9;
        v10 = ((char *)((void *)a2)) + 16;
        v11 = v_fmul32x4(v7, *(uint128_u *)v10);
        *(uint128_t *)v10 = v11;
        v12 = ((char *)((void *)a2)) + 32;
        v13 = v_fmul32x4(v7, *(uint128_u *)v12);
        *(uint128_t *)v12 = v13;
        v14 = ((char *)((void *)a2)) + 48;
        v15 = v_fmul32x4(v7, *(uint128_u *)v14);
        *(uint128_t *)v14 = v15;
        v16 = v_fmuladd32x4(v8, *(uint128_u *)v1, v11);
        v17 = v_fmuladd32x4(v8, *(uint128_u *)v4, v13);
        v18 = v_fmuladd32x4(v8, *(uint128_u *)v5, v15);
        *(uint128_t *)a2 = v_fmuladd32x4(v8, *(uint128_u *)v3, v9);
        *(uint128_t *)v10 = v16;
        *(uint128_t *)v12 = v17;
        *(uint128_t *)v14 = v18;
    }
    v19 = ((char *)((void *)a1)) + 192;
    v20 = ((char *)((void *)a1)) + 176;
    v21 = ((char *)((void *)a1)) + 208;
    v22 = ((char *)((void *)a1)) + 224;
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)v19, *(uint128_u *)v20), *(uint128_u *)v21), *(uint128_u *)v22), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v23 = ((char *)((void *)a2)) + 64;
        v24 = v_fmul32x4(v7, *(uint128_u *)v23);
        *(uint128_t *)v23 = v24;
        v25 = ((char *)((void *)a2)) + 80;
        v26 = v_fmul32x4(v7, *(uint128_u *)v25);
        *(uint128_t *)v25 = v26;
        v27 = ((char *)((void *)a2)) + 96;
        v28 = v_fmul32x4(v7, *(uint128_u *)v27);
        *(uint128_t *)v27 = v28;
        v29 = ((char *)((void *)a2)) + 112;
        v30 = v_fmul32x4(v7, *(uint128_u *)v29);
        *(uint128_t *)v29 = v30;
        v31 = v_fmuladd32x4(v8, *(uint128_u *)v19, v26);
        v32 = v_fmuladd32x4(v8, *(uint128_u *)v21, v28);
        v33 = v_fmuladd32x4(v8, *(uint128_u *)v22, v30);
        *(uint128_t *)v23 = v_fmuladd32x4(v8, *(uint128_u *)v20, v24);
        *(uint128_t *)v25 = v31;
        *(uint128_t *)v27 = v32;
        *(uint128_t *)v29 = v33;
    }
    v34 = ((char *)((void *)a1)) + 256;
    v35 = ((char *)((void *)a1)) + 240;
    v36 = ((char *)((void *)a1)) + 272;
    v37 = ((char *)((void *)a1)) + 288;
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)v34, *(uint128_u *)v35), *(uint128_u *)v36), *(uint128_u *)v37), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v38 = ((char *)((void *)a2)) + 128;
        v39 = v_fmul32x4(v7, *(uint128_u *)v38);
        *(uint128_t *)v38 = v39;
        v40 = ((char *)((void *)a2)) + 144;
        v41 = v_fmul32x4(v7, *(uint128_u *)v40);
        *(uint128_t *)v40 = v41;
        v42 = ((char *)((void *)a2)) + 160;
        v43 = v_fmul32x4(v7, *(uint128_u *)v42);
        *(uint128_t *)v42 = v43;
        v44 = ((char *)((void *)a2)) + 176;
        v45 = v_fmul32x4(v7, *(uint128_u *)v44);
        *(uint128_t *)v44 = v45;
        v46 = v_fmuladd32x4(v8, *(uint128_u *)v34, v41);
        v47 = v_fmuladd32x4(v8, *(uint128_u *)v36, v43);
        v48 = v_fmuladd32x4(v8, *(uint128_u *)v37, v45);
        *(uint128_t *)v38 = v_fmuladd32x4(v8, *(uint128_u *)v35, v39);
        *(uint128_t *)v40 = v46;
        *(uint128_t *)v42 = v47;
        *(uint128_t *)v44 = v48;
    }
    v49 = ((char *)((void *)a1)) + 320;
    v50 = ((char *)((void *)a1)) + 304;
    v51 = ((char *)((void *)a1)) + 336;
    v52 = ((char *)((void *)a1)) + 352;
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)v49, *(uint128_u *)v50), *(uint128_u *)v51), *(uint128_u *)v52), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v53 = ((char *)((void *)a2)) + 192;
        v54 = v_fmul32x4(v7, *(uint128_u *)v53);
        *(uint128_t *)v53 = v54;
        v55 = ((char *)((void *)a2)) + 208;
        v56 = v_fmul32x4(v7, *(uint128_u *)v55);
        *(uint128_t *)v55 = v56;
        v57 = ((char *)((void *)a2)) + 224;
        v58 = v_fmul32x4(v7, *(uint128_u *)v57);
        *(uint128_t *)v57 = v58;
        v59 = ((char *)((void *)a2)) + 240;
        v60 = v_fmul32x4(v7, *(uint128_u *)v59);
        *(uint128_t *)v59 = v60;
        v61 = v_fmuladd32x4(v8, *(uint128_u *)v49, v56);
        v62 = v_fmuladd32x4(v8, *(uint128_u *)v51, v58);
        v63 = v_fmuladd32x4(v8, *(uint128_u *)v52, v60);
        *(uint128_t *)v53 = v_fmuladd32x4(v8, *(uint128_u *)v50, v54);
        *(uint128_t *)v55 = v61;
        *(uint128_t *)v57 = v62;
        *(uint128_t *)v59 = v63;
    }
    v64 = v2 * a2->f0x16c_f32;
    a2->f0x16c_f32 = v64;
    a2->f0x16c_f32 = f32_fma(v6, a1->f0x1dc_f32, v64);
    sub_1445297f0(((struct s_140303700_1 *)(((char *)((void *)a2)) + 256)), ((struct s_140303700_1 *)(((char *)((void *)a1)) + 368)));
    sub_1409d2190(((struct s_1409d2190_0 *)(((char *)((void *)a2)) + 272)), ((struct s_1409d2190_0 *)(((char *)((void *)a1)) + 384)));
    sub_1409d2190(((struct s_1409d2190_0 *)(((char *)((void *)a2)) + 288)), ((struct s_1409d2190_0 *)(((char *)((void *)a1)) + 400)));
    v65 = a2->f0x144_f32;
    v66 = a2->f0x148_f32;
    a2->f0x144_f32 = f32_fma(v2, a1->f0x1b4_f32 - v65, v65);
    a2->f0x148_f32 = f32_fma(v2, a1->f0x1b8_f32 - v66, v66);
    v67 = a2->f0x14c_f32;
    a2->f0x14c_f32 = f32_fma(v2, a1->f0x1bc_f32 - v67, v67);
    v68 = a2->f0x164_f32;
    a2->f0x164_f32 = f32_fma(v2, a1->f0x1d4_f32 - v68, v68);
    v69 = a2->f0x168_f32;
    a2->f0x168_f32 = f32_fma(v2, a1->f0x1d8_f32 - v69, v69);
    v70 = a2->f0x154_f32;
    a2->f0x154_f32 = f32_fma(v2, a1->f0x1c4_f32 - v70, v70);
    v71 = a2->f0x158_f32;
    a2->f0x158_f32 = f32_fma(v2, a1->f0x1c8_f32 - v71, v71);
    v72 = a2->f0x15c_f32;
    a2->f0x15c_f32 = f32_fma(v2, a1->f0x1cc_f32 - v72, v72);
    v73 = a2->f0x150_32;
    v74 = a1->f0x1c0_32;
    a2->f0x150_32 = v73 > v74 ? v73 : v74;
    v75 = a2->f0x160_32;
    v76 = a1->f0x1d0_32;
    a2->f0x160_32 = v75 > v76 ? v75 : v76;
    a2->f0x140_f32 = a2->f0x140_f32 + a1->f0x1b0_f32;
    return;
}

int32_t sub_14452a880(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    return 0;
}

double class_146627d10__vf35(void)
{
    return -1.0;
}

struct class_146627ff0 *class_146627ff0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_146627ff0::vf5(struct s_14452a8d0_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v9;
    bool v3;
    void *v4;
    int32_t v5;
    uint128_t v6;
    double v7;
    uint8_t local_88[32];
    uint8_t local_68[55];

    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)&local_88[16] = a2->f0x10_64;
    *(uint128_t *)local_88 = *(uint128_u *)a2;
    *(uint64_u *)&local_88[24] = 2;
    v1 = a2->f0x1c_32;
    v2 = (uint64_t)v1 << 3;
    v3 = v1 == 0;
    if (!v3) {
        v4 = ((char *)((void *)a2)) + 32;
        if (v1 >= 3) {
            *(uint32_u *)&local_88[24] = v1;
        }
        memcpy(local_68, v4, v2);
        *(uint32_u *)&local_88[28] = v1;
    }
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(uint64_u *)&local_68[47] = a2->f0x4f_64;
    v5 = *(uint32_u *)&local_68[40];
    *(uint32_u *)&local_68[40] = ~(v5 >> 31) & v5;
    if (this->f0x5c1_8 == 0) {
        this->f0x4e8_64 = a2->f0x10_64;
        v6 = *(uint128_u *)a2;
        *(uint128_u *)(((char *)((void *)this)) + 1240) = v6;
        this->f0x4f4_32 = 0;
        if (!v3) {
            if (this->f0x4f0_32 < v1) {
                this->f0x4f0_32 = v1;
            }
            memcpy(((char *)((void *)this)) + 1272, local_68, v2);
            this->f0x4f4_32 = v1;
        }
        this->f0x527_64 = *(uint64_u *)&local_68[47];
        *(v256_u *)(((char *)((void *)this)) + 1288) = *(v256_u *)&local_68[16];
    } else {
        sub_14452cb60(this, ((struct s_14452cb60_1 *)(local_88)));
        v7 = this->f0x510_f64;
        if (v7 != 0.0 && !(f64_fma(0.001, (double)(int32_t)this->f0x520_32, v7) > f64_fma(0.001, (double)*(int32_u *)&local_68[40], *(double_u *)&local_68[24]))) {
            return;
        }
        this->f0x4e8_64 = *(uint64_u *)&local_88[16];
        *(uint128_u *)(((char *)((void *)this)) + 1240) = *(uint128_t *)local_88;
        this->f0x4f4_32 = 0;
        v8 = *(uint32_u *)&local_88[28];
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 3;
            if (this->f0x4f0_32 < v8) {
                this->f0x4f0_32 = v8;
            }
            memcpy(((char *)((void *)this)) + 1272, local_68, v9);
            this->f0x4f4_32 = v8;
        }
        this->f0x527_64 = *(uint64_u *)&local_68[47];
        *(v256_u *)(((char *)((void *)this)) + 1288) = *(v256_u *)&local_68[16];
        this->f0x5c1_8 = 0;
    }
    return;
}

int32_t class_146627ff0::vf7()
{
    void *v1;
    struct s_14452aac0_32 *v2;
    uint64_t v3, v5, v6, v9;
    struct s_14452aac0_33 *v4;
    struct s_14452aac0_34 *v7;
    uint32_t v8, v10;
    uint32_t local_3cc;
    uint8_t local_3c8[48];
    uint8_t local_398[12];
    uint8_t local_4e[46];

    sub_14452cc90(this);
    v1 = ((char *)((void *)this)) + 4112;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        v2 = (struct s_14452aac0_32 *)this->f0x570_64;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        sub_1445287f0(((struct s_143d4e1f0_64 *)(this)), ((struct s_1445287f0_1 *)(local_3c8)));
        sub_144dd3330(((void *)(v2->f0x1c_32)), &local_3cc);
        v3 = ((uint64_t)(sub_140e10050(local_3cc)));
        if (v3 != 0) {
            sub_140f28830(((struct s_140091650_0 *)(local_398)), f32_to_i32_trunc((float)(int64_t)(uint64_t)*(uint32_u *)v3 * this->f0x5b4_f32));
            this->f0x1048_f64 = (double)(int64_t)(uint64_t)*(uint32_u *)v3 * 0.001;
        }
        this->f0x5b0_32 = (uint32_t)sub_140018120(*(uint64_u *)local_398, *(uint32_u *)&local_398[8]);
        sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v2->f0x1c_32, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3c8)));
        v4 = (struct s_14452aac0_33 *)sub_14452e3f0(v2->f0x1c_32);
        this->f0x1020_64 = (uint64_t)v4;
        if (v4 != NULL && v4->f0x8_32 != 0) {
            v5 = sub_1443b1ee0((uint64_t)v4->f0x18_32 | 0xffffffff00000000);
            this->f0x588_64 = v5;
            if (v5 == 0) {
                if ((uint32_t)sub_1443b1e40() == 1) {
                    this->f0x588_64 = *(uint64_u *)&g_149e25d48;
                }
            }
        }
        this->vf17(((struct s_14452b840_1 *)(((char *)((void *)this)) + 2560)));
        sub_144de1380(local_4e);
    }
    v6 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v7 = ((struct s_144528650_32 *)(*(ptr_u *)&g_14ab73228));
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v8 = 2;
    } else {
        v9 = ((uint64_t)(sub_140dcd1d0(((struct class_146627820 *)(v7)), 0)));
        v7 = ((struct s_144528650_32 *)(*(ptr_u *)&g_14ab73228));
        if (((v9 != 0) & (v9 != (uint64_t)this)) != 0 || v7->f0x3058_64 == 0) {
            v8 = 0;
        } else {
            v10 = (uint32_t)sub_1408404b0(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 0, 0, 0);
            v7 = ((struct s_144528650_32 *)(*(ptr_u *)&g_14ab73228));
            v8 = v10 == 0 ? v10 : (uint32_t)(v10 != 1) + 1;
        }
        sub_14452d500(this);
    }
    sub_145b017a0(((struct class_146627820 *)(v7)), ((struct class_146627d10 *)(this)));
    return v8;
}

int32_t class_146627ff0::vf10()
{
    uint64_t v1;
    void *v2, *v4;
    struct s_14452aca0_32 *v3;
    struct s_1425ad970_2 *v5;

    v1 = this->vf38();
    v2 = ((char *)((void *)this)) + 4112;
    this->f0x5a0_32 = v1;
    sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
    v3 = (struct s_14452aca0_32 *)this->f0x570_64;
    v4 = ((char *)((void *)this)) + 1488;
    v5 = (struct s_1425ad970_2 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    sub_1425ad780(((struct s_140bf2610_0 *)(v4)), v3->f0x1c_32, v5);
    sub_145b4d9a0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct class_146627d10 *)(this)));
    sub_141941c50(((struct class_146627d10 *)(this)));
    return 2;
}

int32_t class_146627ff0::vf11()
{
    struct class_146627ff0 *self = this;
    uint128_t v1, v6;
    void *v2, *v8;
    uint32_t v3;
    struct s_14452ad20_32 *v4;
    struct s_1404a78e0_0 *v5;
    struct s_14452ad20_34 *v7;
    uint8_t local_3d8[24];
    uint8_t local_3a8[842];
    uint8_t local_5e[38];

    v1 = self->vf37();
    sub_14452cc90(self);
    v2 = ((char *)((void *)self)) + 4112;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
        if (__builtin_expect(!!(self->f0x63_8 != 0), 0)) {
            v3 = 0;
        } else {
            if (!(self->f0x1048_f64 - self->f0x1050_f64 > 10.0)) {
                if ((self->f0x5c0_8 & 1) == 0) {
                    v3 = 1;
                    goto L_b10;
                }
            }
            v4 = (struct s_14452ad20_32 *)self->f0x570_64;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            sub_1445287f0(((struct s_143d4e1f0_64 *)(self)), ((struct s_1445287f0_1 *)(local_3d8)));
            sub_144ead250(((struct s_140091650_0 *)(local_3a8)), self->f0x1050_64);
            sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v4->f0x1c_32, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3d8)));
            v5 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v3 = 2;
            } else {
                sub_1404a78e0(v5, ((struct class_1465f4550 *)(*(uint64_u *)(*(uint64_u *)&g_14ab73228 + 0x3058))), 1, 0xffffffff);
                v3 = 0;
            }
            sub_144de1380(local_5e);
        }
    } else {
        if (__builtin_expect(!!(self->f0x5c0_8 != 1), 0)) {
            v6 = v1;
        } else {
            v6 = fmod(v1, self->f0x1048_64);
        }
        self->f0x1070_8 = self->f0x1050_f64 > as_f64((uint64_t)v6);
        self->f0x1050_64 = v6;
        sub_14452cf50(self);
        sub_14452d280(self);
        sub_14452d500(self);
        v3 = 0;
    }
L_b10:
    v7 = (struct s_14452ad20_34 *)self->f0x1028_64;
    if (v7 != NULL) {
        v8 = (void *)self->f0x1030_64;
        if (v8 != NULL) {
            if (as_f64((uint64_t)v1) >= self->f0x1038_f64) {
                sub_14452d710(self, v8, insert128(__clobbered_xmm2, as_u32((float)(int32_t)v7->f0x2c_32 * 0.001f), 0, 32));
                sub_140b85030(((struct s_140b84d70_1 *)(local_3d8)));
                *(uint128_u *)&self->f0x1028_64 = *(uint128_u *)local_3d8;
                self->f0x1038_64 = *(uint64_u *)&local_3d8[16];
            }
        }
    }
    return v3;
}

void class_146627ff0::vf12()
{
    int32_t v1, v10;
    double v2, v4;
    bool v3, v5;
    uint128_t v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v7;
    int32_t v8;
    struct s_14452af00_33 *v9;
    void *v11;

    if (__builtin_expect(!!(this->f0x5c1_8 == 0), 1)) {
        v1 = this->f0x54_32;
        if (v1 != 5) {
            if (v1 == 4) {
                if ((uint8_t)sub_1451cca70(this->f0x50_16) != 0) goto L_b7;
            }
            v2 = this->f0x518_f64;
            v3 = f64_unordered(v2, 0.0);
            if (f64_lessgreater(v2, 0.0) || v3 || this->f0x4f4_32 != 0) {
                if ((this->f0x5c1_8 & 1) != 0) goto L_b11;
                return;
            }
        }
    L_b7:
        v4 = this->f0x510_f64;
        v5 = f64_unordered(v4, 0.0);
        if (!f64_lessgreater(v4, 0.0) && !v5) {
            sub_14452cb60(this, ((struct s_14452cb60_1 *)(((char *)((void *)this)) + 1240)));
        }
        this->f0x5c1_8 = 1;
    }
L_b11:
    v6 = this->vf37();
    if (this->f0x5c5_8 == 1 && as_f64((uint64_t)v6) >= this->f0x510_f64 + -0.2) {
        sub_145eb1c40(((struct s_145eb1c40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 1);
        this->f0x5c5_8 = 0;
    }
    if (!(as_f64((uint64_t)v6) >= this->f0x510_f64)) {
        return;
    }
    if (this->f0x1071_8 == 0) {
        if (this->f0x52c_8 == 0) {
            v7 = this->f0x520_32;
        } else {
            v8 = this->f0x520_32;
            if ((double)v8 * 0.001 > this->f0x1048_f64 - as_f64((uint64_t)v6)) {
                v9 = ((struct s_140006ef0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab73228 + 0x3058)));
                if (v9 == NULL) goto L_b23;
                v9->f0x840_8 = 0;
                this->f0x5c0_8 = 0;
                goto L_b23;
            }
            v7 = (uint32_t)v8;
        }
        v10 = *(uint32_u *)&g_14aa31adc;
        v11 = ((char *)((void *)this)) + 2756;
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(v7, 0, this->f0x4d8_64, 0,   &v12);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(v11)), 0.0, v12, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 1, this->f0x4d8_64, 0,   &v13);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2784)), 0.0, v13, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 2, this->f0x4d8_64, 0,   &v14);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2812)), 0.0, v14, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 3, this->f0x4d8_64, 0,   &v15);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2840)), 0.0, v15, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 4, this->f0x4d8_64, 0,   &v16);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2868)), 0.0, v16, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 5, this->f0x4d8_64, 0,   &v17);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2896)), 0.0, v17, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 6, this->f0x4d8_64, 0,   &v18);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2924)), 0.0, v18, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 7, this->f0x4d8_64, 0,   &v19);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2952)), 0.0, v19, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 8, this->f0x4d8_64, 0,   &v20);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 2980)), 0.0, v20, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 9, this->f0x4d8_64, 0,   &v21);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3008)), 0.0, v21, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 10, this->f0x4d8_64, 0,   &v22);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3036)), 0.0, v22, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 11, this->f0x4d8_64, 0,   &v23);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3064)), 0.0, v23, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 12, this->f0x4d8_64, 0,   &v24);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3092)), 0.0, v24, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 13, this->f0x4d8_64, 0,   &v25);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3120)), 0.0, v25, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 14, this->f0x4d8_64, 0,   &v26);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3148)), 0.0, v26, v10, this->f0x524_32);
        ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(this->f0x520_32, 15, this->f0x4d8_64, 0,   &v27);
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)this)) + 3176)), 0.0, v27, v10, this->f0x524_32);
    L_b23:
        this->f0x1071_8 = 1;
    }
    if ((uint8_t)sub_144e24c80(this->f0xac4_32, this->f0xacc_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xae0_32, this->f0xae8_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xafc_32, this->f0xb04_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xb18_32, this->f0xb20_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xb34_32, this->f0xb3c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xb50_32, this->f0xb58_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xb6c_32, this->f0xb74_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xb88_32, this->f0xb90_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xba4_32, this->f0xbac_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xbc0_32, this->f0xbc8_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xbdc_32, this->f0xbe4_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xbf8_32, this->f0xc00_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xc14_32, this->f0xc1c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xc30_32, this->f0xc38_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xc4c_32, this->f0xc54_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e24c80(this->f0xc68_32, this->f0xc70_32) == 0) {
        return;
    }
    ((struct class_146307460 *)((struct class_146307460 *)this))->vf12(); return;
}

int32_t class_146627ff0::vf13()
{
    struct s_1409519a0_0 *v1;
    void *v2;
    v256_t v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 4112)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (void *)this->f0x1018_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x1018_64 = 0;
    }
    v3 = *(v256_t *)&g_14617d7c0;
    this->f0x1068_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4168) = v3;
    this->f0x1070_16 = 0;
    return ((struct class_146627d10 *)((struct class_146627d10 *)this))->vf13(__noarg, __noarg, __noarg);
}

uint64_t class_146627ff0::vf14(struct s_14452b680_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v7;
    void *v6;
    uint8_t local_f0[32];
    uint8_t local_c0[8];
    uint8_t local_b8[112];

    v1 = a2->f0xc_32;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 98)));
    v3 = a2->f0x6c_32;
    v4 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 91)));
    sub_140d2abc0(((struct s_140d2abc0_0 *)(local_f0)));
    *(uint64_u *)local_f0 = v2;
    *(uint64_u *)&local_f0[12] = a2->f0x40_64;
    *(uint64_u *)&local_f0[24] = a2->f0x4c_64;
    *(uint64_u *)&local_b8[104] = v4;
    if ((uint64_t)a2 + 24 != (uint64_t)local_c0) {
        v5 = a2->f0x1c_32;
        *(uint32_u *)&local_c0[4] = 0;
        if (v5 != 0) {
            v6 = ((char *)((void *)a2)) + 32;
            v7 = (uint64_t)v5 << 3;
            if (*(uint32_u *)local_c0 < v5) {
                *(uint32_u *)local_c0 = v5;
            }
            memcpy(local_b8, v6, v7);
            *(uint32_u *)&local_c0[4] = v5;
        }
    }
    *(uint32_u *)&local_b8[16] = a2->f0x30_32;
    *(uint64_u *)&local_b8[24] = a2->f0x38_64;
    return this->vf17(((struct s_14452b840_1 *)(local_f0)));
}

uint64_t class_146627ff0::vf15()
{
    return sub_140d2b0a0(((struct s_140d2abc0_0 *)(((char *)((void *)this)) + 2560)));
}

int8_t class_146627ff0::vf16(void *a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_14452b790_32 *v2, *v5;
    uint32_t v4;

    v1 = ((char *)((void *)this)) + 4112;
    v2 = (struct s_14452b790_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = *(uint32_u *)&g_14ab73a8c;
        sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v3)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * v4 + 1576)), *(uint16_u *)a2);
        v5 = (struct s_14452b790_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1425aee50(((struct s_1403c7870_38 *)(v5->f0xd4_16 * v4 + *(uint64_u *)(((char *)(v3)) + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3);
    }
    return v2 != NULL;
}

uint64_t class_146627ff0::vf17(struct s_14452b840_1 *a2)
{
    void *v1, *v4;
    v256_t v2, v6, v7, v8;
    uint32_t v3, v9, v12;
    uint64_t v5, v11, v13, v14, v16, v17;
    struct s_14452c080_0 *v10;
    struct s_14452b840_32 *v15;
    uint8_t local_e8[56];
    uint8_t local_b0[136];

    v1 = (void *)sub_141acb760(((struct s_141acb760_0 *)(a2->f0x0_64)));
    if ((uint32_t)(uint64_t)v1 != 1 || this->f0x5c3_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = *(v256_u *)a2;
    *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)local_e8 = v2;
    *(uint64_u *)&local_e8[48] = 2;
    v3 = a2->f0x34_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 56;
        v5 = (uint64_t)v3 << 3;
        if (v3 >= 3) {
            *(uint32_u *)&local_e8[48] = v3;
        }
        v1 = (void *)memcpy(local_b0, v4, v5);
        *(uint32_u *)&local_e8[52] = v3;
    }
    v6 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)&local_b0[104] = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_b0[80] = v8;
    *(v256_u *)&local_b0[48] = v7;
    *(v256_u *)&local_b0[16] = v6;
    if (*(uint64_u *)local_e8 == 0) {
        return (uint64_t)v1;
    }
    v9 = this->f0x14c_32;
    if (v9 != 0) {
        v10 = ((struct s_14452c080_0 *)(((char *)((void *)this)) + 336));
        v11 = (uint64_t)v9 * 56;
        do {
            sub_14452c080(v10);
            v10 = ((struct s_14452c080_0 *)(((char *)((void *)v10)) + 56));
            v11 = v11 - 56;
        } while (v11 != 0);
        v12 = this->f0x14c_32;
        if (v12 != 0) {
            v13 = (uint64_t)v12 * 56;
            v14 = 0;
            do {
                sub_144ddb0c0(*(uint16_u *)(((char *)((void *)this)) + v14 + 352));
                v14 = v14 + 56;
            } while (v13 != v14);
        }
        this->f0x148_64 = 16;
    }
    v15 = (struct s_14452b840_32 *)this->f0x1020_64;
    if (v15 == NULL || *(uint32_u *)&local_e8[36] != 1 || this->f0x588_64 == 0) {
        v1 = (void *)((struct class_146627d10 *)(this))->sub_141cc3310(((struct s_140d2ac60_1 *)(local_e8)));
        return (uint64_t)v1;
    }
    if (v15->f0x8_32 == 0) {
        v1 = (void *)((struct class_146627d10 *)(this))->sub_141cc3310(((struct s_140d2ac60_1 *)(local_e8)));
        return (uint64_t)v1;
    }
    v16 = 12;
    v17 = 0;
    do {
        sub_14452c0f0(this, ((struct s_14452c0f0_1 *)(((char *)((void *)v15)) + v16)));
        v15 = (struct s_14452b840_32 *)this->f0x1020_64;
        v17 = v17 + 1;
        v16 = v16 + 16;
    } while (v17 < v15->f0x8_32);
    if (this->f0x14c_32 != 0) {
        *(double_u *)&local_b0[128] = this->f0x180_f64 + this->f0x178_f64;
    }
    v1 = (void *)((struct class_146627d10 *)(this))->sub_141cc3310(((struct s_140d2ac60_1 *)(local_e8)));
    return (uint64_t)v1;
}

void class_146627ff0::vf18(uint64_t a2)
{
    uint64_t local_d8;

    if (this->f0x5c3_8 == 0) {
        sub_140d2abc0(((struct s_140d2abc0_0 *)(&local_d8)));
        local_d8 = a2;
        this->vf17(((struct s_14452b840_1 *)(&local_d8)));
    }
    return;
}

uint64_t class_146627ff0::vf20(struct s_1400ca9a0_35 *a2, uint128_t a3)
{
    uint64_t v1;
    uint8_t local_28[24];

    sub_14452c020(((struct s_14452c020_0 *)(local_28)), a2, a3);
    *(uint128_u *)(((char *)((void *)this)) + 4136) = *(uint128_u *)local_28;
    v1 = *(uint64_u *)&local_28[16];
    this->f0x1038_64 = v1;
    return v1;
}

void *class_146627ff0::vf21()
{
    return ((char *)((void *)this)) + 1488;
}

int8_t class_146627ff0::vf22()
{
    float v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46;
    bool v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48;

    v1 = this->f0xacc_f32;
    v2 = f32_unordered(v1, 1e-5f);
    if (!f32_lessgreater(v1, 1e-5f) && !v2) {
        v3 = sub_144e24c80(this->f0xac4_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return 1;
        }
    }
    v4 = this->f0xae8_f32;
    v5 = f32_unordered(v4, 1e-5f);
    if (!f32_lessgreater(v4, 1e-5f) && !v5) {
        v6 = sub_144e24c80(this->f0xae0_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return 1;
        }
    }
    v7 = this->f0xb04_f32;
    v8 = f32_unordered(v7, 1e-5f);
    if (!f32_lessgreater(v7, 1e-5f) && !v8) {
        v9 = sub_144e24c80(this->f0xafc_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            return 1;
        }
    }
    v10 = this->f0xb20_f32;
    v11 = f32_unordered(v10, 1e-5f);
    if (!f32_lessgreater(v10, 1e-5f) && !v11) {
        v12 = sub_144e24c80(this->f0xb18_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
            return 1;
        }
    }
    v13 = this->f0xb3c_f32;
    v14 = f32_unordered(v13, 1e-5f);
    if (!f32_lessgreater(v13, 1e-5f) && !v14) {
        v15 = sub_144e24c80(this->f0xb34_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
            return 1;
        }
    }
    v16 = this->f0xb58_f32;
    v17 = f32_unordered(v16, 1e-5f);
    if (!f32_lessgreater(v16, 1e-5f) && !v17) {
        v18 = sub_144e24c80(this->f0xb50_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
            return 1;
        }
    }
    v19 = this->f0xb74_f32;
    v20 = f32_unordered(v19, 1e-5f);
    if (!f32_lessgreater(v19, 1e-5f) && !v20) {
        v21 = sub_144e24c80(this->f0xb6c_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
            return 1;
        }
    }
    v22 = this->f0xb90_f32;
    v23 = f32_unordered(v22, 1e-5f);
    if (!f32_lessgreater(v22, 1e-5f) && !v23) {
        v24 = sub_144e24c80(this->f0xb88_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v24 == 0), 1)) {
            return 1;
        }
    }
    v25 = this->f0xbac_f32;
    v26 = f32_unordered(v25, 1e-5f);
    if (!f32_lessgreater(v25, 1e-5f) && !v26) {
        v27 = sub_144e24c80(this->f0xba4_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v27 == 0), 1)) {
            return 1;
        }
    }
    v28 = this->f0xbc8_f32;
    v29 = f32_unordered(v28, 1e-5f);
    if (!f32_lessgreater(v28, 1e-5f) && !v29) {
        v30 = sub_144e24c80(this->f0xbc0_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v30 == 0), 1)) {
            return 1;
        }
    }
    v31 = this->f0xbe4_f32;
    v32 = f32_unordered(v31, 1e-5f);
    if (!f32_lessgreater(v31, 1e-5f) && !v32) {
        v33 = sub_144e24c80(this->f0xbdc_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v33 == 0), 1)) {
            return 1;
        }
    }
    v34 = this->f0xc00_f32;
    v35 = f32_unordered(v34, 1e-5f);
    if (!f32_lessgreater(v34, 1e-5f) && !v35) {
        v36 = sub_144e24c80(this->f0xbf8_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v36 == 0), 1)) {
            return 1;
        }
    }
    v37 = this->f0xc1c_f32;
    v38 = f32_unordered(v37, 1e-5f);
    if (!f32_lessgreater(v37, 1e-5f) && !v38) {
        v39 = sub_144e24c80(this->f0xc14_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v39 == 0), 1)) {
            return 1;
        }
    }
    v40 = this->f0xc38_f32;
    v41 = f32_unordered(v40, 1e-5f);
    if (!f32_lessgreater(v40, 1e-5f) && !v41) {
        v42 = sub_144e24c80(this->f0xc30_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v42 == 0), 1)) {
            return 1;
        }
    }
    v43 = this->f0xc54_f32;
    v44 = f32_unordered(v43, 1e-5f);
    if (!f32_lessgreater(v43, 1e-5f) && !v44) {
        v45 = sub_144e24c80(this->f0xc4c_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v45 == 0), 1)) {
            return 1;
        }
    }
    v46 = this->f0xc70_f32;
    v47 = f32_unordered(v46, 1e-5f);
    if (!f32_lessgreater(v46, 1e-5f) && !v47) {
        v48 = sub_144e24c80(this->f0xc68_32, 1e-5f);
        if (__builtin_expect(!!((uint8_t)v48 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t class_146627ff0::vf23(uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return (this->f0xa00_64 == a2) | (this->f0x578_64 == a2);
}

int8_t class_146627ff0::vf26()
{
    void *v1;

    v1 = (void *)this->f0x578_64;
    if (v1 == NULL || *(uint8_t *)v1 != 98) {
        return 0;
    }
    return (*(uint8_t *)(((char *)(v1)) + 172) & 4) >> 2;
}

double class_146627ff0::vf27()
{
    if (this->f0x578_64 == 0) {
        return 0.0;
    }
    return (double)(int64_t)(uint64_t)(*(uint32_u *)&g_14aa31adc - this->f0x106c_32) * 0.001;
}

void *class_146627ff0::vf29(uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(ptr_u *)a4 = ((char *)((void *)this)) + 1488;
    *(uint64_u *)v1 = 0;
    return v1;
}

int32_t class_146627ff0::vf38()
{
    struct s_14452be90_32 *v1;
    uint32_t v2;

    v1 = (struct s_14452be90_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 4112)));
    if (v1 == NULL) {
        v2 = 12;
    } else {
        v2 = v1->f0x18c_32;
    }
    return v2;
}

int32_t class_146627ff0::vf40()
{
    struct s_14452bec0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14452bec0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 4112)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1568);
    }
    return v2;
}

int8_t class_146627ff0::vf41()
{
    return this->f0x1070_8;
}

int8_t class_146627ff0::vf42()
{
    return this->f0x52c_8 & this->f0x63_8;
}

uint64_t class_146627ff0::vf43()
{
    return sub_1416c53c0(((struct s_140bf2610_0 *)(((char *)((void *)this)) + 1488)), this->f0x1050_64);
}

int8_t class_146627ff0::vf44(struct s_14452bf50_1 *a2)
{
    uint32_t v1, v2;
    uint8_t local_e0[168];

    this->f0x1044_32 = a2->f0x6c_32;
    sub_140d2abc0(((struct s_140d2abc0_0 *)(local_e0)));
    v1 = a2->f0xc_32;
    *(uint64_u *)local_e0 = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 98)));
    *(uint64_u *)&local_e0[12] = a2->f0x40_64;
    *(uint64_u *)&local_e0[24] = a2->f0x4c_64;
    v2 = a2->f0x6c_32;
    *(uint64_u *)&local_e0[160] = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 91)));
    this->vf17(((struct s_14452b840_1 *)(local_e0)));
    return 1;
}

int32_t class_146627ff0::vf45()
{
    struct s_1425a8640_0 *v1;

    v1 = (struct s_1425a8640_0 *)sub_144ddb100(2);
    return sub_1425a8640(v1, this->f0x1020_64);
}

struct s_14452c020_0 *sub_14452c020(struct s_14452c020_0 *a1, struct s_14452c020_1 *a2, double a3)
{
    uint32_t v1;
    uint32_t local_2c;

    a1->f0x0_64 = (uint64_t)a2;
    sub_144dd3330(((void *)(a2->f0x28_32)), &local_2c);
    v1 = local_2c;
    a1->f0x8_64 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 90)));
    a1->f0x10_64 = as_u64(a3);
    return a1;
}

void sub_14452c080(struct s_14452c080_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if ((uint8_t)sub_144ddb170(a1->f0x10_16) != 0) {
        sub_144ddab30(((char *)((void *)a1)) + 16);
    }
    a1->f0x0_64 = 0;
    a1->f0x14_64 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xbff0000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xbff0000000000000;
    a1->f0x30_64 = 0;
    return;
}

void sub_14452c0f0(struct class_146627ff0 *a1, struct s_14452c0f0_1 *a2)
{
    void *v1, *v14, *v18, *v26, *v34, *v35, *v36, *v43, *v44, *v45, *v46, *v50, *v63, *v64, *v65;
    uint32_t v2, v4, v5, v13, v19, v20, v33, v37, v51, v58;
    uint64_t v3, v6, v7, v11, v15, v38, v39, v40, v41, v42, v48, v59, v60, v61, v62;
    struct s_14452c0f0_39 *v8;
    struct s_14452c0f0_40 *v9;
    uint8_t v10;
    struct s_14452c0f0_41 *v12;
    struct s_14452c0f0_52 *v16;
    struct s_14452c0f0_43 *v17;
    int32_t v21;
    double v22, v23, v27, v28, v29, v30, v32;
    uint128_t v24, v25, v31, v54, v57;
    uint16_t v47;
    struct s_14452c0f0_44 *v49;
    struct s_14452c0f0_45 *v52;
    struct s_14452c0f0_46 *v53;
    struct s_1404a78e0_0 *v55;
    struct s_14452c0f0_47 *v56;
    uint8_t local_1ed;
    uint8_t local_1ec[20];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[254];
    uint8_t local_b0[16];
    uint8_t local_a0[16];

    v1 = ((char *)((void *)a1)) + 4112;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x1020_64 + 20))), &local_1b4);
    v2 = local_1b4;
    v3 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 123)));
    if (v3 == 0) {
        return;
    }
    v4 = (uint32_t)sub_144e66270(a2->f0xc_32);
    if (v4 == 0xe38fcf16) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    sub_144dd3330(((void *)(a2->f0xc_32)), &local_1b8);
    *(uint8_t *)local_1b0 = 255;
    v5 = local_1b8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        *(uint16_u *)&local_1b0[1] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        *(uint32_u *)&local_1b0[10] = 0;
        *(uint64_u *)&local_1b0[3] = 0;
    }
    *(uint64_u *)&local_1b0[14] = 0xaaaaaaaaaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        *(uint32_u *)&local_1b0[22] = 0;
    }
    *(uint32_u *)&local_1b0[34] = 0;
    *(uint64_u *)&local_1b0[26] = 0;
    *(uint16_u *)&local_1b0[38] = 0xffff;
    *(uint128_u *)&local_1b0[40] = 0;
    *(uint32_u *)&local_1b0[56] = 0xffffffff;
    *(uint16_u *)&local_1b0[60] = 100;
    *(uint32_u *)&local_1b0[62] = 0;
    *(uint16_u *)&local_1b0[66] = 0x5dc0;
    *(uint32_u *)&local_1b0[75] = 0;
    *(uint64_u *)&local_1b0[68] = 0;
    *(uint16_u *)&local_1b0[79] = 100;
    *(uint8_t *)&local_1b0[81] = 0;
    *(uint64_u *)&local_1b0[82] = 0xffffffff0096001e;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        *(uint8_t *)&local_1b0[90] = 0;
    }
    *(v256_u *)&local_1b0[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b0[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b0[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b0[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b0[211] = 0x64006400640064;
    *(uint8_t *)&local_1b0[219] = 0;
    *(uint16_u *)&local_1b0[220] = 71;
    *(uint8_t *)&local_1b0[222] = 0;
    *(uint64_u *)&local_1b0[223] = 0x4700015dc00047;
    *(uint64_u *)&local_1b0[231] = 0x4700015dc0;
    *(uint64_u *)&local_1b0[239] = 0xffffffff00640064;
    *(uint16_u *)&local_1b0[247] = 100;
    *(uint8_t *)&local_1b0[249] = 0;
    *(uint32_u *)&local_1b0[250] = 0;
    *(uint32_u *)&local_1b0[10] = 0xffffffff;
    *(uint64_u *)&local_1b0[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_1b0[1] = 4095;
    v8 = (struct s_14452c0f0_39 *)sub_1408ec090(v5);
    if (__builtin_expect(!!(v8 == NULL || v8->f0x0_8 != 15), 0)) {
        return;
    }
    *(uint64_u *)&local_1ec[12] = v6;
    v9 = (struct s_14452c0f0_40 *)sub_144ed7230(v8, ((struct s_144ed6990_3 *)(local_1b0)));
    sub_145366430(((struct s_1400f62e0_33 *)(v9)), &local_1ed, &local_1d0);
    v10 = v9->f0x4_8;
    if (v10 >= local_1ed) {
        return;
    }
    v11 = local_1d0 + (uint64_t)v10 * 9;
    sub_144dd3330(((void *)(*(uint32_u *)v11)), &local_1bc);
    v12 = (struct s_14452c0f0_41 *)sub_1420f61f0(local_1bc);
    if (v12 == NULL) {
        sub_144dd3330(((void *)(*(uint32_u *)v11)), &local_1c0);
        *(uint8_t *)local_1b0 = 255;
        v13 = local_1c0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v14 = *(ptr_u *)&local_1ec[12];
        v15 = *(uint64_u *)v14;
        if (v15 == 0) {
            *(uint16_u *)&local_1b0[1] = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v15 = *(uint64_u *)v14;
        }
        if (v15 == 0) {
            *(uint32_u *)&local_1b0[10] = 0;
            *(uint64_u *)&local_1b0[3] = 0;
        }
        *(uint64_u *)&local_1b0[14] = 0xaaaaaaaaaaaaaaaa;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v15 = *(uint64_u *)v14;
        }
        if (__builtin_expect(!!(v15 == 0), 0)) {
            *(uint32_u *)&local_1b0[22] = 0;
        }
        *(uint32_u *)&local_1b0[34] = 0;
        *(uint64_u *)&local_1b0[26] = 0;
        *(uint16_u *)&local_1b0[38] = 0xffff;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v16 = (struct s_14452c0f0_52 *)sub_1408ec090(v13);
        if (v16 == NULL || v16->f0x0_8 != 14) {
            return;
        }
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)(sub_144ed7230(v16, ((struct s_144ed6990_3 *)(local_1b0))))) + 1))), &local_1c4);
        v12 = (struct s_14452c0f0_41 *)sub_1420f61f0(local_1c4);
        if (v12 == NULL) {
            return;
        }
    }
    *(uint32_u *)local_1ec = 0xffffffff;
    if ((uint8_t)sub_144fffa90(((struct s_14006eb50_1 *)(local_1ec)), ((struct s_144fffa90_1 *)(*(uint64_u *)(a1->f0x588_64 + 16))), v12->f0x4_32) == 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
        return;
    }
    *(uint32_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0;
    local_1c8 = 0;
    sub_1412d8280(((struct s_14006eb50_1 *)(local_1ec)), ((struct s_140057970_32 *)(local_b0)));
    v17 = (struct s_14452c0f0_43 *)sub_144f13090(((struct s_14006eb50_1 *)(local_1ec)), &local_1c8);
    v18 = *(ptr_u *)&local_b0[8];
    if (v18 == NULL) {
        sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
        return;
    }
    v19 = *(uint32_u *)local_b0;
    if (v19 == 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
        return;
    }
    v20 = (uint32_t)sub_14452caf0(v19, v18);
    if (v20 == -1) {
        sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
        return;
    }
    v21 = v17->f0x8_16;
    v22 = (double)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v18)) + ((uint64_t)v20 << 4) + 8);
    *(uint64_u *)local_a0 = 0x100000002;
    *(uint64_u *)&local_a0[8] = v3;
    v23 = v22 / (double)v21;
    v24 = ((struct class_146627ff0 *)(a1))->vf37();
    v25 = ((struct class_146627ff0 *)(a1))->vf35();
    v26 = ((char *)((void *)a1)) + 1488;
    *(uint64_u *)local_1b0 = 0x100000001;
    *(uint128_u *)&local_1b0[8] = 0;
    *(uint64_u *)&local_1b0[24] = 0;
    *(uint32_u *)&local_1b0[32] = 4;
    sub_140d2a850(((struct s_140bf2610_0 *)(v26)), as_f64((uint64_t)v25) + 0.05, ((struct s_140d2a850_2 *)(local_1b0)));
    v27 = (double)(int64_t)(uint64_t)a2->f0x4_32 * *(double_u *)&local_1b0[24];
    v28 = v23 - as_f64((uint64_t)v_select64x2(insert128(v25, (uint64_t)-(int32_t)!(as_f64((uint64_t)v25) <= v23), 0, 64), insert128(v25, as_u64(as_f64((uint64_t)v25) - a1->f0x1048_f64), 0, 64), v25));
    if ((uint8_t)sub_14451e4e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), &local_1d8, ((struct s_140bf2610_0 *)(v26)), v24, v28, ((uint64_t)(local_a0))) == 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
        return;
    }
    v29 = as_f64(local_1d8);
    v30 = v29 - v28;
    if (!(v30 >= 0.0)) {
        v31 = v24;
    } else {
        v31 = (uint128_t)as_u64(v30);
    }
    v32 = v29 - v27;
    if (!(v32 >= 0.0)) {
        v32 = as_f64((uint64_t)v24);
    }
    *(ptr_u *)&local_1ec[12] = v17;
    *(ptr_u *)&local_1ec[4] = ((char *)((void *)a1)) + 336;
    v33 = a1->f0x14c_32;
    a1->f0x14c_32 = v33 + 1;
    v34 = ((char *)((void *)a1)) + (uint64_t)v33 * 56;
    v35 = ((char *)(v34)) + 336;
    sub_14452cb20(((struct s_14452cb20_0 *)(v35)));
    v36 = ((char *)(v34)) + 344;
    sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a2->f0xc_32, ((struct s_1409d8bb0_32 *)(v36)), 0);
    if (sub_144da31b0(((struct s_140837590_37 *)(v36))) == 0) {
        v37 = a1->f0x14c_32;
        v38 = *(uint64_u *)&local_1ec[4];
        v39 = v37 - 1;
        v41 = v39 * 56;
        v40 = (uint64_t)v37 * 56;
        if (v38 + v41 + 56 != v38 + v40) {
            v42 = v40 - 56;
            v43 = ((char *)((void *)a1)) + 412;
            v44 = ((char *)((void *)a1)) + 352;
            do {
                v45 = ((char *)(v43)) + v41;
                *(uint128_u *)(((char *)(v45)) - 76) = *(uint128_u *)(((char *)(v45)) - 20);
                sub_144ddb0e0(((char *)(v44)) + v41, *(uint16_u *)(((char *)(v45)) - 4));
                *(v256_u *)(((char *)(v45)) - 56) = *(v256_u *)v45;
                *(uint32_u *)(((char *)(v45)) - 24) = *(uint32_u *)(((char *)(v45)) + 32);
                v41 = v41 + 56;
            } while (v42 != v41);
            v39 = a1->f0x14c_32 - 1;
        }
    } else {
        v46 = ((char *)(v34)) + 352;
        sub_140c40cf0(v46);
        v47 = *(uint16_u *)v46;
        v48 = sub_144ddb170(v47);
        v49 = (struct s_14452c0f0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
        if ((uint8_t)v48 != 0) {
            v50 = *(ptr_u *)&g_14ab73aa0;
            v51 = *(uint32_u *)&g_14ab73a8c;
            sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v50)) + (uint64_t)v49->f0x7e_8 * 0x8ad0 + 0x8ac0) + v49->f0xd4_16 * v51 + 1578)), v47);
            v52 = (struct s_14452c0f0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v50)) + (uint64_t)v52->f0x7e_8 * 0x8ad0 + 0x8ac0) + v52->f0xd4_16 * v51 + 1576)), *(uint16_u *)v46);
            v53 = (struct s_14452c0f0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v54 = fmod(v31, a1->f0x1048_64);
            sub_1425aee50(((struct s_1403c7870_38 *)(v53->f0xd4_16 * v51 + *(uint64_u *)(((char *)(v50)) + (uint64_t)v53->f0x7e_8 * 0x8ad0 + 0x8ac0))), f64_to_i64_trunc(as_f64((uint64_t)v54) * 1000.0));
            v55 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v36)));
            sub_1404a78e0(v55, 0, 0, 0);
            *(uint32_u *)(((char *)(v34)) + 356) = a2->f0xc_32;
            *(uint64_u *)(((char *)(v34)) + 368) = v31;
            *(double_u *)(((char *)(v34)) + 376) = v32;
            *(double_u *)(((char *)(v34)) + 384) = v27;
            v56 = ((struct s_140032130_34 *)(*(ptr_u *)&local_1ec[12]));
            v57 = a2->f0x0_64;
            *(uint64_u *)v35 = v_shuffle32x4(v57, v57, 1, 0, 6, 7);
            *(uint32_u *)(((char *)(v34)) + 360) = v56->f0x8_16;
            sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
            return;
        }
        sub_1409519a0(v49, 1, 0x7585d45d);
        v58 = a1->f0x14c_32;
        v59 = *(uint64_u *)&local_1ec[4];
        v39 = v58 - 1;
        v61 = v39 * 56;
        v60 = (uint64_t)v58 * 56;
        if (v59 + v61 + 56 != v59 + v60) {
            v62 = v60 - 56;
            v63 = ((char *)((void *)a1)) + 412;
            v64 = ((char *)((void *)a1)) + 352;
            do {
                v65 = ((char *)(v63)) + v61;
                *(uint128_u *)(((char *)(v65)) - 76) = *(uint128_u *)(((char *)(v65)) - 20);
                sub_144ddb0e0(((char *)(v64)) + v61, *(uint16_u *)(((char *)(v65)) - 4));
                *(v256_u *)(((char *)(v65)) - 56) = *(v256_u *)v65;
                *(uint32_u *)(((char *)(v65)) - 24) = *(uint32_u *)(((char *)(v65)) + 32);
                v61 = v61 + 56;
            } while (v62 != v61);
            v39 = a1->f0x14c_32 - 1;
        }
    }
    a1->f0x14c_32 = v39;
    sub_144ddb0c0(*(uint16_u *)(*(uint64_u *)&local_1ec[4] + v39 * 56 + 16));
    sub_1450267e0(((struct s_14006eb50_1 *)(local_1ec)));
    return;
}

uint64_t sub_14452caf0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = a2;
    v2 = (uint64_t)a1 << 4;
    while (*(uint32_u *)v1 != 0xf8291733) {
        if (v2 == 16) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 16;
        v2 = v2 - 16;
    }
    return ((uint64_t)v1 - (uint64_t)a2) >> 4;
}

struct s_14452cb20_0 *sub_14452cb20(struct s_14452cb20_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xc_16 = a1->f0xc_16 | 0x7ff;
    a1->f0xe_8 = (a1->f0xe_8 & 0xe0) | 0xf;
    sub_144ddb0d0(((char *)((void *)a1)) + 16);
    a1->f0x14_32 = 0xffffffff;
    sub_14452c080(((struct s_14452c080_0 *)(a1)));
    return a1;
}

void sub_14452cb60(struct class_146627ff0 *a1, struct s_14452cb60_1 *a2)
{
    struct s_1405dbe70_0 *v1;
    void *v2;
    uint64_t v3;
    double v4;
    uint128_t v5;
    uint64_t local_40;

    if (a2->f0x1c_32 != 0) {
        v1 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
        v2 = ((char *)((void *)a2)) + 24;
        local_40 = 0;
        v3 = a2->f0x40_64;
        if ((uint8_t)sub_14451e4e0(v1, &local_40, ((struct s_140bf2610_0 *)(((char *)((void *)a1)) + 1488)), ((struct class_146627ff0 *)(a1))->vf37(), v3, ((uint64_t)(v2))) != 0) {
            v4 = as_f64(local_40) + -0.06;
            a2->f0x38_64 = as_u64(v4);
            return;
        }
    }
    v5 = ((struct class_146627ff0 *)(a1))->vf37();
    v4 = as_f64((uint64_t)v5) + a2->f0x40_f64;
    a2->f0x38_64 = as_u64(v4);
    return;
}

uint128_t sub_14452cc00(int32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(f32_max_x86(0.0f, (float)a1 * 0.001f));
    if (a3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14452cc80)(a3, a2,   &v2);
        v1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) != -1.0f), 0, 32), v2, v1);
    }
    if (a4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14452cc80)(a4, a2,   &v3);
        v1 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) != -1.0f), 0, 32), v3, v1);
    }
    return v1;
}

void sub_14452cc80(void *a1, uint64_t a2)
{
    return;
}

void sub_14452cc90(struct class_146627ff0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14aa31adc;
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2756)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2784)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2812)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2840)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2868)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2896)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2924)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2952)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 2980)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3008)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3036)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3064)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3092)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3120)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3148)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3176)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3204)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3232)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3260)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3288)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3316)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3344)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3372)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3400)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3428)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3456)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3484)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3512)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3540)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3568)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3596)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3624)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3652)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3680)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3708)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3736)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3764)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3792)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3820)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3848)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3876)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3904)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3932)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3960)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3988)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 4016)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 4044)), v1);
    sub_144e24bf0(((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 4072)), v1); return;
}

void sub_14452cf50(struct class_146627ff0 *a1)
{
    uint32_t v1, v3, v4, v18, v19;
    struct s_14452cf50_32 *v2;
    uint64_t v5, v7, v16;
    struct s_14452cf50_33 *v6, *v9, *v10;
    uint128_t v8;
    void *v11, *v12, *v14;
    double v13;
    struct s_144dd3390_0 *v15;
    struct s_1405dbe70_0 *v17;
    int32_t v20;
    uint8_t local_148[48];
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[28];

    if ((uint8_t)sub_1451cca70(a1->f0xac0_16) != 0) {
        sub_14452d9d0(a1);
        if (a1->f0xa00_64 != 0) {
            if (a1->f0x578_64 == 0) {
                v1 = a1->f0x54_32;
                if (v1 != 5) {
                    if (v1 == 4) {
                        if ((uint8_t)sub_1451cca70(a1->f0x50_16) != 0) goto L_14452cfb0;
                    }
                    sub_14452dab0(a1, ((struct s_14452b840_1 *)(((char *)((void *)a1)) + 2560)));
                    goto L_b4;
                }
            }
        L_14452cfb0:
            sub_14452da50(a1, ((struct s_14452da50_1 *)(((char *)((void *)a1)) + 2560)));
        L_b4:
            sub_141941b00(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0xa00_64);
        }
        sub_140d2b0a0(((struct s_140d2abc0_0 *)(((char *)((void *)a1)) + 2560)));
        sub_144ddab30(((char *)((void *)a1)) + 2752);
    }
    v2 = (struct s_14452cf50_32 *)a1->f0x578_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = a1->f0x1040_32;
    if (v3 != 1) {
        v4 = v3;
    } else {
        v5 = (a1->f0x1068_32 + 1) % v2->f0x130_8;
        v6 = (struct s_14452cf50_33 *)a1->f0x1018_64;
        if (v6 == NULL) {
            v7 = (uint64_t)v2 + (v5 << 5) + 312;
            if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)v7) != 0), 0)) {
                sub_144dd3330(((void *)(*(uint32_u *)v7)), &local_10c);
                v6 = (struct s_14452cf50_33 *)sub_14595f240(local_10c, 0);
                a1->f0x1018_64 = (uint64_t)v6;
            } else {
                v6 = (struct s_14452cf50_33 *)a1->f0x1018_64;
            }
            if (v6 == NULL) goto L_b14;
        }
        if ((uint8_t)sub_144520d00(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0) {
            VCALL(v6, 3)(v6);
        }
    L_b14:
        v8 = ((struct class_146627ff0 *)(a1))->vf37();
        if (as_f64((uint64_t)v8) >= a1->f0x1060_f64) {
            v9 = (struct s_14452cf50_33 *)a1->f0x1018_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_145a04310(v9);
                v10 = (struct s_14452cf50_33 *)a1->f0x1018_64;
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1);
                }
                a1->f0x1018_64 = 0;
            }
            v11 = ((char *)((void *)v2)) + (v5 << 5);
            v12 = ((char *)(v11)) + 329;
            if (!(*(uint8_t *)v12 == 0)) {
                v14 = ((char *)(v11)) + 308;
                v15 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                *(uint32_u *)local_108 = 2;
                v16 = 0;
                do {
                    *(uint64_u *)(local_148 + (v16 << 3) + 72) = sub_144ffdfb0(v15, *(uint32_u *)(((char *)(v14)) + (v16 << 2) + 24));
                    v16 = v16 + 1;
                } while (v16 < *(uint8_t *)v12);
                v17 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
                *(uint32_u *)&local_108[4] = v16;
                local_118 = 0;
                if ((uint8_t)sub_14451e4e0(v17, &local_118, ((struct s_140bf2610_0 *)(((char *)((void *)a1)) + 1488)), ((struct class_146627ff0 *)(a1))->vf37(), 0, ((uint64_t)(local_108))) != 0) {
                    v13 = as_f64(local_118);
                } else {
                    v13 = 0.0;
                }
                a1->f0x1058_f64 = v13;
            } else {
                a1->f0x1058_64 = 0;
                v13 = 0.0;
            }
            a1->f0x1040_32 = 2;
            goto L_b34;
        }
        v4 = a1->f0x1040_32;
    }
    if (v4 != 2) {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return;
        }
        v18 = a1->f0x1068_32;
        goto L_b36;
    }
    v13 = a1->f0x1058_f64;
L_b34:
    if (!(as_f64((uint64_t)((struct class_146627ff0 *)(a1))->vf37()) >= v13)) {
        return;
    }
    v19 = (a1->f0x1068_32 + 1) % v2->f0x130_8;
    a1->f0x1068_32 = v19;
    a1->f0x1040_32 = 0;
    v18 = v19;
L_b36:
    sub_140d2abc0(((struct s_140d2abc0_0 *)(local_108)));
    *(ptr_u *)local_108 = v2;
    v20 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)v2)) + ((uint64_t)v18 << 5) + 324) * 1000.0f);
    *(uint32_u *)&local_108[12] = v20;
    *(uint32_u *)&local_108[24] = v20;
    sub_14452dbc0(a1, ((struct s_14452da50_1 *)(local_108)), __noarg, __noarg);
    return;
}

void sub_14452d280(struct class_146627ff0 *a1)
{
    uint32_t v1, v13, v26;
    uint128_t v2, v19;
    int32_t v3, v16;
    void *v4, *v7, *v8, *v9, *v10, *v12, *v25;
    uint64_t v5;
    uint64_t v6, v15, v21, v22, v23, v24;
    double v11;
    struct s_144dd3550_0 *v14;
    float v17, v18;
    bool v20;
    uint8_t local_94[28];

    v1 = a1->f0x14c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_146627ff0 *)(a1))->vf37();
    v3 = v1 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 336;
    *(ptr_u *)&local_94[20] = v4;
    *(uint64_u *)&local_94[4] = (uint64_t)(uint32_t)v3 * 56;
    *(ptr_u *)&local_94[12] = ((char *)((void *)a1)) + 2756;
    v5 = (uint32_t)v3;
    v6 = 0xffffffffffffffc8;
    v7 = ((char *)((void *)a1)) + 412;
    v8 = ((char *)((void *)a1)) + 352;
    for (;;) {
        v9 = ((char *)(v4)) + v5 * 56;
        v10 = ((char *)(v9)) + 40;
        v11 = *(double_u *)v10;
        if (as_f64((uint64_t)v2) >= v11) {
            if (v11 != -1.0) {
                v12 = (void *)a1->f0xa00_64;
                if (v12 != NULL) {
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v12)) + ((uint64_t)a1->f0x1068_32 << 5) + 308))), local_94);
                    v13 = *(uint32_u *)local_94;
                    v14 = (struct s_144dd3550_0 *)sub_144ddb100(2);
                    v4 = *(ptr_u *)&local_94[20];
                    v15 = ((uint64_t)(sub_144dd3550(v14, v13, 89)));
                    if (v15 != 0) {
                        v16 = *(uint32_u *)(((char *)(v9)) + 4) - 1;
                        v17 = *(float_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v16 << 2) + 176);
                        v18 = (float)(int32_t)*(int16_u *)(v15 + ((uint64_t)(uint32_t)v16 << 1) + 6);
                        v19 = (uint128_t)as_u32(v17 + v18);
                        sub_14452d940(a1, (uint32_t)v16, v18, v17, (float)(as_f64((uint64_t)v2) - *(double_u *)v10 + *(double_u *)(((char *)(v9)) + 48)), ((uint32_t)v_fcmp_olt32x4(v19, (uint128_t)*(uint32_u *)(*(uint64_u *)&local_94[12] + ((int64_t)v16 * 9 + (int64_t)v16 * 18 + v16))) | (uint32_t)v_fcmp_ole32x4(v19, 0xc2c80000)) & 1);
                    }
                }
                *(uint64_u *)v10 = 0xbff0000000000000;
                goto L_b12;
            }
        }
        v20 = f64_unordered(v11, -1.0);
        if (f64_lessgreater(v11, -1.0) || v20) goto continue_b18;
    L_b12:
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(v9)) + 8))) != 0) goto continue_b18;
        sub_14452c080(((struct s_14452c080_0 *)(v9)));
        v21 = a1->f0x14c_32;
        v22 = v21 * 56;
        if ((uint64_t)v9 + 56 != (uint64_t)v4 + v22) {
            v23 = v22 + v6;
            v24 = *(uint64_u *)&local_94[4];
            do {
                v25 = ((char *)(v7)) + v24;
                *(uint128_u *)(((char *)(v25)) - 76) = *(uint128_u *)(((char *)(v25)) - 20);
                sub_144ddb0e0(((char *)(v8)) + v24, *(uint16_u *)(((char *)(v25)) - 4));
                *(v256_u *)(((char *)(v25)) - 56) = *(v256_u *)v25;
                *(uint32_u *)(((char *)(v25)) - 24) = *(uint32_u *)(((char *)(v25)) + 32);
                v24 = v24 + 56;
            } while (v23 != v24);
            v21 = a1->f0x14c_32;
        }
        v26 = (uint32_t)v21 - 1;
        a1->f0x14c_32 = v26;
        sub_144ddb0c0(*(uint16_u *)(((char *)(v4)) + (uint64_t)v26 * 56 + 16));
    continue_b18:
        if (v5 > 0) {
            v5 = v5 - 1;
            v6 = v6 + 56;
            v7 = ((char *)(v7)) - 56;
            v8 = ((char *)(v8)) - 56;
        } else {
            break;
        }
    }
    return;
}

void sub_14452d500(struct class_146627ff0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint32_t v5;
    uint64_t v7, v8;
    float v9, v10, v11, v12, v13, v14;

    v1 = ((char *)((void *)a1)) + 4112;
    v2 = ((char *)((void *)a1)) + 2756;
    v3 = ((char *)((void *)a1)) + 3204;
    v4 = ((char *)((void *)a1)) + 3652;
    v5 = 0;
    for (;;) {
        if (v5 >= *(uint32_u *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 388)) break;
        v6 = (void *)sub_1443d31c0(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), v5);
        if (v6 == NULL) goto continue_b8;
        v7 = (int32_t)v5;
        v8 = v7 * 9 + v7 * 18 + v7;
        v9 = *(float_u *)(((char *)(v2)) + v8);
        v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
        sub_144e63040(v6, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v9), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v9) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        v11 = *(float_u *)(((char *)(v3)) + v8);
        if (!(v11 > 0.0f)) {
            v12 = 0.0f;
        } else {
            v12 = 20000.0f * as_f32((uint32_t)as_u128(exp2f(f32_fma(11.513367f, v11, -11.513367f))));
        }
        sub_145020b00(v6, f32_to_i64_trunc(v12));
        v13 = *(float_u *)(((char *)(v4)) + v8);
        if (!(v13 > 0.0f)) {
            v14 = 0.0f;
        } else {
            v14 = 20000.0f * as_f32((uint32_t)as_u128(exp2f(f32_fma(11.513367f, v13, -11.513367f))));
        }
        sub_145021a20(v6, f32_to_i64_trunc(v14));
    continue_b8:
        v5 = v5 + 1;
    }
    return;
}

void sub_14452d710(struct class_146627ff0 *a1, void *a2, uint128_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1451fdac0_0 *v3;
    uint128_t v5, v6, v10, v11;
    uint8_t v7;
    float v8, v9, v12, v13;

    v1 = *(uint32_u *)&g_14aa31adc;
    v2 = 0;
    v3 = ((struct s_144e24bf0_0 *)(((char *)((void *)a1)) + 3652));
    do {
        v4 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 6);
        v5 = v_select32x4(v_sext16to32x4((uint64_t)v_slt16x8((uint128_t)v4, 100)), 0x42c80000, v_fmin_x86_32x4(0x46bab800469c4000, v_sitof32x4(v_sext16to32x4((uint64_t)v4))));
        v6 = v_fcmp_olt32x4(0, v5);
        v7 = movemask64x2(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
        if ((v7 & 1) != 0) {
            v8 = as_f32((uint32_t)v5) * 5e-5f;
            v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
            v10 = insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(-v9, f32_fma(v9, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v8) >> 23) - 127)), 1.0f)), 0, 32);
        } else {
            v10 = 0;
        }
        sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v3)) - 448)), v10, a3, v1, 0);
        if (__builtin_expect(!!((v7 & 2) == 0), 0)) {
            v11 = 0;
        } else {
            v12 = 5e-5f * as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
            v11 = insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(-v13, f32_fma(v13, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v12) >> 23) - 127)), 1.0f)), 0, 32);
        }
        sub_1451fdac0(v3, v11, a3, v1, 0);
        v2 = v2 + 1;
        v3 = ((struct s_144e24bf0_0 *)(((char *)((void *)v3)) + 28));
    } while (v2 != 16);
    return;
}

void sub_14452d940(struct class_146627ff0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    float v3;
    uint64_t v4;
    void *v6;

    v1 = a6;
    v2 = a5;
    if (a2 <= 15) {
        v3 = a4 + a3;
        v4 = a2;
        v5 = *(uint32_u *)&g_14aa31adc;
        v6 = ((char *)((void *)a1)) + (v4 * 9 + v4 * 18 + v4) + 2756;
        sub_1451fdac0(((struct s_144e24bf0_0 *)(v6)), (uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 99.0f) & as_u128(exp2f(v3 * 0.1660964f)), v2, v5, v1);
    }
    return;
}

void sub_14452d9d0(struct class_146627ff0 *a1)
{
    struct s_14452d9d0_32 *v1;
    uint8_t local_d8[32];

    if (a1->f0x1008_64 != 0) {
        v1 = (struct s_14452d9d0_32 *)a1->f0x580_64;
        if (v1 != NULL) {
            sub_140d2abc0(((struct s_140d2abc0_0 *)(local_d8)));
            *(ptr_u *)local_d8 = v1;
            *(uint32_u *)&local_d8[12] = v1->f0x5_32;
            *(uint32_u *)&local_d8[16] = (uint32_t)sub_141cc32f0(v1->f0xd_8);
            *(uint32_u *)&local_d8[24] = v1->f0xe_32;
            *(uint32_u *)&local_d8[28] = (uint32_t)sub_141cc32f0(v1->f0x16_8);
            sub_14452da50(a1, ((struct s_14452da50_1 *)(local_d8)));
            a1->f0x1008_64 = 0;
        }
    }
    return;
}

void sub_14452da50(struct class_146627ff0 *a1, struct s_14452da50_1 *a2)
{
    if ((uint32_t)sub_141acb760(((struct s_141acb760_0 *)(a2->f0x0_64))) != 1) {
        return;
    }
    a1->f0x580_64 = a1->f0x578_64;
    a1->f0x578_64 = a2->f0x0_64;
    a1->f0x106c_32 = *(uint32_u *)&g_14aa31adc;
    sub_14452e350(a1);
    sub_14452dbc0(a1, a2, __noarg, __noarg); return;
}

void sub_14452dab0(struct class_146627ff0 *a1, struct s_14452dab0_1 *a2)
{
    v256_t v1, v6, v7, v8;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    uint8_t local_e8[56];
    uint8_t local_b0[136];

    if ((uint32_t)sub_141acb760(((struct s_141acb760_0 *)(a2->f0x0_64))) != 1) {
        return;
    }
    v1 = *(v256_u *)a2;
    v2 = a2->f0x0_64;
    *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)local_e8 = v1;
    *(uint64_u *)&local_e8[48] = 2;
    v3 = a2->f0x34_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 56;
        v5 = (uint64_t)v3 << 3;
        if (v3 >= 3) {
            *(uint32_u *)&local_e8[48] = v3;
        }
        memcpy(local_b0, v4, v5);
        *(uint32_u *)&local_e8[52] = v3;
    }
    v6 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)&local_b0[104] = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_b0[80] = v8;
    *(v256_u *)&local_b0[48] = v7;
    *(v256_u *)&local_b0[16] = v6;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_e8[24] = 0;
    a1->f0x578_64 = v2;
    a1->f0x580_64 = a1->f0x578_64;
    a1->f0x106c_32 = *(uint32_u *)&g_14aa31adc;
    sub_14452e350(a1);
    sub_14452dbc0(a1, ((struct s_14452da50_1 *)(local_e8)), __noarg, __noarg);
    return;
}

void sub_14452dbc0(struct class_146627ff0 *a1, struct s_14452dbc0_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_14452dbc0_32 *v1;
    uint32_t v2, v5, v7;
    uint8_t v3, v4;
    struct s_14452dd70_1 *v6;
    void *v8;
    float v9, v10, v13, v14;
    uint64_t v11, v12;
    uint128_t v15;
    uint32_t local_4c;

    a1->f0x1060_64 = 0xbff0000000000000;
    v1 = (struct s_14452dbc0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        a1->f0x1040_32 = 3;
        return;
    }
    v2 = a1->f0x1068_32;
    v3 = v1->f0x130_8;
    if (v2 >= v3) {
        v4 = v3;
    } else {
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 5) + 308))), &local_4c);
        v5 = local_4c;
        v6 = (struct s_14452dd70_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v5, 89);
        if (v6 != NULL) {
            sub_14452dd70(a1, v6, ((struct s_14027aab0_32 *)(((char *)((void *)v1)) + 176)), a2);
        }
        v4 = v1->f0x130_8;
        a4 = __clobbered_xmm3;
    }
    if (v4 < 2) {
        v7 = 3;
    } else {
        v8 = ((char *)((void *)v1)) + ((uint64_t)a1->f0x1068_32 << 5);
        v9 = *(float_u *)(((char *)(v8)) + 320);
        if (!(v9 > 0.0f)) {
            v7 = 3;
        } else {
            v10 = *(float_u *)(((char *)(v8)) + 316);
            v11 = *(uint64_u *)&g_14ab7ef38;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v12;
            v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), (v9 - v10) * 1.1920929e-7f, v10);
            a1->f0x1060_f64 = as_f64((uint64_t)((struct class_146627ff0 *)(a1))->vf37()) + (double)v13;
            v7 = 1;
        }
    }
    a1->f0x1040_32 = v7;
    v14 = v1->f0x85_f32;
    v15 = insert128(a4, as_u32((float)(int32_t)a2->f0xc_32 * 0.001f), 0, 32);
    sub_141941b90((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 99.0f) & as_u128(exp2f(v14 * 0.1660964f)), v15); return;
}

void sub_14452dd70(struct class_146627ff0 *a1, struct s_14452dd70_1 *a2, struct s_14452dd70_2 *a3, void *a4)
{
    uint128_t v1;

    if (a3 == NULL) {
        sub_14452e210(a1, 0, (float)(int32_t)(int16_t)a2->f0x6_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 1, (float)(int32_t)(int16_t)a2->f0x8_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 2, (float)(int32_t)(int16_t)a2->f0xa_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 3, (float)(int32_t)(int16_t)a2->f0xc_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 4, (float)(int32_t)(int16_t)a2->f0xe_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 5, (float)(int32_t)(int16_t)a2->f0x10_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 6, (float)(int32_t)(int16_t)a2->f0x12_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 7, (float)(int32_t)(int16_t)a2->f0x14_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 8, (float)(int32_t)(int16_t)a2->f0x16_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 9, (float)(int32_t)(int16_t)a2->f0x18_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 10, (float)(int32_t)(int16_t)a2->f0x1a_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 11, (float)(int32_t)(int16_t)a2->f0x1c_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 12, (float)(int32_t)(int16_t)a2->f0x1e_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 13, (float)(int32_t)(int16_t)a2->f0x20_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        sub_14452e210(a1, 14, (float)(int32_t)(int16_t)a2->f0x22_16 * 0.01f, 0.0, ((uint64_t)(a4)));
        v1 = 0;
    } else {
        sub_14452e210(a1, 0, (float)(int32_t)(int16_t)a2->f0x6_16 * 0.01f, a3->f0x0_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 1, (float)(int32_t)(int16_t)a2->f0x8_16 * 0.01f, a3->f0x4_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 2, (float)(int32_t)(int16_t)a2->f0xa_16 * 0.01f, a3->f0x8_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 3, (float)(int32_t)(int16_t)a2->f0xc_16 * 0.01f, a3->f0xc_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 4, (float)(int32_t)(int16_t)a2->f0xe_16 * 0.01f, a3->f0x10_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 5, (float)(int32_t)(int16_t)a2->f0x10_16 * 0.01f, a3->f0x14_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 6, (float)(int32_t)(int16_t)a2->f0x12_16 * 0.01f, a3->f0x18_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 7, (float)(int32_t)(int16_t)a2->f0x14_16 * 0.01f, a3->f0x1c_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 8, (float)(int32_t)(int16_t)a2->f0x16_16 * 0.01f, a3->f0x20_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 9, (float)(int32_t)(int16_t)a2->f0x18_16 * 0.01f, a3->f0x24_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 10, (float)(int32_t)(int16_t)a2->f0x1a_16 * 0.01f, a3->f0x28_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 11, (float)(int32_t)(int16_t)a2->f0x1c_16 * 0.01f, a3->f0x2c_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 12, (float)(int32_t)(int16_t)a2->f0x1e_16 * 0.01f, a3->f0x30_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 13, (float)(int32_t)(int16_t)a2->f0x20_16 * 0.01f, a3->f0x34_32, ((uint64_t)(a4)));
        sub_14452e210(a1, 14, (float)(int32_t)(int16_t)a2->f0x22_16 * 0.01f, a3->f0x38_32, ((uint64_t)(a4)));
        v1 = a3->f0x3c_32;
    }
    sub_14452e210(a1, 15, (float)(int32_t)(int16_t)a2->f0x24_16 * 0.01f, v1, ((uint64_t)(a4)));
    return;
}

void sub_14452e210(struct class_146627ff0 *a1, int32_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm1;
    void *v1;
    int64_t v2;
    float v3, v4, v6;
    uint128_t v5, v7, v9;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = a2;
    v3 = *(float_u *)(((char *)((void *)a1)) + (v2 * 9 + v2 * 18 + v2) + 2756);
    v4 = as_f32((as_u32(v3) & 0x7fffff) | 0x3f800000);
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + -1e-5f), insert128(xmm1, as_u32(f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v3) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
    v6 = as_f32((uint32_t)a4) + as_f32((uint32_t)a3);
    v7 = insert128(a4, as_u32(v6), 0, 32);
    v8 = (uint32_t)v_fcmp_ole32x4(v7, 0xc2c80000) | (uint32_t)v_fcmp_olt32x4(v7, v5);
    ((uint128_t (*)(FD_ANYARGS))sub_14452cc00)(f32_to_i32_trunc((float)*(int32_u *)(v6 - as_f32((uint32_t)v5) >= 0.0f ? (uint64_t)v1 + 12 : (uint64_t)v1 + 24)), (uint32_t)a2, *(uint64_u *)(((char *)(v1)) + ((uint64_t)(v8 & 1) << 3) + 160), *(uint64_u *)(((char *)(v1)) + 176),   &v9);
    sub_14452d940(a1, (uint32_t)a2, a3, a4, (uint32_t)v9, *(uint32_u *)(((uint8_t)v8 & 1) == 0 ? (uint64_t)v1 + 16 : (uint64_t)v1 + 28));
    return;
}

void sub_14452e350(struct class_146627ff0 *a1)
{
    void *v1, *v5;
    uint8_t v2;
    uint64_t v3, v4;

    a1->f0x1068_32 = 0;
    v1 = (void *)a1->f0x578_64;
    if (v1 != NULL) {
        v2 = *(uint8_t *)(((char *)(v1)) + 304);
        if (v2 >= 2 && (*(uint8_t *)(((char *)(v1)) + 172) & 1) != 0) {
            v3 = *(uint64_u *)&g_14ab7ef38;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v4;
            a1->f0x1068_32 = ((uint32_t)v4 & 0x7fffffff) % v2;
        }
    }
    v5 = (void *)a1->f0x1018_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a1->f0x1018_64 = 0;
    }
    a1->f0x1040_32 = 0;
    return;
}

void *sub_14452e3f0(uint32_t a1)
{
    struct s_145469660_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_3c;
    uint8_t local_38[40];

    sub_145373ee0(local_38, ((void *)("MTS_%08X")), (uint32_t)sub_144e66270(a1));
    v1 = (struct s_145469660_0 *)sub_144ddb100(2);
    v2 = sub_144fc21d0(local_38, 0);
    sub_145469660(v1, &local_3c, (uint32_t)v2);
    v3 = local_3c;
    return (void *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 116);
}

void class_146627ff0::dtor()
{
    struct s_1409519a0_0 *v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146627ff0_vtbl *)((void *)&g_146627ff0));
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 4112)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (void *)this->f0x1018_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x1018_64 = 0;
    }
    sub_144ddb0c0(this->f0xac0_16);
    this->f0xa30_64 = 2;
    this->f0x5d4_32 = 0;
    v3 = this->f0x5d8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x5d0_32 = 0;
    this->f0x5d8_64 = 0;
    ((struct class_146627d10 *)((struct class_146627d10 *)this))->ctor(); return;
}

struct class_146626100 *class_146626100::vf0(uint32_t a2)
{
    struct s_14452e510_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146626100::vf1()
{
    struct s_14452e5e0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6;
    struct s_14452e5e0_33 *v5;
    uint32_t local_1c;

    v1 = (struct s_14452e5e0_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x18_8;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x14_32;
    if (v3 < v2) {
        v4 = this->f0x10_32;
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 2) + 28))), &local_1c);
        v5 = (struct s_14452e5e0_33 *)sub_14595f240(local_1c, v4);
        this->f0x20_64 = (uint64_t)v5;
        if (v5 != NULL) {
            VCALL(v5, 1)(v5);
            *(ptr_u *)(this->f0x20_64 + 8) = this;
        }
        v6 = *(uint32_u *)(this->f0x18_64 + 20);
        this->f0x28_32 = v6;
        v1 = (struct s_14452e5e0_32 *)(uint64_t)v6;
    }
    return (uint64_t)v1;
}

uint64_t sub_14452e650(struct s_14452e650_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 2;
    }
    return VCALL(v1, 3)(v1);
}

void sub_14452e670(struct s_14452e670_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1); return;
}

int8_t class_146626100::vf8()
{
    struct s_14452e690_32 *v1;
    struct s_145a04310_0 *v2;

    v1 = (struct s_14452e690_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v1->f0x14_32 = (v1->f0x14_32 + 1) % v1->f0x18_8;
    }
    v2 = (struct s_145a04310_0 *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145a04310(v2);
    }
    return 1;
}

void class_146626100::ctor_2()
{
    void *v1, *v2;

    this->vt = ((struct class_146626100_vtbl *)((void *)&g_146626100));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        v2 = (void *)this->f0x20_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x20_64 = 0;
    }
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor_2(); return;
}

struct class_1466260b0 *class_1466260b0::vf0(uint32_t a2)
{
    struct s_14452e720_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1466260b0::vf1()
{
    struct s_14452e7f0_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v11, v12, v13;
    void *v3;
    uint8_t v4;
    uint32_t v5, v16;
    float v10, v14, v15;
    struct s_14452e7f0_33 *v17;
    uint32_t local_5c;

    v1 = (struct s_14452e7f0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x15_8;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 22);
    v5 = (uint32_t)((uint64_t)v3 + 23) & 3;
    v6 = v5 == 0 ? (uint64_t)v5 : 4 - (uint64_t)v5;
    if (v4 == 0) {
        return;
    }
    v7 = v6 + (uint64_t)v3 + 23;
    v8 = (uint64_t)v1 + (v6 + v2) + 27;
    v9 = 0;
    v10 = 0.0f;
    do {
        if ((uint8_t)sub_14452e9a0(v1, (uint32_t)v9) == 0) {
            v10 = v10 + *(float_u *)(v8 + (v9 << 3));
        }
        v9 = v9 + 1;
    } while (v4 != v9);
    v11 = *(uint64_u *)&g_14ab7ef38;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v12;
    v13 = 0;
    v14 = v10 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v12 & 0x7fffff);
    for (;;) {
        if ((uint8_t)sub_14452e9a0(v1, (uint32_t)v13) != 0) goto continue_b9;
        v15 = v14 - *(float_u *)(v8 + (v13 << 3));
        if (0.0f >= v15) {
            this->f0x28_32 = v13;
            break;
        }
        v14 = v15;
    continue_b9:
        v13 = v13 + 1;
        if (v4 == v13) {
            v13 = this->f0x28_32;
            break;
        }
    }
    if ((uint32_t)v13 < v4) {
        v16 = this->f0x10_32;
        sub_144dd3330(((void *)(*(uint32_u *)(v7 + ((uint64_t)(uint32_t)v13 << 3)))), &local_5c);
        v17 = (struct s_14452e7f0_33 *)sub_14595f240(local_5c, v16);
        this->f0x20_64 = (uint64_t)v17;
        if (v17 != NULL) {
            VCALL(v17, 1)(v17);
            *(ptr_u *)(this->f0x20_64 + 8) = this;
        }
    }
    return;
}

int8_t class_1466260b0::vf8()
{
    void *v1, *v2, *v3;
    struct s_145a04310_0 *v4;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if (*(uint8_t *)(((char *)(v1)) + 21) != 0) {
            *(uint8_t *)(((char *)(v1)) + *(uint8_t *)(((char *)(v1)) + 20) + 22) = this->f0x28_8;
            v2 = (void *)this->f0x18_64;
            v3 = ((char *)(v2)) + 20;
            *(uint8_t *)v3 = ((uint32_t)*(uint8_t *)v3 + 1) % *(uint8_t *)(((char *)(v2)) + 21);
        }
    }
    v4 = (struct s_145a04310_0 *)this->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_145a04310(v4);
    }
    return 1;
}

int8_t sub_14452e9a0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + 21);
    if (v1 != 0) {
        if ((uint32_t)*(int8_t *)(((char *)(a1)) + 22) == a2) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if ((uint32_t)*(int8_t *)(((char *)(a1)) + v3 + 23) == a2) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}

void class_1466260b0::ctor_2()
{
    void *v1, *v2;

    this->vt = ((struct class_1466260b0_vtbl *)((void *)&g_1466260b0));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        v2 = (void *)this->f0x20_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x20_64 = 0;
    }
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor_2(); return;
}

int32_t class_146626060::vf3()
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1);
        v2 = v3 < 2 ? v3 : 2;
    }
    v4 = (void *)this->f0x28_64;
    if (v4 == NULL) {
        return v2;
    }
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4);
    if (v5 == 0) {
        return v2;
    }
    if (__builtin_expect(!!(v5 == 2), 0)) {
        v2 = v5;
    } else if (v5 == 1) {
        v2 = v5;
    } else {
        v2 = 2;
    }
    return v2;
}

void class_146626060::vf4()
{
    void *v1, *v2;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 4)(v2); return;
}

int32_t class_146626010::vf3()
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (this->f0x24_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3);
            if (v4 == 0) goto continue_b7;
            if (v4 == 2) {
                v1 = v4;
            } else if (v4 == 1) {
                v1 = v4;
            } else {
                v1 = 2;
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < this->f0x24_32);
    }
    return v1;
}

void class_146626010::vf4()
{
    uint64_t v1;
    void *v2;

    if (this->f0x24_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x28_64 + (v1 << 3));
            VCALL(v2, 4)(v2);
            v1 = v1 + 1;
        } while (v1 < this->f0x24_32);
    }
    return;
}

struct class_146625fc0 *class_146625fc0::vf0(uint32_t a2)
{
    struct s_14452eb70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146625fc0::vf1()
{
    struct s_14452ec40_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_14452ec40_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = this->f0x10_32;
        sub_144dd3330(((void *)(v1->f0x14_32)), &local_1c);
        v1 = (struct s_14452ec40_32 *)sub_14595f240(local_1c, v2);
        this->f0x20_64 = (uint64_t)v1;
        if (v1 != NULL) {
            VCALL(v1, 1)(v1);
            v1 = (struct s_14452ec40_32 *)this->f0x20_64;
            *(ptr_u *)(((char *)((void *)v1)) + 8) = this;
        }
    }
    return (uint64_t)v1;
}

int32_t class_146625fc0::vf8()
{
    struct s_145a04310_0 *v1;

    v1 = (struct s_145a04310_0 *)this->f0x20_64;
    if (v1 != NULL) {
        return sub_145a04310(v1);
    }
    return 0;
}

void class_146625fc0::ctor_2()
{
    void *v1, *v2;

    this->vt = ((struct class_146625fc0_vtbl *)((void *)&g_146625fc0));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        v2 = (void *)this->f0x20_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x20_64 = 0;
    }
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor_2(); return;
}

void sub_14452ed00(struct s_14452ed00_0 *a1)
{
    a1->f0x5c4_8 = 1;
    return;
}

int8_t sub_14452ed10(struct s_14452ed10_0 *a1, struct s_14452ed10_1 *a2, uint32_t a3)
{
    uint64_t rax;
    bool v1;

    if (a2 == NULL) {
        rax = 0;
        return rax;
    }
    if ((a2->f0x16_8 & 1) != 0) {
        rax = 0;
        return rax;
    }
    if ((a1->f0xb8_32 & a3) != 0) {
        v1 = a2->f0x11_8 == 2;
    } else if ((a1->f0xc0_32 & a3) != 0) {
        if (a2->f0x13_8 != 2) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
        rax = sub_144e66270(a2->f0x6c_32);
        v1 = (uint32_t)rax == 0;
    } else if ((a1->f0xbc_32 & a3) != 0) {
        v1 = a2->f0x12_8 == 2;
    } else if ((a1->f0xc8_32 & a3) != 0) {
        v1 = a2->f0x14_8 == 2;
    } else {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a1->f0xc4_32 & a3) == 0), 1)) {
            return rax;
        }
        v1 = a2->f0x15_8 == 2;
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)!v1;
    return rax;
}

void sub_14452ed90(struct s_14452ed90_0 *a1, void *a2)
{
    struct s_1420f5270_1 *v1;
    struct s_14452ed90_32 *v2;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    uint64_t v6, v18;
    int64_t v10, v12, v14, v15, v16;
    struct s_14452ed90_33 *v19;
    uint64_t local_50;
    uint128_t local_48;

    local_48 = 0;
    if (__builtin_expect(!!(a1->f0x78_64 != 0), 0)) {
        v1 = (struct s_1420f5270_1 *)sub_145848610(((struct s_1412df480_1 *)(((char *)((void *)a1)) + 120)));
        local_48 = *(uint128_u *)&a1->f0x78_64;
        v2 = NULL;
    } else {
        if (*(uint64_u *)&g_14ab56e38 == 0) {
            return;
        }
        v3 = *(uint32_u *)&g_149e71400;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&g_149e71400, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&g_149e71400, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)*(uint64_u *)&g_149e71408 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = *(uint64_u *)&g_149e71408;
                    v11 = v9;
                    for (;;) {
                        if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                            pause();
                            v10 = *(uint64_u *)&g_149e71408;
                        } else {
                            v12 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b19;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = *(uint64_u *)&g_149e71408;
                do {
                    local_50 = v15;
                    for (; v15 <= 4294967295; v15 = local_50) {
                        if ((uint8_t)sub_140006180(&g_149e71408, 1, &local_50) != 0) goto L_b19;
                    }
                    v16 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_50 != (uint64_t)v15);
            L_b19:
                v3 = v6;
            }
        }
        if (*(uint32_u *)&g_14a9f3f2c == 0) {
            v2 = NULL;
        } else {
            v18 = 0;
            v2 = NULL;
            do {
                v19 = ((struct s_14452ed90_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f30 + (v18 << 3))));
                if (v19 == NULL) goto continue_b27;
                if ((v19->f0x104_8 & 0x10) == 0) goto continue_b27;
                v2 = (struct s_14452ed90_32 *)sub_1450b8cc0(((struct s_14003ef50_33 *)(v19->f0x20_64)));
                if (v2 != NULL) {
                    v1 = (struct s_1420f5270_1 *)sub_141b1d310(((struct s_1402720a0_2 *)(a1)), v2);
                    if ((uint8_t)sub_14452ed10(((struct s_14452ed10_0 *)(a1)), ((struct s_140beefd0_0 *)(v1)), *(uint32_u *)a2) != 0) {
                        sub_1412df150(v2->f0x10_32, ((struct s_1412df150_1 *)(&local_48)));
                        goto L_b31;
                    }
                }
            continue_b27:
                v18 = v18 + 1;
            } while (v18 < *(uint32_u *)&g_14a9f3f2c);
        }
        v1 = NULL;
    L_b31:
        sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
    }
    if (v1 == NULL) {
        return;
    }
    sub_144520cf0(a1, v1, v2, &local_48);
    return;
}

void sub_14452efa0(struct s_14452efa0_0 *a1, struct s_14452efa0_1 *a2)
{
    uint32_t v1, v7;
    int32_t v2;
    uint128_t v3, v4;
    float v5, v6;
    bool v8;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        a1->f0x0_32 = 1;
        v2 = 1;
    }
    v3 = sub_142df00b0(((struct s_142df00b0_0 *)(a2)));
    v4 = sub_142df0100(((struct s_142df0100_0 *)(a2->f0x168_64)));
    if (f32_lessgreater(as_f32((uint32_t)v3), -1.0f) || f32_unordered(as_f32((uint32_t)v3), -1.0f)) {
        a1->f0x28_f32 = f32_max_x86(a1->f0x28_f32, 1.0f - as_f32((uint32_t)v3));
    }
    if (f32_lessgreater(as_f32((uint32_t)v4), -1.0f) || f32_unordered(as_f32((uint32_t)v4), -1.0f)) {
        v5 = f32_max_x86(a1->f0x28_f32, 1.0f - as_f32((uint32_t)v4));
        a1->f0x28_f32 = v5;
        v6 = v5;
    } else {
        v6 = a1->f0x28_f32;
    }
    if (!(v6 > 0.75f)) {
        if (!(v6 > 0.5f)) {
            if (!(v6 > 0.25f)) {
                return;
            }
            v7 = 2;
            v8 = v2 < 3;
        } else {
            v7 = 3;
            v8 = v2 < 4;
        }
    } else {
        v7 = 4;
        v8 = v2 < 5;
    }
    a1->f0x0_32 = v8 ? v7 : (uint32_t)v2;
    return;
}

int8_t sub_14452f080(struct s_14452f080_0 *a1, struct s_14452f080_1 *a2)
{
    struct s_1420f5270_1 *v1;
    uint64_t v2;
    uint128_t local_28;

    if (a1->f0x78_64 != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e66270(a2->f0x10_32) == 0) {
        return 0;
    }
    local_28 = 0;
    if ((uint8_t)sub_1412df150(a2->f0x10_32, ((struct s_1412df150_1 *)(&local_28))) == 0) {
        return 0;
    }
    if (sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1) == 0) {
        v1 = (struct s_1420f5270_1 *)sub_141b1d310(((struct s_1402720a0_2 *)(a1)), a2);
        if (v1 == NULL) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_144520cf0)(a1, v1, a2, &local_28,   &v2);
    } else {
        v2 = sub_14452f110(((struct s_14452f110_0 *)(&local_28)), a1->f0x50_64);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_14452f110(struct s_14452f110_0 *a1, uint64_t a2)
{
    struct s_14452f1b0_0 *v1, *v4;
    struct s_144dd33e0_1 *v2;
    uint32_t v3;
    uint64_t v5, v6;

    v1 = (struct s_14452f1b0_0 *)a1->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 3) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 3, 2) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_14452f1b0_0 *)a1->f0x0_64;
        }
        v5 = sub_14452f1b0(v4, a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    } else {
        if (v3 != 117) {
            return 0;
        }
        if ((uint8_t)sub_144dd33e0(v1, v2, 117, 2) == 0) {
            v6 = 0;
        } else {
            v6 = a1->f0x0_64;
        }
        if (v6 == a2) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14452f1b0(struct s_14452f1b0_0 *a1, uint64_t a2)
{
    uint8_t v1, v4;
    uint64_t v2, v6, v8, v9;
    void *v3, *v7;
    uint32_t v5;
    bool v10;
    uint8_t local_2c[4];

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x6_8;
        v3 = ((char *)((void *)a1)) + v2;
        v4 = *(uint8_t *)(((char *)(v3)) + 7);
        v5 = (uint32_t)((uint64_t)v3 + 8) & 3;
        v6 = v5 != 0 ? 4 - (uint64_t)v5 : 0;
        if (v4 == 0) {
            return 0;
        }
        v7 = ((char *)((void *)a1)) + (v6 + v2);
        v8 = 1;
        for (;;) {
            v9 = ((uint64_t)(sub_145086440(*(uint32_u *)(((char *)(v7)) + (v8 << 3)), local_2c, 0)));
            v10 = v9 == a2;
            v1 = v10;
            if (v10) {
                return v1;
            }
            if (v4 != v8) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

void sub_14452f240(struct s_14452f240_0 *a1, uint8_t a2)
{
    a1->f0xec_32 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xe8_32 = 0;
    }
    return;
}

void sub_14452f260(struct s_14452f260_0 *a1)
{
    a1->f0xfc_32 = (uint32_t)sub_140bee360();
    return;
}

__regs_t sub_14452f280(struct s_14452f280_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v5, v7, v8, v10;
    struct s_14452f280_32 *v3;
    uint8_t v4, v6;
    void *v9, *v11;
    float v12;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbp;
    local_20 = rbx;
    v1 = a2;
    v2 = (uint32_t)a3;
    v3 = (struct s_14452f280_32 *)sub_144fa1860(a2);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    if ((v3->f0xe58_8 & 0x40) != 0) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v4 = (uint8_t)a4 | a5;
    v5 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | v4;
    v6 = a6;
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | v6;
    if (v4 != 1) {
        v8 = *(int32_u *)(g_146768e18 + (v2 << 2)) + (uint64_t)g_146768e18;
        switch (v2) {
        case 0:
            v3 = (struct s_14452f280_32 *)((int8_t (*)(FD_ANYARGS))sub_144ed25d0)(a2, 24);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return __regs(  (uint64_t)v3,   xmm0);
            }
            v3 = (struct s_14452f280_32 *)a1->f0xf0_64;
            xmm0 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 308) << 2) + 296);
            break;
        case 1:
            v9 = (void *)a1->f0xf0_64;
            if (v6 == 0) {
                v3 = (struct s_14452f280_32 *)(uint64_t)*(uint8_t *)(((char *)(v9)) + 340);
                xmm0 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v3 << 2) + 328);
            } else {
                v3 = (struct s_14452f280_32 *)(uint64_t)*(uint8_t *)(((char *)(v9)) + 324);
                xmm0 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v3 << 2) + 312);
            }
            break;
        case 2:
            v3 = (struct s_14452f280_32 *)a1->f0xf0_64;
            xmm0 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 356) << 2) + 344);
            break;
        case 3:
            v3 = (struct s_14452f280_32 *)a1->f0xf0_64;
            xmm0 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 372) << 2) + 360);
            break;
        default:
            __indirect_jump(__undef64(),   v7,   v8,   g_146768e18,   v2,   v5,   a1,   v1,   a3,   a4,   r10,   r11);
        }
    } else {
        v10 = *(int32_u *)(g_146768e28 + (v2 << 2)) + (uint64_t)g_146768e28;
        switch (v2) {
        case 0:
            v3 = (struct s_14452f280_32 *)((int8_t (*)(FD_ANYARGS))sub_144ed25d0)(a2, 40);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return __regs(  (uint64_t)v3,   xmm0);
            }
            v3 = (struct s_14452f280_32 *)a1->f0xf0_64;
            xmm0 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 308) << 2) + 296) - *(float_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 228) << 2) + 216));
            break;
        case 1:
            v11 = (void *)a1->f0xf0_64;
            if (v6 == 0) {
                v3 = (struct s_14452f280_32 *)(uint64_t)*(uint8_t *)(((char *)(v11)) + 260);
                xmm0 = (uint128_t)as_u32(*(float_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + 340) << 2) + 328) - *(float_u *)(((char *)(v11)) + ((uint64_t)v3 << 2) + 248));
            } else {
                v3 = (struct s_14452f280_32 *)(uint64_t)*(uint8_t *)(((char *)(v11)) + 244);
                xmm0 = (uint128_t)as_u32(*(float_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + 324) << 2) + 312) - *(float_u *)(((char *)(v11)) + ((uint64_t)v3 << 2) + 232));
            }
            break;
        case 2:
            v3 = (struct s_14452f280_32 *)a1->f0xf0_64;
            xmm0 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 356) << 2) + 344) - *(float_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 276) << 2) + 264));
            break;
        case 3:
            v3 = (struct s_14452f280_32 *)a1->f0xf0_64;
            xmm0 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 372) << 2) + 360) - *(float_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + 292) << 2) + 280));
            break;
        default:
            __indirect_jump(__undef64(),   v7,   v10,   g_146768e28,   v2,   v5,   a1,   v1,   a3,   a4,   r10,   r11);
        }
    }
    if (as_f32((uint32_t)xmm0) > 0.0f) {
        v12 = as_f32((uint32_t)xmm0) + a1->f0xe0_f32;
        a1->f0xe0_f32 = v12;
        v3 = ((struct s_1401f7500_71 *)(*(ptr_u *)&g_14ab56e38));
        if (v3 == NULL) {
            xmm0 = insert128(xmm0, as_u32(v12), 0, 32);
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_48, &local_38);
            xmm0 = local_38;
            *(uint128_t *)(((char *)((void *)a1)) + 9328) = xmm0;
        }
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

int32_t sub_14452f4b0(struct s_14452f4b0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (a1->f0x40_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3));
            if (v3 == NULL) goto continue_b7;
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3);
            if (v4 == 1) {
                v1 = 1;
            } else if (v4 == 2) {
                return v4;
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a1->f0x40_32);
    }
    return v1;
}

void sub_14452f510(struct s_14452f510_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x40_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)a1)) + (v1 << 3));
            VCALL(v2, 4)(v2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x40_32);
    }
    return;
}

void sub_14452f540(struct s_14452f540_0 *a1)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4;
    struct s_14452f540_32 *v5, *v6;

    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14452f540_32 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_14452f540_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x8_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_14452f5d0(struct s_14452f5d0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_14452f5d0_32 *v7, *v8;
    struct s_1421b9400_0 *v9;
    struct s_14591efb0_0 *v10;

    sub_141bec3a0(a1, 0);
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_14452f5d0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_14452f5d0_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    a1->f0x28_32 = 0;
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258d0));
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
    *(uint64_u *)&g_149e258d0 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_14591efb0(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    *(uint64_u *)&g_149e258c8 = 0;
    return;
}

int8_t sub_14452f6b0(struct s_1436d6540_0 *a1, struct s_14452f6b0_1 *a2)
{
    bool v1, v11;
    struct s_14452f6b0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;

    v1 = a2 != NULL;
    if (__builtin_expect(!!(!v1), 1)) {
        return v1;
    }
    sub_14452f510(((struct s_1400df830_33 *)(a2)));
    sub_1436d6540(a1, a2->f0x48_32);
    sub_1458a4ec0(a2);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258d0));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a2);
    }
    return v1;
}

void sub_14452f7b0(struct s_14452f7b0_0 *a1, uint32_t a2)
{
    uint8_t local_68[76];

    if (a1->f0x5a4_32 != a2) {
        return;
    }
    if (a1->f0x63_8 != 0) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)&g_14ab73228 + 520) <= 3) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1)   == 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1)   == 0) {
                sub_145a04f00(((struct s_145a04f00_0 *)(local_68)));
                *(uint32_u *)&local_68[72] = 5000;
                sub_1401272f0(a1);
            }
        }
    }
    return;
}

void sub_14452f820(struct s_14452f820_0 *a1, struct s_14452f820_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10, v17;
    uint64_t v3, v5, v11, v13, v19;
    int32_t v4;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_14452f820_32 *v14, *v15;
    struct s_14452f820_33 *v20;

    v1 = a2->f0x48_32;
    v2 = a1->f0x8_32;
    v3 = ((uint64_t)(sub_1458a4e80(((void *)(a1->f0x0_64)), v2, v1)));
    if (v3 != 0) {
        return;
    }
    if (!(v2 == 0)) {
        v6 = v2;
        v7 = a1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)a1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)a1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_14452f820_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_14452f820_32 *)v14->f0x10_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x10_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        a1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v1 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_14452f820_33 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_32 = v1;
        v20->f0x8_64 = (uint64_t)a2;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return;
}

int8_t sub_14452f990(struct s_14452f9d0_0 *a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(2))), &local_1c, a2);
    return sub_14452f9d0(a1, local_1c);
}

int8_t sub_14452f9d0(struct s_14452f9d0_0 *a1, uint32_t a2)
{
    struct s_14452f6b0_1 *v1;

    v1 = (struct s_14452f6b0_1 *)sub_1458a4e80(((void *)(a1->f0x0_64)), a1->f0x8_32, a2);
    return sub_14452f6b0(a1, v1);
}

int32_t sub_14452fa00(struct s_1458a4db0_0 *a1, uint32_t a2, struct s_1458a4db0_2 *a3)
{
    uint8_t local_24[4];

    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(2))), local_24, a2);
    return sub_1458a4db0(a1, local_24, a3);
}

int32_t sub_14452fa50(struct s_14452faa0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_24;

    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(2))), &local_24, a2);
    return sub_14452faa0(a1, local_24, a3);
}

int32_t sub_14452faa0(struct s_14452faa0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14452f4b0_0 *v1;

    v1 = (struct s_14452f4b0_0 *)sub_1458a4e80(((void *)(a1->f0x0_64)), a1->f0x8_32, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_14452f4b0_0 *)sub_1458a4f10(a2, a3);
        if (v1 == NULL) {
            return 2;
        }
        sub_14452f820(a1, ((struct s_14001cf20_0 *)(v1)));
    }
    return sub_14452f4b0(v1);
}

void sub_14452fb00(struct s_14452fb00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 3), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 20)) == 0) {
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 20);
        v3 = (uint64_t)local_28;
    } else if (a2 == 2) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 16)) == 0) {
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 16);
        v3 = (uint64_t)local_28;
    } else {
        if (a2 != 1) {
            return;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 12)) == 0) {
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 12);
        v3 = (uint64_t)local_28;
    }
    sub_144dd3330(((void *)(v2)), local_2c);
    sub_1458a4db0(((struct s_140bf5280_0 *)(a1)), local_2c, ((struct s_14001b020_1 *)(v3)));
    return;
}

void sub_14452fbd0(struct s_14452fbd0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 88)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 88))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fc40(struct s_14452fc40_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 40)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 40))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fcb0(struct s_14452fcb0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 48)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 48))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fd20(struct s_14452fd20_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 76)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 76))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fd90(struct s_14452fd90_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 80)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 80))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fe00(struct s_14452fe00_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 84)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 84))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fe70(struct s_14452fe70_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 56)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 56))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452fee0(struct s_14452fee0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 60)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 60))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452ff50(struct s_14452ff50_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 100)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 100))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_14452ffc0(struct s_14452ffc0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 68)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 68))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530030(struct s_144530030_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 72)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 72))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1445300a0(struct s_1445300a0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 216)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 216))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530120(struct s_144530120_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 220)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 220))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1445301a0(struct s_1445301a0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 224)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 224))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530220(struct s_144530220_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 228)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 228))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1445302a0(struct s_1445302a0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 108)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 108))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530310(struct s_144530310_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 112)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 112))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530380(struct s_144530380_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 200)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 200))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530400(struct s_144530400_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 204)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 204))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530480(struct s_144530480_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 208)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 208))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530500(struct s_144530500_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 212)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 212))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530580(struct s_144530580_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 140)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 140))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530600(struct s_144530600_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 144)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 144))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530680(struct s_144530680_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 196)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 196))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530700(struct s_144530700_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 164)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 164))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530780(struct s_144530780_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 168)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 168))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530800(struct s_144530800_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 172)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 172))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530880(struct s_144530880_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 36)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 36))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1445308f0(struct s_1445308f0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 136)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 136))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_144530970(struct s_144530970_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 184)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 184))), local_2c);
            sub_1458a4db0(((struct s_140bf5280_0 *)(a1)), local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

uint64_t sub_1445309f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1445309f0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_140c152d0_44 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
            if ((uint8_t)sub_1400fd5a0(v2->f0x19c_32, ((void *)(v2->f0x1a0_64)), a3) != 0) {
                return (uint64_t)v2;
            }
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return 0;
}

void sub_144530a50(void)
{
    struct class_1461fe4e0 *v1;

    v1 = ((struct class_1461fe4e0 *)(*(ptr_u *)&g_14aa553b0));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        *(uint64_u *)&g_14aa553b0 = 0;
    }
    return;
}

uint64_t sub_144530a80(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1182075558), 0)) {
        if (a1 == -1398899147) {
            return (uint64_t)&g_146626840;
        }
        if (a1 == 627603640) {
            return (uint64_t)&g_146626810;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1182075558), 0)) {
            return (uint64_t)&g_146626800;
        }
        if (__builtin_expect(!!(a1 == 1530873226), 0)) {
            return (uint64_t)&g_146626820;
        }
        if (a1 == 1654511086) {
            return (uint64_t)&g_146626830;
        }
    }
    return 0;
}

void sub_144530ae0(void)
{
    sub_1425a13f0(((struct s_1425a13f0_0 *)(sub_144ddb100(2)))); return;
}

void sub_144530b00(struct s_144530b00_0 *a1, struct s_144530b00_1 *a2)
{
    struct s_144530bc0_0 *v1;
    uint32_t v2, v4, v5;
    int32_t v3;
    uint8_t local_68[32];

    a2->f0x108_64 = 248;
    if (__builtin_expect(!!(a1->f0xf8_8 != 0), 0)) {
        v1 = ((struct s_1400715f0_33 *)(((char *)((void *)a1)) + 252));
        v2 = 0;
        do {
            v3 = a2->f0x100_32;
            v4 = v3 + 1;
            a2->f0x100_32 = v4;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            ((void (*)(FD_ANYARGS))sub_144530bc0)(v1, local_68, (uint8_t)v4);
            v5 = v2 + 1;
            v1 = (struct s_144530bc0_0 *)(((uint64_t)v1 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            v2 = v5;
        } while (v2 < a1->f0xf8_8);
    } else {
        v1 = (struct s_144530bc0_0 *)((uint64_t)&a1->f0xf8_8 | 1);
    }
    a2->f0x110_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_144530bc0(struct s_144530bc0_0 *a1, struct s_144530bc0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 10;
    v1 = a1->f0xa_8;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 11 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 12) - (uint64_t)a1;
    return;
}

void sub_144530c00(struct s_1445209a0_0 *a1)
{
    sub_1445209a0(a1); return;
}

struct class_1466829e8 *sub_144530c10(struct class_1466829e8 *a1, uint32_t a2)
{
    ((struct class_1466829e8 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

struct class_146627820 *class_146627820::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146627820::vf3()
{
    struct class_146627820 *self = this;
    int32_t v1;
    int64_t v2;
    uint64_t v3, v6, v7, v8;
    void *v4, *v5;
    uint8_t local_68[88];

    sub_145a04f00(((struct s_145a04f00_0 *)(local_68)));
    sub_145bdb320(self, ((struct s_1401d85a0_41 *)(local_68)));
    ((struct class_146650250 *)((struct class_146650250 *)self))->vf3();
    sub_140fb6fd0(((struct class_1466829e8 *)(((char *)((void *)self)) + 9744)));
    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(self->f0x3078_64)));
    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(self->f0x3080_64)));
    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(self->f0x3088_64)));
    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(self->f0x3090_64)));
    sub_14451eae0(((struct s_140bee830_0 *)(((char *)((void *)self)) + 352)));
    sub_14452f5d0(((struct s_140bf5280_0 *)(((char *)((void *)self)) + 304)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9784)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9800)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9816)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9832)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9848)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9864)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9880)));
    sub_1445209a0(((struct s_140187f80_1 *)(((char *)((void *)self)) + 9896)));
    self->f0x310c_64 = 0x400000000;
    *(uint128_u *)(((char *)((void *)self)) + 0x30fc) = 0;
    *(v256_u *)&self->f0x3078_64 = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 0x3114) = 0;
    self->f0x3128_64 = 0;
    self->f0x312e_64 = 0;
    v1 = self->f0x274c_32 - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(self->f0x2750_64 + v3 - 8);
            VCALL(v4, 13)(v4);
            v5 = *(ptr_u *)(self->f0x2750_64 + v3 - 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v2 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    self->f0x274c_32 = 0;
    v6 = self->f0x2750_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    self->f0x2750_64 = 0;
    self->f0x2748_32 = 0;
    self->f0x3164_32 = 0;
    v7 = self->f0x3168_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    self->f0x3168_64 = 0;
    self->f0x3160_32 = 0;
    self->f0x3174_32 = 0;
    v8 = self->f0x3178_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    self->f0x3178_64 = 0;
    self->f0x3170_32 = 0;
    return;
}

int32_t sub_144530e90(struct class_146627820 *a1, struct s_144530e90_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    uint8_t local_e0[28];

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        v2 = sub_144530f60(((struct s_140105560_49 *)(a2)));
        v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    } else {
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if (v1 == 3) {
            v4 = ((uint64_t)(sub_140dcd1d0(a1, 1)));
            if (v4 == 0) {
                return v3;
            }
            sub_140d2abc0(((struct s_140d2abc0_0 *)(local_e0)));
            *(uint64_u *)local_e0 = a2->f0x8_64;
            *(uint32_u *)&local_e0[8] = a2->f0x10_32;
            *(uint32_u *)&local_e0[12] = a2->f0x14_32;
            *(uint32_u *)&local_e0[24] = a2->f0x18_32;
            v5 = (uint64_t)local_e0;
        } else {
            if (v1 != 2) {
                return v3;
            }
            v4 = ((uint64_t)(sub_140dcd1d0(a1, 1)));
            if (v4 == 0) {
                return v3;
            }
            sub_140d2abc0(((struct s_140d2abc0_0 *)(local_e0)));
            *(uint64_u *)local_e0 = a2->f0x8_64;
            *(uint32_u *)&local_e0[8] = a2->f0x10_32;
            v5 = (uint64_t)local_e0;
        }
        VCALL(v4, 17)(v4, v5);
    }
    return v3;
}

int8_t sub_144530f60(struct s_144530f60_0 *a1)
{
    float v1, v3;
    bool v2;

    v1 = a1->f0x8_f32;
    v2 = f32_unordered(v1, 0.0f);
    v3 = *(float_u *)&g_14aa31ad4;
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        a1->f0x8_f32 = v3;
        v1 = v3;
    }
    return v3 >= v1 + a1->f0x4_f32;
}

void sub_144530f90(struct class_146627ff0 *a1)
{
    struct s_142aa4720_0 *v1;
    float v2;
    struct s_144530f90_32 *v3;
    uint32_t v4;
    struct s_144530f90_33 *v5;
    uint32_t local_dc;
    uint8_t local_d8[32];

    v1 = (struct s_142aa4720_0 *)sub_142aa6db0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_142aa4720(v1) * 0.001f;
    }
    if (__builtin_expect(!!(!(v2 > *(float_u *)(g_149e25b88 + ((uint64_t)*(uint8_t *)&g_149e25b94 << 2)))), 0)) {
        sub_14452d9d0(a1); return;
    }
    v3 = (struct s_144530f90_32 *)a1->f0x578_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1008_64 == 0), 1)) {
        if ((uint32_t)sub_144e66270(v3->f0x90_32) != 0) {
            sub_144dd3330(((void *)(v3->f0x90_32)), &local_dc);
            v4 = local_dc;
            v5 = (struct s_144530f90_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 98);
            if (v5 != NULL) {
                a1->f0x1008_64 = (uint64_t)v5;
                sub_140d2abc0(((struct s_140d2abc0_0 *)(local_d8)));
                *(ptr_u *)local_d8 = v5;
                *(uint32_u *)&local_d8[12] = v5->f0x5_32;
                *(uint32_u *)&local_d8[16] = (uint32_t)sub_141cc32f0(v5->f0xd_8);
                *(uint32_u *)&local_d8[24] = v5->f0xe_32;
                *(uint32_u *)&local_d8[28] = (uint32_t)sub_141cc32f0(v5->f0x16_8);
                ((struct class_146627ff0 *)(a1))->vf17(((struct s_14452b840_1 *)(local_d8)));
            }
        }
    }
    return;
}

uint64_t sub_1445310b0(struct class_146627820 *a1)
{
    double v1;

    v1 = as_f64((uint64_t)sub_1445310e0(a1));
    return v1 >= 0.0 ? f64_to_i32_trunc(v1 * 1000.0) : 0xffffffff;
}

uint128_t sub_1445310e0(struct class_146627820 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;

    v1 = sub_145b551d0(a1);
    v2 = (void *)((void * (*)(FD_ANYARGS))sub_1405dbe70)(a1, 1,   &v3);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 0)) {
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            return VCALL(v2, 35)(v2);
        }
        v4 = 0xbff0000000000000;
    } else {
        v4 = insert128(v3, as_u64((double)*(int32_u *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 1136 + 0x2bc4) * 0.001), 0, 64);
    }
    return v4;
}

void class_146627820::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;

    this->vt = ((struct class_146627820_vtbl *)((void *)&g_146627820));
    this->vf3();
    this->f0x3174_32 = 0;
    v1 = this->f0x3178_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x3170_32 = 0;
    this->f0x3178_64 = 0;
    this->f0x3164_32 = 0;
    v2 = this->f0x3168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x3160_32 = 0;
    this->f0x3168_64 = 0;
    sub_144ddb0c0(this->f0x30f8_16);
    this->f0x2c04_32 = 0;
    v3 = this->f0x2c08_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x2c00_32 = 0;
    this->f0x2c08_64 = 0;
    sub_144ddb0c0(this->f0x2bf8_16);
    this->f0x2794_32 = 0;
    v4 = this->f0x2798_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x2790_32 = 0;
    this->f0x2798_64 = 0;
    sub_144ddb0c0(this->f0x2788_16);
    this->f0x2764_32 = 0;
    v5 = this->f0x2768_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2760_32 = 0;
    this->f0x2768_64 = 0;
    this->f0x274c_32 = 0;
    v6 = this->f0x2750_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x2748_32 = 0;
    this->f0x2750_64 = 0;
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9896)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9880)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9864)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9848)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9832)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9816)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9800)));
    sub_144530c00(((struct s_140187f80_1 *)(((char *)((void *)this)) + 9784)));
    ((struct class_1466829e8 *)((struct class_1466829e8 *)((uint64_t)this + 9744)))->dtor();
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 9644)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 9628)));
    v7 = ((char *)((void *)this)) + 704;
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 832)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 816)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 800)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 784)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 768)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 752)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 736)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 720)));
    sub_14259ed20(((struct s_1407ab840_0 *)(v7)));
    sub_14452f540(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 304)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

void sub_1445313a0(void)
{
    struct class_146627820 *v1;

    v1 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        *(uint64_u *)&g_14ab73228 = 0;
    }
    return;
}

void *sub_1445313d0(struct class_146627820 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;
    uint64_t v6;
    struct s_1445313d0_32 *v7;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x274c_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = (void *)a1->f0x2750_64;
    v5 = *(uint32_u *)a2;
    v6 = 0;
    do {
        v7 = ((struct s_1445313d0_32 *)(*(ptr_u *)(((char *)(v4)) + (v6 << 3))));
        if (v7->f0x140_32 != 2) goto continue_14453142f;
        v3 = (void *)sub_1445309f0(v7->f0x654_32, ((void *)(v7->f0x658_64)), v5);
        if (v3 != NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
    continue_14453142f:
        v6 = v6 + 1;
    } while (v2 != v6);
    v3 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_144531460(struct class_146627820 *a1)
{
    int32_t v1;

    v1 = a1->f0x30fc_32;
    a1->f0x30fc_32 = v1 > 2 ? v1 : 2;
    return;
}

int32_t sub_144531480(struct class_146627820 *a1)
{
    int32_t v1;

    v1 = a1->f0x30fc_32;
    a1->f0x30fc_32 = v1 > 4 ? v1 : 4;
    return v1;
}

void sub_1445314a0(struct class_146627820 *a1)
{
    if (a1->f0x3104_32 != 3) {
        a1->f0x3104_32 = 2;
    }
    return;
}

void sub_1445314c0(struct class_146627820 *a1)
{
    if (a1->f0x3104_32 != 3) {
        a1->f0x3104_32 = 1;
    }
    return;
}

void sub_1445314e0(struct class_146627820 *a1)
{
    a1->f0x3104_32 = 3;
    return;
}

void sub_1445314f0(struct class_146627820 *a1)
{
    a1->f0x31ac_8 = 1;
    sub_14452fbd0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    sub_140bf5250(((struct s_140bee830_0 *)(((char *)((void *)a1)) + 352))); return;
}
