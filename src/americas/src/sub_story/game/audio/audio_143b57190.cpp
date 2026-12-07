#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_1401a35e0.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/stats/stats_14044f7d0.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/audio/audio_1404888d0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_1406b6000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_140d85700.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6750.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/vfx/vfx_141267170.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f290.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffc80.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/network/network_1414d7930.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/peds/peds_141515900.h"
#include "americas/src/sub_story/game/script/script_14154ba10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b23d0.h"
#include "americas/src/sub_story/game/peds/peds_141705720.h"
#include "americas/src/sub_story/game/renderer/renderer_1417177a0.h"
#include "americas/src/sub_story/game/audio/audio_14180cd50.h"
#include "americas/src/sub_story/game/network/network_141817170.h"
#include "americas/src/sub_story/game/text/text_141895280.h"
#include "americas/src/sub_story/game/control/control_14199e3c0.h"
#include "americas/src/sub_story/game/network/network_1419bc290.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2520.h"
#include "americas/src/sub_story/game/animation/animation_142056490.h"
#include "americas/src/sub_story/game/renderer/renderer_142079050.h"
#include "americas/src/sub_story/game/physics/physics_142079110.h"
#include "americas/src/sub_story/game/physics/physics_142079210.h"
#include "americas/src/sub_story/game/audio/audio_142079470.h"
#include "americas/src/sub_story/game/audio/audio_142079580.h"
#include "americas/src/sub_story/game/audio/audio_142079630.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/peds/peds_1427a56a0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7320.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/stats/stats_14376ffc0.h"
#include "americas/src/sub_story/game/stats/stats_1439a8d80.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_14512aad0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f8910.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/camera/camera_1452a1f30.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5020.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_14652d3e0::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v3, v7, v9;
    void *v2, *v4, *v5;
    struct s_143b57190_32 *v6;
    uint64_t v8, v10;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x18_64;
    v3 = a2->f0x4_32;
    v4 = (void *)a2->f0x8_64;
    v5 = ((char *)(v2)) + (uint64_t)v1 * 24;
    v6 = ((struct s_140007b80_0 *)(((char *)(v2)) + 8));
    for (;;) {
        v7 = *(uint32_u *)(((char *)((void *)v6)) - 8);
        if (v7 != 0) {
            v8 = sub_143b56eb0(v3, v4, v7);
            v6->f0x0_64 = v8;
            if (v8 == 0) {
                return 0;
            }
        }
        v9 = *(uint32_u *)(((char *)((void *)v6)) - 4);
        if (v9 == 0) {
            return 0;
        }
        v10 = sub_143b5ca10(v9);
        v6->f0x8_64 = v10;
        if (v10 == 0) {
            return 0;
        }
        if ((uint64_t)v6 + 16 != (uint64_t)v5) {
            v6 = ((struct s_140007b80_0 *)(((char *)((void *)v6)) + 24));
        } else {
            break;
        }
    }
    return 1;
}

struct class_14659e650 *class_14652d3e0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c10d98));
}

int8_t class_14652bd10__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd32252ae) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcbfe2f2e) | (a2 == 0xe2f79a2d);
    }
    return v1;
}

void *class_14652bd10__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd32252ae;
    return a2;
}

void *sub_143b57250(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe2f79a2d;
    return a2;
}

int32_t sub_143b57260(struct s_143b57260_0 *a1)
{
    struct s_143b57260_32 *v1;

    v1 = (struct s_143b57260_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 32;
    }
    return v1->f0x4_32;
}

int32_t sub_143b57280(struct s_143b57280_0 *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0xd8_32, 1);
    if (v1 == 0) {
        v2 = atomic_add32((uint64_t)&g_149281f60, 0xffffffff);
        return v1;
    }
    return v1;
}

uint64_t sub_143b572a0(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22, v23, v24, v27;
    void *v12, *v14;
    uint128_t v25;

    v1 = *(uint32_u *)&g_149280b50;
    v2 = (uint64_t)v1 * 80;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_149280b50 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(g_149280b60 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_149280b60 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_149280b50;
    }
    v11 = v2 + (uint64_t)g_149280b60;
    v12 = (void *)g_149280b60;
    do {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_149280b50 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (v20 >> 7) & v17;
            v22 = v21 * 80;
            v23 = v21;
            for (;;) {
                v24 = v22 + (uint64_t)g_149280b60;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v17;
                v22 = v23 * 80;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
            *(uint32_u *)(v24 + (v27 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 80;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_149280b50;
}

void sub_143b57420(struct s_143b57420_0 *a1, struct s_143b57420_1 *a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v4, *v8;
    uint64_t v5, v6, v9;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 >= v1), 0)) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((char *)(v3)) + ((uint64_t)v1 << 2);
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(4, (uint64_t)v1 << 2);
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v7 = a2->f0x4_32;
            if (v7 == 0) {
                v2 = 0;
                goto L_b14;
            }
            v3 = (void *)a2->f0x8_64;
            v4 = ((char *)(v3)) + ((uint64_t)v7 << 2);
        }
        v8 = (void *)a1->f0x8_64;
        do {
            if (v8 != NULL) {
                *(uint32_u *)v8 = *(uint32_u *)v3;
            }
            v3 = ((char *)(v3)) + 4;
            v8 = ((char *)(v8)) + 4;
        } while (v3 != v4);
        v2 = a2->f0x4_32;
    }
L_b14:
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

struct s_143b57500_0 *sub_143b57500(struct s_143b57500_0 *a1, struct s_142079110_1 *a2)
{
    void *v1, *v5, *v14, *v17, *v18, *v22;
    struct class_1463247f0 *v2;
    uint32_t v3, v4, v8, v9, v12, v13;
    uint128_t v6, v7;
    uint64_t v10, v11, v15, v16, v21;
    v256_t v19, v20;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    v1 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x8_32 = (uint32_t)sub_142079050(a2);
    v2 = (struct class_1463247f0 *)sub_144f97130(48);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 1;
    } else {
        v5 = ((char *)((void *)a1)) + 48;
        ((struct class_1463247f0 *)(v2))->ctor();
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        *(uint128_t *)(((char *)((void *)v2)) + 16) = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)(((char *)((void *)v2)) + 32) = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        a1->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf12)(v2);
        v2->vt->vf9(v2, v1, v5);
        a1->f0x10_64 = (uint64_t)v2;
        v9 = a1->f0x44_32;
        v8 = a1->f0x40_32;
        if (__builtin_expect(!!(v9 != v8), 0)) {
            v10 = v9;
            v11 = a1->f0x48_64;
            goto L_b7;
        }
        v3 = v8;
        v4 = v8 > 1 ? v8 >> 1 : 1;
    }
    v12 = v3 + v4;
    v11 = sub_144d9c140(8, (uint64_t)v12 * 104);
    v13 = a1->f0x44_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v15 = (uint64_t)v13 * 104;
        v14 = (void *)a1->f0x48_64;
        v16 = 0;
        do {
            v17 = (void *)(v11 + v16);
            if (v17 != NULL) {
                v18 = ((char *)(v14)) + v16;
                *(uint64_u *)(((char *)(v17)) + 96) = *(uint64_u *)(((char *)(v18)) + 96);
                v19 = *(v256_u *)v18;
                v20 = *(v256_u *)(((char *)(v18)) + 32);
                *(v256_u *)(((char *)(v17)) + 64) = *(v256_u *)(((char *)(v18)) + 64);
                *(v256_u *)(((char *)(v17)) + 32) = v20;
                *(v256_u *)v17 = v19;
            }
            v16 = v16 + 104;
        } while (v15 != v16);
    }
    v21 = a1->f0x48_64;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    a1->f0x48_64 = v11;
    a1->f0x40_32 = v12;
    v10 = a1->f0x44_32;
L_b7:
    a1->f0x44_32 = v10 + 1;
    v22 = (void *)((uint64_t)(uint32_t)v10 * 104 + v11);
    if (v11 != 0) {
        *(v256_u *)v22 = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)(v22)) + 32) = 1;
        *(uint16_u *)(((char *)(v22)) + 36) = 0;
        *(uint32_u *)(((char *)(v22)) + 40) = 0;
        *(uint64_u *)(((char *)(v22)) + 44) = 0xbf800000bf800000;
        *(uint64_u *)(((char *)(v22)) + 52) = 0xbf800000bf800000;
        *(uint32_u *)(((char *)(v22)) + 60) = 0xbf800000;
        *(uint16_u *)(((char *)(v22)) + 64) = 0;
        *(uint32_u *)(((char *)(v22)) + 100) = 0;
        *(uint128_u *)(((char *)(v22)) + 72) = 0;
        *(uint128_u *)(((char *)(v22)) + 81) = 0;
    }
    if ((uint8_t)sub_142079110(((struct s_142079110_0 *)(v22)), a2) == 0) {
        a1->f0x44_32 = a1->f0x44_32 - 1;
    }
    return a1;
}

uint64_t sub_143b57700(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v13;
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
        v5 = ((char *)(a2)) + (uint64_t)v4 * 1808;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 112) != a3) goto continue_143b57758;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)(v10 & 0xf) * 112 + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 1808);
                if (*(uint8_t *)(v12 + 88) != 0 || (*(uint8_t *)(v12 + 120) & 1) != 0) {
                    return 0;
                }
                return v12 + 24;
            continue_143b57758:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

struct s_143b577b0_0 *sub_143b577b0(struct s_143b577b0_0 *a1, struct s_143b577b0_1 *a2)
{
    void *v1, *v2, *v4, *v7, *v10, *v11, *v15, *v17, *v22;
    struct s_143b577b0_32 *v3;
    uint32_t v5, v6;
    uint64_t v8, v9, v16, v18, v19;
    v256_t v12, v13, v20, v21;
    struct s_140db6750_0 *v14;
    struct class_14652a450 *v23;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    *(uint128_u *)&a1->f0xc_32 = 0;
    v1 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x8_32 = a2->f0x14_32;
    a1->f0xc_32 = a2->f0x10_32;
    v2 = (void *)a2->f0x18_64;
    if (v2 != NULL) {
        a1->f0x10_64 = sub_140d85700(v2);
        a1->f0x18_32 = a2->f0x84_32;
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 144);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    }
    v3 = (struct s_143b577b0_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 125);
    if (v3 != NULL) {
        sub_1454d5020(v3, a2);
        v4 = (void *)a1->f0x48_64;
        if (__builtin_expect(!!((uint64_t)v3 + 16 == (uint64_t)&a1->f0x40_32), 0)) {
            v5 = a1->f0x44_32;
        } else {
            a1->f0x44_32 = 0;
            v6 = v3->f0x14_32;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                a1->f0x4_8 = v3->f0x20_8;
                goto L_b21;
            }
            v7 = (void *)v3->f0x18_64;
            if (a1->f0x40_32 < v6) {
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                a1->f0x48_64 = 0;
                a1->f0x40_32 = 0;
                v4 = (void *)sub_144d9c140(8, (uint64_t)v6 * 104);
                a1->f0x48_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    __trap("bp");
                }
                a1->f0x40_32 = v6;
            }
            v8 = (uint64_t)v6 * 104;
            v9 = 0;
            do {
                v10 = ((char *)(v4)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)(v7)) + v9;
                    *(uint64_u *)(((char *)(v10)) + 96) = *(uint64_u *)(((char *)(v11)) + 96);
                    v12 = *(v256_u *)v11;
                    v13 = *(v256_u *)(((char *)(v11)) + 32);
                    *(v256_u *)(((char *)(v10)) + 64) = *(v256_u *)(((char *)(v11)) + 64);
                    *(v256_u *)(((char *)(v10)) + 32) = v13;
                    *(v256_u *)v10 = v12;
                }
                v9 = v9 + 104;
            } while (v8 != v9);
            a1->f0x44_32 = v6;
            v5 = v6;
            v4 = (void *)a1->f0x48_64;
        }
        a1->f0x4_8 = v3->f0x20_8;
        if (v5 != 0) {
            v14 = ((struct s_140db6750_0 *)(((char *)(v4)) + (uint64_t)v5 * 104));
            v15 = ((char *)((void *)v14)) - 104;
            do {
                v14 = ((struct s_140db6750_0 *)(((char *)((void *)v14)) - 104));
                v16 = sub_140db6750(v14);
                v17 = (void *)a1->f0x48_64;
                if ((uint8_t)v16 != 0) goto continue_b20;
                v18 = a1->f0x44_32 - 1;
                v19 = v18 * 104 + (uint64_t)v17;
                if (v19 != (uint64_t)v15) {
                    *(uint64_u *)(((char *)(v15)) + 96) = *(uint64_u *)(v19 + 96);
                    v20 = *(v256_u *)v19;
                    v21 = *(v256_u *)(v19 + 32);
                    *(v256_u *)(((char *)(v15)) + 64) = *(v256_u *)(v19 + 64);
                    *(v256_u *)(((char *)(v15)) + 32) = v21;
                    *(v256_u *)v15 = v20;
                    v18 = a1->f0x44_32 - 1;
                    v17 = (void *)a1->f0x48_64;
                }
                a1->f0x44_32 = v18;
            continue_b20:
                v15 = ((char *)(v15)) - 104;
            } while (v14 != v17);
        }
    }
L_b21:
    v22 = (void *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 113);
    if (v22 == NULL) {
        return a1;
    }
    v23 = (struct class_14652a450 *)sub_144f97130(224);
    if (v23 == NULL) {
        a1->f0x50_64 = 0;
        v23 = NULL;
    } else {
        ((struct class_14652a450 *)(v23))->ctor();
        a1->f0x50_64 = (uint64_t)v23;
    }
    sub_140a90540(v22, v23);
    return a1;
}

void *sub_143b57a30(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v27;
    void *v2, *v12, *v13, *v15, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v23, v24, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 80 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (v21 >> 7) & v18;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = ((char *)(v2)) + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v18;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(((char *)(v25)) + (v28 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 80;
    } while (v13 != v12);
    return v2;
}

uint64_t sub_143b57b90(struct s_143b57b90_0 *a1)
{
    return a1->f0xa0_64;
}

int8_t class_14652b910::vf9(struct s_143b57ba0_1 *a2)
{
    uint8_t v1;
    struct s_143b57ba0_32 *v2;
    void *v3;
    struct s_143b57ba0_33 *v4, *v5;
    uint64_t v6;
    struct s_142079210_1 *v7;
    struct s_1400910d0_0 *v8;
    uint8_t local_38[12];

    if (a2->f0xb8_32 != this->f0x70_32) {
        v1 = 0;
    } else {
        v2 = (struct s_143b57ba0_32 *)a2->f0x88_64;
        if (v2 != NULL) {
            return v2->f0x60_64 == (uint64_t)this;
        }
        v3 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_143b57ba0_33 *)this->f0xa8_64;
        if (v4 == NULL) {
            return 0;
        }
        if ((int32_t)v4->f0x24_32 >= 1) {
            sub_1450420c0(local_38, ((struct s_1400016d0_33 *)(v3)));
            v5 = (struct s_143b57ba0_33 *)this->f0xa8_64;
            v6 = sub_143b57ca0(v5->f0x18_32, v5->f0x1c_32, *(uint32_u *)&local_38[8]);
            if ((uint32_t)v6 != *(uint32_u *)(*(uint64_u *)this->f0x18_64 + 76)) {
                return 0;
            }
        }
        v7 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v3)) + 32)));
        if (v7 == NULL) {
            return 0;
        }
        v8 = ((struct s_1400910d0_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)this->f0x18_64 + 8) + 80)));
        if (v8 != NULL) {
            if ((uint8_t)sub_142079210(v8, v7) == 0) {
                return 0;
            }
        }
        sub_14199e3c0(this, ((struct s_1400016d0_33 *)(v3)));
        v2 = (struct s_143b57ba0_32 *)a2->f0x88_64;
        if (v2 == NULL) {
            return 0;
        }
        v1 = v2->f0x60_64 == (uint64_t)this;
    }
    return v1;
}

int32_t sub_143b57ca0(float a1, int32_t a2, float a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 0), 0)) {
        if (a3 > a1) {
            v1 = 0;
        } else {
            v1 = f32_to_i32_trunc(f32_round_floor((a1 - a3) / (float)a2));
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t class_14652c220::vf10()
{
    return this->f0x3c_8;
}

uint64_t class_14652c220::vf20()
{
    uint64_t v1;
    struct s_1450caf90_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint16_t local_50;
    uint8_t local_48[10];
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = this->vt->vf5(this);
    if ((uint8_t)v1 != 0 || (int32_t)this->f0x44_32 < 2) {
        return v1;
    }
    local_38 = (uint64_t)this;
    *(uint16_u *)&local_48[8] = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(this)), &local_38);
    v2 = (struct s_1450caf90_0 *)local_38;
    *(ptr_u *)local_48 = v2;
    if (v2 != NULL) {
        local_50 = (uint16_t)sub_1450caf90(v2, local_48);
    }
    *(ptr_u *)local_30 = &local_50;
    *(ptr_u *)&local_30[8] = (void *)sub_143b57ec0;
    *(ptr_u *)&local_30[16] = (void *)sub_143b580a0;
    *(ptr_u *)&local_30[24] = (void *)sub_143b580d0;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (v3 != NULL) {
        v1 = sub_1452e2b10(v3, local_50);
    }
    v4 = (struct s_1452e2b10_0 *)local_38;
    if (v4 != NULL) {
        v1 = sub_1452e2b10(v4, *(uint16_u *)&local_48[8]);
    }
    return v1;
}

int32_t class_14652c220::vf23(struct s_1400016d0_33 *a2)
{
    sub_14075ad50(((struct s_140071fe0_1 *)(this)), 0);
    return sub_140d88200(((struct s_140d880e0_1 *)(this)), a2, 0xffffffff);
}

void class_14652c220::vf30(struct class_1465ad820 *a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v9, *v10;
    uint64_t v3, v4;
    struct s_143b57dd0_32 *v6;

    if (a3 == 5) {
        sub_14127f290(((struct s_14075c920_0 *)(((char *)((void *)this)) + 48)), a2);
    }
    v1 = this->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x48_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b10;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        if ((uint8_t)sub_144e59120(*(uint32_u *)(((char *)(v10)) + 156)) == 0) {
            sub_141817170(a2, ((struct s_1400016d0_33 *)(v10)));
        }
    continue_b10:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

void sub_143b57e90(struct s_143b57e90_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x3c_32 - 1;
    v2 = (v1 << 3) + a1->f0x40_64;
    if (v2 != (uint64_t)a2) {
        *(uint64_u *)a2 = *(uint64_u *)v2;
        v1 = a1->f0x3c_32 - 1;
    }
    a1->f0x3c_32 = v1;
    return;
}

void sub_143b57ec0(struct s_143b57ec0_0 *a1)
{
    struct s_143b57ec0_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v12, v13;
    void *v3, *v5, *v9, *v16, *v18;
    struct s_143b57ec0_33 *v11;
    uint64_t v14, v15, v17, v20, v21;
    struct s_143b57ec0_34 *v19;
    struct s_144153090_0 *v22;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (struct s_143b57ec0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x44_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
    v4 = v1->f0x44_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x48_64;
        v6 = 0;
        v7 = v2;
        v8 = v4;
        v9 = v5;
        do {
            v10 = *(uint32_u *)v5;
            if (v10 == 0x1ffff) goto continue_b16;
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) goto continue_b16;
            if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b16;
            v14 = v11->f0x0_64;
            if (v14 == 0) goto continue_b16;
            v15 = v12 * v11->f0x8_32;
            if (__builtin_expect(!!(v6 != v7), 0)) {
                v16 = v3;
                v17 = v7;
            } else {
                local_54 = v6;
                v17 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v16 = (void *)sub_144d9c140(8, v17 << 3);
                if (v7 != 0) {
                    memcpy(v16, v3, (uint64_t)v7 << 3);
                }
                if (v3 != NULL) {
                    sub_144d9c130(((uint64_t)(v3)));
                }
                v6 = local_54;
            }
            *(uint64_u *)(((char *)(v16)) + ((uint64_t)v6 << 3)) = v14 + v15;
            v8 = v1->f0x44_32;
            v9 = (void *)v1->f0x48_64;
            v6 = v6 + 1;
            v7 = v17;
            v3 = v16;
        continue_b16:
            v5 = ((char *)(v5)) + 4;
        } while ((uint64_t)v5 != (uint64_t)v9 + ((uint64_t)v8 << 2));
        if (v6 >= 2) {
            v18 = *(ptr_u *)v3;
            sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), v18);
            v19 = (struct s_143b57ec0_34 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_50)));
            if (v19 != NULL) {
                v20 = (uint64_t)v6 << 3;
                v21 = 0;
                do {
                    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) + v21)));
                    if (((v22 == v18) | (v22 == NULL)) != 0) goto continue_b23;
                    if ((uint32_t)sub_140d88570(v19->f0xc_32, ((void *)(v19->f0x10_64)), v22) == -1) {
                        sub_140f94b30(v19, v22);
                    }
                continue_b23:
                    v21 = v21 + 8;
                } while (v20 != v21);
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

void sub_143b580a0(struct s_143b580a0_0 *a1, struct s_143b580a0_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            a1->f0x0_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 8);
        }
    }
    return;
}

void sub_143b580d0(struct s_143b580d0_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    v1 = (struct s_1452e2b10_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x0_16);
    }
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_143b58100(struct s_143b58100_0 *a1)
{
    struct s_143b58100_32 *v1, *v3, *v4;
    struct s_143b58100_33 *v2;

    v1 = (struct s_143b58100_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fd280));
        if (v2->f0xc_32 - v2->f0x10_32 >= v1->f0x44_32) {
            v1 = (struct s_143b58100_32 *)sub_141ae88a0(a1->f0x10_32, 0);
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 4841) = *(uint8_t *)(((char *)((void *)v1)) + 4841) | 8;
                v3 = (struct s_143b58100_32 *)a1->f0x8_64;
                VCALL(v3, 30)(v3, v1, a1->f0x10_32);
                v4 = (struct s_143b58100_32 *)a1->f0x8_64;
                return VCALL(v4, 20)(v4);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_143b58170(struct s_143b58170_0 *a1, struct s_143b58170_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            a1->f0x0_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x10_32 = a2->f0x10_32;
    }
    return;
}

struct s_143b581b0_16 *sub_143b581b0(struct s_143b581b0_0 *a1)
{
    struct s_143b581b0_16 *v1;

    v1 = (struct s_143b581b0_16 *)sub_1400771c0(a1->f0x0_32, a1->f0x4_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_143b581b0_16 *)(sub_140a6e780(((struct class_14652b910 *)(v1->f0x60_64)), v1)));
}

struct class_14652c090 *class_14652c090::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t sub_143b58210(struct s_143b58210_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_143b58210_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) != 0), 0)) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe41402ca)));
    } else {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0xe41402ca)));
    }
    if (v8 != 0) {
        *(uint8_t *)(v8 + 178) = (*(uint8_t *)(v8 + 178) & 0xf7) | (a1->f0x0_8 << 3);
    }
    return v8;
}

void sub_143b58300(struct class_14652c090 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v10, v15, v16, v18;
    struct s_143b58300_32 *v2;
    int32_t v3, v4, v5, v8, v9, v11, v13;
    float v6;
    struct s_143b58300_33 *v7;
    uint32_t v12, v14;
    struct s_1414ddc10_0 *v17;
    uint8_t local_118[32];
    uint8_t local_f8[126];

    v1 = a5;
    v2 = (struct s_143b58300_32 *)a1->f0xc8_64;
    if (v2 != NULL) {
        v3 = a1->f0x68_32;
        v4 = v2->f0x20_16;
        v5 = v4 >= v3 ? v3 : v4;
        if (v5 < 1) {
            *(uint32_u *)a2 = 0x3fffff;
            return;
        }
        v6 = (float)v3 * 0.01f;
        v7 = (struct s_143b58300_33 *)v2->f0x18_64;
        v8 = v3 - v5 + 1;
        v9 = a1->f0x6c_32;
        v10 = (uint32_t)v5;
        do {
            v11 = f32_to_i32_trunc(f32_round_floor(v6 * (float)(int64_t)(uint64_t)v7->f0x0_32));
            if (v11 < v8) {
                v12 = v11;
            } else {
                v12 = v8;
            }
            v13 = v11 < 1 ? 1 : v12;
            v14 = v9 - v13;
            if (v9 < v13) {
                sub_1407cdb40(((struct s_1407cdb40_0 *)(local_f8)));
                *(uint8_t *)&local_f8[118] = 1;
                *(uint8_t *)&local_f8[108] = 1;
                *(uint64_u *)&local_118[24] = 0;
                v15 = a1->f0x28_64;
                *(uint64_u *)&local_118[8] = a4;
                *(uint64_u *)&local_118[16] = v1;
                *(uint64_u *)local_118 = a3;
                *(uint64_u *)&local_f8[48] = v15;
                *(uint8_t *)&local_f8[125] = 1;
                v16 = (uint64_t)local_f8;
                v17 = (struct s_1414ddc10_0 *)v7->f0x8_64;
                v18 = (uint64_t)local_118;
                sub_1406b6000(v17, a2, ((struct s_140214ba0_0 *)(v18)), ((struct s_14115abc0_1 *)(v16)));
                return;
            }
            v7 = ((struct s_143b58300_33 *)(((char *)((void *)v7)) + 16));
            v8 = v8 + 1;
            v9 = v14;
            v10 = v10 - 1;
        } while (v10 != 0);
        *(uint32_u *)a2 = 0x3fffff;
        return;
    }
    sub_1407cdb40(((struct s_1407cdb40_0 *)(local_f8)));
    *(uint8_t *)&local_f8[118] = 1;
    *(uint8_t *)&local_f8[108] = 1;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[8] = a4;
    *(uint64_u *)&local_118[16] = v1;
    *(uint8_t *)&local_f8[125] = 1;
    *(uint64_u *)local_118 = a3;
    v16 = (uint64_t)local_f8;
    v17 = (struct s_1414ddc10_0 *)a1->f0x28_64;
    v18 = (uint64_t)local_118;
    sub_1406b6000(v17, a2, ((struct s_140214ba0_0 *)(v18)), ((struct s_14115abc0_1 *)(v16)));
    return;
}

int32_t sub_143b58450(struct s_143b58450_0 *a1)
{
    uint32_t v1, v6, v7;
    struct s_143b58450_32 *v2;
    struct s_143b58450_33 *v3;
    void *v4;
    uint64_t v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[88];

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!((~v1 & 0x3fffff) == 0), 1)) {
        a1->f0x54_32 = 9;
        return 0;
    }
    v2 = (struct s_143b58450_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        a1->f0x54_32 = 9;
        return 0;
    }
    if ((uint8_t)sub_144e92980(v1, 0) != 0) {
        a1->f0x54_32 = 10;
        return 0;
    }
    v3 = (struct s_143b58450_33 *)a1->f0x30_64;
    if ((uint8_t)sub_143b5b920(v2, v3, a1->f0x38_32, ((struct s_1403d4aa0_0 *)(&g_1492db2c0))) != 0) {
        a1->f0x54_32 = 0;
        return 0;
    }
    if ((uint8_t)sub_143b5b920(v2, v3, a1->f0x38_32, ((struct s_1403d4aa0_0 *)(&g_149276360))) != 0) {
        a1->f0x54_32 = 1;
        return 0;
    }
    if ((uint8_t)sub_143b5b920(v2, v3, a1->f0x38_32, ((struct s_1403d4aa0_0 *)(&g_1492db338))) != 0) {
        a1->f0x54_32 = 2;
        return 0;
    }
    if ((uint8_t)sub_142085f50(v2->f0x264_32) != 0) {
        a1->f0x54_32 = 3;
        return 0;
    }
    v4 = ((char *)((void *)a1)) + 64;
    local_88 = *(uint128_t *)v4;
    if ((uint8_t)sub_140b721d0(&local_88) != 0) {
        a1->f0x54_32 = 5;
        return 0;
    }
    if (v3 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = v3->f0x1c_32;
    }
    sub_140862600(((struct s_140862600_0 *)(local_78)), v2, v5, a1->f0x38_32);
    local_98 = *(uint128_t *)v4;
    if ((uint8_t)sub_144f93fb0(&local_98, ((struct s_1400f8c10_1 *)(local_78)), 0) == 0) {
        if (a1->f0x50_8 == 0) {
            local_a8 = *(uint128_t *)v4;
            if ((uint8_t)sub_142079580(((struct s_142079580_0 *)(a1)), &local_a8) == 0) {
                v6 = 7;
                v7 = 0;
                a1->f0x54_32 = v6;
                return v7;
            }
        }
        v6 = 13;
        v7 = 1;
    } else {
        v6 = 4;
        v7 = 0;
    }
    a1->f0x54_32 = v6;
    return v7;
}

void sub_143b585e0(struct class_14652c090 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint16_t a6)
{
    uint32_t v1, v6, v7, v15, v16;
    uint16_t v2;
    uint64_t v3, v11, v13;
    uint128_t v4, v10;
    struct s_143b585e0_32 *v5;
    struct s_143b585e0_33 *v8;
    struct s_143b585e0_34 *v9;
    float v12, v14;
    void *v17;
    uint8_t local_98[72];

    v1 = a1->f0x6c_32;
    if (v1 >= a1->f0x3a_16) {
        return;
    }
    v2 = a6;
    v3 = a5;
    v4 = *(uint128_t *)(a1->f0x30_64 + ((uint64_t)v1 << 4));
    if (a1->f0x60_32 == 0) {
        v5 = (struct s_143b585e0_32 *)sub_144e929d0(a2);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            a4 = (uint32_t)a4;
        } else {
            a4 = (uint32_t)a4;
            if ((v5->f0x99_8 & 7) == 6) {
                v6 = v5->f0x22c_32;
                if (v6 != 0) {
                    v7 = *(uint32_u *)&g_14a9e88f8;
                    if (v7 != 0) {
                        v8 = ((struct s_143b585e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v6 % v7) << 3))));
                        for (; v8 != NULL; v8 = ((struct s_143b585e0_33 *)(v8->f0x10_64))) {
                            if (v8->f0x0_32 != v6) continue;
                            v9 = (struct s_143b585e0_34 *)v8->f0x8_64;
                            if (v9 == NULL) break;
                            v10 = v9->f0x28_32;
                            v4 = v_shuffle32x4(v4, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), 0, 1, 6, 3);
                            break;
                        }
                    }
                }
            }
        }
    }
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = a1->f0x80_f32;
    v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v14 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), v12 * 6.103702e-5f, -v12) + a1->f0x7c_f32;
    *(uint64_u *)&g_146df5b88 = v13;
    *(uint64_u *)local_98 = a1->f0x20_64;
    *(uint64_u *)&local_98[16] = a3;
    *(uint32_u *)&local_98[8] = a2;
    *(uint32_u *)&local_98[24] = a4;
    *(uint16_u *)&local_98[40] = v2;
    *(uint128_t *)&local_98[48] = v4;
    *(uint32_u *)&local_98[64] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 6.2831855f)), (uint128_t)as_u32(v14 + -6.2831855f));
    *(uint64_u *)&local_98[32] = v3;
    *(uint32_u *)&local_98[68] = a1->f0xa4_32;
    v15 = (uint32_t)sub_143b587b0(((struct s_143b587b0_0 *)(local_98)));
    if (v15 != -1) {
        v17 = (void *)a1->f0x70_64;
        v16 = a1->f0x6c_32;
        a1->f0x6c_32 = v16 + 1;
        *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = v15;
    }
    return;
}

int32_t sub_143b587b0(struct s_143b587b0_0 *a1)
{
    struct s_143b587b0_33 *v1;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24;
    void *v19, *v22, *v38;
    struct s_143b587b0_34 *v20;
    uint32_t v21, v25, v27;
    uint64_t v23, v32;
    struct s_143b587b0_32 *v26;
    struct s_1450caf90_0 *v28;
    struct s_1450caf90_0 *v29;
    uint16_t v30;
    struct s_1450caf90_0 *v31;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[12];
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[20];
    uint64_t local_220;
    uint8_t local_218[80];
    uint8_t local_1c4[44];
    uint8_t local_194[40];
    uint8_t local_16c[128];
    uint8_t local_e8[56];
    uint8_t local_a8[32];

    v1 = ((struct s_143b587b0_33 *)(*(ptr_u *)(a1->f0x0_64 + 168)));
    *(uint8_t *)&local_218[9] = 0;
    *(uint32_u *)&local_218[12] = 0x3fffff;
    v2 = v1 != NULL;
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_1c4)));
    sub_14055fef0(((struct s_14002aae0_0 *)(local_194)));
    *(uint64_u *)&local_194[28] = 0x1000000000;
    *(uint32_u *)&local_194[36] = 0;
    *(uint64_u *)&local_16c[76] = 0;
    *(uint32_u *)&local_16c[88] = 0;
    *(uint32_u *)&local_16c[96] = 0x1ffff;
    *(uint64_u *)&local_16c[100] = 0;
    *(uint64_u *)&local_16c[116] = 0;
    *(uint32_u *)&local_16c[124] = 0x1ffff;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[44] = 0x1ffff;
    *(uint32_u *)&local_e8[52] = 0x1ffff;
    sub_14087f790(((struct s_14087f790_0 *)(local_218)));
    v3 = a1->f0x40_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v8 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v10, 0), v13, v14);
    v16 = v_select32x4(v_sub32x4(0, v10), v13, v14);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_218[16] = v_shuffle32x4(v_shuffle32x4(0, v18, 4, 1, 2, 3), v17, 0, 4, 1, 5);
    *(uint128_t *)&local_218[32] = v_shuffle32x4(v_shuffle32x4(0, v17 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v18, 0, 4, 1, 5);
    *(uint64_u *)&local_218[48] = 0;
    *(uint64_u *)&local_218[56] = 0x3f8000003f800000;
    v19 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)&local_218[64] = *(uint128_t *)v19;
    *(uint32_u *)&local_218[12] = a1->f0x8_32;
    *(uint32_u *)&local_194[28] = a1->f0x18_32;
    *(uint8_t *)&local_1c4[13] = 1;
    v20 = (struct s_143b587b0_34 *)a1->f0x20_64;
    if ((((void *)v20 == &local_194[32]) | (v20 == NULL)) == 0) {
        *(uint32_u *)&local_194[36] = 0;
        v21 = v20->f0x4_32;
        if (v21 != 0) {
            v22 = ((char *)((void *)v20)) + 8;
            v23 = (uint64_t)v21 << 2;
            if (*(uint32_u *)&local_194[32] < v21) {
                *(uint32_u *)&local_194[32] = v21;
            }
            memcpy(local_16c, v22, v23);
            *(uint32_u *)&local_194[36] = v21;
        }
    }
    *(uint64_u *)&local_194[20] = a1->f0x10_64;
    *(uint16_u *)local_218 = a1->f0x28_16;
    *(uint8_t *)&local_1c4[12] = 1;
    *(uint16_u *)&local_1c4[18] = 257;
    *(uint8_t *)&local_1c4[20] = 1;
    *(uint32_u *)&local_218[4] = 5;
    *(uint8_t *)&local_218[8] = 26;
    if (v1 != NULL) {
        *(uint32_u *)&local_1c4[40] = *(uint32_u *)(v1->f0x60_64 + 112);
    }
    v24 = *(uint128_t *)v19;
    v25 = a1->f0x44_32;
    v26 = (struct s_143b587b0_32 *)a1->f0x0_64;
    v27 = (uint32_t)v2 << 5;
    local_2b8 = (uint64_t)v26;
    if (v26 == NULL) {
        *(uint64_u *)local_2a8 = 0;
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        v28 = NULL;
    } else {
        sub_1450caf90(v26, &local_2b8);
        v29 = (struct s_1450caf90_0 *)local_2b8;
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(ptr_u *)local_2a8 = v29;
        if (v29 == NULL) {
            v28 = NULL;
        } else {
            sub_1450caf90(v29, local_2a8);
            v28 = (struct s_1450caf90_0 *)local_2b8;
        }
    }
    v30 = v27 | 0x10;
    local_2b0 = (uint64_t)v28;
    *(ptr_u *)local_278 = local_2a8;
    *(ptr_u *)&local_278[8] = (void *)sub_143b58d00;
    *(ptr_u *)&local_278[16] = (void *)sub_143b58d80;
    *(uint32_u *)&local_2a8[8] = v25;
    *(ptr_u *)&local_278[24] = (void *)sub_142ad7320;
    if (v28 == NULL) {
        v31 = NULL;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v28, &local_2b0, 128);
        v31 = (struct s_1450caf90_0 *)local_2b8;
    }
    *(ptr_u *)local_298 = &local_2b0;
    *(ptr_u *)&local_298[16] = (void *)sub_142ad7300;
    *(ptr_u *)&local_298[8] = (void *)sub_143b58dc0;
    *(uint128_t *)local_238 = v24;
    *(uint32_u *)&local_238[16] = v4;
    local_220 = (uint64_t)v31;
    *(ptr_u *)&local_298[24] = (void *)sub_142ad7320;
    if (v31 != NULL) {
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v31, &local_220, 0);
    }
    *(ptr_u *)&local_a8[8] = (void *)sub_143b58de0;
    *(ptr_u *)local_a8 = local_238;
    *(ptr_u *)&local_a8[16] = (void *)sub_143b58e40;
    *(ptr_u *)&local_a8[24] = (void *)sub_143b58e70;
    v32 = sub_140c4ff40(local_a8, local_298, local_278, ((struct s_140c4ff40_3 *)(local_218)), v30, ((uint64_t)(local_258)));
    v33 = (struct s_1450cb0e0_0 *)local_220;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, &local_220);
    }
    v34 = (struct s_1450cb0e0_0 *)local_2b0;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_2b0);
    }
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2a8));
    if (v35 != NULL) {
        sub_1450cb0e0(v35, local_2a8);
    }
    v36 = (struct s_1450cb0e0_0 *)local_2b8;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, &local_2b8);
    }
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e8));
    if (v37 != NULL) {
        sub_1450cb0e0(v37, local_e8);
    }
    *(uint64_u *)local_e8 = 0;
    v38 = *(ptr_u *)&local_16c[100];
    if (v38 != NULL) {
        VCALL(v38, 2)(v38);
    }
    return v32;
}

int32_t sub_143b58d00(struct s_143b58d00_0 *a1, int32_t a2)
{
    uint64_t rsi;
    int32_t v1, v3;
    uint128_t v2;
    uint64_t v4;
    uint128_t local_38;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x8_f32 > 0.0f) {
            v2 = *(uint128_t *)(((char *)(sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2))) + 64);
            if ((uint8_t)sub_140b72420() == 0) {
                v3 = a1->f0x8_32;
                local_38 = v2;
                v4 = sub_140b72550(&local_38, 1.0f, v3, 0.0f);
                v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return v1;
}

void sub_143b58d80(struct s_143b58d80_0 *a1, struct s_143b58d80_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)a2->f0x0_64;
        a1->f0x0_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, a1);
        }
        a1->f0x8_32 = a2->f0x8_32;
    }
    return;
}

void sub_143b58dc0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_143b5b8d0(((struct s_1402570f0_32 *)(((char *)(v1)) + 16)), a2); return;
}

void sub_143b58de0(struct s_143b58de0_0 *a1, uint32_t a2, struct s_141147910_0 *a3)
{
    uint8_t local_38[29];

    if (a1->f0x18_64 != 0) {
        *(uint64_u *)&local_38[20] = 0xfffcffff;
        *(uint8_t *)&local_38[28] = 0;
        *(uint128_t *)local_38 = *(uint128_t *)a1;
        *(uint32_u *)&local_38[16] = a1->f0x10_32;
        sub_141147910(a3, ((struct s_140077fc0_33 *)(local_38)));
        sub_1419bc290(((struct s_1419bc290_0 *)(a1->f0x18_64 + 16)), a3, a2);
    }
    return;
}

void sub_143b58e40(struct s_143b58e40_0 *a1, struct s_143b58e40_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x10_32 = a2->f0x10_32;
        v1 = (struct s_1450caf90_0 *)a2->f0x18_64;
        a1->f0x18_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, ((char *)((void *)a1)) + 24); return;
        }
    }
    return;
}

void sub_143b58e70(struct s_143b58e70_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 24);
    }
    a1->f0x18_64 = 0;
    return;
}

uint64_t sub_143b58ea0(struct s_143b58ea0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v6, v7, v8, v10;
    uint32_t v3, v4, v11;
    int32_t v5;
    void *v9;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint32_t local_60;
    uint8_t local_5c[20];
    uint32_t local_44;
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
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_5c[4] = a4;
        local_60 = 0x3fffff;
        sub_1400bf810(v1, &local_60, 0);
        v3 = local_60 & 0x3fffff;
        v4 = a2 & 0x3fffff;
        if (__builtin_expect(!!((uint8_t)(v3 != 0x3fffff ? (uint32_t)((v4 == v3) & (v4 != 0x3fffff)) : (uint32_t)(v4 == 0x3fffff)) != 1), 0)) {
            return 0;
        }
        v5 = a1->f0xfc_32;
        v6 = (uint64_t)(((int64_t)v5 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v7 = (uint64_t)local_78 - v6;
        *(uint64_u *)&local_70[8] = v7;
        *(uint32_u *)local_70 = v5;
        if (v5 == 0) {
            v8 = 0;
        } else {
            *(ptr_u *)&local_5c[12] = a3;
            v9 = (void *)a1->f0x100_64;
            v8 = 0;
            do {
                sub_140fb5800(((struct s_140006c10_32 *)(*(uint64_u *)(((char *)(v9)) + (v8 << 3)))), &local_44);
                *(uint32_u *)(v7 + (v8 << 2)) = local_44;
                v8 = v8 + 1;
            } while ((uint32_t)v5 != v8);
            a3 = *(ptr_u *)&local_5c[12];
        }
        *(uint32_u *)&local_70[4] = v8;
        local_44 = 0xffffffff;
        v10 = *(uint64_u *)&local_5c[4];
        *(ptr_u *)(v7 - 16) = &local_44;
        *(ptr_u *)(v7 - 32) = a3;
        *(uint64_u *)(v7 - 24) = v10;
        sub_143b59010(((uint64_t)(local_5c)), v1, a1, ((struct s_1400095e0_32 *)(local_70)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v11 = local_44;
        v2 = (int32_t)v11 < 0 ? 0 : (v11 >= a1->f0xfc_32 ? 0 : ((uint64_t)v11 << 3) + a1->f0x100_64);
    }
    return v2;
}

void sub_143b59010(uint64_t a1, uint64_t a2, void *a3, struct s_143b59010_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v5, v10, v11, v17, v20, v29, v32, v34, v36, v38, v42, v43, v49, v50, v51, v55, v56,
        v58, v59, v60, v61, v65, v66, v67, v81, v82, v87, v88, v92, v104, v105, v106, v110, v111, v113,
        v114, v115, v116, v120, v121, v122, v127, v130, v140, v143, v148, v152, v153, v154, v155, v156,
        v164, v171, v174, v178, v184, v185, v186, v189, v190, v191, v192, v195, v196, v199, v200, v205,
        v224, v226, v228, v229, v234, v235, v237, v240, v241, v246, v256, v258, v263, v264, v265, v267,
        v268, v269, v274, v275, v280, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301;
    struct s_143b59010_32 *v2;
    float v3, v202, v204, v206, v210, v211, v212, v215, v216, v223, v231, v232, v244, v245;
    uint32_t v6;
    struct s_143b59010_33 *v7;
    struct s_143b59010_34 *v8;
    struct s_141267200_0 *v9;
    uint32_t v12, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v30, v33, v35, v37, v39,
        v40, v44, v45, v46, v47, v48, v53, v54, v57, v63, v64, v68, v69, v70, v71, v72, v73, v74, v78,
        v80, v83, v86, v89, v91, v95, v96, v97, v98, v99, v100, v101, v102, v103, v108, v109, v112, v118,
        v119, v123, v124, v125, v129, v131, v132, v133, v136, v138, v139, v142, v144, v145, v146, v147,
        v149, v150, v151, v157, v159, v161, v163, v166, v167, v169, v170, v173, v175, v176, v177, v179,
        v180, v182, v183, v187, v188, v193, v197, v198, v201, v203, v207, v227, v233, v242, v243, v249,
        v250, v260, v261, v266, v270, v272, v273, v276, v279, v281, v282;
    uint8_t v14, v79, v94, v208, v209, v214, v217, v221, v222, v230;
    uint128_t v18, v52, v62, v107, v117, v137, v141, v168, v172, v248;
    struct s_143b59010_36 *v31;
    void *v41, *v93, *v134, *v135, *v239, *v247, *v259, *v262, *v277, *v278;
    struct s_143b59010_37 *v75;
    struct s_143b59010_38 *v76;
    struct s_143b59010_39 *v77;
    uint16_t v84, v220, v252, v254;
    struct s_143b59010_41 *v85;
    struct s_143b59010_43 *v90;
    bool v126, v158, v165, v181, v194, v225, v236;
    struct s_143b59010_44 *v128;
    struct s_143b59010_48 *v160;
    struct s_143b59010_49 *v162;
    struct s_143b59010_50 *v213;
    struct s_1439a8d80_0 *v218;
    struct s_1439a8d80_3 *v219;
    struct s_143b5ae30_0 *v238;
    struct s_143b59010_53 *v251;
    struct s_143b59010_54 *v253;
    struct s_143b59010_55 *v255, *v257;
    struct s_1413ffc80_0 *v271;
    uint8_t local_16a8[8];
    uint128_t local_1698;
    uint8_t local_1628[4944];
    uint8_t local_198[48];
    uint8_t local_168[16];
    uint8_t local_150[16];
    uint8_t local_140[24];
    uint8_t local_128[8];
    uint8_t local_120[40];
    uint8_t local_f4[12];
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
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)&local_198[24] = a3;
    *(uint64_u *)&local_198[40] = a1;
    *(uint32_u *)local_f4 = 0x3fffff;
    *(uint64_u *)&local_120[8] = a2;
    sub_1400bf810(a2, local_f4, 0);
    v1 = ((uint64_t)(sub_142056490(*(uint32_u *)local_f4)));
    *(uint64_u *)&local_150[8] = v1;
    if (v1 == 0) {
        *(uint32_u *)*(uint64_u *)&local_198[40] = 0;
    } else {
        v2 = (struct s_143b59010_32 *)a5;
        v3 = v2->f0xc_f32;
        v4 = sub_143b5aa10(((struct s_140001550_33 *)(a6)));
        v5 = v2->f0x58_64;
        *(uint32_u *)&local_140[12] = v4;
        *(uint64_u *)local_150 = v5;
        v6 = v2->f0x18_32;
        if (v6 >= 0) {
            v7 = (struct s_143b59010_33 *)v2->f0x10_64;
            if (v7 != NULL) {
                v8 = (struct s_143b59010_34 *)sub_144eb3780(v7->f0x9c_32);
                if (v8 != NULL) {
                    v9 = (struct s_141267200_0 *)sub_144ed5c10(v8->f0x8_64);
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        sub_141267170(((struct class_1463e5de0 *)(v7->f0x20_64)), v9, (uint32_t)v6, ((struct s_140008a30_3 *)(local_150)), (*(uint8_t *)(*(uint64_u *)&local_150[8] + 660) & 4) >> 2);
                    }
                }
            }
        }
        *(uint64_u *)local_16a8 = 16;
        local_1698 = u128(0x8080808080808080, 0x8080808080808080);
        *(uint64_u *)&local_1628[224] = 0x8080808080808080;
        *(uint64_u *)&local_1628[232] = 0x8080808080808080;
        *(uint64_u *)&local_1628[560] = 0x8080808080808080;
        *(uint64_u *)&local_1628[568] = 0x8080808080808080;
        *(uint64_u *)&local_1628[896] = 0x8080808080808080;
        *(uint64_u *)&local_1628[904] = 0x8080808080808080;
        *(uint64_u *)&local_1628[1232] = 0x8080808080808080;
        *(uint64_u *)&local_1628[1240] = 0x8080808080808080;
        *(uint64_u *)&local_1628[1568] = 0x8080808080808080;
        *(uint64_u *)&local_1628[1576] = 0x8080808080808080;
        *(uint64_u *)&local_1628[1904] = 0x8080808080808080;
        *(uint64_u *)&local_1628[1912] = 0x8080808080808080;
        *(uint64_u *)&local_1628[2240] = 0x8080808080808080;
        *(uint64_u *)&local_1628[2248] = 0x8080808080808080;
        *(uint64_u *)&local_1628[2576] = 0x8080808080808080;
        *(uint64_u *)&local_1628[2584] = 0x8080808080808080;
        *(uint64_u *)&local_1628[2912] = 0x8080808080808080;
        *(uint64_u *)&local_1628[2920] = 0x8080808080808080;
        *(uint64_u *)&local_1628[3248] = 0x8080808080808080;
        *(uint64_u *)&local_1628[3256] = 0x8080808080808080;
        *(uint64_u *)&local_1628[3584] = 0x8080808080808080;
        *(uint64_u *)&local_1628[3592] = 0x8080808080808080;
        *(uint64_u *)&local_1628[3920] = 0x8080808080808080;
        *(uint64_u *)&local_1628[3928] = 0x8080808080808080;
        *(uint64_u *)&local_1628[4256] = 0x8080808080808080;
        *(uint64_u *)&local_1628[4264] = 0x8080808080808080;
        *(uint64_u *)&local_1628[4592] = 0x8080808080808080;
        *(uint64_u *)&local_1628[4600] = 0x8080808080808080;
        *(uint64_u *)&local_1628[4928] = 0x8080808080808080;
        *(uint64_u *)&local_1628[4936] = 0x8080808080808080;
        if (a4->f0x4_32 != 0) {
            *(ptr_u *)&local_120[32] = a4;
            v10 = 0;
            do {
                v11 = a4->f0x8_64 + (v10 << 2);
                v12 = *(uint32_u *)v11;
                if (v12 == 0) goto continue_b25;
                *(uint32_u *)&local_f4[4] = v12;
                v13 = *(uint32_u *)v11;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & 0xf;
                    v17 = (uint64_t)&local_1698 + (uint64_t)v16 * 336;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            if (*(uint32_u *)(v20 + (uint64_t)ctz32(v21) * 20) == v13) {
                                a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_120[32]));
                                goto continue_b25;
                            }
                            v22 = (v21 - 1) & v21;
                            v21 = v22;
                        } while (v21 != 0);
                    }
                    v23 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v23 != 0) break;
                    v15 = v16 + 1;
                }
                v24 = *(uint32_u *)&local_16a8[4];
                if (__builtin_expect(!!(v24 == 222), 0)) {
                    __trap("bp");
                }
                v25 = ctz32(v23);
                *(uint8_t *)(v17 + v25) = v14;
                *(uint32_u *)&local_16a8[4] = v24 + 1;
                v26 = (v16 << 4) | v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v26 >> 4) * 336 + (v26 & 0xf)))) {
                        v27 = v26;
                        break;
                    }
                    if (v26 == 255) {
                        v27 = 256;
                        break;
                    }
                    v26 = v26 + 1;
                }
                v28 = *(uint32_u *)&local_f4[4];
                v29 = (uint64_t)(v27 >> 4) * 336 + (uint64_t)&local_1698 + (uint64_t)(v27 & 0xf) * 20;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)v11;
                *(uint32_u *)(v29 + 20) = v28;
                *(uint16_u *)(v29 + 24) = v10;
                *(uint16_u *)(v29 + 26) = 0;
                *(uint64_u *)(v29 + 28) = 0x7f7fffff;
                a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_120[32]));
            continue_b25:
                v10 = v10 + 1;
            } while (v10 < a4->f0x4_32);
        }
        if (*(int32_u *)&g_1498f7850 >= 1) {
            v30 = *(uint32_u *)&g_1498f7848;
            if (v30 != 0) {
                v31 = ((struct s_143b59010_36 *)(*(ptr_u *)(*(uint64_u *)&g_1498f7840 + ((*(uint64_u *)&local_120[8] % v30) << 3))));
                if (v31 != NULL) {
                    v32 = *(uint64_u *)&local_120[8];
                    while (v31->f0x0_64 != v32) {
                        v31 = (struct s_143b59010_36 *)v31->f0x18_64;
                        if (v31 == NULL) goto L_b77;
                    }
                    v33 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v33 >> 4) * 336 + (v33 & 0xf)))) break;
                        if (__builtin_expect(!!(v33 == 255), 1)) {
                            v33 = 256;
                            break;
                        }
                        v33 = v33 + 1;
                    }
                    v34 = (uint64_t)(v33 >> 4) * 336 + (v33 & 0xf) * 20;
                    if (v34 != 5376) {
                        v35 = *(uint32_u *)&local_16a8[4];
                        *(ptr_u *)&local_140[16] = v31;
                        *(uint32_u *)&local_120[20] = 256;
                        *(uint64_u *)&local_198[32] = 5392;
                        v36 = v34 + 16;
                        v37 = 256;
                        v38 = 5392;
                        do {
                            v39 = v31->f0xc_32;
                            if (v39 != 0) {
                                v40 = *(uint32_u *)(local_1628 + v36 - 112);
                                v41 = (void *)v31->f0x10_64;
                                v42 = (uint64_t)v39 << 2;
                                v43 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v41)) + v43) != v40) goto continue_143b595d4;
                                    v44 = v37;
                                    while (v37 != v33) {
                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v33 >> 4) * 336 + (v33 & 0xf)))), 1)) {
                                            v44 = v33;
                                            goto L_b56;
                                        }
                                        v45 = v33 + 1;
                                        v33 = v45;
                                    }
                                L_b56:
                                    *(uint32_u *)&local_120[24] = v44;
                                    *(uint32_u *)&local_120[32] = v35;
                                    v46 = v44 >> 4;
                                    v47 = v46;
                                    v48 = v44 & 0xf;
                                    for (;;) {
                                        v49 = v46;
                                        v50 = (uint64_t)&local_1698 + v49 * 336;
                                        v51 = v50 + 16;
                                        v52 = *(uint128_t *)v50;
                                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                        v54 = v53 == 0 ? 16 : ctz32(v53);
                                        if (__builtin_expect(!!(v46 != v47), 1)) {
                                            if (v54 == 0) break;
                                            *(uint64_u *)&local_f4[4] = v50;
                                            v55 = v51;
                                            v56 = 0;
                                            while ((v57 = (*(uint32_u *)v55 >> 7) & 0xf, (v47 < v57 ? (uint32_t)16 : 0) + (v47 - v57) > (v46 < v57 ? (uint32_t)16 : 0) + (v46 - v57))) {
                                                v56 = v56 + 1;
                                                if (v54 == v56) {
                                                    v58 = v54;
                                                    goto L_b68;
                                                }
                                                v55 = v55 + 20;
                                            }
                                            v50 = *(uint64_u *)&local_f4[4];
                                            v59 = v48;
                                            v60 = (uint64_t)v47 * 336 + (uint64_t)&local_1698;
                                            *(uint8_t *)(v59 + v60) = *(uint8_t *)(v50 + v56);
                                            v61 = v60 + v59 * 20;
                                            *(uint32_u *)(v61 + 32) = *(uint32_u *)(v55 + 16);
                                            *(uint128_u *)(v61 + 16) = *(uint128_u *)v55;
                                            v62 = *(uint128_t *)v50;
                                            v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                            v58 = v63 == 0 ? 16 : ctz32(v63);
                                        } else {
                                            v58 = v54;
                                            v56 = v48;
                                        }
                                        v64 = v58 - 1;
                                        if (v64 != (uint32_t)v56) {
                                            v65 = (uint32_t)v56;
                                            *(uint8_t *)(v50 + v65) = *(uint8_t *)(v50 + v64);
                                            v66 = v51 + (uint64_t)v64 * 20;
                                            v67 = v51 + v65 * 20;
                                            *(uint32_u *)(v67 + 16) = *(uint32_u *)(v66 + 16);
                                            *(uint128_u *)v67 = *(uint128_u *)v66;
                                            v47 = v49;
                                            v48 = v64;
                                        } else {
                                            v47 = v49;
                                            v48 = v56;
                                        }
                                    L_b68:
                                        if ((uint32_t)v58 != 16) break;
                                        v46 = (v46 + 1) & 0xf;
                                    }
                                    v68 = *(uint32_u *)&local_120[32];
                                    v69 = *(uint32_u *)&local_120[20];
                                    v70 = *(uint32_u *)&local_120[24];
                                    v31 = ((struct s_143b59010_36 *)(*(ptr_u *)&local_140[16]));
                                    v38 = *(uint64_u *)&local_198[32];
                                    v71 = v68 - 1;
                                    *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)v47 * 336 + v48) = 128;
                                    *(uint32_u *)&local_16a8[4] = v71;
                                    if (v70 == v69) {
                                        v33 = v69;
                                    } else {
                                        v72 = v70;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v72 >> 4) * 336 + (v72 & 0xf)))) {
                                                v33 = v72;
                                                goto L_b75;
                                            }
                                            v73 = v72 + 1;
                                            v72 = v73;
                                        } while (v69 != v72);
                                        v33 = v69;
                                    }
                                L_b75:
                                    if (v68 == 1) goto L_b77;
                                    v37 = v69;
                                    v35 = v71;
                                    goto continue_b76;
                                continue_143b595d4:
                                    v43 = v43 + 4;
                                } while (v42 != v43);
                            }
                            if (v33 == v37) {
                                v33 = v37;
                            } else {
                                for (;;) {
                                    v74 = v33 + 1;
                                    if (v74 >= v37) {
                                        if (v74 == v37) break;
                                        v33 = v74;
                                    } else {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v74 >> 4) * 336 + (v74 & 0xf)))) {
                                            v33 = v74;
                                            goto continue_b76;
                                        }
                                        v33 = v74;
                                    }
                                }
                                v33 = v37;
                            }
                        continue_b76:
                            v36 = (uint64_t)(v33 >> 4) * 336 + (v33 & 0xf) * 20 + 16;
                        } while (v36 != v38);
                    }
                }
            }
        }
    L_b77:
        v75 = (struct s_143b59010_37 *)a5;
        v76 = (struct s_143b59010_38 *)v75->f0x28_64;
        if (v76 == NULL) {
            *(uint32_u *)&local_140[16] = 0;
        } else {
            *(uint32_u *)&local_140[16] = ((uint64_t)v76 & 0xffffffffffffff00) | (uint8_t)(v76->f0x4_32 != 0);
        }
        v77 = (struct s_143b59010_39 *)v75->f0x30_64;
        if (v77 == NULL) {
            v78 = 0;
        } else {
            v78 = ((uint64_t)v75 & 0xffffffffffffff00) | (uint8_t)(v77->f0x4_32 != 0);
        }
        v79 = (uint8_t)*(uint32_u *)&local_140[16] | (uint8_t)v78;
        *(uint32_u *)&local_120[20] = v78;
        if (v79 == 1) {
            v80 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v80 >> 4) * 336 + (v80 & 0xf)))) break;
                if (v80 == 255) {
                    v80 = 256;
                    break;
                }
                v80 = v80 + 1;
            }
            v81 = (uint64_t)(v80 >> 4) * 336 + (v80 & 0xf) * 20;
            if (v81 != 5376) {
                v82 = v81 + 16;
                v83 = 256;
                do {
                    sub_1427a7200(local_128, *(uint64_u *)&local_120[8], *(uint32_u *)(local_1628 + v82 - 112));
                    v84 = *(uint16_u *)local_128;
                    *(uint16_u *)&local_f4[4] = v84;
                    if (v84 != 0xffff) {
                        if (*(uint8_t *)&local_140[16] != 0) {
                            v85 = ((struct s_140001550_33 *)(*(ptr_u *)(a5 + 40)));
                            v86 = v85->f0x4_32;
                            if (v86 != 0) {
                                v87 = (uint64_t)v86 << 2;
                                v88 = 0;
                                do {
                                    v89 = *(uint32_u *)(((char *)((void *)v85)) + v88 + 8);
                                    if ((uint8_t)sub_14376ffc0(v89) != 0) {
                                        if ((uint8_t)sub_140fb5140(*(uint16_u *)&local_f4[4], v89) == 0) goto L_143b59a62;
                                    }
                                    v88 = v88 + 4;
                                } while (v87 != v88);
                            }
                        }
                        if (*(uint8_t *)&local_120[20] == 0) goto L_143b59a24;
                        v90 = ((struct s_140001550_33 *)(*(ptr_u *)(a5 + 48)));
                        v91 = v90->f0x4_32;
                        if (v91 != 0) {
                            v92 = (uint64_t)v90 + ((uint64_t)v91 << 2) + 8;
                            v93 = ((char *)((void *)v90)) + 8;
                            v94 = 0;
                            for (;;) {
                                v95 = *(uint32_u *)v93;
                                if (__builtin_expect(!!((uint8_t)sub_14376ffc0(v95) != 0), 1)) {
                                    if ((uint8_t)sub_140fb5140(*(uint16_u *)&local_f4[4], v95) != 0) break;
                                    v93 = ((char *)(v93)) + 4;
                                    if ((uint64_t)v93 == v92) goto L_143b59a24;
                                    v94 = 1;
                                } else {
                                    v93 = ((char *)(v93)) + 4;
                                    if ((uint64_t)v93 == v92) {
                                        if ((v94 & 1) == 0) break;
                                        goto L_143b59a24;
                                    }
                                }
                            }
                        }
                    L_143b59a62:
                        if (v80 != v83) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v80 >> 4) * 336 + (v80 & 0xf)))) break;
                                v96 = v80 + 1;
                                if (v83 == v96) {
                                    v80 = v83;
                                    break;
                                }
                                v80 = v96;
                            }
                        }
                        v97 = *(uint32_u *)local_16a8;
                        v98 = v80 >> 4;
                        v99 = v97 - 1;
                        v100 = v97 + 0x1ffffff;
                        *(uint32_u *)&local_120[24] = v99;
                        v101 = v98;
                        v102 = v80 & 0xf;
                        v103 = v99;
                        for (;;) {
                            v104 = v98;
                            v105 = (uint64_t)&local_1698 + v104 * 336;
                            v106 = v105 + 16;
                            v107 = *(uint128_t *)v105;
                            v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                            v109 = v108 == 0 ? 16 : ctz32(v108);
                            if (__builtin_expect(!!(v98 != v101), 0)) {
                                if (v109 == 0) break;
                                *(uint32_u *)&local_f4[4] = v102;
                                *(uint64_u *)&local_120[32] = v105;
                                v110 = v106;
                                v111 = 0;
                                while ((v112 = (*(uint32_u *)v110 >> 7) & v100, (v101 < v112 ? v97 : 0) + (v101 - v112) > (v98 < v112 ? v97 : 0) + (v98 - v112))) {
                                    v111 = v111 + 1;
                                    if (v109 == v111) {
                                        v113 = v109;
                                        v103 = *(uint32_u *)&local_120[24];
                                        v102 = *(uint32_u *)&local_f4[4];
                                        goto L_b131;
                                    }
                                    v110 = v110 + 20;
                                }
                                v105 = *(uint64_u *)&local_120[32];
                                v114 = *(uint32_u *)&local_f4[4];
                                v115 = (uint64_t)v101 * 336 + (uint64_t)&local_1698;
                                *(uint8_t *)(v114 + v115) = *(uint8_t *)(v105 + v111);
                                v116 = v115 + v114 * 20;
                                *(uint32_u *)(v116 + 32) = *(uint32_u *)(v110 + 16);
                                *(uint128_u *)(v116 + 16) = *(uint128_u *)v110;
                                v117 = *(uint128_t *)v105;
                                v118 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                                v113 = v118 == 0 ? 16 : ctz32(v118);
                                v103 = *(uint32_u *)&local_120[24];
                            } else {
                                v113 = v109;
                                v111 = v102;
                            }
                            v119 = v113 - 1;
                            if (v119 != (uint32_t)v111) {
                                v120 = (uint32_t)v111;
                                *(uint8_t *)(v105 + v120) = *(uint8_t *)(v105 + v119);
                                v121 = v106 + (uint64_t)v119 * 20;
                                v122 = v106 + v120 * 20;
                                *(uint32_u *)(v122 + 16) = *(uint32_u *)(v121 + 16);
                                *(uint128_u *)v122 = *(uint128_u *)v121;
                                v101 = v104;
                                v102 = v119;
                            } else {
                                v101 = v104;
                                v102 = v111;
                            }
                        L_b131:
                            if ((uint32_t)v113 != 16) break;
                            v98 = (v98 + 1) & v103;
                        }
                        v123 = v97 << 4;
                        *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)v101 * 336 + v102) = 128;
                        v124 = *(uint32_u *)&local_16a8[4];
                        *(uint32_u *)&local_16a8[4] = v124 - 1;
                        if (v80 != v123) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v80 >> 4) * 336 + (v80 & 0xf)))) break;
                                v125 = v80 + 1;
                                if (v123 == v125) {
                                    v80 = v123;
                                    break;
                                }
                                v80 = v125;
                            }
                        }
                        if (v124 == 1) break;
                        v83 = v123;
                        goto continue_b140;
                    }
                L_143b59a24:
                    if (v80 != v83) {
                        v80 = v80 + 1;
                        for (;;) {
                            v126 = v80 == v83;
                            if (v80 >= v83) {
                                if (v126) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v80 >> 4) * 336 + (v80 & 0xf)))) goto continue_b140;
                            v80 = v80 + 1;
                        }
                        v80 = v83;
                    } else {
                        v83 = v80;
                    }
                continue_b140:
                    v127 = (uint64_t)(v80 >> 4) * 336 + (v80 & 0xf) * 20;
                    v82 = v127 + 16;
                } while (v127 != (uint64_t)(*(uint32_u *)local_16a8 & 0xfffffff) * 336);
            }
        }
        v128 = (struct s_143b59010_44 *)a5;
        v129 = *(uint32_u *)local_f4;
        v130 = v128->f0x10_64;
        *(uint128_t *)local_198 = *(uint128_t *)v128;
        sub_143b5aa60(((struct s_140005030_32 *)(local_16a8)), v129, local_198, v130);
        v131 = v128->f0x40_32;
        v132 = *(uint32_u *)local_16a8;
        if (v131 != 0) {
            v133 = v132 - 1;
            v134 = *(ptr_u *)(a5 + 56);
            v135 = ((char *)(v134)) + (uint64_t)v131 * 12;
            do {
                v136 = *(uint32_u *)v134;
                if (v136 == 0) goto L_b145;
                if (((*(uint32_u *)(((char *)(v134)) + 4) != *(uint32_u *)(*(uint64_u *)&local_150[8] + 540)) | (v132 == 0)) != 0) goto L_b145;
                v137 = (uint8_t)v136 & 0x7f;
                v138 = v136 >> 7;
                for (;;) {
                    v139 = v138 & v133;
                    v140 = (uint64_t)&local_1698 + (uint64_t)v139 * 336;
                    v141 = *(uint128_t *)v140;
                    v142 = movemask8x16(v_eq8x16(v141, v_shuffle8x16(v137, v137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v142 != 0) {
                        v143 = v140 + 16;
                        v144 = (uint16_t)v142;
                        do {
                            v145 = ctz32(v144);
                            if (*(uint32_u *)(v143 + (uint64_t)v145 * 20) != v136) goto continue_143b59d7e;
                            v146 = (v139 << 4) | v145;
                            if (v146 == -1) goto L_b145;
                            *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v146 >> 4) * 336 + (uint64_t)(v145 & 0xf) * 20 + 35) = 1;
                            goto L_b145;
                        continue_143b59d7e:
                            v147 = (v144 - 1) & v144;
                            v144 = v147;
                        } while (v144 != 0);
                    }
                    if (movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0)) != 0) break;
                    v138 = v139 + 1;
                }
            L_b145:
                v134 = ((char *)(v134)) + 12;
            } while (v134 != v135);
        }
        if (*(uint32_u *)&local_140[12] == 0) {
            v148 = v132;
        } else {
            v149 = v132 << 4;
            if (v149 == 0) {
                v150 = 0;
            } else {
                v150 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v150 >> 4) * 336 + (v150 & 0xf)))) break;
                    v151 = v150 + 1;
                    if (v149 == v151) {
                        v150 = v149;
                        break;
                    }
                    v150 = v151;
                }
            }
            v152 = (uint64_t)(v132 & 0xfffffff) * 336;
            v153 = (uint64_t)(v150 >> 4) * 336 + (v150 & 0xf) * 20;
            if (__builtin_expect(!!(v153 == v152), 1)) {
                v148 = v132;
            } else {
                v154 = v152 + 16;
                v155 = v153 + 16;
                do {
                    v156 = (uint64_t)local_1628 + v155;
                    *(uint8_t *)(v156 - 96) = (uint8_t)sub_1427a7300(*(uint64_u *)&local_120[8], *(uint32_u *)(v156 - 108), ((struct s_140001550_33 *)(a6)));
                    if (v150 == v149) {
                        v157 = v149;
                        goto continue_b173;
                    }
                    v157 = v150 + 1;
                    for (;;) {
                        v158 = v157 == v149;
                        if (v157 >= v149) {
                            if (v158) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v157 >> 4) * 336 + (v157 & 0xf)))) goto continue_b173;
                        v157 = v157 + 1;
                    }
                    v157 = v149;
                continue_b173:
                    v155 = (uint64_t)(v157 >> 4) * 336 + (v157 & 0xf) * 20 + 16;
                    v150 = v157;
                } while (v155 != v154);
                v148 = *(uint32_u *)local_16a8;
            }
        }
        v159 = *(uint32_u *)(a5 + 80);
        if (v159 != 0) {
            v160 = (struct s_143b59010_48 *)a5;
            v161 = *(uint32_u *)local_f4;
            *(uint32_u *)&local_f4[4] = v148 - 1;
            v162 = (struct s_143b59010_49 *)v160->f0x48_64;
            v163 = v161 & 0x3fffff;
            v164 = (uint64_t)v159 * 152 + (uint64_t)v162;
            v165 = v163 != 0x3fffff;
            do {
                v166 = v162->f0x8_32 & 0x3fffff;
                if ((uint8_t)(v166 == 0x3fffff ? (uint32_t)(v163 == 0x3fffff) : (uint32_t)((v163 == v166) & v165)) != 1) goto L_b188;
                sub_14075e8d0(((struct s_140006c10_32 *)(v162->f0x10_64)), v162->f0x8c_32, local_128);
                if ((uint32_t)v148 == 0) goto L_b188;
                v167 = *(uint32_u *)local_128;
                v168 = (uint8_t)v167 & 0x7f;
                v169 = v167 >> 7;
                for (;;) {
                    v170 = v169 & *(uint32_u *)&local_f4[4];
                    v171 = (uint64_t)&local_1698 + (uint64_t)v170 * 336;
                    v172 = *(uint128_t *)v171;
                    v173 = movemask8x16(v_eq8x16(v172, v_shuffle8x16(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v173 != 0) {
                        v174 = v171 + 16;
                        v175 = (uint16_t)v173;
                        do {
                            v176 = ctz32(v175);
                            if (*(uint32_u *)(v174 + (uint64_t)v176 * 20) != v167) goto continue_143b59fbb;
                            v177 = (v170 << 4) | v176;
                            if (v177 == -1) goto L_b188;
                            v178 = (uint64_t)(v177 >> 4) * 336 + (uint64_t)&local_1698 + (uint64_t)(v176 & 0xf) * 20 + 33;
                            *(uint8_t *)v178 = *(uint8_t *)v178 + 1;
                            goto L_b188;
                        continue_143b59fbb:
                            v179 = (v175 - 1) & v175;
                            v175 = v179;
                        } while (v175 != 0);
                    }
                    if (movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0)) != 0) break;
                    v169 = v170 + 1;
                }
            L_b188:
                v162 = ((struct s_143b59010_49 *)(((char *)((void *)v162)) + 152));
            } while ((uint64_t)v162 != v164);
        }
        v180 = (uint32_t)v148 << 4;
        v181 = v180 == 0;
        if (v181) {
            v182 = 0;
        } else {
            v182 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v182 >> 4) * 336 + (v182 & 0xf)))) break;
                v183 = v182 + 1;
                if (v180 == v183) {
                    v182 = v180;
                    break;
                }
                v182 = v183;
            }
        }
        v184 = (uint64_t)((uint32_t)v148 & 0xfffffff) * 336;
        v185 = v184 + 16;
        v186 = (uint64_t)(v182 >> 4) * 336 + (v182 & 0xf) * 20;
        if (v186 != v184) {
            v187 = *(uint32_u *)local_f4 & 0x3fffff;
            v188 = v187 != 0x3fffff ? v187 : 0xffffffff;
            v189 = v186 + 16;
            do {
                v190 = (uint64_t)local_1628 + v189;
                v191 = ((uint64_t)v188 << 32) | *(uint32_u *)(v190 - 108);
                v192 = 0;
                for (;;) {
                    if (*(uint64_u *)(g_149275308 + (v192 << 3)) == v191) {
                        *(uint8_t *)(v190 - 94) = 1;
                        break;
                    }
                    if (v192 == 127) break;
                    v192 = v192 + 1;
                }
                if (v182 == v180) {
                    v193 = v180;
                    goto continue_b210;
                }
                v193 = v182 + 1;
                for (;;) {
                    v194 = v193 == v180;
                    if (v193 >= v180) {
                        if (v194) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v193 >> 4) * 336 + (v193 & 0xf)))) goto continue_b210;
                    v193 = v193 + 1;
                }
                v193 = v180;
            continue_b210:
                v189 = (uint64_t)(v193 >> 4) * 336 + (v193 & 0xf) * 20 + 16;
                v182 = v193;
            } while (v189 != v185);
        }
        v195 = (int64_t)*(int32_u *)&local_16a8[4] << 4;
        __chkstk();
        v196 = (uint64_t)local_16a8 - v195;
        *(uint64_u *)&local_f4[4] = v196;
        if (v181) {
            v197 = 0;
        } else {
            v197 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)(v197 >> 4) * 336 + (v197 & 0xf)))) break;
                v198 = v197 + 1;
                if (v180 == v198) {
                    v197 = v180;
                    break;
                }
                v197 = v198;
            }
        }
        v199 = (uint64_t)(v197 >> 4) * 336;
        v200 = v199 + (v197 & 0xf) * 20 + 16;
        if (v200 == v185) {
            v201 = 0;
        } else {
            v202 = v3 * v3;
            *(uint64_u *)&local_120[32] = v185;
            v203 = -(int32_t)(0.0f < v202);
            v204 = 1.0f / v3;
            v201 = 0;
            do {
                v205 = (uint64_t)local_1628 + v200;
                v206 = *(float_u *)(v205 - 100);
                v207 = *(uint32_u *)(v205 - 108);
                if (v202 >= v206) {
                    v208 = *(uint8_t *)(v205 - 94);
                    v209 = v208;
                    v210 = f32_sqrt(v206) * as_f32(v203 & as_u32(v204));
                    v211 = as_f32((uint32_t)~(int32_t)-(int32_t)(v210 < 0.0f) & as_u32(f32_min_x86(1.0f, v210)));
                    v212 = -0.13f + v211;
                    if (v208 != 0) {
                        v211 = f32_max_x86(0.0f, v212);
                    }
                    v213 = (struct s_143b59010_50 *)a5;
                    v214 = *(uint8_t *)(v205 - 95);
                    if (v214 != 0) {
                        v211 = f32_max_x86(0.0f, f32_fma((float)(int32_t)(uint32_t)v214, -0.43f, v211));
                    }
                    v215 = 0.0f;
                    v216 = 0.0f;
                } else {
                    if (*(uint32_u *)&local_140[12] == 0) {
                        v215 = 0.0f;
                    } else {
                        v217 = *(uint8_t *)(v205 - 96) & 3;
                        v215 = 0.1f * (float)(int32_t)(uint32_t)v217;
                        v199 = v217;
                    }
                    v213 = (struct s_143b59010_50 *)a5;
                    if (__builtin_expect(!!(v213->f0x1c_32 != 0), 1)) {
                        v218 = ((struct s_140b4b570_0 *)(*(ptr_u *)&local_150[8]));
                        v219 = ((struct s_140245e50_32 *)(*(ptr_u *)&local_198[24]));
                        *(uint16_u *)(v196 - 16) = 0xffff;
                        v199 = sub_1439a8d80(v218, v207, 0, v219, __unset(stack_28));
                        v213 = (struct s_143b59010_50 *)a5;
                        if ((uint32_t)v199 == v213->f0x1c_32) {
                            v215 = v215 + 0.1f;
                        }
                    }
                    if (v213->f0x61_8 != 1) {
                        v216 = 1.0f;
                    } else {
                        v220 = *(uint16_u *)(v205 - 102);
                        v199 = v220;
                        v216 = 1.0f - f32_min_x86(0.01f * (float)(int32_t)(uint32_t)v220, 1.0f);
                    }
                    v221 = *(uint8_t *)(v205 - 95);
                    v222 = *(uint8_t *)(v205 - 94);
                    v209 = v222;
                    v223 = -0.13f + v216;
                    if (v222 != 0) {
                        v216 = f32_max_x86(0.0f, v223);
                    }
                    if (v221 != 0) {
                        v216 = f32_max_x86(0.0f, f32_fma((float)(int32_t)(uint32_t)v221, -0.43f, v216));
                    }
                    v211 = 1.0f;
                }
                v224 = v213->f0x70_64;
                v225 = v224 == 0;
                v226 = v225 ? (uint64_t)&g_146df5b88 : v224;
                v227 = v225 ? (uint32_t)0x7fff : 0x7fffff;
                v228 = *(uint64_u *)v226;
                v229 = (uint64_t)(uint32_t)v228 * 0x5cdcfaa7 + (v228 >> 32);
                v230 = *(uint8_t *)(v205 - 93);
                *(uint64_u *)v226 = v229;
                if (__builtin_expect(!!(v230 != 0), 1)) {
                    v231 = 0.0f;
                } else {
                    v231 = v211 + v211;
                }
                v232 = f32_fma((float)(int32_t)(v227 & (uint32_t)v229), *(float_u *)(g_1461779d8 + ((uint64_t)v225 << 2)), -0.05f + v216 + (v215 + v231));
                v233 = *(uint16_u *)(v205 - 104);
                v234 = *(uint64_u *)&local_f4[4] + ((uint64_t)v201 << 4);
                *(uint32_u *)v234 = v207;
                v235 = *(uint64_u *)&local_120[32];
                *(uint32_u *)(v234 + 4) = v233;
                *(float_u *)(v234 + 8) = v232;
                *(uint8_t *)(v234 + 12) = v209;
                if (v197 == v180) {
                    v199 = v180;
                    goto continue_b248;
                }
                v199 = v197 + 1;
                for (;;) {
                    v236 = (uint32_t)v199 == v180;
                    if ((uint32_t)v199 >= v180) {
                        if (v236) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_1698)) + (uint64_t)((uint32_t)v199 >> 4) * 336 + ((uint32_t)v199 & 0xf)))) goto continue_b248;
                    v199 = (uint32_t)v199 + 1;
                }
                v199 = v180;
            continue_b248:
                v201 = v201 + 1;
                v200 = (uint64_t)((uint32_t)v199 >> 4) * 336 + ((uint32_t)v199 & 0xf) * 20 + 16;
                v197 = v199;
            } while (v200 != v235);
        }
        v237 = v201;
        v238 = ((struct s_14036a660_0 *)(*(ptr_u *)&local_f4[4]));
        sub_143b5ae30(v238, ((struct s_1400044d0_16 *)(((char *)((void *)v238)) + (v237 << 4))), v237);
        v239 = (void *)a5;
        *(uint64_u *)local_128 = 2;
        if (*(uint8_t *)(((char *)(v239)) + 98) != 0) {
            v240 = sub_144ead9f0(*(uint32_u *)(*(uint64_u *)&local_150[8] + 612));
            v239 = (void *)a5;
            if ((uint8_t)v240 == 0) {
                *(uint128_t *)local_168 = *(uint128_t *)v239;
                v241 = sub_142079470(local_168);
                v239 = (void *)a5;
                if ((uint8_t)v241 != 0) {
                    v242 = *(uint32_u *)&local_128[4];
                    *(uint32_u *)&local_128[4] = v242 + 1;
                    *(uint32_u *)(local_1628 + ((uint64_t)v242 << 2) + 5384) = 0x2db1856d;
                }
            }
        }
        if (*(uint8_t *)(((char *)(v239)) + 99) == 1) {
            v243 = *(uint32_u *)&local_128[4];
            *(uint32_u *)&local_128[4] = v243 + 1;
            *(uint32_u *)(local_1628 + ((uint64_t)v243 << 2) + 5384) = 0xdcddb4a3;
        }
        if (v201 != 0) {
            v244 = *(float_u *)local_150;
            v245 = *(float_u *)&local_150[4];
            *(uint64_u *)&local_120[24] = v237;
            *(uint32_u *)&local_120[32] = v_fcmp_une32x4((uint128_t)as_u32(v244), 0) | v_fcmp_une32x4((uint128_t)as_u32(v245), 0);
            v246 = 0;
            do {
                v247 = ((char *)((void *)v238)) + (v246 << 4);
                sub_14075e940(((struct s_1405e81e0_0 *)(local_140)), *(uint32_u *)local_f4, *(uint32_u *)v247);
                if (*(uint32_u *)local_140 == 0) goto continue_b294;
                if (*(uint8_t *)(a5 + 96) == 1) {
                    if ((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(local_140))) == 0) goto continue_b294;
                }
                if ((*(uint8_t *)&local_120[32] & 1) != 0) {
                    ((void (*)(FD_ANYARGS))sub_143b5b680)(*(uint64_u *)&local_120[8], *(uint32_u *)v247,   &v248);
                    if (as_f32((uint32_t)v248) > 1e-6f && (v244 > as_f32((uint32_t)v248) || as_f32((uint32_t)v248) > v245)) goto continue_b294;
                }
                v249 = *(uint32_u *)&local_128[4];
                if (v249 != 0) {
                    v250 = *(uint32_u *)v247;
                    v251 = (struct s_143b59010_53 *)sub_1427a57f0(*(uint32_u *)local_f4, v250);
                    if (v251 != NULL) {
                        sub_1427a7200(local_168, *(uint64_u *)&local_120[8], v250);
                        v252 = *(uint16_u *)local_168;
                        if (v252 == 0xffff) {
                            v253 = (struct s_143b59010_54 *)sub_143e479a0(0, v251->f0x4_32);
                            if (v253 != NULL) {
                                v254 = v253->f0x18_16;
                                if (v254 != 0) {
                                    v255 = (struct s_143b59010_55 *)v253->f0x10_64;
                                    v256 = v254;
                                    v257 = v255;
                                    do {
                                        v258 = v256 >> 1;
                                        v259 = ((char *)((void *)v257)) + ((v258 + (v256 & 0xfffffffffffffffe)) << 3);
                                        v260 = *(uint32_u *)v259;
                                        v256 = v260 > 0x2f77d8 ? v258 : ~v258 + v256;
                                        v257 = (struct s_143b59010_55 *)(v260 < 0x2f77d9 ? (uint64_t)v259 + 24 : (uint64_t)v257);
                                    } while ((int64_t)v256 > 0);
                                    if (__builtin_expect(!!((uint64_t)v257 != (uint64_t)v255 + (uint64_t)v254 * 24 && v257->f0x0_32 == 0x2f77d9), 1)) {
                                        v261 = v257->f0xc_32;
                                        if (v261 == 0) {
                                            v237 = *(uint64_u *)&local_120[24];
                                            goto continue_b294;
                                        }
                                        v262 = (void *)v257->f0x10_64;
                                        v263 = (uint64_t)v261 << 2;
                                        v264 = (uint64_t)local_120 + ((uint64_t)v249 << 2);
                                        v265 = (uint64_t)local_120;
                                        do {
                                            v266 = *(uint32_u *)v265;
                                            v238 = ((struct s_14036a660_0 *)(*(ptr_u *)&local_f4[4]));
                                            v267 = 0;
                                            while (*(uint32_u *)(((char *)(v262)) + v267) != v266) {
                                                v267 = v267 + 4;
                                                if (v263 == v267) {
                                                    v237 = *(uint64_u *)&local_120[24];
                                                    goto continue_b294;
                                                }
                                            }
                                            v265 = v265 + 4;
                                        } while (v265 != v264);
                                        v238 = ((struct s_14036a660_0 *)(*(ptr_u *)&local_f4[4]));
                                    }
                                }
                            }
                        } else {
                            v268 = (uint64_t)v249 << 2;
                            v269 = 0;
                            do {
                                v270 = *(uint32_u *)(local_1628 + v269 + 5384);
                                if ((uint8_t)sub_14376ffc0(v270) == 0) goto continue_b270;
                                if ((uint8_t)sub_140fb5140(v252, v270) == 0) {
                                    v237 = *(uint64_u *)&local_120[24];
                                    v238 = ((struct s_14036a660_0 *)(*(ptr_u *)&local_f4[4]));
                                    goto continue_b294;
                                }
                            continue_b270:
                                v269 = v269 + 4;
                            } while (v268 != v269);
                            v238 = ((struct s_14036a660_0 *)(*(ptr_u *)&local_f4[4]));
                        }
                    }
                }
                v237 = *(uint64_u *)&local_120[24];
                v271 = ((struct s_1413ffb60_0 *)(*(ptr_u *)(a5 + 104)));
                if (__builtin_expect(!!(v271 != NULL), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1451f8910(v271) == 0), 1)) {
                        v272 = *(uint32_u *)local_f4;
                        *(uint32_u *)&local_168[8] = *(uint32_u *)&local_140[8];
                        *(uint64_u *)local_168 = *(uint64_u *)local_140;
                        if ((uint32_t)sub_1413ffc80(v271, ((struct s_1401807d0_0 *)(local_168)), v272) != 0) goto continue_b294;
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v247)) + 12) == 0), 0)) {
                    v273 = *(uint32_u *)local_f4 & 0x3fffff;
                    v274 = ((uint64_t)(v273 == 0x3fffff ? 0xffffffff : v273) << 32) | *(uint32_u *)v247;
                    v275 = 0;
                    do {
                        if (*(uint64_u *)(g_149275308 + (v275 << 3)) == v274) goto continue_b294;
                        v275 = v275 + 1;
                    } while (v275 != 128);
                }
                v239 = (void *)a5;
                goto L_b298;
            continue_b294:
                v246 = v246 + 1;
            } while (v246 != v237);
            v276 = 0;
            goto L_b304;
        }
        v246 = 0;
    L_b298:
        if ((uint32_t)v246 >= (uint32_t)v237) {
            v276 = 0;
        } else {
            v277 = (void *)a7;
            v278 = ((char *)((void *)v238)) + ((uint64_t)(uint32_t)v246 << 4);
            if (*(uint8_t *)(((char *)(v239)) + 100) == 0) {
                v279 = *(uint32_u *)local_f4 & 0x3fffff;
                v280 = ((uint64_t)(v279 != 0x3fffff ? v279 : 0xffffffff) << 32) | *(uint32_u *)v278;
                v281 = atomic_add32((uint64_t)&g_149275300, 1);
                *(uint64_u *)(g_149275308 + ((uint64_t)(v281 & 0x7f) << 3)) = v280;
            }
            if (v277 == NULL) {
                v276 = *(uint32_u *)v278;
            } else {
                *(uint32_u *)v277 = *(uint32_u *)(((char *)(v278)) + 4);
                v276 = *(uint32_u *)v278;
            }
        }
    L_b304:
        *(uint32_u *)*(uint64_u *)&local_198[40] = v276;
        v282 = *(uint32_u *)local_16a8;
        if (v282 == 0) {
            return;
        }
        v283 = (uint64_t)v282 * 336;
        v284 = 0;
        do {
            v285 = (uint64_t)local_1628 + v284;
            v286 = v285 - 112;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v285 - 111;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = v285 - 110;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v285 - 109;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v285 - 108;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v285 - 107;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v285 - 106;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v285 - 105;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v285 - 104;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v285 - 103;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v285 - 102;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v285 - 101;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v285 - 100;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v285 - 99;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v285 - 98;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v285 - 97;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v284 = v284 + 336;
        } while (v283 != v284);
    }
    return;
}

int32_t sub_143b5aa10(struct s_143b5aa10_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (uint64_t)v2 << 2;
            v4 = 0;
            v1 = 0;
            do {
                v5 = sub_14376ffc0(*(uint32_u *)(((char *)((void *)a1)) + v4 + 8));
                v4 = v4 + 4;
                v1 = v1 + (uint8_t)v5;
            } while (v3 != v4);
        }
    }
    return v1;
}

void sub_143b5aa60(struct s_143b5aa60_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4, v6, v8, v10, v11, v12, v14, v15, v18, v20, v21, v22, v31, v32, v35, v36, v37, v39,
        v41, v43, v44, v47, v49, v50, v51, v54, v55, v57;
    struct s_14044f6b0_0 *v2;
    uint128_t v3, v13, v17, v28, v29, v30, v42, v46, v56;
    uint8_t v5, v40;
    void *v7, *v16, *v19, *v24, *v27, *v53;
    struct s_143b5aa60_32 *v9;
    uint64_t v23, v26, v45, v48, v52;
    struct s_143b5aa60_33 *v25;
    struct s_143b5aa60_34 *v33;
    struct s_143b5aa60_35 *v34;
    struct s_143b5aa60_36 *v38;
    uint8_t local_d9;
    uint64_t local_d8;
    uint8_t local_cc[4];
    uint32_t local_c8;
    uint8_t local_c4[12];
    uint128_t local_b8;
    uint8_t local_a8[40];
    uint8_t local_78[32];

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_32 == a1->f0x0_32 * 1392 / 100), 0)) {
        return;
    }
    v2 = (struct s_14044f6b0_0 *)sub_142056490(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v_fcmp_oeq32x4(0, *(uint128_u *)a3);
    local_d8 = a4;
    local_c8 = a2;
    *(ptr_u *)&local_c4[4] = a3;
    v4 = movemask32x4(v3);
    v5 = (uint8_t)v4 & 7;
    *(uint32_u *)local_cc = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    local_d9 = v5 != 7;
    v6 = (uint32_t)sub_14044f6b0(v2);
    v7 = ((char *)((void *)a1)) + 16;
    v8 = 0;
    while (v8 != v6) {
        v9 = (struct s_143b5aa60_32 *)sub_14044f7d0(((struct s_14044f7d0_0 *)(v2)), v8);
        if (v9 == NULL) goto L_b25;
        sub_141705720(local_c4, v9);
        v10 = *(uint32_u *)local_c4;
        if (v10 == 0) goto L_b25;
        v11 = a1->f0x0_32;
        if (v11 == 0) goto L_b25;
        v12 = v11 - 1;
        v13 = (uint8_t)v10 & 0x7f;
        v14 = v10 >> 7;
        for (;;) {
            v15 = v14 & v12;
            v16 = ((char *)(v7)) + (uint64_t)v15 * 336;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = ((char *)(v16)) + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v19)) + (uint64_t)v21 * 20) != v10) goto continue_143b5ab92;
                    v22 = (v15 << 4) | v21;
                    if (v22 == -1) goto L_b25;
                    v23 = (uint64_t)(v22 >> 4) * 336 + (uint64_t)v7 + (uint64_t)(v21 & 0xf) * 20;
                    v24 = (void *)(v23 + 26);
                    *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                    if (local_d8 != 0) {
                        v25 = (struct s_143b5aa60_33 *)sub_144dd7540(v9->f0x9c_32);
                        if (v25 != NULL) {
                            if (__builtin_expect(!!((v25->f0x10_8 & 0x20) == 0), 0)) {
                                v26 = 0;
                            } else {
                                v26 = v25->f0x898_64;
                            }
                            if (v26 == local_d8) {
                                *(uint32_u *)(v23 + 28) = 0;
                                goto L_b25;
                            }
                        }
                    }
                    if (*(uint8_t *)local_cc == 7) goto L_b25;
                    local_b8 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                    sub_144dc3790(&local_b8, local_a8);
                    v27 = (void *)(v23 + 28);
                    v28 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_c4[4]);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    *(float_u *)v27 = f32_min_x86(*(float_u *)v27, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
                    goto L_b25;
                continue_143b5ab92:
                    v31 = (v20 - 1) & v20;
                    v20 = v31;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    L_b25:
        v32 = v8 + 1;
        v8 = v32;
    }
    v33 = (struct s_143b5aa60_34 *)local_d8;
    if (v33 != NULL) {
        v34 = (struct s_143b5aa60_35 *)sub_144dc1e80(v33->f0x9c_32);
        if (v34 != NULL) {
            v35 = v34->f0xc4_32;
            if (v35 != 0) {
                v36 = a1->f0x0_32;
                local_d8 = (uint64_t)a1 + 16;
                *(uint32_u *)local_cc = v36 - 1;
                v37 = 0;
                do {
                    v38 = (struct s_143b5aa60_36 *)sub_14552d120(v35, ((void *)(v34->f0xc8_64)), v37);
                    if (v38 == NULL) goto L_b33;
                    v39 = v38->f0x74_32 & 0x3fffff;
                    if (((v1 != v39) | (v39 == 0x3fffff)) != 0) goto L_b33;
                    v40 = v36 == 0;
                    sub_1404dfaa0(v38, local_a8);
                    v41 = *(uint32_u *)local_a8;
                    if (((v41 == 0) | v40) != 0) goto L_b33;
                    v42 = (uint8_t)v41 & 0x7f;
                    v43 = v41 >> 7;
                    for (;;) {
                        v44 = v43 & *(uint32_u *)local_cc;
                        v45 = (uint64_t)v44 * 336;
                        v46 = *(uint128_t *)(local_d8 + v45);
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v47 != 0), 0)) {
                            v48 = v45 + local_d8 + 16;
                            v49 = (uint16_t)v47;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint32_u *)(v48 + (uint64_t)v50 * 20) != v41) goto continue_143b5ad6e;
                                v51 = (v44 << 4) | v50;
                                if (v51 == -1) goto L_b33;
                                v52 = (uint64_t)(v51 >> 4) * 336 + local_d8 + (uint64_t)(v50 & 0xf) * 20;
                                v53 = (void *)(v52 + 26);
                                *(uint16_u *)v53 = *(uint16_u *)v53 + 1;
                                *(uint32_u *)(v52 + 28) = 0;
                                goto L_b33;
                            continue_143b5ad6e:
                                v54 = (v49 - 1) & v49;
                                v49 = v54;
                            } while (v49 != 0);
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                        v43 = v44 + 1;
                    }
                L_b33:
                    v55 = v37 + 1;
                    v37 = v55;
                } while (v37 != v35);
            }
        }
    }
    v56 = *(uint128_t *)*(uint64_u *)&local_c4[4];
    *(uint8_t *)local_a8 = local_d9;
    v57 = local_c8;
    *(ptr_u *)local_78 = local_a8;
    *(ptr_u *)&local_78[8] = (void *)sub_143b5b760;
    *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(uint128_t *)&local_a8[16] = v56;
    *(ptr_u *)&local_a8[32] = a1;
    sub_1407ccf10(v57, ((struct s_140007210_32 *)(local_78)));
    return;
}

void sub_143b5ae30(struct s_143b5ae30_0 *a1, struct s_143b5ae30_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v21, v29, v31, v44, v45, v50, v51, v58,
        v94;
    struct s_143b5ae30_1 *v2, *v20, *v36, *v41, *v76, *v80, *v83, *v87;
    int64_t v3, v17, v24, v25, v26, v27, v28, v30, v32, v37;
    void *v9, *v18, *v19, *v33, *v34, *v35, *v46, *v47, *v55, *v56, *v61, *v62, *v63, *v65;
    float v10, v22, v38, v39, v48, v54, v64, v69, v70, v77, v78, v81, v82, v93;
    uint32_t v12, v23, v95;
    uint128_t v40, v42, v43, v49, v52, v53, v57, v59, v60, v66, v67, v68, v71, v72, v73, v79, v84, v85,
        v86, v88, v89, v90;
    struct s_143b5ae30_0 *v74, *v75, *v91, *v92, *v96, *v97;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)((void *)a1)) + (v8 << 4);
                    v10 = *(float_u *)(((char *)(v9)) + 8);
                    v11 = *(uint64_u *)v9;
                    v12 = *(uint32_u *)(((char *)(v9)) + 12);
                    if (v3 > (int64_t)v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v16 << 4) + 8) > *(float_u *)(((char *)((void *)a1)) + (v13 << 4) + 8))) {
                                v13 = v16;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v14 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v13 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v13 = v4;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v17 = (int64_t)(v13 - 1) >> 1;
                            v18 = ((char *)((void *)a1)) + (v17 << 4);
                            if (!(*(float_u *)(((char *)(v18)) + 8) > v10)) break;
                            *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4)) = *(uint128_u *)v18;
                            if (v17 < v3) {
                                v13 = v17;
                                break;
                            }
                            v13 = v17;
                        }
                    }
                    v19 = ((char *)((void *)a1)) + (v13 << 4);
                    *(uint64_u *)v19 = v11;
                    *(float_u *)(((char *)(v19)) + 8) = v10;
                    *(uint32_u *)(((char *)(v19)) + 12) = v12;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v20 = ((struct s_1400044d0_16 *)(((char *)((void *)a2)) - 16));
                    v21 = *(uint64_u *)v20;
                    v22 = *(float_u *)(((char *)((void *)a2)) - 8);
                    v23 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_u *)v20 = *(uint128_u *)a1;
                    v24 = (uint64_t)v20 - (uint64_t)a1;
                    v25 = (v24 >> 4) - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = v28 << 1;
                            v30 = v29 + 2;
                            v27 = v29 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v30 << 4) + 8) > *(float_u *)(((char *)((void *)a1)) + (v27 << 4) + 8))) {
                                v27 = v30;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v28 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4));
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b106;
                    for (;;) {
                        v31 = v27 - 1;
                        v32 = v31 >> 1;
                        v33 = ((char *)((void *)a1)) + (v32 << 4);
                        if (!(*(float_u *)(((char *)(v33)) + 8) > v22)) break;
                        *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4)) = *(uint128_u *)v33;
                        if (__builtin_expect(!!(v31 <= 1), 1)) {
                            v27 = 0;
                            break;
                        }
                        v27 = v32;
                    }
                continue_b106:
                    v34 = ((char *)((void *)a1)) + (v27 << 4);
                    *(uint64_u *)v34 = v21;
                    *(float_u *)(((char *)(v34)) + 8) = v22;
                    *(uint32_u *)(((char *)(v34)) + 12) = v23;
                    if (v24 <= 16) {
                        return;
                    }
                    a2 = v20;
                }
            }
            v35 = ((char *)((void *)a2)) - 16;
            v36 = ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + (v3 << 4)));
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 4;
            if (v37 < 41) {
                v38 = v36->f0x8_f32;
                if (!(v38 > a1->f0x8_f32)) {
                    v39 = v38;
                } else {
                    v40 = *(uint128_u *)v36;
                    local_68 = v40;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v40;
                    v39 = v36->f0x8_f32;
                }
                if (!(*(float_u *)(((char *)((void *)a2)) - 8) > v39)) {
                    v41 = v36;
                } else {
                    v42 = *(uint128_u *)v35;
                    local_68 = v42;
                    *(uint128_u *)v36 = v42;
                    *(uint128_u *)v35 = *(uint128_u *)v36;
                    if (!(v36->f0x8_f32 > a1->f0x8_f32)) {
                        v41 = v36;
                    } else {
                        v43 = *(uint128_u *)v36;
                        local_68 = v43;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v43;
                        v41 = v36;
                    }
                }
            } else {
                v44 = (uint64_t)(v37 + 1) >> 3;
                v45 = v44 << 4;
                v46 = ((char *)((void *)a1)) + v45;
                v47 = ((char *)(v46)) + 8;
                v48 = *(float_u *)v47;
                if (v48 > a1->f0x8_f32) {
                    v49 = *(uint128_u *)v46;
                    local_68 = v49;
                    *(uint128_u *)a1 = v49;
                    *(uint128_u *)v46 = *(uint128_u *)a1;
                    v48 = *(float_u *)v47;
                }
                v50 = v44 << 5;
                v51 = v50 + (uint64_t)a1;
                if (*(float_u *)(v51 + 8) > v48) {
                    v52 = *(uint128_u *)v51;
                    local_68 = v52;
                    *(uint128_u *)v51 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = v52;
                    if (*(float_u *)v47 > a1->f0x8_f32) {
                        v53 = *(uint128_u *)v46;
                        local_68 = v53;
                        *(uint128_u *)v46 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v53;
                    }
                }
                v54 = v36->f0x8_f32;
                v55 = ((char *)((void *)v36)) - v45;
                v56 = ((char *)(v55)) + 8;
                if (v54 > *(float_u *)v56) {
                    v57 = *(uint128_u *)v36;
                    local_68 = v57;
                    *(uint128_u *)v55 = v57;
                    *(uint128_u *)v36 = *(uint128_u *)v55;
                    v54 = v36->f0x8_f32;
                }
                v58 = v45 + (uint64_t)v36;
                if (*(float_u *)(v58 + 8) > v54) {
                    v59 = *(uint128_u *)v58;
                    local_68 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = v59;
                    if (v36->f0x8_f32 > *(float_u *)v56) {
                        v60 = *(uint128_u *)v36;
                        local_68 = v60;
                        *(uint128_u *)v36 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = v60;
                    }
                }
                v61 = ((char *)(v35)) - v50;
                v62 = ((char *)(v35)) + (-v44 << 4);
                v63 = ((char *)(v62)) + 8;
                v64 = *(float_u *)v63;
                v65 = ((char *)(v61)) + 8;
                if (v64 > *(float_u *)v65) {
                    v66 = *(uint128_u *)v62;
                    local_68 = v66;
                    *(uint128_u *)v61 = v66;
                    *(uint128_u *)v62 = *(uint128_u *)v61;
                    v64 = *(float_u *)v63;
                }
                if (*(float_u *)(((char *)((void *)a2)) - 8) > v64) {
                    v67 = *(uint128_u *)v35;
                    local_68 = v67;
                    *(uint128_u *)v62 = v67;
                    *(uint128_u *)v35 = *(uint128_u *)v62;
                    if (*(float_u *)v63 > *(float_u *)v65) {
                        v68 = *(uint128_u *)v62;
                        local_68 = v68;
                        *(uint128_u *)v62 = *(uint128_u *)v61;
                        *(uint128_u *)v61 = v68;
                    }
                }
                v69 = v36->f0x8_f32;
                if (!(v69 > *(float_u *)v47)) {
                    v70 = v69;
                } else {
                    v71 = *(uint128_u *)v36;
                    local_68 = v71;
                    *(uint128_u *)v46 = v71;
                    *(uint128_u *)v36 = *(uint128_u *)v46;
                    v70 = v36->f0x8_f32;
                }
                if (!(*(float_u *)v63 > v70)) {
                    v41 = v36;
                } else {
                    v72 = *(uint128_u *)v62;
                    local_68 = v72;
                    *(uint128_u *)v36 = v72;
                    *(uint128_u *)v62 = *(uint128_u *)v36;
                    if (!(v36->f0x8_f32 > *(float_u *)v47)) {
                        v41 = v36;
                    } else {
                        v73 = *(uint128_u *)v36;
                        local_68 = v73;
                        *(uint128_u *)v36 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = v73;
                        v41 = v36;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v41)) - 8), v41->f0x8_f32)) break;
                v41 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) - 16));
            }
            v74 = ((struct s_14036a660_0 *)(((char *)((void *)v36)) + 16));
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (f32_lessgreater(v74->f0x8_f32, v41->f0x8_f32)) break;
                v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
            }
            v75 = v74;
            v76 = v41;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = v41->f0x8_f32;
                    v78 = v74->f0x8_f32;
                    if (!(v77 > v78)) {
                        if (v78 > v77) goto L_b42;
                        if (v74 != v75) {
                            v79 = *(uint128_u *)v75;
                            local_68 = v79;
                            *(uint128_u *)v74 = v79;
                            *(uint128_u *)v75 = *(uint128_u *)v74;
                        }
                        v75 = ((struct s_14036a660_0 *)(((char *)((void *)v75)) + 16));
                    }
                    v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v80 = v76;
                } else {
                    do {
                        v81 = v41->f0x8_f32;
                        v80 = ((struct s_1400044d0_16 *)(((char *)((void *)v76)) - 16));
                        v82 = *(float_u *)(((char *)((void *)v76)) - 8);
                        if (!(v82 > v81)) {
                            if (v81 > v82) {
                                v80 = v76;
                                goto L_b52;
                            }
                            v83 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) - 16));
                            if (v76 == v41) {
                                v41 = v83;
                            } else {
                                v84 = *(uint128_u *)v83;
                                local_68 = v84;
                                *(uint128_u *)v80 = v84;
                                *(uint128_u *)v83 = *(uint128_u *)v80;
                                v41 = v83;
                            }
                        }
                        v76 = v80;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v74 == a2 && (void *)v80 == a1) break;
                if ((void *)v80 == a1) {
                    if (v75 != v74) {
                        v85 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v85;
                    }
                    v86 = *(uint128_u *)v41;
                    local_68 = v86;
                    *(uint128_u *)v41 = *(uint128_u *)v74;
                    *(uint128_u *)v74 = v86;
                    v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
                    v41 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) + 16));
                    v75 = ((struct s_14036a660_0 *)(((char *)((void *)v75)) + 16));
                    v76 = v80;
                } else {
                    v76 = ((struct s_1400044d0_16 *)(((char *)((void *)v80)) - 16));
                    if ((void *)v74 == a2) {
                        v87 = ((struct s_1400044d0_16 *)(((char *)((void *)v41)) - 16));
                        if (v80 != v41) {
                            v88 = *(uint128_u *)v76;
                            *(uint128_u *)v87 = v88;
                            *(uint128_u *)v76 = *(uint128_u *)v87;
                        }
                        v89 = *(uint128_u *)v87;
                        local_68 = v89;
                        v75 = ((struct s_14036a660_0 *)(((char *)((void *)v75)) - 16));
                        *(uint128_u *)v87 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v89;
                        v41 = v87;
                    } else {
                        v90 = *(uint128_u *)v74;
                        local_68 = v90;
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v74 = *(uint128_u *)v76;
                        v74 = ((struct s_14036a660_0 *)(((char *)((void *)v74)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)), 0)) {
                sub_143b5ae30(v75, a2, a3);
                v2 = v41;
                a2 = v41;
                v75 = a1;
            } else {
                sub_143b5ae30(a1, v41, a3);
                v2 = a2;
                a1 = v75;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v75;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v91 = a1;
    v92 = ((struct s_14036a660_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        v93 = v91->f0x18_f32;
        v94 = v91->f0x10_64;
        v95 = v91->f0x1c_32;
        if (!(v93 > a1->f0x8_f32)) {
            if (!(v93 > *(float_u *)(((char *)((void *)v92)) - 8))) {
                v96 = v92;
            } else {
                v97 = v92;
                for (;;) {
                    v96 = ((struct s_14036a660_0 *)(((char *)((void *)v97)) - 16));
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    if (v93 > *(float_u *)(((char *)((void *)v97)) - 24)) {
                        v97 = v96;
                    } else {
                        break;
                    }
                }
            }
            v96->f0x0_64 = v94;
        } else {
            sub_140301860(a1, v92, ((char *)((void *)v91)) + 32);
            a1->f0x0_64 = v94;
            v96 = a1;
        }
        v96->f0x8_f32 = v93;
        v96->f0xc_32 = v95;
        if ((void *)&v92->f0x10_64 != a2) {
            v91 = v92;
            v92 = ((struct s_14036a660_0 *)(((char *)((void *)v92)) + 16));
        } else {
            break;
        }
    }
    return;
}

void sub_143b5b680(uint64_t a1, uint32_t a2)
{
    struct s_143b5b680_32 *v1;
    float v2, v7;
    struct s_143b5b680_33 *v3;
    uint8_t v4, v5;
    struct s_143b5b680_34 *v6;

    v1 = (struct s_143b5b680_32 *)sub_140dddf80(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x1c_f32;
        if (!(1e-6f > v2)) {
            return;
        }
        v3 = (struct s_143b5b680_33 *)sub_1400bf810(a1, 0, 0);
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
        } else if ((v3->f0x99_8 & 7) != 6) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = (uint8_t)sub_144ead9f0(v3->f0x264_32);
            v5 = 1;
        }
        v6 = (struct s_143b5b680_34 *)sub_143e479a0(v4, v1->f0x4_32);
        if (v6 == NULL) {
            v7 = v2;
        } else {
            v7 = as_f32(v6->f0x4c_32);
        }
    }
    return;
}

int8_t sub_143b5b760(struct s_143b5b760_0 *a1, struct s_143b5b760_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v14, v16, v17, v18, v25;
    void *v2, *v5, *v8, *v12, *v15, *v20, *v23;
    uint128_t v9, v13, v21, v22, v24;
    uint64_t v19;

    v1 = a2->f0x54_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a2->f0x98_64;
        if (v2 == NULL) {
            return 1;
        }
        v3 = *(uint32_u *)(((char *)(v2)) + 12);
        if (v3 == 0) {
            return 1;
        }
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = (void *)a1->f0x20_64;
    v6 = *(uint32_u *)v5;
    if (v6 == 0) {
        return 1;
    }
    v7 = v6 - 1;
    v8 = ((char *)(v5)) + 16;
    v9 = (uint8_t)v4 & 0x7f;
    v10 = v4 >> 7;
    for (;;) {
        v11 = v10 & v7;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 336;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 20) != v4) goto continue_143b5b7cf;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return 1;
                }
                v19 = (uint64_t)v8 + (uint64_t)(v18 >> 4) * 336 + (uint64_t)(v17 & 0xf) * 20;
                v20 = (void *)(v19 + 26);
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                if (a1->f0x0_8 != 1) {
                    return 1;
                }
                v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 16));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = (void *)(v19 + 28);
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                *(float_u *)v23 = f32_min_x86(*(float_u *)v23, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                return 1;
            continue_143b5b7cf:
                v25 = (v16 - 1) & v16;
                v16 = v25;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            return 1;
        }
        v10 = v11 + 1;
    }
}

uint64_t sub_143b5b870(struct s_143b5b870_0 *a1, uint64_t a2, struct s_143b5b870_2 *a3)
{
    uint32_t v1, v2, v3;
    struct s_143b5b870_32 *v4;
    uint64_t v5, v6;

    v1 = a3->f0xc_32 & 0x3fffff;
    v2 = a1->f0x0_32 & 0x3fffff;
    v3 = v1 != 0x3fffff ? (uint32_t)((v2 == v1) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff);
    if (__builtin_expect(!!((uint8_t)v3 != 1), 1)) {
        return 1;
    }
    v4 = (struct s_143b5b870_32 *)a1->f0x8_64;
    v5 = v4->f0x0_64;
    v6 = v4->f0x8_64;
    if (v5 == 0) {
        return ((fn_t)v6)(a3, v1, a3, v3);
    }
    return ((fn_t)v6)(v5, a3, a3, v3);
}

int32_t sub_143b5b8d0(struct s_143b5b8d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return (uint64_t)v1;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = ((char *)(v2)) + (v5 << 2);
    if (__builtin_expect(!!(v6 != v3), 0)) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x6c_32 - 1;
    }
    a1->f0x6c_32 = v5;
    return v5;
}

int32_t sub_143b5b920(struct s_140862600_1 *a1, struct s_143b5b920_1 *a2, uint32_t a3, struct s_143b5b920_3 *a4)
{
    uint64_t v1, v2;
    uint8_t local_68[88];

    if (a4->f0x0_32 == 0 && a4->f0x4_32 == 0) {
        if (a4->f0x70_64 == 0 && a4->f0x3c_32 == 0 && a4->f0x40_64 == 0 && a4->f0x58_64 == 0 && a4->f0x4c_32 == 0 && a4->f0x64_32 == 0) {
            return 0;
        }
    }
    if (a2 == NULL) {
        v1 = 0xffffffff;
    } else {
        v1 = a2->f0x1c_32;
    }
    sub_140862600(((struct s_140862600_0 *)(local_68)), a1, v1, a3);
    v2 = sub_145246990(a4, ((struct s_1400f8c10_1 *)(local_68)));
    return v2;
}

void *sub_143b5b9a0(void)
{
    void *v1;

    v1 = (void *)sub_140db67a0(*(uint32_u *)&g_1492def7c);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)&g_14927f830;
    }
    return v1;
}

int8_t sub_143b5b9d0(struct class_14652c090 *a1)
{
    struct s_143b5b9d0_32 *v1;
    uint8_t v2;
    v256_t v3;
    void *v4;
    uint32_t v5, v6, v8, v9;
    uint64_t v7;
    uint8_t local_99;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143b5b9d0_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x18_16 == 0) {
        v2 = 0;
    } else {
        *(v256_u *)&local_88[16] = *(v256_u *)&g_1492def60;
        v3 = *(v256_u *)&g_1492def50;
        *(v256_u *)local_88 = v3;
        v4 = (void *)v1->f0x10_64;
        sub_144f52410(v4, &local_8c, 0);
        sub_140b9a9a0(((struct s_140b9a9a0_0 *)(local_88)), local_8c);
        local_99 = 0;
        v5 = a1->f0x60_32;
        if (v5 == 0) {
            sub_144f52410(v4, &local_98, 0);
            v6 = local_98;
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v7 = sub_143b5bc10(&local_58, ((struct s_1401004e0_37 *)(local_88)), v6, &local_99);
        } else if (v5 == 2) {
            sub_144f52410(v4, &local_94, 0);
            v8 = local_94;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v7 = sub_143b5bc10(&local_48, ((struct s_1401004e0_37 *)(local_88)), v8, &local_99);
        } else {
            if (v5 != 1) {
                return 1;
            }
            sub_144f52410(v4, &local_90, 0);
            v9 = local_90;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v7 = sub_143b5bb10(&local_38, ((struct s_1401004e0_37 *)(local_88)), v9, &local_99);
        }
        v2 = (uint8_t)v7 ^ 1;
    }
    return v2;
}

int32_t sub_143b5bb10(void *a1, struct s_143b5bb10_1 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v3, v4, v5;
    uint8_t v2, v6;
    uint64_t v7;
    uint128_t local_90;
    uint8_t local_74[4];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0x15_8;
    local_68 = v1;
    if ((uint8_t)sub_14100f000(&local_68) != 0) {
        v3 = v_fsub32x4(v1, *(uint128_u *)a2);
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(rcpps(rsqrtps(v_shuffle32x4(v5, v5, 0, 0, 0, 0))), u128(0x3f56c8b43f56c8b4, 0x3f56c8b43f56c8b4)), v_shuffle32x4(v3, v3, 2, 2, 6, 6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            local_48 = *(uint128_t *)a1;
            if ((uint8_t)sub_142079580(((struct s_142079580_0 *)(a2)), &local_48) != 0) {
                local_58 = *(uint128_t *)a1;
                v6 = *(uint8_t *)a4;
                local_90 = 0;
                v7 = sub_143b5bca0(&local_58, v2, v6, 1, a3, ((uint64_t)(local_74)), ((uint64_t)(local_70)), 0, 0, __unset(stack_50), __unset(stack_58));
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_143b5bc10(void *a1, struct s_143b5bc10_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint128_t local_70;
    uint8_t local_54[4];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    if ((uint8_t)sub_142079580(((struct s_142079580_0 *)(a2)), &local_38) == 0) {
        v1 = 0;
    } else {
        v3 = *(uint8_t *)a4;
        v2 = a2->f0x15_8;
        local_48 = *(uint128_t *)a1;
        local_70 = 0;
        v1 = sub_143b5bca0(&local_48, v3, v2, 1, a3, ((uint64_t)(local_54)), ((uint64_t)(local_50)), 0, 0, __unset(stack_50), __unset(stack_58));
    }
    return v1;
}

int32_t sub_143b5bca0(void *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t r14;
    uint32_t v1;
    uint8_t v2, v7;
    struct s_143b5bca0_32 *v3;
    void *v4, *v12;
    struct s_143b5bca0_33 *v5;
    uint64_t v6, v8, v9;
    struct s_143b5bca0_34 *v10;
    int32_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[4];

    v1 = a5;
    v2 = a8;
    if ((~v1 & 0x3fffff) != 0) {
        v3 = (struct s_143b5bca0_32 *)sub_144e929d0(v1);
        if (v3 != NULL) {
            if (__builtin_expect(!!((v3->f0x99_8 & 7) != 6), 0)) {
                r14 = 0;
                return r14;
            }
            if (v2 != 0) goto L_b7;
            v4 = (void *)a11;
            v5 = (struct s_143b5bca0_33 *)a10;
            if (v4 == NULL) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)v4;
            }
            v7 = a9;
            if (v5 == NULL) {
                v8 = 0xffffffff;
            } else {
                v8 = v5->f0x1c_32;
            }
            sub_140862600(((struct s_140862600_0 *)(local_78)), v3, v8, v6);
            if (v7 != 0) {
                *(uint8_t *)&local_78[2] = *(uint8_t *)&local_78[2] | 0x10;
            }
            local_88 = *(uint128_t *)a1;
            if ((uint8_t)sub_144f93fb0(&local_88, ((struct s_1400f8c10_1 *)(local_78)), 0) == 0) {
                r14 = 0;
                goto L_b16;
            }
            r14 = 0;
            return r14;
        }
    }
    if (v2 != 0) {
    L_b7:
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if (a2 != 0) goto L_b18;
        return r14;
    }
L_b16:
    local_98 = *(uint128_t *)a1;
    v9 = sub_140b721d0(&local_98);
    if (((a2 ^ 1) | (uint8_t)v9) != 0) {
        r14 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
        return r14;
    }
L_b18:
    *(uint32_u *)local_78 = 0xffffffff;
    local_a8 = *(uint128_t *)a1;
    v10 = (struct s_143b5bca0_34 *)sub_140221a40(&local_a8, local_78, 0);
    if (v10 == NULL) {
        r14 = 0;
        return r14;
    }
    v11 = *(uint32_u *)local_78;
    if (v11 < 0) {
        r14 = 0;
        return r14;
    }
    v12 = (void *)a7;
    *(uint32_u *)a6 = v11;
    *(ptr_u *)v12 = v10;
    if ((((*(uint8_t *)(v10->f0x20_64 + 193) & 1) == 0) | a3) == 0) {
        if ((uint32_t)sub_144ee6450(v10->f0x164_32, ((void *)(v10->f0x168_64)), (uint32_t)v11) == 0) {
            r14 = 0;
            return r14;
        }
    }
    r14 = (r14 & 0xffffffffffffff00) | 1;
    return r14;
}

void sub_143b5be30(uint32_t a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint32_t v1, v3;
    struct s_140d73840_16 *v2;
    uint128_t local_48;

    if (a2 != 0) {
        v1 = a2 - 1;
        for (;;) {
            local_48 = *(uint128_t *)a3;
            v2 = (struct s_140d73840_16 *)sub_140d73840(a1, &local_48, a4);
            v3 = v1 - 1;
            if (v2 == NULL || v1 == 0) {
                break;
            } else {
                v1 = v3;
            }
        }
    }
    return;
}

void sub_143b5be90(void *a1, void *a2, float a3, float a4)
{
    uint128_t xmm1;
    uint64_t v1, v2, v4;
    float v3, v6, v7, v8, v10;
    uint128_t v5, v9, v11, v12;

    if (__builtin_expect(!!(!(a4 > 0.0f)), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.00019175345f;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), insert128(xmm1, as_u32(v3), 0, 32), insert128(xmm1, as_u32(v3 + -6.2831855f), 0, 32));
        v6 = a3 / a4;
        v7 = v6 * v6;
        v8 = f32_fma(-(float)(int32_t)((uint32_t)v4 & 0x7fff), f32_fma(v7, 3.051851e-5f, -3.051851e-5f), v7);
        v9 = cosf(v5);
        v10 = f32_sqrt(v8) * a4;
        v11 = insert128(0x38000100, as_u32(v10 * as_f32((uint32_t)v9)), 0, 32);
        v12 = sinf(v5);
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v11, insert128(0x38000100, as_u32(v10 * as_f32((uint32_t)v12)), 0, 32), 0, 4, -1, -1), *(uint128_u *)a2);
    }
    return;
}

int8_t sub_143b5bf90(int32_t a1, uint32_t a2)
{
    bool v1, v8;
    uint32_t v2, v3, v4, v6, v10;
    uint8_t v5;
    int32_t v7;
    void *v9;

    v1 = a2 == 1;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint32_u *)&g_14927fa3c;
        v3 = v2 - *(uint32_u *)&g_14927f9ac;
    } else if (a2 == 3) {
        v4 = *(uint32_u *)&g_14927fa40;
        v3 = v4 - *(uint32_u *)&g_14927f9ac;
    } else {
        v3 = *(uint32_u *)&g_14927f9b8 + *(uint32_u *)&g_14927f9b4;
    }
    if ((int32_t)(*(uint32_u *)&g_14927f9bc + v3) < a1) {
        v5 = 0;
    } else {
        v6 = atomic_sub32((uint64_t)&g_14927f9bc, (uint32_t)a1);
        v7 = v6 + v3;
        v5 = v7 >= a1;
        v8 = v7 < a1;
        v9 = v8 ? (void *)&g_14927f9bc : (void *)&g_14927f9b4;
        if (!v8 && !v1) {
            v5 = 1;
            if (a2 != 3) {
                return v5;
            }
            v9 = (void *)&g_14927f9b8;
        }
        v10 = atomic_add32((uint64_t)v9, (uint32_t)a1);
    }
    return v5;
}

int8_t sub_143b5c020(struct s_143b5c020_0 *a1, int32_t a2)
{
    int32_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0xf4_32 >= a2), 1)) {
        v1 = atomic_sub32((uint64_t)&a1->f0xf4_32, (uint32_t)a2);
        if (__builtin_expect(!!(v1 >= a2), 1)) {
            return 1;
        }
        v2 = atomic_add32((uint64_t)&a1->f0xf4_32, (uint32_t)a2);
    }
    return 0;
}

int8_t sub_143b5c050(void *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2;
    int32_t v3;
    uint32_t v4;

    if (a2 <= 6) {
        v1 = (uint32_t)a2;
        v2 = (uint64_t)a1 + v1 * 12 + 256;
        if (*(int32_u *)v2 >= a3) {
            v3 = atomic_sub32(v2, (uint32_t)a3);
            if (__builtin_expect(!!(v3 >= a3), 0)) {
                return 1;
            }
            v4 = atomic_add32(v2, (uint32_t)a3);
        }
    }
    return 0;
}

void sub_143b5c090(struct s_143b5c090_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_143b5c0f0(struct s_143b5c0f0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a2 == 0) {
        a1->f0x58_32 = v1;
        return;
    }
    a1->f0x5c_32 = v1;
    return;
}

int32_t sub_143b5c110(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v7;

    v1 = *(uint32_u *)&g_149276d10;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149276d18;
    v3 = v1 - 1;
    v4 = 0x1cd3c99;
    for (;;) {
        v5 = v4 & v3;
        v6 = ((char *)(v2)) + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x404040404040404, 0x404040404040404)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2) + 16) == 0xe69e4c84) {
                    return v10 | (v5 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v12;
}

int32_t sub_143b5c190(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v13, v16, v17;
    uint128_t v7, v10;
    void *v9, *v14, *v15;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)a3;
    v2 = a1 - 1;
    v3 = v1 >> 16;
    v4 = (v3 ^ v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = (v6 >> 7) & v2;
    for (;;) {
        v9 = ((char *)(a2)) + (uint64_t)v8 * 80;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = ((char *)(v9)) + ((uint64_t)v13 << 2);
                v15 = ((char *)(v14)) + 16;
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v15, *(uint16_u *)(((char *)(v14)) + 18)) == 0) goto continue_143b5c252;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v3) != 0 && *(uint32_u *)v15 == v1) {
                    return (v8 << 4) | v13;
                }
            continue_143b5c252:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = (v8 + 1) & v2;
    }
    return v17;
}

void sub_143b5c2a0(struct s_143b5c2a0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v26, v27, v28, v31, v32,
        v33, v34, v39, v40, v42, v43;
    void *v7, *v11, *v14, *v24, *v29, *v37;
    uint128_t v8, v12, v25, v38;
    uint64_t v21, v22, v23, v30, v35, v36, v41;

    v2 = a2 == 0x7fffffff ? a2 : a3 | (a2 << 16);
    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x40_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) == v2) {
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        return;
                    }
                    v18 = v17 >> 4;
                    v19 = v18;
                    v20 = v16 & 0xf;
                    v21 = v1;
                    for (;;) {
                        v22 = v18;
                        v23 = v22 * 272;
                        v24 = ((char *)(v7)) + v23;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        v27 = v26 == 0 ? 16 : ctz32(v26);
                        if (__builtin_expect(!!(v18 != v19), 0)) {
                            if (v27 == 0) break;
                            v28 = v21 - 1;
                            v29 = ((char *)(v24)) + 16;
                            v30 = 0;
                            while ((v31 = *(uint32_u *)v29, v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b, v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35, v34 = ((v33 >> 7) ^ (v33 >> 23)) & v28, (v19 < v34 ? (uint32_t)v21 : 0) + (v19 - v34) > (v18 < v34 ? (uint32_t)v21 : 0) + (v18 - v34))) {
                                v30 = v30 + 1;
                                if (v27 == v30) {
                                    v35 = v27;
                                    goto L_b13;
                                }
                                v29 = ((char *)(v29)) + 16;
                            }
                            v36 = v20;
                            v37 = ((char *)(v7)) + (uint64_t)v19 * 272;
                            *(uint8_t *)(((char *)(v37)) + v36) = *(uint8_t *)(((char *)(v24)) + v30);
                            *(uint128_u *)(((char *)(v37)) + (v36 << 4) + 16) = *(uint128_u *)v29;
                            v7 = (void *)a1->f0x40_64;
                            v24 = ((char *)(v7)) + v23;
                            v38 = *(uint128_t *)v24;
                            v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                            v35 = v39 != 0 ? ctz32(v39) : 16;
                        } else {
                            v35 = v27;
                            v30 = v20;
                        }
                        v40 = v35 - 1;
                        if (v40 != (uint32_t)v30) {
                            v41 = (uint32_t)v30;
                            *(uint8_t *)(((char *)(v24)) + v41) = *(uint8_t *)(((char *)(v24)) + v40);
                            *(uint128_u *)(((char *)(v24)) + (v41 << 4) + 16) = *(uint128_u *)(((char *)(v24)) + ((uint64_t)v40 << 4) + 16);
                            v7 = (void *)a1->f0x40_64;
                            v19 = v22;
                            v20 = v40;
                        } else {
                            v19 = v22;
                            v20 = v30;
                        }
                    L_b13:
                        if ((uint32_t)v35 != 16) break;
                        v42 = a1->f0x38_32;
                        v18 = (v18 + 1) & (v42 - 1);
                        v21 = v42;
                    }
                    *(uint8_t *)(((char *)(v7)) + (uint64_t)v19 * 272 + v20) = 128;
                    a1->f0x3c_32 = a1->f0x3c_32 - 1;
                    return;
                }
                v43 = (v15 - 1) & v15;
                if (v43 == 0) break;
                v15 = v43;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_143b5c530(struct s_143b5c530_0 *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0xd8_32, 0xffffffff);
    if (v1 == 1) {
        v2 = atomic_add32((uint64_t)&g_149281f60, 1);
    }
    return;
}

void sub_143b5c550(struct s_143b5c550_0 *a1, struct class_14652b870 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v29, v30, v31;
    uint8_t v7;
    void *v9, *v12, *v15, *v28;
    uint128_t v13;
    uint64_t v21, v32;

    v1 = a2->f0x10_32;
    v2 = v1 == 0x7fffffff ? v1 : a2->f0x14_16 | (v1 << 16);
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = a1->f0x38_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x40_64;
            v10 = v8 - 1;
            v11 = v6 & v10;
            for (;;) {
                v12 = ((char *)(v9)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) == v2) {
                            v18 = v8 << 4;
                            v19 = v17 | (v11 << 4);
                            if (v19 == v18) {
                                return;
                            }
                            v20 = v18 - 1;
                            v21 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)((uint32_t)v21 >> 4) * 272 + ((uint32_t)v21 & 0xf)))) {
                                    return;
                                }
                                if (v20 != (uint32_t)v21) {
                                    v21 = (uint32_t)(v21 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v22 = (v16 - 1) & v16;
                        if (v22 == 0) break;
                        v16 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v10;
            }
            v24 = a1->f0x3c_32;
            if (v24 == v8 * 1392 / 100) {
                v25 = v24;
                goto continue_b17;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(((char *)(v12)) + v26) = v7;
            a1->f0x3c_32 = a1->f0x3c_32 + 1;
            v27 = (v11 << 4) | v26;
            v28 = (void *)a1->f0x40_64;
            v29 = a1->f0x38_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            v32 = ((v30 & 0xf) << 4) + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 272);
            *(uint32_u *)(v32 + 16) = v2;
            *(ptr_u *)(v32 + 24) = a2;
            break;
        }
        v25 = 0;
    continue_b17:
        sub_1404888d0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 56)), v25 << 1);
    }
    return;
}

uint64_t sub_143b5c760(struct s_14154ba10_0 *a1, struct s_143b5c760_1 *a2, int32_t a3, int32_t a4)
{
    uint64_t rax;
    uint32_t v1, v5;
    uint8_t v2, v11;
    uint64_t v3, v4, v6, v8;
    void *v7, *v9;
    uint128_t v10;

    v1 = a2->f0x4_32;
    v2 = v1 < 1;
    if (((a3 >= a4) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = a3;
    do {
        v6 = sub_14154ba10(a1, (uint32_t)v3, (uint32_t)v1);
        v7 = (void *)a2->f0x8_64;
        sub_1401f4510(((char *)(v7)) + v4, ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3));
        v8 = a2->f0x8_64;
        v9 = *(ptr_u *)(v8 + (v3 << 3));
        if (v9 != NULL) {
            v10 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)v9)), 5);
            v8 = sub_1452a1f30(((struct s_1400720b0_36 *)(a1)), (uint32_t)v10, (uint32_t)(v10 >> 32));
            if (v8 != 0) {
                v11 = (uint8_t)sub_141350960(((struct s_1406dea10_0 *)(v8)), v9);
                v5 = v5 + (uint32_t)v11;
                v8 = v11;
            }
        }
        v3 = v3 + 1;
        if (v3 >= (uint64_t)v1) break;
        v4 = v4 + 8;
    } while (v5 < a4);
    return v8;
}

int32_t sub_143b5c820(struct s_143b5c820_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    return *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 80 : (uint64_t)a1 + 108);
}

void sub_143b5c840(struct s_143b5c840_0 *a1)
{
    a1->f0x24_64 = 0;
    return;
}

int8_t sub_143b5c850(void *a1, struct s_143b5c850_1 *a2)
{
    struct s_14512aad0_0 *v1;

    v1 = (struct s_14512aad0_0 *)a2->f0x10_64;
    if (v1 != NULL) {
        a1 = (void *)sub_14512aad0(v1, ((struct s_140073030_34 *)(*(uint64_u *)a1)));
        if ((uint8_t)(uint64_t)a1 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143b5c880(struct s_143b5c880_0 *a1, struct s_143b5c880_1 *a2)
{
    struct s_143b5c880_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v5, v7, v10;
    void *v6;
    uint8_t v8;
    struct s_140b70d80_1 *v9;

    v1 = (struct s_143b5c880_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2;
    v4 = 0;
    v5 = 32;
    do {
        v6 = (void *)v1->f0x10_64;
        v7 = sub_1406dfe00(v6, v3, (uint32_t)v4);
        v8 = *(uint32_u *)(a1->f0x0_64 + 40);
        if ((uint32_t)v7 != 0xf6a70676) {
            if ((v8 & 0x40) != 0) goto continue_b10;
        } else if ((v8 & 1) != 0) goto continue_b10;
        v9 = (struct s_140b70d80_1 *)sub_14506cf60(*(uint32_u *)(((char *)(v6)) + v5));
        if (v9 == NULL) goto continue_b10;
        v10 = sub_140b70d80(((struct s_140090fb0_0 *)(a1->f0x8_64)), v9);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
        v3 = v1->f0x18_16;
    continue_b10:
        v4 = v4 + 1;
        v5 = v5 + 72;
    } while (v4 < v3);
    return 0;
}

int32_t sub_143b5c920(uint32_t a1)
{
    uint32_t v1;
    struct s_143b5c920_32 *v2;

    if ((~a1 & 0x3fffff) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_143b5c920_32 *)sub_144e929d0(a1);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = v2->f0x1c8_32;
        }
    }
    return v1;
}

int32_t sub_143b5c950(struct s_143b5c950_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if ((uint8_t)sub_140006170(a1->f0xc_32) != 0) {
        v1 = 0xffffffff;
    } else {
        v1 = a1->f0x24_32;
    }
    return v1;
}

int32_t sub_143b5c980(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_143b5c980_32 *v4;
    struct s_143b5c980_33 *v5;
    int32_t v6;

    if (a1 == 0) {
        return 1;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 1;
    do {
        v4 = ((struct s_143b5c980_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v4->f0x70_32 != 4) goto continue_b5;
        v5 = (struct s_143b5c980_33 *)v4->f0xa8_64;
        if (v5 != NULL) {
            v6 = v5->f0x24_32;
            v3 = (int32_t)v3 <= v6 ? (uint32_t)v6 : v3;
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return v3;
}

int8_t class_14652bd80__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xcbfe2f2e;
}

void *sub_143b5c9e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcbfe2f2e;
    return a2;
}

int8_t class_14652bc30__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcbfe2f2e) | (a2 == 0xe2f79a2d);
}

uint64_t sub_143b5ca10(uint32_t a1)
{
    struct s_143b5ca10_32 *v1;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_141895990_0 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0x108_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x110_64;
    } else {
        v4 = (void *)v1->f0x110_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4;
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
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
    return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4;
}
