#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400404e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_1400406a0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcd70.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/system/system_1400e9f30.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5040.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/task/ai_14018a240.h"
#include "americas/src/sub_story/game/peds/peds_1401bc910.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402ee060.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ada00.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/system/system_140511a10.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/physics/physics_140656370.h"
#include "americas/src/sub_story/game/physics/physics_140656420.h"
#include "americas/src/sub_story/game/physics/physics_1406566b0.h"
#include "americas/src/sub_story/game/audio/audio_14066c8b0.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/system/system_1408b9320.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f170.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde00.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/control/control_140dea310.h"
#include "americas/src/sub_story/game/control/control_140dea6f0.h"
#include "americas/src/sub_story/game/control/control_140dea7e0.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/camera/camera_140f09b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140f12600.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/scene/scene_14100eb80.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b1ab0.h"
#include "americas/src/sub_story/game/control/control_141216790.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e930.h"
#include "americas/src/sub_story/game/peds/peds_141515900.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ffc0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa370.h"
#include "americas/src/sub_story/game/audio/audio_14207a090.h"
#include "americas/src/sub_story/game/audio/audio_14207a570.h"
#include "americas/src/sub_story/game/audio/audio_14207c1f0.h"
#include "americas/src/sub_story/game/audio/audio_14207c320.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_143b5cc40.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/camera/camera_143b64620.h"
#include "americas/src/sub_story/game/stats/stats_143b6e550.h"
#include "americas/src/sub_story/game/task/ai_143c638c0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f60da0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_144f86cb0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144ff66e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"
#include "americas/src/sub_story/game/task/ai_145041cd0.h"
#include "americas/src/sub_story/game/peds/peds_145070610.h"
#include "americas/src/sub_story/game/peds/peds_1451b3f00.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/audio/audio_145236570.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/camera/camera_14529ffa0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/task/ai_1452e9f20.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"
#include "americas/src/sub_story/game/physics/physics_14554ccc0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/vfx/vfx_145588720.h"
#include "americas/src/sub_story/game/peds/peds_1455b05b0.h"
#include "americas/src/sub_story/game/network/network_1455c4c80.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145ac25a0.h"
#include "americas/src/sub_story/game/network/network_145af46e0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/audio/audio_145da1c70.h"
#include "americas/src/sub_story/game/audio/audio_145da1cf0.h"
#include "americas/src/sub_story/game/audio/audio_145da1d70.h"
#include "americas/src/sub_story/game/audio/audio_145da1df0.h"
#include "americas/src/sub_story/game/audio/audio_145da1e70.h"
#include "americas/src/sub_story/game/audio/audio_145da1ef0.h"
#include "americas/src/sub_story/game/audio/audio_145da1f70.h"
#include "americas/src/sub_story/game/audio/audio_145da1ff0.h"
#include "americas/src/sub_story/game/audio/audio_145da2070.h"
#include "americas/src/sub_story/game/audio/audio_145da20f0.h"
#include "americas/src/sub_story/game/audio/audio_145da2170.h"
#include "americas/src/sub_story/game/audio/audio_145da21f0.h"
#include "americas/src/sub_story/game/peds/peds_145da2400.h"
#include "americas/src/sub_story/game/peds/peds_145da2480.h"
#include "americas/src/sub_story/game/task/ai_145da2500.h"
#include "americas/src/sub_story/game/task/ai_145da2580.h"
#include "americas/src/sub_story/game/task/ai_145da2640.h"
#include "americas/src/sub_story/game/task/ai_145da26c0.h"
#include "americas/src/sub_story/game/task/ai_145da2740.h"
#include "americas/src/sub_story/game/renderer/renderer_145da2830.h"
#include "americas/src/sub_story/game/renderer/renderer_145da28b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145da2930.h"
#include "americas/src/sub_story/game/renderer/renderer_145da29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9420.h"

void sub_143b70860(struct s_143b70860_0 *a1)
{
    sub_1400bcc40(((struct s_140090d20_32 *)(a1->f0x28_64)));
    sub_1453085a0(a1);
    sub_145041cd0(((struct s_1401892f0_0 *)(a1)));
    sub_1455c4c80(((struct s_140057970_32 *)(((char *)((void *)a1)) + 368))); return;
}

int32_t sub_143b708a0(struct s_143b708a0_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_140006170(a1->f0xc_32) == 0) {
            return sub_143b57ca0(a1->f0x18_32, a1->f0x1c_32, a2);
        }
    }
    return 0xffffffff;
}

int8_t sub_143b708f0(struct s_143b708f0_0 *a1, void *a2)
{
    struct s_143b708f0_32 *v1;
    uint32_t v2, v4, v6, v7;
    void *v3, *v5;
    uint64_t v8;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0xb8_64;
    v4 = a1->f0xb4_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v3;
    } else {
        v6 = v2 & 0x1ffff;
        v7 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v5 = v3;
        v8 = (uint64_t)v4 << 2;
        while (*(uint32_u *)v5 != v7) {
            if (v8 == 4) {
                return 0;
            }
            v5 = ((char *)(v5)) + 4;
            v8 = v8 - 4;
        }
    }
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v4 << 2)), 0)) {
        return 0;
    }
    sub_140189430(a1, v5);
    return 1;
}

void sub_143b70970(struct s_143b70970_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)v1 << 2) + a1->f0xb8_64);
        v3 = v2;
        do {
            sub_140188d30(a1, v2);
            v3 = ((char *)(v3)) - 4;
            v2 = ((char *)(v2)) - 4;
        } while ((uint64_t)v3 != a1->f0xb8_64);
    }
    return;
}

int32_t sub_143b709c0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != a2) {
        if ((uint32_t)*(int16_u *)&g_149276d38 == a1) {
            if (__builtin_expect(!!((uint8_t)sub_140076db0(a2) != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void *sub_143b709f0(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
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
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

void sub_143b70b50(struct s_143b70b50_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v13;
    int32_t v3, v6, v10, v11, v12;
    float v4, v5, v7, v9;
    uint128_t v8;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[33];

    a1->f0x158_8 = 0;
    v1 = a1->f0x48_8;
    v2 = *(uint32_u *)((v1 == 0 ? (uint64_t)a1 : (uint64_t)a1 + 60) + 16);
    if (v1 != 1) {
        v3 = v2;
    } else {
        v4 = a1->f0x54_f32;
        if (!(v4 > 0.0f)) {
            v3 = v2;
        } else {
            v5 = *(float_u *)&g_149276e30;
            if (!(v5 > 0.0f)) {
                v3 = v2;
            } else {
                v6 = f32_to_i32_trunc(v5 * v4);
                v3 = v2 + v6 - v6 % (int32_t)a1->f0x58_32;
            }
        }
    }
    v7 = (float)v3;
    v8 = sub_1400e9f30();
    v9 = as_f32((uint32_t)v8) * v7;
    v10 = a1->f0x14_32;
    v11 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v9);
    v12 = v11 < v10 ? v11 : v10;
    if ((uint32_t)v12 != a1->f0x154_32) {
        a1->f0x154_32 = v12;
        sub_1400f50c0(((struct s_1400f3720_50 *)(a1)), local_68);
        local_78 = *(uint128_t *)local_68;
        sub_1400f5040(a1, ((struct s_14002dec0_2 *)(local_58)), &local_78);
        *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)local_58;
        *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)&local_58[16];
        a1->f0xf0_8 = *(uint8_t *)&local_58[32];
        sub_14189b8b0(((struct s_14189b8b0_0 *)(a1)));
        a1->f0x158_8 = 1;
        v13 = a1->f0x70_32;
        *(ptr_u *)local_58 = local_68;
        *(uint32_u *)local_68 = v13;
        *(ptr_u *)&local_58[8] = (void *)sub_143b70cb0;
        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_143b70cb0(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143b70cb0_32 *v5;

    v1 = *(uint32_u *)&g_14a9ec5a4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec5a8;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_143b70cb0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL && *(uint32_u *)(v5->f0x18_64 + 112) == *(uint32_u *)a1) {
            sub_1411b1ab0(v5->f0x24_32, ((void *)(v5->f0x28_64)));
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int8_t sub_143b70d10(void)
{
    return *(int32_u *)&g_146c0eff4 > -1;
}

void sub_143b70d20(void *a1, struct s_143b70d20_1 *a2, uint32_t a3)
{
    struct s_143b70d20_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_144ead9e0(a2->f0x264_32) != 0) {
        v1 = (struct s_143b70d20_32 *)sub_144e591d0(a3);
        if (v1 != NULL) {
            v2 = v1->f0x124_32;
            *(uint32_u *)a1 = v2;
            if (v2 != 0) {
                return;
            }
        }
    }
    sub_140b9aa30(a1, a2->f0x5c_32); return;
}

void sub_143b70d80(struct s_143b70b50_0 *a1)
{
    sub_143b70b50(a1);
    sub_144f857b0(a1); return;
}

uint64_t sub_143b70da0(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143b70da0_32 *v5;

    v1 = *(uint32_u *)&g_14a9ec5a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9ec5a8;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_143b70da0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5->f0x10_64 == (uint64_t)a1 && *(uint32_u *)(v5->f0x18_64 + 112) == a2) {
            return (uint64_t)v5;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}

int8_t sub_143b70de0(struct s_143b70de0_0 *a1, uint64_t a2)
{
    struct s_143b70de0_32 *v1;
    uint64_t v2, v7, v8, v10;
    uint32_t v3, v4, v5;
    void *v6, *v9;

    v1 = (struct s_143b70de0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v3 = v1->f0x4c_32;
        v4 = v3 != 0 ? v3 : 0x3a3a575e;
        if (v4 == (uint32_t)a2) {
            return 1;
        }
        v2 = v4;
    }
    v5 = a1->f0x44_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    v6 = (void *)a1->f0x48_64;
    v7 = (uint64_t)v5 * 104;
    v8 = 0;
    for (;;) {
        v9 = ((char *)(v6)) + v8;
        v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + 96);
        v10 = sub_144ff66e0(*(uint8_t *)(((char *)(v9)) + 36), v2);
        if ((uint8_t)v10 == 0 && *(uint32_u *)(((char *)(v9)) + 8) == (uint32_t)a2) break;
        v8 = v8 + 104;
        if (v7 == v8) {
            return 0;
        }
    }
    return 1;
}

struct class_14652cb48 *class_14652cb48::ctor(void *a2, void *a3)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14652cb48_vtbl *)((void *)&g_14652cb48));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_16 = 256;
    sub_1400bcd70(a2);
    sub_140f09b80(((struct s_140f09b80_0 *)(this)), __noarg);
    return this;
}

void sub_143b70eb0(struct class_14652cb48 *a1)
{
    void *v1, *v5, *v9;
    uint32_t v2, v6, v10;
    struct s_1452d56f0_0 *v3;
    uint64_t v4, v8, v12;
    struct s_1452d56f0_0 *v7;
    struct s_1452d56f0_0 *v11;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((struct s_1404dfad0_0 *)(((char *)(v1)) + 8));
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_1452d56f0(v3);
            v3 = ((struct s_1404dfad0_0 *)(((char *)((void *)v3)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v5 = (void *)a1->f0x48_64;
    v6 = a1->f0x44_32;
    if (v6 != 0) {
        v7 = ((struct s_1404dfad0_0 *)(((char *)(v5)) + 8));
        v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        do {
            sub_1452d56f0(v7);
            v7 = ((struct s_1404dfad0_0 *)(((char *)((void *)v7)) + 12));
            v8 = v8 - 12;
        } while (v8 != 0);
        v5 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v9 = (void *)a1->f0x58_64;
    v10 = a1->f0x54_32;
    if (v10 != 0) {
        v11 = ((struct s_1404dfad0_0 *)(((char *)(v9)) + 8));
        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
        do {
            sub_1452d56f0(v11);
            v11 = ((struct s_1404dfad0_0 *)(((char *)((void *)v11)) + 12));
            v12 = v12 - 12;
        } while (v12 != 0);
        v9 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    return;
}

void sub_143b71010(struct s_143b71010_0 *a1, struct s_143b71010_1 *a2)
{
    struct s_143b71010_33 *v1;
    struct s_143b71010_34 *v2;
    uint32_t v3, v6, v7, v12, v13, v14, v15, v18;
    struct s_143b71010_32 *v4;
    void *v5, *v9, *v16, *v19;
    uint64_t v8, v10, v17, v20, v21;
    struct s_143b71010_35 *v11;

    v1 = (struct s_143b71010_33 *)sub_144e591d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143b71010_34 *)v1->f0x88_64;
        sub_1406efd30(((struct class_14653f2c0 *)(v1)));
        if (v2 != NULL) {
            v3 = v2->f0x44_32;
            if (v3 == 0) {
                return;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (void *)v2->f0x48_64;
            v6 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            v8 = (uint64_t)v3 << 2;
            v9 = ((char *)(v5)) + v8;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v9)) - 4) != v7), 0)) {
                for (;;) {
                    if (v8 == 4) {
                        return;
                    }
                    v10 = v8 - 4;
                    if (*(uint32_u *)(((char *)(v5)) + v8 - 8) != v7) {
                        v8 = v10;
                    } else {
                        break;
                    }
                }
                v9 = ((char *)(v5)) + v10;
            }
            sub_1401899d0(v2, v9); return;
        }
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = ((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32;
    v13 = a1->f0x164_32;
    if (v13 != 0) {
        v14 = v12 & 0x1ffff;
        v15 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = (void *)a1->f0x168_64;
        v17 = (uint64_t)v13 << 2;
        do {
            if (*(uint32_u *)v16 == v15) {
                sub_140cdde10(a1, v16); return;
            }
            v16 = ((char *)(v16)) + 4;
            v17 = v17 - 4;
        } while (v17 != 0);
    }
    v18 = a1->f0x104_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x108_64;
        v20 = ((uint64_t)v18 << 3) - 8;
        v21 = 0;
        for (;;) {
            if ((uint8_t)sub_143b708f0(((struct s_1401892f0_0 *)(*(uint64_u *)(((char *)(v19)) + v21))), a2) != 0) break;
            if (v20 != v21) {
                v21 = v21 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143b71100(struct s_143b71100_0 *a1)
{
    a1->f0x164_32 = 0;
    return;
}

void sub_143b71110(struct s_143b71110_0 *a1, struct s_143b71110_1 *a2)
{
    uint32_t v1, v13, v22, v24, v25, v26;
    int32_t v2, v8, v10, v11, v14, v16, v18, v19, v20, v21;
    uint64_t v3, v4, v6, v9, v12, v15, v17, v23, v28, v29, v30, v31, v32, v33;
    void *v5, *v27, *v34;
    struct s_143b71110_32 *v7;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x124_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - a1->f0x130_32;
    local_58 = (uint64_t)a1;
    local_5c = v2;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1->f0x128_64;
        local_50 = v3;
        v6 = v4 << 3;
        v7 = ((struct s_143b71110_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        local_48 = (uint64_t)v5;
        v8 = (uint32_t)sub_1452e9f20(v7, 1);
        v9 = sub_1452e9f20(v7, 0);
        v10 = (uint32_t)sub_1452e9f20(v7, 6) + (uint32_t)v9;
        v11 = (uint32_t)sub_1452e9f20(v7, 2);
        v12 = sub_1452e9f20(v7, 5);
        v13 = (uint32_t)sub_1452e9f20(v7, 4) + (uint32_t)v12;
        v14 = (uint32_t)sub_1452e9f20(v7, 3) + v13;
        v15 = sub_1452e9f20(v7, 11);
        v16 = v10 + v8 + v14;
        v17 = v7->f0x28_64 + 216;
        v18 = *(uint32_u *)v17;
        v19 = a2->f0x0_32;
        v20 = a2->f0x4_32;
        if (((v2 <= (int32_t)v4) & (v19 <= (int32_t)v4)) != 0) {
            v21 = a2->f0x8_32;
            local_64 = v15;
            local_60 = v18;
            if (__builtin_expect(!!(((v8 > 0) & (v20 > 0)) == 0), 0)) {
                if (v21 < 1 || v10 < 1) {
                    if (v11 < 1 || (int32_t)a2->f0xc_32 <= 0) {
                        if ((int32_t)a2->f0x10_32 < 1 || v14 <= 0) {
                            v22 = v15;
                            if (((int32_t)v15 < 1 || (int32_t)a2->f0x14_32 <= 0) && ((int32_t)a2->f0x18_32 < 1 || v16 <= 0) && (v18 < 1 || (int32_t)a2->f0x1c_32 <= 0)) {
                                v23 = (uint32_t)v3;
                                break;
                            }
                            v24 = v21;
                            v15 = v22;
                        } else {
                            v24 = v21;
                            v15 = (uint32_t)v15;
                        }
                    } else {
                        v24 = v21;
                        v15 = (uint32_t)v15;
                    }
                } else {
                    v24 = v21;
                    v15 = (uint32_t)v15;
                }
            } else {
                v24 = v21;
                v15 = (uint32_t)v15;
            }
        } else {
            v24 = a2->f0x8_32;
        }
        v25 = v19 - 1;
        v26 = v24 - v10;
        a2->f0x0_32 = v25;
        a2->f0x4_32 = v20 - v8;
        a2->f0x8_32 = v26;
        *(uint128_u *)&a2->f0xc_32 = v_sub32x4(*(uint128_u *)&a2->f0xc_32, insert128(insert128(insert128((uint128_t)(uint32_t)v11, (uint32_t)v14, 32, 32), (uint32_t)v15, 64, 32), (uint32_t)v16, 96, 32));
        VCALL(v7, 0)(v7, 1, v25, v26);
        *(uint64_u *)(a1->f0x128_64 + v6) = 0;
        if (__builtin_expect(!!(*(uint32_u *)v17 == 0), 0)) {
            a2->f0x1c_32 = a2->f0x1c_32 - 1;
        }
        v3 = a1->f0x124_32;
        v4 = v4 + 1;
        if (v4 >= v3) {
            v5 = (void *)a1->f0x128_64;
            v23 = v3;
            break;
        }
    }
    if ((uint32_t)v3 == 0) {
        v27 = v5;
    } else {
        v28 = v23 << 3;
        v29 = v28 - 8;
        v30 = 0;
        for (;;) {
            v27 = ((char *)(v5)) + v30;
            if (*(uint64_u *)v27 == 0) break;
            v30 = v30 + 8;
            if (v28 == v30) {
                return;
            }
        }
        if (v29 != v30) {
            v31 = v30 + 8;
            do {
                v32 = *(uint64_u *)(((char *)(v5)) + v31);
                if (v32 != 0) {
                    *(uint64_u *)v27 = v32;
                    v27 = ((char *)(v27)) + 8;
                }
                v31 = v31 + 8;
            } while (v28 != v31);
        }
    }
    v33 = v23 << 3;
    v34 = ((char *)(v5)) + v33;
    if (v27 != v34) {
        memmove(v27, v34, v33 + a1->f0x128_64 - (uint64_t)v34);
        a1->f0x124_32 = a1->f0x124_32 - (uint32_t)(((uint64_t)v34 - (uint64_t)v27) >> 3);
    }
    return;
}

void sub_143b713e0(uint32_t a1, int32_t a2, struct s_143b713e0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v12, v14, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v52, v53, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v79, v80, v81,
        v82, v83, v84, v89, v90, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v110, v111, v131, v132, v142, v143, v145, v147, v148, v149, v150, v151, v152, v155,
        v157, v158, v178, v198;
    void *v3, *v31, *v36, *v37, *v87, *v91, *v92;
    uint64_t v9, v10, v11, v50, v54, v55, v75, v76, v77, v78, v86, v109, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v144, v146, v153, v156, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217;
    struct s_143b713e0_32 *v13;
    int32_t v15;
    struct s_143b713e0_33 *v19;
    struct s_143b713e0_34 *v20;
    uint128_t v29, v32, v51, v88, v154;
    uint8_t v46, v85;
    bool v69, v108;
    uint8_t local_638[52];
    uint8_t local_604[36];
    uint32_t local_5e0;
    uint8_t local_5dc[36];
    uint8_t local_5b8[40];
    uint8_t local_588[576];
    uint8_t local_308[8];
    uint8_t local_2f8[576];

    *(uint32_u *)local_604 = a1;
    *(uint64_u *)&local_5b8[32] = 8;
    *(uint64_u *)local_308 = 8;
    *(uint64_u *)local_588 = 0x8080808080808080;
    *(uint64_u *)&local_588[8] = 0x8080808080808080;
    *(uint64_u *)&local_588[80] = 0x8080808080808080;
    *(uint64_u *)&local_588[88] = 0x8080808080808080;
    *(uint64_u *)&local_588[160] = 0x8080808080808080;
    *(uint64_u *)&local_588[168] = 0x8080808080808080;
    *(uint64_u *)&local_588[240] = 0x8080808080808080;
    *(uint64_u *)&local_588[248] = 0x8080808080808080;
    *(uint64_u *)&local_588[320] = 0x8080808080808080;
    *(uint64_u *)&local_588[328] = 0x8080808080808080;
    *(uint64_u *)&local_588[400] = 0x8080808080808080;
    *(uint64_u *)&local_588[408] = 0x8080808080808080;
    *(uint64_u *)&local_588[480] = 0x8080808080808080;
    *(uint64_u *)&local_588[488] = 0x8080808080808080;
    *(uint64_u *)local_2f8 = 0x8080808080808080;
    *(uint64_u *)&local_2f8[8] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[80] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[88] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[160] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[168] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[240] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[248] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[320] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[328] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[400] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[408] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[480] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[488] = 0x8080808080808080;
    *(uint64_u *)&local_588[560] = 0x8080808080808080;
    *(uint64_u *)&local_588[568] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[560] = 0x8080808080808080;
    *(uint64_u *)&local_2f8[568] = 0x8080808080808080;
    sub_143b72a80(a3, ((struct s_1400155c0_1 *)(local_5b8)), local_604);
    if (*(uint8_t *)&local_5b8[16] == 1) {
        v1 = *(uint32_u *)&local_5b8[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_5b8 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a1;
    }
    *(uint32_u *)local_604 = a1;
    sub_143b72a80(((struct s_140005030_32 *)(local_308)), ((struct s_1400155c0_1 *)(local_5b8)), local_604);
    if (*(uint8_t *)&local_5b8[16] == 1) {
        v2 = *(uint32_u *)&local_5b8[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_5b8 + ((uint64_t)(v2 & 0xf) << 2) + 16) = a1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_308[4] != 0), 0)) {
        v3 = ((char *)((void *)a3)) + 16;
        *(uint32_u *)&local_5dc[20] = ~(a2 >> 31) & a2;
        v4 = 0;
        do {
            if (v4 == *(uint32_u *)&local_5dc[20]) break;
            v5 = *(uint32_u *)local_308;
            v6 = v5 << 4;
            *(uint32_u *)&local_5dc[24] = v4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)v6 * 5;
            v10 = (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2);
            if (v10 != v9) {
                *(uint32_u *)&local_5dc[28] = v6;
                *(uint64_u *)&local_5b8[24] = v9 + 16;
                v11 = v10 + 16;
                do {
                    v12 = *(uint32_u *)(local_638 + v11 + 832);
                    *(uint32_u *)&local_5dc[32] = v7;
                    v13 = (struct s_143b713e0_32 *)sub_144f57850(v12);
                    if (v13 != NULL) {
                        sub_144d9d8a0((uint16_t)(v12 >> 16), local_604);
                        v14 = *(uint32_u *)local_604;
                        if (v14 <= 30 && (int32_t)v13->f0x114_32 > (int32_t)v14) {
                            v15 = *(uint32_u *)(v13->f0x118_64 + (uint64_t)v14 * 80 + 44);
                            if (v15 >= 1) {
                                *(ptr_u *)&local_604[28] = v13;
                                *(uint32_u *)&local_5dc[12] = v15;
                                v16 = 0;
                                v17 = v15;
                                do {
                                    v18 = *(uint32_u *)local_604;
                                    *(uint64_u *)local_5b8 = 0;
                                    *(uint32_u *)local_5dc = 0xffffffff;
                                    if ((uint8_t)sub_143b72e10(((uint64_t)(v13)), v18, v16, local_5b8, ((uint64_t)(local_5dc))) == 0) goto continue_b51;
                                    v19 = ((struct s_140b8a5d0_36 *)(*(ptr_u *)local_5b8));
                                    v20 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
                                    *(uint32_u *)&local_638[48] = v16;
                                    v21 = (v19->f0x188_64 - v20->f0x0_64) / v20->f0x8_32;
                                    sub_144ee6410(((struct s_1401decb0_0 *)(&local_5e0)), v21, *(uint32_u *)local_5dc);
                                    v22 = a3->f0x0_32;
                                    if (v22 != 0) {
                                        v23 = local_5e0;
                                        v24 = v22 - 1;
                                        *(uint32_u *)&local_604[20] = v24;
                                        v25 = v23 >> 16;
                                        *(uint32_u *)&local_638[44] = v25;
                                        v26 = (v25 ^ v23) * 0x85ebca6b;
                                        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                                        v28 = (v27 >> 16) ^ v27;
                                        v29 = (uint8_t)v28 & 0x7f;
                                        v30 = (v28 >> 7) & v24;
                                        for (;;) {
                                            *(uint32_u *)&local_604[4] = v30;
                                            v31 = ((char *)(v3)) + (uint64_t)v30 * 80;
                                            v32 = *(uint128_t *)v31;
                                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v33 != 0) {
                                                v34 = (uint16_t)v33;
                                                do {
                                                    v35 = ctz32(v34);
                                                    v36 = ((char *)(v31)) + ((uint64_t)v35 << 2);
                                                    v37 = ((char *)(v36)) + 16;
                                                    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v37, *(uint16_u *)(((char *)(v36)) + 18)) == 0) goto continue_143b717a0;
                                                    if ((uint8_t)sub_144d9d7a0((uint16_t)v23, *(uint32_u *)&local_638[44]) == 0 || *(uint32_u *)v37 != v23) goto continue_143b717a0;
                                                    if (((*(uint32_u *)&local_604[4] << 4) | v35) == -1) goto break_b32;
                                                    v16 = *(uint32_u *)&local_638[48];
                                                    v17 = *(uint32_u *)&local_5dc[12];
                                                    v13 = ((struct s_140150220_32 *)(*(ptr_u *)&local_604[28]));
                                                    goto continue_b51;
                                                continue_143b717a0:
                                                    v38 = (v34 - 1) & v34;
                                                    v34 = v38;
                                                } while (v34 != 0);
                                            }
                                            v39 = *(uint32_u *)&local_604[20];
                                            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                                            v30 = (*(uint32_u *)&local_604[4] + 1) & v39;
                                        }
                                    }
                                break_b32:
                                    v40 = *(uint32_u *)&local_5b8[32];
                                    if (*(uint32_u *)&local_5b8[36] == v40 * 1392 / 100) {
                                        v16 = *(uint32_u *)&local_638[48];
                                        v17 = *(uint32_u *)&local_5dc[12];
                                        v13 = ((struct s_140150220_32 *)(*(ptr_u *)&local_604[28]));
                                    } else {
                                        v41 = local_5e0;
                                        *(uint32_u *)&local_638[44] = v41;
                                        v42 = v41 >> 16;
                                        *(uint32_u *)&local_604[20] = v42;
                                        v43 = (v42 ^ v41) * 0x85ebca6b;
                                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                                        v45 = (v44 >> 16) ^ v44;
                                        v46 = (uint8_t)v45 & 0x7f;
                                        *(uint32_u *)&local_5dc[4] = v45 >> 7;
                                        *(uint32_u *)&local_604[12] = ((uint64_t)v45 & 0xffffffffffffff00) | v46;
                                        if (v40 == 0) {
                                            __trap("bp");
                                        }
                                        v47 = *(uint32_u *)&local_5dc[4];
                                        v48 = v40 - 1;
                                        *(uint64_u *)&local_604[4] = v40;
                                        *(uint32_u *)&local_604[16] = v48;
                                        v49 = v47 & v48;
                                        for (;;) {
                                            v50 = (uint64_t)local_588 + (uint64_t)v49 * 80;
                                            v51 = *(uint128_t *)v50;
                                            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v52 != 0) {
                                                v53 = (uint16_t)v52;
                                                do {
                                                    v54 = v50 + ((uint64_t)ctz32(v53) << 2);
                                                    v55 = v54 + 16;
                                                    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v55, *(uint16_u *)(v54 + 18)) == 0) goto continue_143b718bb;
                                                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)*(uint32_u *)&local_638[44], *(uint32_u *)&local_604[20]) != 0 && *(uint32_u *)v55 == *(uint32_u *)&local_638[44]), 1)) {
                                                        v16 = *(uint32_u *)&local_638[48];
                                                        v17 = *(uint32_u *)&local_5dc[12];
                                                        v13 = ((struct s_140150220_32 *)(*(ptr_u *)&local_604[28]));
                                                        goto continue_b51;
                                                    }
                                                continue_143b718bb:
                                                    v56 = (v53 - 1) & v53;
                                                    v53 = v56;
                                                } while (v53 != 0);
                                            }
                                            v57 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                            if (v57 != 0) break;
                                            v49 = (v49 + 1) & *(uint32_u *)&local_604[16];
                                        }
                                        v58 = *(uint32_u *)&local_5b8[36];
                                        v59 = *(uint64_u *)&local_604[4];
                                        if (v58 == v59 * 1392 / 100) {
                                            __trap("bp");
                                        }
                                        v60 = ctz32(v57);
                                        v61 = v59 << 4;
                                        v62 = (v49 << 4) | v60;
                                        *(uint8_t *)(v50 + v60) = *(uint32_u *)&local_604[12];
                                        *(uint32_u *)&local_5b8[36] = v58 + 1;
                                        if (v62 == v61) {
                                            v63 = v62;
                                        } else {
                                            v63 = v62;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(local_588 + (uint64_t)(v63 >> 4) * 80 + (v63 & 0xf)))) break;
                                                v64 = v63 + 1;
                                                if (v61 == v64) {
                                                    v63 = v61;
                                                    break;
                                                }
                                                v63 = v64;
                                            }
                                        }
                                        *(uint32_u *)(local_588 + (uint64_t)(v63 >> 4) * 80 + ((uint64_t)(v63 & 0xf) << 2) + 16) = *(uint32_u *)&local_638[44];
                                        v16 = *(uint32_u *)&local_638[48];
                                        v17 = *(uint32_u *)&local_5dc[12];
                                        v13 = ((struct s_140150220_32 *)(*(ptr_u *)&local_604[28]));
                                    }
                                continue_b51:
                                    v65 = v16 + 1;
                                    v16 = v65;
                                } while (v16 != v17);
                            }
                        }
                    }
                    v66 = *(uint32_u *)&local_5dc[28];
                    v67 = *(uint32_u *)&local_5dc[32];
                    if (v67 == v66) {
                        v68 = v66;
                        goto continue_b60;
                    }
                    v68 = v67 + 1;
                    for (;;) {
                        v69 = v68 == v66;
                        if (v68 >= v66) {
                            if (v69) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(local_2f8 + (uint64_t)(v68 >> 4) * 80 + (v68 & 0xf)))) goto continue_b60;
                        v68 = v68 + 1;
                    }
                    v68 = v66;
                continue_b60:
                    v11 = (uint64_t)(v68 >> 4) * 80 + ((uint64_t)(v68 & 0xf) << 2) + 16;
                    v7 = v68;
                } while (v11 != *(uint64_u *)&local_5b8[24]);
            }
            v70 = a3->f0x0_32;
            if (__builtin_expect(!!(v70 * 1392 / 100 - a3->f0x4_32 >= *(uint32_u *)&local_5b8[36]), 1)) {
                v71 = *(uint32_u *)&local_5b8[32] << 4;
                if (v71 == 0) {
                    v72 = 0;
                } else {
                    v73 = 0;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(local_588 + (uint64_t)(v73 >> 4) * 80 + (v73 & 0xf)))) {
                            v72 = v73;
                            goto L_b69;
                        }
                        v74 = v73 + 1;
                        v73 = v74;
                    } while (v71 != v73);
                    v72 = v71;
                }
            L_b69:
                *(uint32_u *)&local_604[28] = v72;
                v75 = (uint64_t)v71 * 5;
                v76 = (uint64_t)(v72 >> 4) * 80 + ((uint64_t)(v72 & 0xf) << 2);
                if (v76 != v75) {
                    *(uint32_u *)&local_638[48] = v71;
                    *(uint64_u *)&local_5dc[12] = v75 + 16;
                    *(uint64_u *)&local_604[4] = v76 + 16;
                    v77 = v70;
                    do {
                        if ((uint32_t)v77 == 0) {
                            __trap("bp");
                        }
                        v78 = *(uint64_u *)&local_604[4];
                        *(uint64_u *)&local_604[20] = v77;
                        v79 = v77 - 1;
                        *(uint32_u *)&local_604[12] = v79;
                        v80 = *(uint32_u *)(local_638 + v78 + 176);
                        *(uint32_u *)&local_638[44] = v80;
                        v81 = v80 >> 16;
                        v82 = (v81 ^ v80) * 0x85ebca6b;
                        v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
                        v84 = (v83 >> 16) ^ v83;
                        v85 = (uint8_t)v84 & 0x7f;
                        *(uint32_u *)&local_604[16] = ((uint64_t)v84 & 0xffffffffffffff00) | v85;
                        v86 = (v84 >> 7) & v79;
                        for (;;) {
                            *(uint64_u *)&local_5dc[4] = v86;
                            v87 = ((char *)(v3)) + (uint64_t)(uint32_t)v86 * 80;
                            v88 = *(uint128_t *)v87;
                            v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v89 != 0), 0)) {
                                v90 = (uint16_t)v89;
                                do {
                                    v91 = ((char *)(v87)) + ((uint64_t)ctz32(v90) << 2);
                                    v92 = ((char *)(v91)) + 16;
                                    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v92, *(uint16_u *)(((char *)(v91)) + 18)) == 0) goto continue_143b71e1d;
                                    if ((uint8_t)sub_144d9d7a0((uint16_t)*(uint32_u *)&local_638[44], v81) != 0 && *(uint32_u *)v92 == *(uint32_u *)&local_638[44]) {
                                        v93 = *(uint32_u *)&local_638[48];
                                        v77 = *(uint64_u *)&local_604[20];
                                        v94 = *(uint32_u *)&local_604[28];
                                        goto break_b120;
                                    }
                                continue_143b71e1d:
                                    v95 = (v90 - 1) & v90;
                                    v90 = v95;
                                } while (v90 != 0);
                            }
                            v96 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                            if (v96 == 0) goto continue_143b71e31;
                            v77 = *(uint64_u *)&local_604[20];
                            v97 = a3->f0x4_32;
                            v93 = *(uint32_u *)&local_638[48];
                            if (v97 == (uint32_t)v77 * 1392 / 100) {
                                __trap("bp");
                            }
                            v98 = ctz32(v96);
                            *(uint8_t *)(((char *)(v87)) + v98) = *(uint32_u *)&local_604[16];
                            v99 = *(uint64_u *)&local_5dc[4];
                            a3->f0x4_32 = v97 + 1;
                            v100 = (v99 << 4) | v98;
                            v101 = (uint32_t)v77 << 4;
                            if (v100 == v101) {
                                v102 = v100;
                                *(uint32_u *)(((char *)(v3)) + (uint64_t)(v102 >> 4) * 80 + ((uint64_t)(v102 & 0xf) << 2) + 16) = *(uint32_u *)&local_638[44];
                                v94 = *(uint32_u *)&local_604[28];
                                break;
                            }
                            v103 = v100;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v103 >> 4) * 80 + (v103 & 0xf)))) goto continue_143b7208f;
                                *(uint32_u *)(((char *)(v3)) + (uint64_t)(v103 >> 4) * 80 + ((uint64_t)(v103 & 0xf) << 2) + 16) = *(uint32_u *)&local_638[44];
                                v94 = *(uint32_u *)&local_604[28];
                                goto break_b120;
                            continue_143b7208f:
                                v104 = v103 + 1;
                                v103 = v104;
                            } while (v101 != v103);
                            v105 = v101;
                            *(uint32_u *)(((char *)(v3)) + (uint64_t)(v105 >> 4) * 80 + ((uint64_t)(v105 & 0xf) << 2) + 16) = *(uint32_u *)&local_638[44];
                            v94 = *(uint32_u *)&local_604[28];
                            break;
                        continue_143b71e31:
                            v86 = ((uint32_t)*(uint64_u *)&local_5dc[4] + 1) & *(uint32_u *)&local_604[12];
                        }
                    break_b120:
                        v106 = v93;
                        if (v94 == v93) goto continue_b128;
                        v107 = v94 + 1;
                        for (;;) {
                            v108 = v107 == v93;
                            if (v107 >= v93) {
                                if (v108) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(local_588 + (uint64_t)(v107 >> 4) * 80 + (v107 & 0xf)))) {
                                v106 = v107;
                                goto continue_b128;
                            }
                            v107 = v107 + 1;
                        }
                    continue_b128:
                        *(uint32_u *)&local_604[28] = v106;
                        v109 = (uint64_t)(v106 >> 4) * 80 + ((uint64_t)(v106 & 0xf) << 2) + 16;
                        *(uint64_u *)&local_604[4] = v109;
                    } while (v109 != *(uint64_u *)&local_5dc[12]);
                }
            }
            v110 = *(uint32_u *)local_308;
            if (v110 == 0) {
                v111 = 0;
            } else {
                v112 = ((uint64_t)v110 << 4) + ((uint64_t)v110 << 6);
                v113 = 0;
                do {
                    v114 = (uint64_t)local_638 + v113;
                    v115 = v114 + 832;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v114 + 833;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v114 + 834;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v114 + 835;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v114 + 836;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v114 + 837;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v114 + 838;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v114 + 839;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v114 + 840;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v114 + 841;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = v114 + 842;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v126 = v114 + 843;
                    if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                        *(uint8_t *)v126 = 128;
                    }
                    v127 = v114 + 844;
                    if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                        *(uint8_t *)v127 = 128;
                    }
                    v128 = v114 + 845;
                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                        *(uint8_t *)v128 = 128;
                    }
                    v129 = v114 + 846;
                    if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                        *(uint8_t *)v129 = 128;
                    }
                    v130 = v114 + 847;
                    if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                        *(uint8_t *)v130 = 128;
                    }
                    v113 = v113 + 80;
                } while (v112 != v113);
                v111 = *(uint32_u *)local_308;
            }
            v131 = *(uint32_u *)&local_5b8[36];
            if (v131 > v111 * 1392 / 100) {
                if (v131 < 14) {
                    v132 = 1;
                } else {
                    v133 = mulhi_u64((uint64_t)v131 * 100 + 86, 0x2f149902f149903) - 1;
                    v134 = (v133 >> 1) | v133;
                    v135 = (v134 >> 2) | v134;
                    v136 = (v135 >> 4) | v135;
                    v137 = (v136 >> 8) | v136;
                    v138 = (v137 >> 16) | v137;
                    v132 = (((v138 >> 32) | v138) + 1) >> 4;
                }
                if (v111 < v132) {
                    *(uint32_u *)local_308 = v132;
                    v111 = v132;
                }
                v139 = v111;
                v140 = (v139 << 4) + (v139 << 6);
                v141 = 0;
                do {
                    *(uint64_u *)(local_2f8 + v141) = 0x8080808080808080;
                    *(uint64_u *)(local_2f8 + v141 + 8) = 0x8080808080808080;
                    v141 = v141 + 80;
                } while (v140 != v141);
            }
            if (v131 == 0) {
                v142 = 0;
            } else {
                v143 = *(uint32_u *)local_308 - 1;
                v144 = (uint64_t)local_588;
                v145 = v131;
                do {
                    v146 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v144 + v146))) goto continue_b151;
                        v147 = *(uint32_u *)(v144 + (v146 << 2) + 16);
                        v148 = ((v147 >> 16) ^ v147) * 0x85ebca6b;
                        v149 = ((v148 >> 13) ^ v148) * 0xc2b2ae35;
                        v150 = (v149 >> 16) ^ v149;
                        v151 = v150 >> 7;
                        do {
                            v152 = v151 & v143;
                            v153 = (uint64_t)local_2f8 + (uint64_t)v152 * 80;
                            v154 = *(uint128_t *)v153;
                            v155 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                            v151 = v152 + 1;
                        } while (v155 == 0);
                        v156 = ctz32(v155);
                        *(uint8_t *)(v153 + v156) = (uint8_t)v150 & 0x7f;
                        *(uint32_u *)(v153 + (v156 << 2) + 16) = v147;
                        v145 = v145 - 1;
                    continue_b151:
                        v146 = v146 + 1;
                    } while (v146 != 16);
                    v144 = v144 + 80;
                } while (v145 != 0);
                v142 = v131;
            }
            v157 = *(uint32_u *)&local_5b8[32];
            v158 = *(uint32_u *)&local_5dc[24];
            *(uint32_u *)&local_308[4] = v142;
            if (v157 == 0) goto continue_143b72370;
            v159 = ((uint64_t)v157 << 4) + ((uint64_t)v157 << 6);
            v160 = 0;
            do {
                v161 = (uint64_t)local_638 + v160;
                v162 = v161 + 176;
                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                    *(uint8_t *)v162 = 128;
                }
                v163 = v161 + 177;
                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                    *(uint8_t *)v163 = 128;
                }
                v164 = v161 + 178;
                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                    *(uint8_t *)v164 = 128;
                }
                v165 = v161 + 179;
                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                    *(uint8_t *)v165 = 128;
                }
                v166 = v161 + 180;
                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                    *(uint8_t *)v166 = 128;
                }
                v167 = v161 + 181;
                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                    *(uint8_t *)v167 = 128;
                }
                v168 = v161 + 182;
                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                    *(uint8_t *)v168 = 128;
                }
                v169 = v161 + 183;
                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                    *(uint8_t *)v169 = 128;
                }
                v170 = v161 + 184;
                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                    *(uint8_t *)v170 = 128;
                }
                v171 = v161 + 185;
                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                    *(uint8_t *)v171 = 128;
                }
                v172 = v161 + 186;
                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                    *(uint8_t *)v172 = 128;
                }
                v173 = v161 + 187;
                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                    *(uint8_t *)v173 = 128;
                }
                v174 = v161 + 188;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = v161 + 189;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = v161 + 190;
                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = v161 + 191;
                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                    *(uint8_t *)v177 = 128;
                }
                v160 = v160 + 80;
            } while (v159 != v160);
        continue_143b72370:
            *(uint32_u *)&local_5b8[36] = 0;
            v4 = v158 + 1;
        } while (v142 != 0);
    }
    v178 = *(uint32_u *)local_308;
    if (__builtin_expect(!!(v178 != 0), 0)) {
        v179 = ((uint64_t)v178 << 4) + ((uint64_t)v178 << 6);
        v180 = 0;
        do {
            v181 = (uint64_t)local_638 + v180;
            v182 = v181 + 832;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v181 + 833;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v181 + 834;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v181 + 835;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v181 + 836;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v181 + 837;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v181 + 838;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v181 + 839;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v181 + 840;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v181 + 841;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v181 + 842;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v181 + 843;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v181 + 844;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v181 + 845;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v181 + 846;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = v181 + 847;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v180 = v180 + 80;
        } while (v179 != v180);
    }
    v198 = *(uint32_u *)&local_5b8[32];
    if (v198 == 0) {
        return;
    }
    v199 = ((uint64_t)v198 << 4) + ((uint64_t)v198 << 6);
    v200 = 0;
    do {
        v201 = (uint64_t)local_638 + v200;
        v202 = v201 + 176;
        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
            *(uint8_t *)v202 = 128;
        }
        v203 = v201 + 177;
        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
            *(uint8_t *)v203 = 128;
        }
        v204 = v201 + 178;
        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
            *(uint8_t *)v204 = 128;
        }
        v205 = v201 + 179;
        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
            *(uint8_t *)v205 = 128;
        }
        v206 = v201 + 180;
        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
            *(uint8_t *)v206 = 128;
        }
        v207 = v201 + 181;
        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
            *(uint8_t *)v207 = 128;
        }
        v208 = v201 + 182;
        if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
            *(uint8_t *)v208 = 128;
        }
        v209 = v201 + 183;
        if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
            *(uint8_t *)v209 = 128;
        }
        v210 = v201 + 184;
        if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
            *(uint8_t *)v210 = 128;
        }
        v211 = v201 + 185;
        if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
            *(uint8_t *)v211 = 128;
        }
        v212 = v201 + 186;
        if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
            *(uint8_t *)v212 = 128;
        }
        v213 = v201 + 187;
        if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
            *(uint8_t *)v213 = 128;
        }
        v214 = v201 + 188;
        if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
            *(uint8_t *)v214 = 128;
        }
        v215 = v201 + 189;
        if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
            *(uint8_t *)v215 = 128;
        }
        v216 = v201 + 190;
        if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
            *(uint8_t *)v216 = 128;
        }
        v217 = v201 + 191;
        if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
            *(uint8_t *)v217 = 128;
        }
        v200 = v200 + 80;
    } while (v199 != v200);
    return;
}

int32_t sub_143b72630(struct s_143b72630_0 *a1, struct s_143b72630_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v47, v48, v49, v50, v51, v53, v58;
    void *v2, *v12, *v17, *v18, *v28, *v43, *v45, *v52, *v56;
    uint8_t v10;
    uint128_t v13, v57;
    uint64_t v19, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v54, v55, v59;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = *(uint32_u *)a3;
            v5 = v4 >> 16;
            v6 = (v5 ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = v1 - 1;
            v9 = (v7 >> 16) ^ v7;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v8;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 80;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        v17 = ((char *)(v12)) + ((uint64_t)v16 << 2);
                        v18 = ((char *)(v17)) + 16;
                        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v18, *(uint16_u *)(((char *)(v17)) + 18)) == 0) goto continue_143b72734;
                        v19 = sub_144d9d7a0((uint16_t)v4, v5);
                        if ((uint8_t)v19 == 0 || *(uint32_u *)v18 != v4) goto continue_143b72734;
                        v20 = (v11 << 4) | v16;
                        v21 = v1 << 4;
                        if (v20 != v21) {
                            v22 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) {
                                    v19 = 0;
                                    break;
                                }
                                v23 = v22 + 1;
                                if (v21 == v23) {
                                    v22 = v21;
                                    v19 = 0;
                                    break;
                                }
                                v22 = v23;
                            }
                        } else {
                            v22 = v20;
                        }
                        a2->f0x8_32 = v21;
                        a2->f0xc_32 = v22;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return v19;
                    continue_143b72734:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v25 != 0) break;
                v11 = (v11 + 1) & v8;
            }
            if (a1->f0x4_32 != v1 * 1392 / 100) {
                v26 = ctz32(v25);
                v27 = (v11 << 4) | v26;
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 != v29) {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v27;
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                v19 = v29;
                break;
            }
            v3 = v1;
        }
        v32 = (v3 * 1392 / 100) << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 & 0xfffffffffffffff0) * 5;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 80;
        } while (v39 != v41);
        if (v3 != 0) {
            v42 = (uint64_t)v3 * 80 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = 0;
                do {
                    v45 = ((char *)(v43)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b22;
                    v46 = (uint64_t)v43 + (v44 << 2) + 16;
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v52 = (void *)a1->f0x8_64;
                    v53 = (v51 >> 7) & v48;
                    v54 = v53 * 80;
                    v55 = v53;
                    for (;;) {
                        v56 = ((char *)(v52)) + v54;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v48;
                        v54 = v55 * 80;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v51 & 0x7f;
                    *(uint32_u *)(((char *)(v56)) + (v59 << 2) + 16) = *(uint32_u *)v46;
                    *(uint8_t *)v45 = 128;
                continue_b22:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = ((char *)(v43)) + 80;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return v19;
}

void sub_143b72a00(struct s_143b72a00_0 *a1, struct s_143b72a00_1 *a2)
{
    uint32_t v1, v2, v5;
    struct s_143b72a00_32 *v3;
    struct s_143b72a00_33 *v4;
    uint32_t local_24;

    v1 = a1->f0x14_32;
    if (v1 == -1) {
        a2->f0x0_32 = 0xfffcffff;
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        a2->f0x0_32 = 0xfffcffff;
        return;
    }
    v3 = (struct s_143b72a00_32 *)sub_144ee58e0(v1);
    if (v3 != NULL) {
        v4 = (struct s_143b72a00_33 *)v3->f0xc8_64;
        if (v4 != NULL) {
            sub_144ee68e0(((struct s_140040120_33 *)(*(uint64_u *)(v4->f0x20_64 + 216))), &local_24, v2);
            v5 = local_24;
            if (v5 <= 30) {
                sub_144ee6410(((struct s_1401decb0_0 *)(a2)), v1, v5);
                return;
            }
        }
    }
    a2->f0x0_32 = 0xfffcffff;
    return;
}

void sub_143b72a80(struct s_143b72a80_0 *a1, struct s_143b72a80_1 *a2, void *a3)
{
    void *v1, *v11, *v16, *v17;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    uint8_t v9;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v3 >> 16;
    v5 = (v4 ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2 - 1;
    v8 = (v6 >> 16) ^ v6;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = (v8 >> 7) & v7;
    for (;;) {
        v11 = ((char *)(v1)) + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                v16 = ((char *)(v11)) + ((uint64_t)v15 << 2);
                v17 = ((char *)(v16)) + 16;
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v17, *(uint16_u *)(((char *)(v16)) + 18)) == 0) goto continue_143b72b77;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v4) == 0 || *(uint32_u *)v17 != v3) goto continue_143b72b77;
                v18 = (v10 << 4) | v15;
                v19 = v2 << 4;
                if (v18 != v19) {
                    v20 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) break;
                        v21 = v20 + 1;
                        if (v19 == v21) {
                            v20 = v19;
                            break;
                        }
                        v20 = v21;
                    }
                } else {
                    v20 = v18;
                }
                a2->f0x8_32 = v19;
                a2->f0xc_32 = v20;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_143b72b77:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_143b72b8b;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        v27 = (v10 << 4) | v25;
        *(uint8_t *)(((char *)(v11)) + v25) = v9;
        a1->f0x4_32 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b26;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b26:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_143b72b8b:
        v10 = (v10 + 1) & v7;
    }
    return;
}

int32_t sub_143b72e10(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v7;
    uint8_t v4;
    uint32_t v5;
    struct s_143b72e10_32 *v6;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a1 + 280;
    v3 = a1 + 360;
    v4 = *(uint32_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v2 + (uint64_t)a2 * 80 + 48) + ((uint64_t)a3 << 2)) << 3));
    if (__builtin_expect(!!((v4 & 4) != 0), 0)) {
        v5 = 0;
    } else {
        if ((v4 & 2) != 0) {
            v6 = (struct s_143b72e10_32 *)sub_140ef8720(((struct s_1401decb0_36 *)(a1)), a2, a3);
            if (v6 != NULL && v6->f0x118_64 != 0) {
                local_24 = 0xffffffff;
                sub_141500170(v6, ((void *)(a1)), a4, &local_24);
                v7 = *(uint64_u *)a4;
                v5 = (a1 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
                if (v7 == 0) {
                    return v5;
                }
                sub_144eba120(((void *)(*(uint64_u *)(v7 + 280))), ((void *)(*(uint64_u *)(v7 + 360))), &local_20, 0, local_24, 0);
                *(uint32_u *)v1 = local_20;
                return v5;
            }
            *(uint32_u *)v1 = 0;
            *(uint64_u *)a4 = a1;
        } else {
            *(uint64_u *)a4 = a1;
            sub_144eba120(((void *)(*(uint64_u *)v2)), ((void *)(*(uint64_u *)v3)), &local_1c, a2, a3, 0);
            *(uint32_u *)v1 = local_1c;
            a1 = (uint64_t)&local_1c;
        }
        v5 = (a1 & 0xffffffffffffff00) | 1;
    }
    return v5;
}

void sub_143b72f30(void)
{
    uint32_t v1, v2, v7, v9, v10, v15, v17, v19;
    bool v3, v16, v21, v25;
    uint32_t v4;
    uint64_t v5, v6, v11, v13, v14;
    struct s_143b72f30_32 *v8;
    struct s_143b72f30_33 *v12;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149276e08;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149276e08, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149276d7c;
            if (v4 >= 1) {
                v5 = 0;
                do {
                    v6 = *(uint64_u *)&g_149276d80 + (v5 << 3);
                    v7 = *(uint32_u *)(v6 + 4);
                    if (v7 != 0x1ffff) {
                        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v9 = v7 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) == 0) {
                            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                                v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
                                goto continue_b24;
                            }
                        }
                    }
                    v11 = 0;
                continue_b24:
                    local_38 = v11;
                    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1492defc8));
                    sub_14018a240(((struct s_140003fc0_0 *)(v12->f0x0_64 + (*(uint32_u *)v6 & 0x1ffff) * v12->f0x8_32 + 352)), &local_38);
                    v5 = v5 + 1;
                } while ((uint32_t)v4 != v5);
            }
            *(uint32_u *)&g_149276d7c = 0;
            v13 = *(uint64_u *)&g_149276d80;
            if (((v13 == 0) | (v13 == (uint64_t)&g_149276d88)) == 0) {
                sub_144d9c130(v13);
            }
            *(ptr_u *)&g_149276d80 = (void *)&g_149276d88;
            *(uint32_u *)&g_149276d78 = 16;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149276e08))); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_149276e08, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149276e18 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149276e18;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_149276e18;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_149276e18, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_149276e18;
        do {
            local_38 = v23;
            for (; v23 <= 4294967295; v23 = local_38) {
                if ((uint8_t)sub_140006180(&g_149276e18, 1, &local_38) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_149276e18, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_38 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

struct s_143b73120_0 *sub_143b73120(struct s_143b73120_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint128_t local_28;

    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_16 = 0;
    a1->f0xc_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 69) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    a1->f0xa8_64 = 0;
    sub_144e523e0(((char *)((void *)a1)) + 176, 1);
    a1->f0xbc_f32 = (float)*(int32_u *)&g_1499aa7c8;
    a1->f0xc0_f32 = (float)*(int32_u *)&g_149e74d90;
    a1->f0xd4_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 196) = 0;
    a1->f0xe8_64 = 127;
    a1->f0xe0_64 = 0xffffffff00000000;
    a1->f0xf0_32 = 0;
    a1->f0xfc_32 = 1000;
    v1 = v_shl32x4((uint128_t)*(uint64_u *)a2, 5);
    v2 = v_fadd32x4(v_sitof32x4(v_add32x4(v1, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v1));
    local_28 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    ((void (*)(FD_ANYARGS))sub_14529ffa0)(&local_28, 1, __noarg, a4,   &v3);
    a1->f0xb8_32 = v3;
    sub_14207c1f0(((struct s_140037f30_1 *)(a1)));
    v4 = atomic_add32((uint64_t)&g_149281f60, 1);
    return a1;
}

void sub_143b73250(void)
{
    struct s_1421b9400_0 *v1;

    sub_141515900();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276e58));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149276e58 = 0;
    return;
}

void sub_143b73290(struct s_143b73290_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v20, v27, v31, v32, v33, v34, v35,
        v36, v38, v40, v41, v44, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    void *v4, *v12, *v15, *v28, *v29, *v30, *v39, *v42, *v45;
    uint128_t v9, v13, v43;
    struct s_1400bcc40_0 *v19;
    struct s_143b73290_32 *v21;
    uint64_t v22, v23, v24, v25, v51, v61;
    bool v26;
    uint8_t v37;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149276e60)));
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)&g_149276e80;
    if (v3 == 0) {
        v4 = (void *)__clobbered_r8;
    } else {
        v5 = v3 - 1;
        v6 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = *(ptr_u *)&g_149276e88;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v2) goto continue_143b73351;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_b12;
                    v19 = ((struct s_140090d20_32 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)));
                    goto L_b10;
                continue_143b73351:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b12:
    local_68 = a1->f0x0_64;
    sub_144f86cb0(&local_68, local_58);
    if ((uint8_t)sub_1405d0f30(local_58, ((uint64_t)(local_58)), ((uint64_t)(v4)), __noarg) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149276e60))); return;
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276e58));
    if (v21->f0xc_32 == v21->f0x10_32) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149276e60))); return;
    }
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = (void *)v21->f0x28_64;
            v29 = ((char *)(v28)) + v23;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v21->f0x30_32;
            v30 = (void *)v21->f0x0_64;
            if (v30 == NULL) break;
            v19 = ((struct s_140090d20_32 *)(((char *)(v30)) + v21->f0x8_32 * (uint32_t)v22));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v19);
                v28 = (void *)__clobbered_r8;
            }
            sub_143b73120(((struct s_143b73120_0 *)(v19)), a1, v28, __noarg);
            v31 = a1->f0x0_32;
            v32 = v31 == 0x7fffffff ? v31 : a1->f0x4_16 | (v31 << 16);
            v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
            v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
            v35 = (v34 >> 16) ^ v34;
            v36 = v35 >> 7;
            v37 = (uint8_t)v35 & 0x7f;
            v38 = *(uint32_u *)&g_149276e80;
            if (v38 == 0) {
                __trap("bp");
            }
            v39 = *(ptr_u *)&g_149276e88;
            v40 = v38 - 1;
            v41 = v36 & v40;
            for (;;) {
                v42 = ((char *)(v39)) + (uint64_t)v41 * 272;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    v45 = ((char *)(v42)) + 16;
                    v46 = (uint16_t)v44;
                    for (;;) {
                        v47 = ctz32(v46);
                        if (*(uint32_u *)(((char *)(v45)) + (v47 << 4)) == v32) {
                            v48 = v38 << 4;
                            v49 = v47 | (v41 << 4);
                            if (v49 == v48) goto L_b10;
                            v50 = v48 - 1;
                            v51 = v49;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)((uint32_t)v51 >> 4) * 272 + ((uint32_t)v51 & 0xf)))) goto L_b10;
                                if (v50 == (uint32_t)v51) goto L_b10;
                                v51 = (uint32_t)(v51 + 1);
                            }
                        }
                        v52 = (v46 - 1) & v46;
                        if (v52 == 0) break;
                        v46 = v52;
                    }
                }
                v53 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                if (v53 != 0) break;
                v41 = (v41 + 1) & v40;
            }
            v54 = *(uint32_u *)&g_149276e84;
            if (v54 == v38 * 1392 / 100) {
                __trap("bp");
            }
            v55 = ctz32(v53);
            v56 = v38 << 4;
            v57 = (v41 << 4) | v55;
            *(uint8_t *)(((char *)(v42)) + v55) = v37;
            *(uint32_u *)&g_149276e84 = v54 + 1;
            if (v57 == v56) {
                v58 = v56;
            } else {
                v59 = v57;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))) {
                        v58 = v59;
                        goto L_b39;
                    }
                    v60 = v59 + 1;
                    v59 = v60;
                } while (v56 != v59);
                v58 = v56;
            }
        L_b39:
            v61 = ((v58 & 0xf) << 4) + ((uint64_t)v39 + (uint64_t)(v58 >> 4) * 272);
            *(uint32_u *)(v61 + 16) = v32;
            *(ptr_u *)(v61 + 24) = v19;
            goto L_b10;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
L_b10:
    if (v19 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149276e60))); return;
    }
    sub_1452a1eb0(((struct s_1452a1eb0_0 *)(v19)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149276e60)));
    sub_1400bcc40(v19); return;
}

int32_t sub_143b73650(struct s_143b73650_0 *a1, void *a2)
{
    struct s_143b73650_32 *v1;
    int32_t v2;
    struct s_143b73650_33 *v3;
    void *v4;

    a1->f0x10_64 = 0;
    v1 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1->f0x0_32);
    if (v2 < 0) {
        return 0;
    }
    v3 = ((struct s_14049fe10_0 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3))));
    if ((uint8_t)sub_140fb5870(((struct s_1400bf7d0_0 *)(v3->f0x10_64)), v3->f0x18_16) != 0) {
        a1->f0x10_64 = (uint64_t)v3;
        v4 = (void *)a1->f0x8_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, a2)   == 0) {
                return 0;
            }
        }
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_143b736d0(struct s_143b736d0_0 *a1, struct s_143b736d0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_143b73650_0 *v4;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = sub_143b56eb0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v1);
        a1->f0x18_64 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return 0;
        }
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_143b73650_0 *)a1->f0x10_64;
    v5 = (uint64_t)v3 * 24 - 24;
    do {
        v6 = sub_143b73650(v4, a2);
        if ((uint8_t)v6 == 0) {
            return v6;
        }
        v4 = ((struct s_1417600f0_35 *)(((char *)((void *)v4)) + 24));
        v5 = v5 - 24;
    } while (v5 != -24);
    return v6;
}

int8_t sub_143b73750(struct s_143b73750_0 *a1)
{
    uint32_t v1, v8;
    void *v2;
    uint64_t v3, v4, v7;
    struct s_143b73750_32 *v5;
    uint16_t v6;
    uint16_t local_5a;
    uint8_t local_58[17];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1403d55b0_32 *)(*(ptr_u *)&g_14ab5d000));
        v6 = (uint16_t)sub_1407ba7e0(((struct s_140037f30_1 *)(v5->f0x2920_64)), v5->f0x2928_16, *(uint32_u *)(((char *)(v2)) + v4));
        if (v6 == 0xffff) break;
        if (a1->f0x1d4_32 == a1->f0x1d0_32 * 1392 / 100) break;
        local_5a = v6;
        ((void (*)(FD_ANYARGS))sub_141217a10)(((char *)((void *)a1)) + 464, local_58, &local_5a,   &v7);
        if (*(uint8_t *)&local_58[16] == 1) {
            v8 = *(uint32_u *)&local_58[12];
            v7 = v8 & 0xf;
            *(uint16_u *)((uint64_t)(v8 >> 4) * 48 + *(uint64_u *)local_58 + (v7 << 1) + 16) = v6;
        }
        v4 = v4 + 4;
        if (v3 == v4) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143b73830(struct s_143b73830_0 *a1)
{
    uint32_t v1, v2, v7, v8, v10, v12, v15, v17, v19, v20, v21, v22, v24, v25, v27, v28, v31, v32, v33,
        v34, v35, v36, v37, v38, v40, v41, v42;
    void *v3, *v4, *v26, *v29, *v39;
    struct s_143b73830_32 *v5;
    uint64_t v6, v9, v13, v18;
    int32_t v11;
    struct s_143b73830_34 *v14;
    uint16_t v16;
    uint8_t v23;
    uint128_t v30;
    uint8_t local_70[4];
    uint32_t local_6c;

    if (a1->f0x0_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xc_32;
        if (v2 == 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
            do {
                v5 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
                v6 = sub_1403d5620(v5, *(uint32_u *)v3, 1);
                v1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((uint16_t)v6 != 0);
                local_6c = v1;
                if ((uint16_t)v6 == 0) {
                    return v1;
                }
                v7 = v5->f0xc_32;
                v8 = (uint16_t)v6;
                v9 = v8 - v7;
                if (v8 < v7) {
                    v10 = 1;
                } else if (v7 + v5->f0x9c_32 <= v8) {
                    v10 = 1;
                } else {
                    v11 = *(uint32_u *)(*(uint64_u *)(v5->f0xa0_64 + (v9 << 3)) + 12);
                    if (v11 < 1) goto continue_b31;
                    v10 = v11;
                }
                v12 = v6;
                v13 = 0;
                do {
                    v14 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                    v15 = (uint16_t)v6;
                    v16 = v12;
                    v17 = v14->f0xc_32;
                    v18 = v8 - v17;
                    if (__builtin_expect(!!(v8 >= v17), 1)) {
                        if (v17 + v14->f0x9c_32 > v8) {
                            v15 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xa0_64 + (v18 << 3)) + 16) + v13 * 24 + 12);
                            v16 = v15;
                        }
                    }
                    v19 = v15 * 0x85ebca6b;
                    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                    v21 = (v20 >> 16) ^ v20;
                    v23 = (uint8_t)v21 & 0x7f;
                    v22 = v21 >> 7;
                    for (;;) {
                        v24 = a1->f0x30_32;
                        if (v24 == 0) {
                            v25 = 0;
                        } else {
                            v27 = v24 - 1;
                            v26 = (void *)a1->f0x40_64;
                            v28 = v27 & v22;
                            for (;;) {
                                v29 = ((char *)(v26)) + (uint64_t)v28 * 48;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v31 != 0), 0)) {
                                    v32 = (uint16_t)v31;
                                    for (;;) {
                                        *(uint32_u *)local_70 = v32;
                                        if (*(uint16_u *)(((char *)(v29)) + ((uint64_t)ctz32(v32) << 1) + 16) == v16) goto break_b30;
                                        v33 = *(uint32_u *)local_70;
                                        v34 = (v33 - 1) & v33;
                                        if (v34 == 0) break;
                                        v32 = v34;
                                    }
                                }
                                v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                if (v35 != 0) break;
                                v28 = (v28 + 1) & v27;
                            }
                            v36 = a1->f0x34_32;
                            if (__builtin_expect(!!(v36 != v24 * 1392 / 100), 0)) {
                                v37 = ctz32(v35);
                                *(uint8_t *)(((char *)(v29)) + v37) = v23;
                                a1->f0x34_32 = a1->f0x34_32 + 1;
                                v38 = (v28 << 4) | v37;
                                v39 = (void *)a1->f0x40_64;
                                v40 = a1->f0x30_32 << 4;
                                if (v38 == v40) {
                                    v41 = v38;
                                } else {
                                    v41 = v38;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 48 + (v41 & 0xf)))) break;
                                        v42 = v41 + 1;
                                        if (v40 == v42) {
                                            v41 = v40;
                                            break;
                                        }
                                        v41 = v42;
                                    }
                                }
                                *(uint16_u *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 48 + ((uint64_t)(v41 & 0xf) << 1) + 16) = v16;
                                break;
                            }
                            v25 = v36;
                        }
                        *(uint16_u *)local_70 = v12;
                        sub_143b5f8b0(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 48)), v25 << 1);
                        v12 = *(uint16_u *)local_70;
                    }
                break_b30:
                    v13 = v13 + 1;
                } while (v13 != v10);
            continue_b31:
                v3 = ((char *)(v3)) + 4;
            } while (v3 != v4);
        }
    }
    return v1;
}

void sub_143b73ab0(struct s_143b73ab0_0 *a1)
{
    uint32_t v1;
    struct s_143b73750_0 *v2;
    uint64_t v3;

    if (a1->f0x40_8 != 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143b73750_0 *)a1->f0x28_64;
    v3 = (uint64_t)v1 * 880;
    for (;;) {
        if ((uint8_t)sub_143b73750(v2) == 0) break;
        if (v3 == 880) {
            return;
        }
        v2 = ((struct s_143b73750_0 *)(((char *)((void *)v2)) + 880));
        v3 = v3 - 880;
    }
    a1->f0x60_8 = 1;
    return;
}

void sub_143b73b00(uint32_t a1)
{
    int32_t v1, v17, v18, v19, v20, v23, v24;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v21, v30, v31;
    void *v12, *v13, *v15, *v16, *v25, *v26, *v27, *v28, *v29, *v32, *v33, *v34, *v35, *v36, *v37, *v38;
    uint128_t v22;

    v1 = *(uint32_u *)&g_149277590;
    v2 = (uint64_t)v1 * 1040;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1040;
    *(uint32_u *)&g_149277590 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_1492775a0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_1492775a0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 1040;
    } while (v9 != v10);
    if (v1 == 0) {
        return;
    }
    v11 = v2 + (uint64_t)g_1492775a0;
    v12 = (void *)g_1492775a0;
    do {
        v13 = ((char *)(v12)) + 16;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b22;
            v16 = ((char *)(v13)) + (v14 << 6);
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)&g_149277590 - 1;
            v19 = v17 >> 7;
            for (;;) {
                v20 = v19 & v18;
                v21 = (uint64_t)v20 * 1040 + (uint64_t)g_1492775a0;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v17 & 0x7f;
            v25 = (void *)(v21 + (v24 << 6));
            v26 = ((char *)(v25)) + 40;
            *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)v16;
            v27 = ((char *)(v25)) + 32;
            *(ptr_u *)v27 = v26;
            v28 = ((char *)(v25)) + 24;
            *(uint64_u *)v28 = 10;
            v29 = ((char *)(v16)) + 8;
            v30 = *(uint64_u *)v29;
            v31 = (uint32_t)(v30 >> 32);
            if (__builtin_expect(!!((((uint32_t)v30 > 10) | ((uint32_t)(v30 >> 32) == 0)) != 1), 1)) {
                if ((uint32_t)(v30 >> 32) < 11) {
                    v32 = v26;
                } else {
                    v32 = (void *)sub_144d9c140(4, v31 << 2);
                    if (__builtin_expect(!!(v32 == NULL), 0)) {
                        v32 = v26;
                    }
                    *(ptr_u *)v27 = v32;
                    *(uint32_u *)v28 = (uint32_t)(v30 >> 32);
                    v31 = *(uint32_u *)(((char *)(v16)) + 12);
                }
                v33 = ((char *)(v16)) + 16;
                memcpy(v32, ((void *)(*(uint64_u *)v33)), (uint64_t)(uint32_t)v31 << 2);
                v34 = *(ptr_u *)v27;
                *(uint64_u *)v28 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (((v34 == NULL) | (v26 == v34)) == 0) {
                    sub_144d9c130(((uint64_t)(v34)));
                }
            } else {
                *(uint64_u *)v28 = v30;
                v33 = ((char *)(v16)) + 16;
            }
            *(ptr_u *)v27 = v26;
            v35 = ((char *)(v16)) + 24;
            v36 = ((char *)(v16)) + 16;
            v37 = *(ptr_u *)v36;
            if (v35 != v37) {
                *(ptr_u *)v27 = v37;
                *(ptr_u *)v33 = v35;
            }
            *(uint32_u *)v29 = 10;
            *(uint8_t *)v15 = 128;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v38 = *(ptr_u *)v36;
            if (((v38 == NULL) | (v35 == v38)) == 0) {
                sub_144d9c130(((uint64_t)(v38)));
            }
            *(uint32_u *)v29 = 10;
            *(uint64_u *)v36 = 0;
        continue_b22:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = ((char *)(v12)) + 1040;
    } while ((uint64_t)v12 != v11);
    return;
}

void sub_143b73da0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_143b73da0_32 *v4;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        v2 = (void *)sub_1455b05b0(*(uint64_u *)a2);
        if (v2 == NULL) {
            return;
        }
        a2 = a1;
        v3 = v2;
    } else {
        v3 = (void *)sub_145464e40(v1);
        if (v3 == NULL) {
            return;
        }
        v2 = ((char *)(v3)) + 272;
    }
    *(uint64_u *)a2 = *(uint64_u *)v2;
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
    *(uint32_u *)a3 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
    return;
}

void sub_143b73e10(struct s_143b73e10_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v14;
    void *v2, *v10, *v12, *v13;
    uint64_t v6, v16;
    struct s_143b73e10_32 *v7;
    struct s_143b73e10_33 *v9;
    bool v15;

    a1->f0x8_64 = a2;
    sub_143b73da0(a1, ((char *)((void *)a1)) + 8, ((char *)((void *)a1)) + 48);
    v1 = a1->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x28_64;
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
    v7 = ((struct s_143b73e10_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = v7->f0xc_32;
        if (v8 != 0) {
            v9 = (struct s_143b73e10_33 *)v7->f0x10_64;
            v10 = ((char *)((void *)v9)) + (uint64_t)v8 * 72;
            do {
                v11 = v9->f0x1c_32;
                if (v11 == 0) goto continue_b13;
                v12 = (void *)v9->f0x20_64;
                v13 = ((char *)(v12)) + (uint64_t)v11 * 24;
                do {
                    sub_143b73da0(v12, ((char *)(v12)) + 8, ((char *)(v12)) + 20);
                    v12 = ((char *)(v12)) + 24;
                } while (v12 != v13);
            continue_b13:
                v9 = ((struct s_140384c90_32 *)(((char *)((void *)v9)) + 72));
            } while (v9 != v10);
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b22;
        }
        v14 = v4 + 1;
        for (;;) {
            v15 = v14 == v3;
            if (v14 >= v3) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) goto continue_b22;
            v14 = v14 + 1;
        }
        v14 = v3;
    continue_b22:
        v16 = (uint64_t)(v14 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v14 & 0xf) * 24;
        v7 = (struct s_143b73e10_32 *)(v16 + 16);
        v4 = v14;
    } while (v16 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 400 + a1->f0x28_64);
    return;
}

void sub_143b73fa0(struct s_143b73fa0_0 *a1)
{
    a1->f0x10_64 = ((uint64_t)(sub_140db67a0(a1->f0x4_32)));
    return;
}

void sub_143b73fc0(struct s_143b73fc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143b73fa0_0 *v2;
    uint64_t v3;

    a1->f0x14_32 = a2;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_143b73fa0_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_143b73fa0(v2);
            v2 = ((struct s_140b79aa0_1 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    return;
}

void sub_143b74000(struct s_143b74000_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x8_32 < (int32_t)a1->f0x4_32), 0)) {
        a1->f0x8_32 = 100;
    }
    return;
}

void sub_143b74020(struct s_143b74020_0 *a1, uint32_t a2)
{
    int32_t v1, v10, v12;
    uint64_t v2, v3, v8;
    uint32_t v4, v7, v11, v13;
    void *v5, *v6, *v9;
    float v14, v15;

    a1->f0x18_32 = a2;
    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 * 12 - 12;
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = (void *)a1->f0x8_64;
            v6 = ((char *)(v5)) + v2;
            v7 = *(uint32_u *)v6;
            if (v7 - 7 >= 7) {
                v8 = v3 - 2;
                if (v8 == (uint32_t)sub_143b74130(a1->f0x4_32, v5, v7)) {
                    sub_143b74000(((struct s_1400f9050_37 *)(v6)));
                    v9 = ((char *)(v6)) + 4;
                    v10 = *(uint32_u *)v9 + v4;
                    if (v10 < 101) {
                        v11 = v10;
                        goto continue_b7;
                    }
                    v12 = 100 - v4;
                    v13 = ~(v12 >> 31) & v12;
                    *(uint32_u *)v9 = v13;
                    v11 = v13 + v4;
                    goto continue_b7;
                }
            }
            v11 = v4;
        continue_b7:
            v3 = v3 - 1;
            v2 = v2 - 12;
            v4 = v11;
        } while (v3 > 1);
    }
    v14 = a1->f0x10_f32;
    if (__builtin_expect(!!(!(v14 >= 0.0f)), 0)) {
        if (!(1.0f >= v14)) {
            a1->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
        }
    }
    v15 = a1->f0x14_f32;
    if (__builtin_expect(!!(!(v15 >= 0.0f)), 0)) {
        if (!(1.0f >= v15)) {
            a1->f0x14_32 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
        }
    }
    return;
}

int32_t sub_143b74130(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a2 != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v1), 1)) {
            return 0xffffffff;
        }
        a2 = ((char *)(a2)) + 12;
    }
    return v1;
}

void sub_143b74160(void)
{
    sub_145ef9420(); return;
}

uint64_t sub_143b74170(uint32_t a1)
{
    struct s_143b74170_32 *v1;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_142ebe220_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0x178_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x180_64;
    } else {
        v4 = (void *)v1->f0x180_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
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
    return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
}

void sub_143b74250(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 != 8), 1)) {
        return;
    }
    memset(&g_14927f978, 0, (uint64_t)*(uint32_u *)&g_14927f974 << 2);
    memset(&g_14927f9fc, 0, (uint64_t)*(uint32_u *)&g_14927f9f8 << 2);
    v1 = (uint64_t)*(uint32_u *)&g_14927f9d4 << 2;
    *(uint64_u *)&g_14927fa20 = 0x6400000064;
    *(uint64_u *)(((char *)((void *)&g_14927fa20)) + 8) = 0x6400000064;
    *(uint64_u *)&g_14927fa30 = 0x6400000064;
    *(uint32_u *)&g_14927fa38 = 100;
    memset(&g_14927f9d8, 0, v1);
    v2 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    sub_143b743c0(__noarg, __noarg);
    sub_145da2740();
    sub_145da26c0();
    sub_145da2830();
    sub_145da2640();
    sub_145da28b0();
    sub_145da1f70();
    sub_145da1ff0();
    sub_145da2070();
    sub_145da20f0();
    sub_145da2170();
    sub_145da21f0();
    sub_145da1df0();
    sub_145da1c70();
    sub_145da1d70();
    sub_145da1e70();
    sub_145da1ef0();
    sub_145da1cf0();
    sub_145da2400();
    sub_145da2480();
    sub_145da2500();
    sub_145da2580();
    sub_145da2930();
    sub_145ac25a0();
    sub_145af46e0();
    sub_145bc9f20();
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab687d8)), ((struct s_141bf2af0_1 *)(&g_14928d7f0)));
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab68818)), ((struct s_141bf2af0_1 *)(&g_14928d818)));
    v3 = *(uint32_u *)(*(uint64_u *)&g_14928d888 + 12);
    if (__builtin_expect(!!(*(uint32_u *)&g_14a9ec5a0 < v3), 0)) {
        sub_145da29b0(v3);
    }
    sub_141437c60(); return;
}

void sub_143b743c0(uint64_t a1, uint64_t a2)
{
    *(uint8_t *)&g_146c133ec = (uint8_t)sub_1409d3e70(0x3b5aa5df, (a2 & 0xffffffffffffff00) | *(uint8_t *)&g_146c133ec);
    return;
}

void sub_143b743e0(uint32_t a1)
{
    uint64_t v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_14591efb0_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_14591efb0_0 *v7;
    struct s_14591efb0_0 *v8;
    struct s_14591efb0_0 *v9;
    struct s_14591efb0_0 *v10;
    struct s_14591efb0_0 *v11;
    struct s_14591efb0_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_14591efb0_0 *v23;

    if (__builtin_expect(!!(a1 != 4), 1)) {
        return;
    }
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab687d8)), ((struct s_140268ef0_32 *)(&g_14928d7f0)));
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab68818)), ((struct s_140268ef0_32 *)(&g_14928d818)));
    sub_141437750();
    *(uint32_u *)&g_14a9ec5a4 = 0;
    v1 = *(uint64_u *)&g_14a9ec5a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a9ec5a8 = 0;
    *(uint32_u *)&g_14a9ec5a0 = 0;
    sub_141437e60();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc0));
    *(uint64_u *)&g_1492defc8 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928d888));
    *(uint64_u *)&g_1492defc0 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276d08));
    *(uint64_u *)&g_14928d888 = 0;
    if (v5 != NULL) {
        sub_14591efb0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928d880));
    *(uint64_u *)&g_149276d08 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa60));
    *(uint64_u *)&g_14928d880 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14591efb0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa68));
    *(uint64_u *)&g_14926aa60 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14591efb0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa70));
    *(uint64_u *)&g_14926aa68 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14591efb0(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa78));
    *(uint64_u *)&g_14926aa70 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_14591efb0(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa80));
    *(uint64_u *)&g_14926aa78 = 0;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_14591efb0(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa88));
    *(uint64_u *)&g_14926aa80 = 0;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_14591efb0(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa28));
    *(uint64_u *)&g_14926aa88 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa10));
    *(uint64_u *)&g_14926aa28 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa20));
    *(uint64_u *)&g_14926aa10 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa30));
    *(uint64_u *)&g_14926aa20 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa58));
    *(uint64_u *)&g_14926aa30 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa18));
    *(uint64_u *)&g_14926aa58 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275068));
    *(uint64_u *)&g_14926aa18 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275070));
    *(uint64_u *)&g_149275068 = 0;
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275078));
    *(uint64_u *)&g_149275070 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275080));
    *(uint64_u *)&g_149275078 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928db88));
    *(uint64_u *)&g_149275080 = 0;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_14591efb0(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
    }
    *(uint64_u *)&g_14928db88 = 0;
    sub_143b74880();
    sub_143b74160();
    sub_143b73250(); return;
}

void sub_143b74880(void)
{
    struct s_143b74880_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11, v12, v14;
    void *v5, *v7;
    uint64_t v10, v13, v15;
    bool v16;

    sub_143c638c0();
    sub_143b749d0();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928dac0));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v11 & 0x1ffff;
            v14 = v11 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v10 == v15;
                if (v10 != v15) {
                    v10 = v16 ? v10 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928dac0));
        if (v1 == NULL) {
            *(uint64_u *)&g_14928dac0 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_14928dac0 = 0;
    return;
}

void sub_143b749d0(void)
{
    sub_1452d56f0(((struct s_1404dfad0_0 *)(&g_14a95151c))); return;
}

void *sub_143b749e0(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v21, v22, v23, v26;
    void *v2, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v17, v19, v20, v27;
    uint128_t v25;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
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
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = ((char *)(v2)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

void sub_143b74b60(struct s_143b74b60_0 *a1)
{
    struct s_143b74b60_32 *v1;
    struct s_143b74b60_33 *v2;
    struct s_143b74b60_34 *v3;
    int32_t v4, v23;
    float v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v24, v25;
    struct s_143b74b60_35 *v7;
    struct s_143b74b60_36 *v10;
    struct s_143b74b60_37 *v13;
    struct s_143b74b60_38 *v16;
    struct s_143b74b60_39 *v19;
    struct s_143b74b60_40 *v22;

    v1 = ((struct s_14001cf20_0 *)(*(ptr_u *)&g_14927f7a8));
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1492defc0));
    v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa30));
    *(uint128_u *)&a1->f0x10_32 = 0;
    v4 = v1->f0x48_32 - v2->f0xc_32 + v2->f0x10_32;
    *(uint128_u *)&a1->f0x4_32 = 0;
    a1->f0x0_32 = ~(v4 >> 31) & v4;
    v5 = (float)(int64_t)(uint64_t)v3->f0xc_32;
    v6 = (float)(int64_t)(uint64_t)v3->f0x10_32 / v5;
    if (__builtin_expect(!!(v6 > 0.75f), 0)) {
        a1->f0x4_32 = f32_to_i32_trunc((v6 + -0.75f) * v5);
    }
    v7 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa20));
    v8 = (float)(int64_t)(uint64_t)v7->f0xc_32;
    v9 = (float)(int64_t)(uint64_t)v7->f0x10_32 / v8;
    if (__builtin_expect(!!(v9 > 0.75f), 0)) {
        a1->f0x8_32 = f32_to_i32_trunc((v9 + -0.75f) * v8);
    }
    v10 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa58));
    v11 = (float)(int64_t)(uint64_t)v10->f0xc_32;
    v12 = (float)(int64_t)(uint64_t)v10->f0x10_32 / v11;
    if (__builtin_expect(!!(v12 > 0.75f), 0)) {
        a1->f0xc_32 = f32_to_i32_trunc((v12 + -0.75f) * v11);
    }
    v13 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa10));
    v14 = (float)(int64_t)(uint64_t)v13->f0xc_32;
    v15 = (float)(int64_t)(uint64_t)v13->f0x10_32 / v14;
    if (__builtin_expect(!!(v15 > 0.75f), 0)) {
        a1->f0x10_32 = f32_to_i32_trunc((v15 + -0.75f) * v14);
    }
    v16 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa18));
    v17 = (float)(int64_t)(uint64_t)v16->f0xc_32;
    v18 = (float)(int64_t)(uint64_t)v16->f0x10_32 / v17;
    if (__builtin_expect(!!(v18 > 0.75f), 0)) {
        a1->f0x14_32 = f32_to_i32_trunc((v18 + -0.75f) * v17);
    }
    v19 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa28));
    v20 = (float)(int64_t)(uint64_t)v19->f0xc_32;
    v21 = (float)(int64_t)(uint64_t)v19->f0x10_32 / v20;
    if (v21 > 0.75f) {
        a1->f0x18_32 = f32_to_i32_trunc((v21 + -0.75f) * v20);
    }
    v22 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149276e58));
    v23 = *(uint32_u *)&g_14927fb4c + v22->f0x10_32 - *(uint32_u *)&g_149281f60;
    v24 = (float)(int64_t)(uint64_t)v22->f0xc_32;
    v25 = (float)(~(v23 >> 31) & v23) / v24;
    if (__builtin_expect(!!(v25 > 0.9f), 0)) {
        a1->f0x1c_32 = f32_to_i32_trunc((v25 + -0.9f) * v24);
    }
    return;
}

void sub_143b74d80(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v27;
    uint64_t v5, v16, v37;
    void *v6;
    struct s_143b74d80_32 *v7, *v8;
    float v9, v10, v30, v31;
    struct s_143b74d80_33 *v11, *v12;
    uint8_t v13, v14, v34, v35;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v36, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47;
    struct s_143b74d80_34 *v28;
    struct s_143b74d80_35 *v29;
    struct s_143b74d80_36 *v32;
    struct s_143b74d80_37 *v33;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a3 - 1;
    local_90 = (uint64_t)a4;
    local_80 = a3;
    local_88 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 2;
            v6 = ((char *)(a1)) + (v4 << 4);
            v7 = ((struct s_143b74d80_32 *)(*(ptr_u *)(((char *)(v6)) + 16)));
            v8 = ((struct s_143b74d80_32 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            v9 = v7->f0x34_f32;
            v10 = v8->f0x34_f32;
            if (__builtin_expect(!!(v9 != v10), 0)) {
                if (!(v9 > v10)) goto continue_b9;
            } else {
                v11 = (struct s_143b74d80_33 *)v7->f0x20_64;
                v12 = (struct s_143b74d80_33 *)v8->f0x20_64;
                v13 = v11->f0x173_8;
                v14 = v12->f0x173_8;
                if (__builtin_expect(!!(v13 != 1 || v14 != 0), 1)) {
                    if (v13 == 0 && v14 != 0) goto continue_b9;
                    v15 = *(uint128_t *)sub_14501bc70(v11);
                    v16 = ((uint64_t)(sub_14501bc70(v12)));
                    v17 = v_shl32x4((uint128_t)v8->f0x40_64, 5);
                    v18 = v_fadd32x4(v_sitof32x4(v_add32x4(v17, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v17));
                    v19 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v18, v18, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v16));
                    v20 = v_shl32x4((uint128_t)v7->f0x40_64, 5);
                    v21 = v_fadd32x4(v_sitof32x4(v_add32x4(v20, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v20));
                    v22 = v_fmul32x4(v19, v19);
                    v23 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v21, v21, 0, 1, 4, 4), v_fneg32x4(v15));
                    v24 = v_fmul32x4(v23, v23);
                    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b9;
                }
            }
            v7 = v8;
            v3 = v5 + 1;
        continue_b9:
            *(ptr_u *)(((char *)(a1)) + (v4 << 3)) = v7;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint64_u *)(((char *)(a1)) + (v2 << 3)) = *(uint64_u *)(((char *)(a1)) + (a3 << 3) - 8);
        v3 = v1;
    }
    if (v3 <= a2) {
        v27 = v3;
    } else {
        do {
            v28 = ((struct s_143b74d80_34 *)(*(ptr_u *)a4));
            v27 = (v3 - 1) >> 1;
            v29 = ((struct s_143b74d80_35 *)(*(ptr_u *)(((char *)(a1)) + (v27 << 3))));
            v30 = v29->f0x34_f32;
            v31 = v28->f0x34_f32;
            if (v30 != v31) {
                if (v30 > v31) goto continue_b29;
            } else {
                v32 = (struct s_143b74d80_36 *)v29->f0x20_64;
                v33 = (struct s_143b74d80_37 *)v28->f0x20_64;
                v34 = v32->f0x173_8;
                v35 = v33->f0x173_8;
                if (v34 == 1 && v35 == 0) goto continue_b29;
                if (v34 != 0 || v35 == 0) {
                    v36 = *(uint128_t *)sub_14501bc70(v32);
                    v37 = ((uint64_t)(sub_14501bc70(v33)));
                    v38 = v_shl32x4((uint128_t)v28->f0x40_64, 5);
                    v39 = v_fadd32x4(v_sitof32x4(v_add32x4(v38, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v38));
                    v40 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v39, v39, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v37));
                    v41 = v_shl32x4((uint128_t)v29->f0x40_64, 5);
                    v42 = v_fadd32x4(v_sitof32x4(v_add32x4(v41, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v41));
                    v43 = v_fmul32x4(v40, v40);
                    v44 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v42, v42, 0, 1, 4, 4), v_fneg32x4(v36));
                    v45 = v_fmul32x4(v44, v44);
                    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b29;
                }
            }
            v27 = v3;
            *(uint64_u *)(((char *)(a1)) + (v27 << 3)) = *(uint64_u *)a4;
            return;
        continue_b29:
            *(ptr_u *)(((char *)(a1)) + (v3 << 3)) = v29;
            v3 = v27;
        } while (v3 > a2);
    }
    *(uint64_u *)(((char *)(a1)) + (v27 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_143b75030(void *a1, void *a2, void *a3)
{
    struct s_143b75030_32 *v1, *v2, *v21, *v39;
    float v3, v4, v22, v40;
    struct s_143b75030_33 *v5, *v6, *v23, *v24, *v41, *v42;
    uint8_t v7, v8, v25, v26, v43, v44;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint64_t v10, v28, v46;

    v1 = ((struct s_143b75030_32 *)(*(ptr_u *)a2));
    v2 = ((struct s_143b75030_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x34_f32;
    v4 = v2->f0x34_f32;
    if (v3 != v4) {
        if (!(v3 > v4)) goto L_b7;
    } else {
        v5 = (struct s_143b75030_33 *)v1->f0x20_64;
        v6 = (struct s_143b75030_33 *)v2->f0x20_64;
        v7 = v5->f0x173_8;
        v8 = v6->f0x173_8;
        if (v7 != 1 || v8 != 0) {
            if (v7 == 0 && v8 != 0) goto L_b7;
            v9 = *(uint128_t *)sub_14501bc70(v5);
            v10 = ((uint64_t)(sub_14501bc70(v6)));
            v11 = v_shl32x4((uint128_t)v2->f0x40_64, 5);
            v12 = v_shl32x4((uint128_t)v1->f0x40_64, 5);
            v13 = v_fadd32x4(v_sitof32x4(v_add32x4(v11, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v11));
            v14 = v_fadd32x4(v_sitof32x4(v_add32x4(v12, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v12));
            v15 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v13, v13, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v10));
            v16 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v14, v14, 0, 1, 4, 4), v_fneg32x4(v9));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmul32x4(v15, v15);
            v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b7;
        }
    }
    *(ptr_u *)a2 = v2;
    *(ptr_u *)a1 = v1;
    v1 = ((struct s_143b75030_32 *)(*(ptr_u *)a2));
    v3 = v1->f0x34_f32;
L_b7:
    v21 = ((struct s_143b75030_32 *)(*(ptr_u *)a3));
    v22 = v21->f0x34_f32;
    if (v22 != v3) {
        if (!(v22 > v3)) {
            return;
        }
    } else {
        v23 = (struct s_143b75030_33 *)v21->f0x20_64;
        v24 = (struct s_143b75030_33 *)v1->f0x20_64;
        v25 = v23->f0x173_8;
        v26 = v24->f0x173_8;
        if (v25 != 1 || v26 != 0) {
            if (v25 == 0 && v26 != 0) {
                return;
            }
            v27 = *(uint128_t *)sub_14501bc70(v23);
            v28 = ((uint64_t)(sub_14501bc70(v24)));
            v29 = v_shl32x4((uint128_t)v1->f0x40_64, 5);
            v30 = v_shl32x4((uint128_t)v21->f0x40_64, 5);
            v31 = v_fadd32x4(v_sitof32x4(v_add32x4(v29, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v29));
            v32 = v_fadd32x4(v_sitof32x4(v_add32x4(v30, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v30));
            v33 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v31, v31, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v28));
            v34 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v32, v32, 0, 1, 4, 4), v_fneg32x4(v27));
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmul32x4(v33, v33);
            v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
    }
    *(ptr_u *)a3 = v1;
    *(ptr_u *)a2 = v21;
    v39 = ((struct s_143b75030_32 *)(*(ptr_u *)a1));
    v40 = v39->f0x34_f32;
    if (v22 != v40) {
        if (!(v22 > v40)) {
            return;
        }
    } else {
        v41 = (struct s_143b75030_33 *)v21->f0x20_64;
        v42 = (struct s_143b75030_33 *)v39->f0x20_64;
        v43 = v41->f0x173_8;
        v44 = v42->f0x173_8;
        if (v43 != 1 || v44 != 0) {
            if (v43 == 0 && v44 != 0) {
                return;
            }
            v45 = *(uint128_t *)sub_14501bc70(v41);
            v46 = ((uint64_t)(sub_14501bc70(v42)));
            v47 = v_shl32x4((uint128_t)v39->f0x40_64, 5);
            v48 = v_shl32x4((uint128_t)v21->f0x40_64, 5);
            v49 = v_fadd32x4(v_sitof32x4(v_add32x4(v47, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v47));
            v50 = v_fadd32x4(v_sitof32x4(v_add32x4(v48, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v48));
            v51 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v49, v49, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v46));
            v52 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v50, v50, 0, 1, 4, 4), v_fneg32x4(v45));
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fmul32x4(v51, v51);
            v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
    }
    *(ptr_u *)a2 = v39;
    *(ptr_u *)a1 = v21;
    return;
}

int8_t sub_143b75370(void)
{
    struct s_145254e00_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    sub_144f8c5c0(&local_18);
    v1 = (struct s_145254e00_0 *)sub_144ded1e0(&g_14a024230);
    local_28 = local_18;
    return sub_145254e00(v1, &local_28, (__clobbered_r8 & 0xffffffffffff0000) | 120, 0);
}

void sub_143b753c0(struct s_143b753c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0x61_8 == 0) {
        sub_143b75410(a1);
    }
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_145070610(((struct s_1402ad2d0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_143b75410(struct s_143b75410_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint32_t v6;
    struct s_143b75410_32 *v7;
    uint32_t local_3c;

    a1->f0x60_8 = 1;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        a1->f0x61_8 = 1;
        return;
    }
    v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
    v3 = 0;
    do {
        v4 = (void *)a1->f0x38_64;
        v5 = ((char *)(v4)) + v3;
        v6 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v6 != 0) {
            v7 = (struct s_143b75410_32 *)sub_144e929d0(*(uint32_u *)v5);
            if (v7 != NULL) {
                sub_14115b1e0(((struct s_1405e81e0_0 *)(&local_3c)), v7->f0x60_64, v6);
                v4 = (void *)a1->f0x38_64;
                if (__builtin_expect(!!(local_3c == 0), 0)) {
                    *(uint32_u *)(((char *)(v4)) + v3 + 4) = 0;
                }
            }
        }
        if ((uint8_t)sub_1451e7ff0(((struct s_1404dfad0_0 *)(((char *)(v4)) + v3 + 8))) == 0) {
            return;
        }
        v3 = v3 + 12;
    } while (v2 != v3);
    a1->f0x61_8 = 1;
    return;
}

void sub_143b754b0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143b754b0_32 *v5;

    v1 = *(uint32_u *)&g_14927fa5c;
    *(uint32_u *)&g_14927fa6c = 0;
    *(uint32_u *)&g_146c133b4 = 0xffffffff;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fa60;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_143b754b0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            sub_145588720(v5->f0x5c_32, ((void *)(v5->f0x60_64)));
            v4 = v4 + 8;
            v5->f0xcc_32 = *(uint32_u *)&g_14abbef40;
        } while (v3 != v4);
    }
    return;
}

void sub_143b75520(uint64_t a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v7, v9, v12, v14, v16, v18, v21, v23, v26, v28, v31, v33, v36, v38, v41, v43, v47,
        v49, v50, v53, v55, v56, v59, v61, v62;
    struct s_143b75520_34 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_143b75520_37 *v8, *v10;
    struct s_141c86590_16 *v11;
    struct s_143b75520_40 *v13, *v15;
    struct s_143b75520_43 *v17, *v19;
    struct s_141c86590_16 *v20;
    struct s_143b75520_45 *v22, *v24;
    struct s_141c86590_16 *v25;
    struct s_143b75520_48 *v27, *v29;
    struct s_141c86590_16 *v30;
    struct s_143b75520_51 *v32, *v34;
    struct s_141c86590_16 *v35;
    struct s_143b75520_54 *v37, *v39;
    struct s_141c86590_16 *v40;
    struct s_143b75520_57 *v42, *v44;
    struct s_143b75520_58 *v45;
    struct s_143b75520_59 *v46, *v48;
    struct s_143b75520_60 *v51;
    struct s_143b75520_61 *v52, *v54;
    struct s_143b75520_62 *v57;
    struct s_143b75520_63 *v58, *v60;
    uint8_t local_1d1[17];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_1d1[9] = a1;
    *(ptr_u *)local_60 = local_1d1;
    *(ptr_u *)&local_60[8] = (void *)sub_143b760b0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xff00d61f, 0);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_143b75520_34 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_143b760c0;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_80 = local_1d1;
    *(ptr_u *)v2 = v5;
    *(ptr_u *)&local_80[8] = (void *)sub_143b760e0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x34970250, 0);
    sub_141902fd0(v1, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v8 = ((struct s_1401457e0_40 *)(*(ptr_u *)v7));
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_143b75520_37 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_1402ee060;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_a0 = local_1d1;
    *(ptr_u *)v7 = v10;
    *(ptr_u *)&local_a0[8] = (void *)sub_143b760f0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xd524669d, 0);
    sub_141794930(3);
    sub_141902fd0(v6, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v13 = ((struct s_1401457e0_40 *)(*(ptr_u *)v12));
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_143b75520_40 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_1402ee060;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_c0 = local_1d1;
    *(ptr_u *)v12 = v15;
    *(ptr_u *)&local_c0[8] = (void *)sub_143b76100;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1d1[1] = ((uint64_u)(sub_141c86590(local_c0, 0xb75c6dab, 0)));
    sub_141902fd0(v6, 1);
    sub_141902fd0(v11, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v17 = ((struct s_1401457e0_40 *)(*(ptr_u *)v16));
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_143b75520_43 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_1402ee060;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_e0 = local_1d1;
    *(ptr_u *)v16 = v19;
    *(ptr_u *)&local_e0[8] = (void *)sub_143b76110;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v20 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x54e589da, 0);
    sub_141902fd0(v11, 1);
    sub_1412ec180(23, 0, 0);
    v21 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v22 = ((struct s_1401457e0_40 *)(*(ptr_u *)v21));
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_143b75520_45 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_143b76120;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    *(ptr_u *)local_100 = local_1d1;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[8] = (void *)sub_14100eb80;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v25 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x2b7fd8c9, 0);
    sub_141902fd0(v6, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v27 = ((struct s_1401457e0_40 *)(*(ptr_u *)v26));
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_143b75520_48 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_1402ee060;
        v29->f0x58_64 = (uint64_t)sub_140004380;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v26 = v29;
    *(ptr_u *)local_120 = local_1d1;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[8] = (void *)sub_1403ada00;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v30 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0xf251cccb, 0);
    sub_141902fd0(v6, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v31 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v32 = ((struct s_1401457e0_40 *)(*(ptr_u *)v31));
    if (v32 != NULL) {
        v33 = v32->f0x60_64;
        if (v33 != 0) {
            ((fn_t)v33)(((uint64_t)v32 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 104);
    }
    v34 = (struct s_143b75520_51 *)sub_144f97130(104);
    if (v34 != NULL) {
        v34->f0x50_64 = (uint64_t)sub_1402ee060;
        v34->f0x58_64 = (uint64_t)sub_140004380;
        v34->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v31 = v34;
    *(ptr_u *)local_140 = local_1d1;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[8] = (void *)sub_1400404e0;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v35 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0x98b34d88, 0);
    sub_141902fd0(v6, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v36 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v37 = ((struct s_1401457e0_40 *)(*(ptr_u *)v36));
    if (v37 != NULL) {
        v38 = v37->f0x60_64;
        if (v38 != 0) {
            ((fn_t)v38)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 104);
    }
    v39 = (struct s_143b75520_54 *)sub_144f97130(104);
    if (v39 != NULL) {
        v39->f0x50_64 = (uint64_t)sub_1402ee060;
        v39->f0x58_64 = (uint64_t)sub_140004380;
        v39->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v36 = v39;
    *(ptr_u *)local_160 = local_1d1;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[8] = (void *)sub_140511a10;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v40 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0xe1c4b2ea, 0);
    sub_141902fd0(((void *)(*(uint64_u *)&local_1d1[1])), 1);
    sub_141902fd0(v11, 1);
    sub_141902fd0(v30, 1);
    sub_141902fd0(v25, 1);
    sub_141902fd0(v35, 1);
    sub_141902fd0(v20, 1);
    *(uint8_t *)(((char *)(sub_1412ec1f0())) + 244) = 1;
    v41 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v42 = ((struct s_1401457e0_40 *)(*(ptr_u *)v41));
    if (v42 != NULL) {
        v43 = v42->f0x60_64;
        if (v43 != 0) {
            ((fn_t)v43)(((uint64_t)v42 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 104);
    }
    v44 = (struct s_143b75520_57 *)sub_144f97130(104);
    if (v44 != NULL) {
        v44->f0x50_64 = (uint64_t)sub_1402ee060;
        v44->f0x58_64 = (uint64_t)sub_140004380;
        v44->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v41 = v44;
    *(ptr_u *)local_180 = local_1d1;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[8] = (void *)sub_143b76130;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v45 = (struct s_143b75520_58 *)sub_141c86590(local_180, 0xa9b757c0, 0);
    sub_141794930(3);
    sub_141902fd0(v40, 1);
    v45->f0xd9_8 = v45->f0xd9_8 | 4;
    v46 = (struct s_143b75520_59 *)v45->f0xe8_64;
    if (v46 != NULL) {
        v47 = v46->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 104);
    }
    v48 = (struct s_143b75520_59 *)sub_144f97130(104);
    if (v48 != NULL) {
        v48->f0x50_64 = (uint64_t)sub_1402ee060;
        v48->f0x58_64 = (uint64_t)sub_140004380;
        v48->f0x60_64 = (uint64_t)sub_140004380;
    }
    v45->f0xe8_64 = (uint64_t)v48;
    v49 = *(uint64_u *)&g_149281fa8;
    if (v49 != 0) {
        ((fn_t)v49)(&g_149281f70);
    }
    *(ptr_u *)&g_149281f98 = (void *)sub_143b76190;
    *(ptr_u *)&g_149281fa0 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149281fa8 = (void *)sub_140004380;
    v50 = *(uint64_u *)&g_149281ff0;
    if (v50 != 0) {
        ((fn_t)v50)(&g_149281fb0, sub_1422b2820);
    }
    *(ptr_u *)&g_149281fe0 = (void *)sub_143b761a0;
    *(ptr_u *)&g_149281fe8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149281ff0 = (void *)sub_140004380;
    *(uint64_u *)&g_149282010 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_149282018 = v45;
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(23, 0, 1);
    *(ptr_u *)local_1a0 = local_1d1;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143b761b0;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v51 = (struct s_143b75520_60 *)sub_141c86590(local_1a0, 0x84289624, 0);
    sub_141902fd0(v45, 1);
    v51->f0xd9_8 = v51->f0xd9_8 | 4;
    v52 = (struct s_143b75520_61 *)v51->f0xe8_64;
    if (v52 != NULL) {
        v53 = v52->f0x60_64;
        if (v53 != 0) {
            ((fn_t)v53)(((uint64_t)v52 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 104);
    }
    v54 = (struct s_143b75520_61 *)sub_144f97130(104);
    if (v54 != NULL) {
        v54->f0x50_64 = (uint64_t)sub_1402ee060;
        v54->f0x58_64 = (uint64_t)sub_140004380;
        v54->f0x60_64 = (uint64_t)sub_140004380;
    }
    v51->f0xe8_64 = (uint64_t)v54;
    v55 = *(uint64_u *)&g_149282068;
    if (v55 != 0) {
        ((fn_t)v55)(&g_149282030);
    }
    *(ptr_u *)&g_149282058 = (void *)sub_143b76210;
    *(ptr_u *)&g_149282060 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149282068 = (void *)sub_140004380;
    v56 = *(uint64_u *)&g_1492820b0;
    if (v56 != 0) {
        ((fn_t)v56)(&g_149282070, sub_1422b2820);
    }
    *(ptr_u *)&g_1492820a0 = (void *)sub_143b761a0;
    *(ptr_u *)&g_1492820a8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1492820b0 = (void *)sub_140004380;
    *(uint64_u *)&g_1492820d0 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_1492820d8 = v51;
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(23, 0, 1);
    *(ptr_u *)local_1c0 = local_1d1;
    *(ptr_u *)&local_1c0[8] = (void *)sub_143b76220;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v57 = (struct s_143b75520_62 *)sub_141c86590(local_1c0, 0x600a5ce, 0);
    sub_141794930(3);
    sub_141902fd0(v51, 1);
    v57->f0xd9_8 = v57->f0xd9_8 | 4;
    v58 = (struct s_143b75520_63 *)v57->f0xe8_64;
    if (v58 != NULL) {
        v59 = v58->f0x60_64;
        if (v59 != 0) {
            ((fn_t)v59)(((uint64_t)v58 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 104);
    }
    v60 = (struct s_143b75520_63 *)sub_144f97130(104);
    if (v60 != NULL) {
        v60->f0x50_64 = (uint64_t)sub_1402ee060;
        v60->f0x58_64 = (uint64_t)sub_140004380;
        v60->f0x60_64 = (uint64_t)sub_140004380;
    }
    v57->f0xe8_64 = (uint64_t)v60;
    v61 = *(uint64_u *)&g_149282128;
    if (v61 != 0) {
        ((fn_t)v61)(&g_1492820f0);
    }
    *(ptr_u *)&g_149282118 = (void *)sub_143b762a0;
    *(ptr_u *)&g_149282120 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149282128 = (void *)sub_140004380;
    v62 = *(uint64_u *)&g_149282170;
    if (v62 != 0) {
        ((fn_t)v62)(&g_149282130, sub_1422b2820);
    }
    *(ptr_u *)&g_149282160 = (void *)sub_143b762c0;
    *(ptr_u *)&g_149282168 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149282170 = (void *)sub_140004380;
    *(uint64_u *)&g_149282190 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_149282198 = v57;
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(23, 0, 1);
    *(ptr_u *)*(uint64_u *)&local_1d1[9] = v45;
    return;
}

int8_t sub_143b760b0(void)
{
    sub_141437660();
    return 1;
}

int8_t sub_143b760c0(void)
{
    uint64_t v1;

    v1 = sub_1451b3f00();
    return (uint8_t)v1 & *(uint8_t *)&g_149283b50;
}

int8_t sub_143b760e0(void)
{
    sub_140c8f170();
    return 1;
}

int8_t sub_143b760f0(void)
{
    sub_140f68e60();
    return 1;
}

int8_t sub_143b76100(void)
{
    sub_1402ad250();
    return 1;
}

int8_t sub_143b76110(void)
{
    sub_140f8d070();
    return 1;
}

int8_t sub_143b76120(void)
{
    return *(uint8_t *)&g_149273f18;
}

int32_t sub_143b76130(void)
{
    int32_t v1, v2;
    uint32_t v3, v4;

    v1 = *(uint32_u *)&g_14927fa5c;
    v2 = v1 < 8 ? v1 : 8;
    if (v1 >= 1) {
        v3 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_149281f68)), v3, 7, 0);
            v4 = v3 + 1;
            v3 = v4;
        } while ((uint32_t)v2 != v3);
    }
    sub_143b5ddf0();
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_149281f68)), 0xffffffff);
}

void sub_143b76190(void)
{
    sub_143b76470(); return;
}

void sub_143b761a0(void)
{
    sub_143b5de00(); return;
}

int32_t sub_143b761b0(void)
{
    int32_t v1, v2;
    uint32_t v3, v4;

    v1 = *(uint32_u *)&g_14927fb1c;
    v2 = v1 < 8 ? v1 : 8;
    if (v1 >= 1) {
        v3 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_149282028)), v3, 7, 0);
            v4 = v3 + 1;
            v3 = v4;
        } while ((uint32_t)v2 != v3);
    }
    sub_143b5ddf0();
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_149282028)), 0xffffffff);
}

int32_t sub_143b76210(void)
{
    return sub_143b76400();
}

int32_t sub_143b76220(void)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5;

    sub_14554ccc0();
    sub_1402a2c40();
    v1 = *(uint32_u *)&g_14927fafc + *(uint32_u *)&g_14927fb0c + *(uint32_u *)&g_14927fa4c;
    if (v1 >= 1) {
        v2 = v1 < 24 ? v1 : 24;
        v3 = v2 < 8 ? v2 : 8;
        v4 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_1492820e8)), v4, 7, 0);
            v5 = v4 + 1;
            v4 = v5;
        } while (v3 != v4);
    }
    sub_143b5ddf0();
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_1492820e8)), 0xffffffff);
}

void sub_143b762a0(void)
{
    sub_143b762e0();
    sub_143b76340();
    sub_143b763a0(); return;
}

uint64_t sub_143b762c0(void)
{
    sub_145236570();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b5de00)()));
}

void sub_143b762e0(void)
{
    int32_t v1, v3, v8;
    uint32_t v2, v4, v7;
    void *v5;
    struct s_143b762e0_32 *v6;

    v1 = *(uint32_u *)&g_14927fb0c;
    v2 = atomic_add32((uint64_t)&g_146c133dc, 1);
    v3 = v2 + 1;
    if (v3 >= v1) {
        return;
    }
    v4 = v3;
    v5 = *(ptr_u *)&g_14927fb10;
    do {
        v6 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
        if (v6 != NULL) {
            sub_144ebb360(v6->f0x24_32, ((void *)(v6->f0x28_64)));
            v5 = *(ptr_u *)&g_14927fb10;
        }
        v7 = atomic_add32((uint64_t)&g_146c133dc, 1);
        v8 = v7 + 1;
        v4 = v8;
    } while ((int32_t)v4 < v1);
    return;
}

void sub_143b76340(void)
{
    int32_t v1, v3, v6;
    uint32_t v2, v4, v5;
    uint64_t local_18;

    v1 = *(uint32_u *)&g_14927fafc;
    v2 = atomic_add32((uint64_t)&g_146c133d8, 1);
    v3 = v2 + 1;
    v4 = v3;
    while ((int32_t)v4 < v1) {
        local_18 = *(uint64_u *)(*(uint64_u *)&g_14927fb00 + ((uint64_t)v4 << 3));
        sub_143b73290(((struct s_140233cc0_35 *)(&local_18)));
        v5 = atomic_add32((uint64_t)&g_146c133d8, 1);
        v6 = v5 + 1;
        v4 = v6;
    }
    return;
}

void sub_143b763a0(void)
{
    int32_t v1, v3, v8;
    uint32_t v2, v4, v7;
    void *v5;
    struct s_143b70b50_0 *v6;

    v1 = *(uint32_u *)&g_14927fa4c;
    v2 = atomic_add32((uint64_t)&g_146c133a8, 1);
    v3 = v2 + 1;
    if (v3 >= v1) {
        return;
    }
    v4 = v3;
    v5 = *(ptr_u *)&g_14927fa50;
    do {
        v6 = ((struct s_1400f4bb0_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
        if (v6 != NULL) {
            sub_143b70d80(v6);
            v5 = *(ptr_u *)&g_14927fa50;
        }
        v7 = atomic_add32((uint64_t)&g_146c133a8, 1);
        v8 = v7 + 1;
        v4 = v8;
    } while ((int32_t)v4 < v1);
    return;
}

int32_t sub_143b76400(void)
{
    int32_t v1, v3, v9;
    uint32_t v2, v4, v8;
    void *v5;
    struct s_143b76400_32 *v6;
    struct s_143ccb520_0 *v7;

    v1 = *(uint32_u *)&g_14927fb1c;
    v2 = atomic_add32((uint64_t)&g_146c133e0, 1);
    v3 = v2 + 1;
    if (v3 >= v1) {
        return v3;
    }
    v4 = v3;
    v5 = *(ptr_u *)&g_14927fb20;
    do {
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
        if (v6 == NULL) goto continue_b5;
        v7 = (struct s_143ccb520_0 *)sub_144e591d0(v6->f0x9c_32);
        if (v7 != NULL) {
            sub_143ccb520(v7, 0);
            v5 = *(ptr_u *)&g_14927fb20;
        }
    continue_b5:
        v8 = atomic_add32((uint64_t)&g_146c133e0, 1);
        v9 = v8 + 1;
        v4 = v9;
    } while ((int32_t)v4 < v1);
    return v9;
}

void sub_143b76470(void)
{
    int32_t v1, v3, v8;
    uint32_t v2, v4, v7;
    void *v5;
    struct s_143b70860_0 *v6;

    v1 = *(uint32_u *)&g_14927fa5c;
    v2 = atomic_add32((uint64_t)&g_146c133ac, 1);
    v3 = v2 + 1;
    if (v3 >= v1) {
        return;
    }
    v4 = v3;
    v5 = *(ptr_u *)&g_14927fa60;
    do {
        v6 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
        if (v6 != NULL) {
            sub_143b70860(v6);
            v5 = *(ptr_u *)&g_14927fa60;
        }
        v7 = atomic_add32((uint64_t)&g_146c133ac, 1);
        v8 = v7 + 1;
        v4 = v8;
    } while ((int32_t)v4 < v1);
    return;
}

void sub_143b764d0(struct s_143b764d0_0 *a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v8, v10, v11, v14, v16, v17, v20, v22, v23, v25, v26, v28, v31, v32, v34, v36, v38,
        v40, v41, v43, v45, v47;
    struct s_143b764d0_33 *v3, *v5;
    struct s_143b764d0_34 *v6;
    struct s_143b764d0_35 *v7, *v9;
    struct s_143b764d0_36 *v12;
    struct s_143b764d0_37 *v13, *v15;
    struct s_143b764d0_38 *v18;
    struct s_143b764d0_39 *v19, *v21;
    struct s_141c86590_16 *v24;
    struct s_143b764d0_42 *v27, *v29;
    struct s_141c86590_16 *v30;
    struct s_143b764d0_45 *v33, *v35;
    struct s_143b764d0_47 *v37, *v39;
    struct s_143b764d0_49 *v42, *v44;
    struct s_143b764d0_51 *v46, *v48;
    uint8_t local_161[1];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_161;
    *(ptr_u *)&local_60[8] = (void *)sub_143b76de0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xf0b59187, 0);
    sub_141704df0(4);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_143b764d0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_1402ee060;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_80 = local_161;
    *(ptr_u *)v2 = v5;
    *(ptr_u *)&local_80[8] = (void *)sub_143b76e00;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_143b764d0_34 *)sub_141c86590(local_80, 0xe22327b6, 0);
    sub_141704df0(4);
    v6->f0xd9_8 = v6->f0xd9_8 | 4;
    v7 = (struct s_143b764d0_35 *)v6->f0xe8_64;
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_143b764d0_35 *)sub_144f97130(104);
    if (v9 != NULL) {
        v9->f0x50_64 = (uint64_t)sub_143b76e80;
        v9->f0x58_64 = (uint64_t)sub_140004380;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    v6->f0xe8_64 = (uint64_t)v9;
    v10 = *(uint64_u *)&g_1492821e8;
    if (v10 != 0) {
        ((fn_t)v10)(&g_1492821b0);
    }
    *(ptr_u *)&g_1492821d8 = (void *)sub_143b76ec0;
    *(ptr_u *)&g_1492821e0 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1492821e8 = (void *)sub_140004380;
    v11 = *(uint64_u *)&g_149282230;
    if (v11 != 0) {
        ((fn_t)v11)(&g_1492821f0, sub_1422b2820);
    }
    *(ptr_u *)&g_149282220 = (void *)sub_143b761a0;
    *(ptr_u *)&g_149282228 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149282230 = (void *)sub_140004380;
    *(uint64_u *)&g_149282250 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_149282258 = v6;
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(23, 0, 1);
    *(ptr_u *)local_a0 = local_161;
    *(ptr_u *)&local_a0[8] = (void *)sub_143b76ed0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v12 = (struct s_143b764d0_36 *)sub_141c86590(local_a0, 0xe9fc6e54, 0);
    sub_141704df0(4);
    v12->f0xd9_8 = v12->f0xd9_8 | 4;
    v13 = (struct s_143b764d0_37 *)v12->f0xe8_64;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_143b764d0_37 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_143b76f50;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    v12->f0xe8_64 = (uint64_t)v15;
    v16 = *(uint64_u *)&g_1492822a8;
    if (v16 != 0) {
        ((fn_t)v16)(&g_149282270);
    }
    *(ptr_u *)&g_149282298 = (void *)sub_143b76f90;
    *(ptr_u *)&g_1492822a0 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1492822a8 = (void *)sub_140004380;
    v17 = *(uint64_u *)&g_1492822f0;
    if (v17 != 0) {
        ((fn_t)v17)(&g_1492822b0, sub_1422b2820);
    }
    *(ptr_u *)&g_1492822e0 = (void *)sub_143b761a0;
    *(ptr_u *)&g_1492822e8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1492822f0 = (void *)sub_140004380;
    *(uint64_u *)&g_149282310 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_149282318 = v12;
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(23, 0, 1);
    *(ptr_u *)local_c0 = local_161;
    *(ptr_u *)&local_c0[8] = (void *)sub_143b76fa0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v18 = (struct s_143b764d0_38 *)sub_141c86590(local_c0, 0xa8470bf0, 0);
    sub_141704df0(4);
    sub_141902fd0(((void *)(a1->f0x0_64)), 1);
    sub_141902fd0(((void *)(a1->f0x8_64)), 1);
    v18->f0xd9_8 = v18->f0xd9_8 | 4;
    v19 = (struct s_143b764d0_39 *)v18->f0xe8_64;
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_143b764d0_39 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_1402ee060;
        v21->f0x58_64 = (uint64_t)sub_140004380;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    v18->f0xe8_64 = (uint64_t)v21;
    v22 = *(uint64_u *)&g_149282368;
    if (v22 != 0) {
        ((fn_t)v22)(&g_149282330);
    }
    *(ptr_u *)&g_149282358 = (void *)sub_143b77000;
    *(ptr_u *)&g_149282360 = (void *)sub_1422b2820;
    *(ptr_u *)&g_149282368 = (void *)sub_140004380;
    v23 = *(uint64_u *)&g_1492823b0;
    if (v23 != 0) {
        ((fn_t)v23)(&g_149282370, sub_1422b2820);
    }
    *(ptr_u *)&g_1492823a0 = (void *)sub_143b761a0;
    *(ptr_u *)&g_1492823a8 = (void *)sub_1422b2820;
    *(ptr_u *)&g_1492823b0 = (void *)sub_140004380;
    *(uint64_u *)&g_1492823d0 = ((uint64_u)(sub_1412ec210()));
    *(ptr_u *)&g_1492823d8 = v18;
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(97, 0, 1);
    sub_1412ec180(23, 0, 1);
    *(ptr_u *)&local_e0[8] = (void *)sub_143b77010;
    *(ptr_u *)local_e0 = local_161;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v24 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0xbe2077b6, 0);
    sub_141902fd0(v18, 1);
    sub_141704df0(4);
    v25 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v25 = *(uint8_t *)v25 | 4;
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v27 = ((struct s_1401457e0_40 *)(*(ptr_u *)v26));
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_143b764d0_42 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_143b77030;
        v29->f0x58_64 = (uint64_t)sub_140004380;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v26 = v29;
    *(uint32_u *)&g_146c133e4 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_100 = local_161;
    *(ptr_u *)&local_100[8] = (void *)sub_143b77060;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v30 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x80ea457d, 0);
    sub_141902fd0(v18, 1);
    sub_141902fd0(v24, 1);
    sub_141902fd0(v1, 1);
    sub_141902fd0(v6, 1);
    sub_141902fd0(v12, 1);
    v31 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
    v32 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v33 = ((struct s_1401457e0_40 *)(*(ptr_u *)v32));
    if (v33 != NULL) {
        v34 = v33->f0x60_64;
        if (v34 != 0) {
            ((fn_t)v34)(((uint64_t)v33 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 104);
    }
    v35 = (struct s_143b764d0_45 *)sub_144f97130(104);
    if (v35 != NULL) {
        v35->f0x50_64 = (uint64_t)sub_1402ee060;
        v35->f0x58_64 = (uint64_t)sub_140004380;
        v35->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_120 = local_161;
    *(ptr_u *)v32 = v35;
    *(ptr_u *)&local_120[8] = (void *)sub_143b77070;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0xf3284e66, 0);
    sub_141704df0(4);
    v36 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v37 = ((struct s_1401457e0_40 *)(*(ptr_u *)v36));
    if (v37 != NULL) {
        v38 = v37->f0x60_64;
        if (v38 != 0) {
            ((fn_t)v38)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 104);
    }
    v39 = (struct s_143b764d0_47 *)sub_144f97130(104);
    if (v39 != NULL) {
        v39->f0x50_64 = (uint64_t)sub_143b77080;
        v39->f0x58_64 = (uint64_t)sub_140004380;
        v39->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v36 = v39;
    *(ptr_u *)local_140 = local_161;
    *(ptr_u *)&local_140[8] = (void *)sub_143b77090;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xdb82d2a5, 0);
    v40 = ((uint64_t)(sub_1412ec1f0()));
    *(uint8_t *)(v40 + 116) = 0;
    *(uint8_t *)(v40 + 200) = 0;
    sub_141704df0(4);
    v41 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v42 = ((struct s_1401457e0_40 *)(*(ptr_u *)v41));
    if (v42 != NULL) {
        v43 = v42->f0x60_64;
        if (v43 != 0) {
            ((fn_t)v43)(((uint64_t)v42 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 104);
    }
    v44 = (struct s_143b764d0_49 *)sub_144f97130(104);
    if (v44 != NULL) {
        v44->f0x50_64 = (uint64_t)sub_1402ee060;
        v44->f0x58_64 = (uint64_t)sub_140004380;
        v44->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_160 = local_161;
    *(ptr_u *)v41 = v44;
    *(ptr_u *)&local_160[8] = (void *)sub_143b770a0;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0xf1e3a048, 0);
    sub_141902fd0(v30, 1);
    v45 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v46 = ((struct s_1401457e0_40 *)(*(ptr_u *)v45));
    if (v46 != NULL) {
        v47 = v46->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 104);
    }
    v48 = (struct s_143b764d0_51 *)sub_144f97130(104);
    if (v48 != NULL) {
        v48->f0x50_64 = (uint64_t)sub_143b770b0;
        v48->f0x58_64 = (uint64_t)sub_140004380;
        v48->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v45 = v48;
    return;
}

int8_t sub_143b76de0(void)
{
    sub_143b5ddf0();
    sub_140518ce0();
    sub_143b5de00();
    return 1;
}

int32_t sub_143b76e00(void)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_14927fa8c + *(uint32_u *)&g_14927fa7c + *(uint32_u *)&g_14927fa9c + *(uint32_u *)&g_14927faac;
    if (v1 >= 1) {
        v2 = v1 < 24 ? v1 : 24;
        v3 = v2 < 8 ? v2 : 8;
        v4 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_1492821a8)), v4, 7, 0);
            v5 = v4 + 1;
            v4 = v5;
        } while (v3 != v4);
    }
    sub_143b5ddf0();
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_1492821a8)), 0xffffffff);
}

int8_t sub_143b76e80(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1451b3f00();
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = 1;
        if (*(uint32_u *)&g_14927fa7c == 0 && *(uint32_u *)&g_14927fa8c == 0 && *(uint32_u *)&g_14927fa9c == 0) {
            v2 = *(uint32_u *)&g_14927faac != 0;
        }
    }
    return v2;
}

int32_t sub_143b76ec0(void)
{
    return sub_14066c8b0();
}

int32_t sub_143b76ed0(void)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_14927facc + *(uint32_u *)&g_14927fabc + *(uint32_u *)&g_14927fadc + *(uint32_u *)&g_14927faec;
    if (v1 >= 1) {
        v2 = v1 < 24 ? v1 : 24;
        v3 = v2 < 8 ? v2 : 8;
        v4 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_149282268)), v4, 7, 0);
            v5 = v4 + 1;
            v4 = v5;
        } while (v3 != v4);
    }
    sub_143b5ddf0();
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_149282268)), 0xffffffff);
}

int8_t sub_143b76f50(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1451b3f00();
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = 1;
        if (*(uint32_u *)&g_14927fabc == 0 && *(uint32_u *)&g_14927facc == 0 && *(uint32_u *)&g_14927fadc == 0) {
            v2 = *(uint32_u *)&g_14927faec != 0;
        }
    }
    return v2;
}

int32_t sub_143b76f90(void)
{
    return sub_14207c320();
}

int32_t sub_143b76fa0(void)
{
    int32_t v1, v2;
    uint32_t v3, v4;

    sub_143b754b0();
    v1 = *(uint32_u *)&g_14927fa6c;
    v2 = v1 < 8 ? v1 : 8;
    if (v1 >= 1) {
        v3 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_149282328)), v3, 7, 0);
            v4 = v3 + 1;
            v3 = v4;
        } while ((uint32_t)v2 != v3);
    }
    sub_143b5ddf0();
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_149282328)), 0xffffffff);
}

void sub_143b77000(void)
{
    sub_143b77510(); return;
}

int8_t sub_143b77010(void)
{
    sub_143b5ddf0();
    sub_144f60da0();
    sub_143b5de00();
    return 1;
}

int8_t sub_143b77030(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1451b3f00();
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else if ((*(uint32_u *)&g_14927fa4c | *(uint32_u *)&g_14927fa5c) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)&g_14927fa6c != 0;
    }
    return v2;
}

int8_t sub_143b77060(void)
{
    sub_144ee4df0();
    return 1;
}

int8_t sub_143b77070(void)
{
    sub_140f12600();
    return 1;
}

int8_t sub_143b77080(void)
{
    return *(uint32_u *)&g_14928d7d4 != 0;
}

int8_t sub_143b77090(void)
{
    sub_143b770c0();
    return 1;
}

int8_t sub_143b770a0(void)
{
    sub_143b72f30();
    return 1;
}

int8_t sub_143b770b0(void)
{
    return *(uint32_u *)&g_149276d7c != 0;
}

void sub_143b770c0(void)
{
    struct s_143b770c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v16, v19, v23, v24, v25, v26, v29, v33, v34, v35, v36,
        v39;
    bool v6, v17, v27, v37;
    uint32_t v7, v18, v28, v38;
    void *v9, *v20, *v30, *v40;
    struct s_14256f930_0 *v10;
    struct s_145560970_0 *v11;
    struct s_143b770c0_33 *v12;
    struct s_145560970_0 *v21;
    struct s_143b770c0_34 *v22;
    struct s_145560970_0 *v31;
    struct s_143b770c0_35 *v32;
    struct s_145560970_0 *v41;
    uint8_t local_a8[7];
    uint8_t local_a1[1];
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[40];
    uint8_t local_50[32];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
    *(uint32_u *)&g_146c133b0 = 0xffffffff;
    local_a0 = 0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_14256f930_0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14256f930(v10, 2, 1);
            v11 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            local_a0 = (uint64_t)v10;
            *(uint64_u *)&local_78[8] = 4;
            *(uint32_u *)&local_78[24] = 4;
            *(uint64_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[16] = 16;
            *(ptr_u *)local_98 = local_a1;
            *(ptr_u *)&local_98[8] = (void *)sub_143b774c0;
            *(ptr_u *)&local_98[16] = (void *)sub_140004380;
            *(ptr_u *)local_78 = v10;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1400548c0(v11, local_a8, ((struct s_1400548c0_2 *)(local_98)), ((struct s_1400548c0_3 *)(local_78)));
            if (v10 == NULL) {
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v13 = v12->f0x20_64;
                for (;;) {
                    if ((uint32_t)v13 == 0x1fffe) break;
                    v14 = (uint64_t)(uint32_t)v13 << 2;
                    v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                    v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                    v17 = v13 == v16;
                    if (v13 == v16) {
                        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                        v19 = v12->f0x28_64 + v14;
                        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                        v20 = (void *)v12->f0x0_64;
                        if (v20 == NULL) break;
                        v10 = ((struct s_14256f930_0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
                        if (v12->f0x18_64 != 0) {
                            sub_14004c030(v12, v10);
                        }
                        sub_14256f930(v10, 2, 1);
                        local_a0 = (uint64_t)v10;
                        goto L_b16;
                    }
                    v13 = v17 ? v13 : v16;
                }
                __trap("bp");
            }
        L_b16:
            v21 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(uint64_u *)&local_78[8] = 4;
            *(uint32_u *)&local_78[24] = 4;
            *(uint64_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[16] = 16;
            *(ptr_u *)local_98 = local_a1;
            *(ptr_u *)&local_98[8] = (void *)sub_143b774c0;
            *(ptr_u *)&local_98[16] = (void *)sub_140004380;
            *(ptr_u *)local_78 = v10;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1400548c0(v21, local_a8, ((struct s_1400548c0_2 *)(local_98)), ((struct s_1400548c0_3 *)(local_78)));
            if (v10 == NULL) {
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) break;
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                    v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                    v27 = v23 == v26;
                    if (v23 == v26) {
                        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                        v29 = v22->f0x28_64 + v24;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                        v30 = (void *)v22->f0x0_64;
                        if (v30 == NULL) break;
                        v10 = ((struct s_14256f930_0 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v10);
                        }
                        sub_14256f930(v10, 2, 1);
                        local_a0 = (uint64_t)v10;
                        goto L_b25;
                    }
                    v23 = v27 ? v23 : v26;
                }
                __trap("bp");
            }
        L_b25:
            v31 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(uint64_u *)&local_78[8] = 4;
            *(uint32_u *)&local_78[24] = 4;
            *(uint64_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[16] = 16;
            *(ptr_u *)local_98 = local_a1;
            *(ptr_u *)&local_98[8] = (void *)sub_143b774c0;
            *(ptr_u *)&local_98[16] = (void *)sub_140004380;
            *(ptr_u *)local_78 = v10;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1400548c0(v31, local_a8, ((struct s_1400548c0_2 *)(local_98)), ((struct s_1400548c0_3 *)(local_78)));
            if (v10 == NULL) {
                v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v33 = v32->f0x20_64;
                for (;;) {
                    if ((uint32_t)v33 == 0x1fffe) break;
                    v34 = (uint64_t)(uint32_t)v33 << 2;
                    v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
                    v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
                    v37 = v33 == v36;
                    if (v33 == v36) {
                        v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                        v39 = v32->f0x28_64 + v34;
                        *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                        v40 = (void *)v32->f0x0_64;
                        if (v40 == NULL) break;
                        v10 = ((struct s_14256f930_0 *)(((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33));
                        if (v32->f0x18_64 != 0) {
                            sub_14004c030(v32, v10);
                        }
                        sub_14256f930(v10, 2, 1);
                        local_a0 = (uint64_t)v10;
                        goto L_b34;
                    }
                    v33 = v37 ? v33 : v36;
                }
                __trap("bp");
            }
        L_b34:
            v41 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(uint64_u *)&local_78[8] = 4;
            *(uint32_u *)&local_78[24] = 4;
            *(uint64_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[16] = 16;
            *(ptr_u *)local_98 = local_a1;
            *(ptr_u *)&local_98[8] = (void *)sub_143b774c0;
            *(ptr_u *)&local_98[16] = (void *)sub_140004380;
            *(ptr_u *)local_78 = v10;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1400548c0(v41, local_a8, ((struct s_1400548c0_2 *)(local_98)), ((struct s_1400548c0_3 *)(local_78)));
            sub_144eb9380();
            *(ptr_u *)local_50 = local_78;
            *(ptr_u *)&local_50[8] = (void *)sub_140004380;
            *(ptr_u *)&local_50[16] = (void *)sub_140004380;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1408b9320(&local_a0, local_50, 128);
            sub_140c69130(&local_a0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143b774c0(void)
{
    sub_144eb9380(); return;
}

uint64_t sub_143b774d0(void *a1)
{
    sub_143b5ddf0();
    sub_14150e930(((struct s_1401892f0_0 *)(*(uint64_u *)a1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b5de00)()));
}

uint64_t sub_143b774f0(void *a1)
{
    sub_143b5ddf0();
    sub_140cddad0(((struct s_140cddaf0_0 *)(*(uint64_u *)a1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b5de00)()));
}

void sub_143b77510(void)
{
    int32_t v1, v3, v8;
    uint32_t v2, v4, v7;
    void *v5;
    struct s_144f4c7a0_0 *v6;

    v1 = *(uint32_u *)&g_14927fa6c;
    v2 = atomic_add32((uint64_t)&g_146c133b4, 1);
    v3 = v2 + 1;
    if (v3 >= v1) {
        return;
    }
    v4 = v3;
    v5 = *(ptr_u *)&g_14927fa70;
    do {
        v6 = ((struct class_14652ba50 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
        if (v6 != NULL) {
            sub_144f4c7a0(v6);
            v5 = *(ptr_u *)&g_14927fa70;
        }
        v7 = atomic_add32((uint64_t)&g_146c133b4, 1);
        v8 = v7 + 1;
        v4 = v8;
    } while ((int32_t)v4 < v1);
    return;
}

void sub_143b77570(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14927f8a0, a1);
    return;
}

void sub_143b77580(void)
{
    uint32_t v1, v6, v10, v14, v16, v17, v20, v25, v30, v34, v38, v40, v41;
    void *v2, *v7, *v8, *v11, *v18, *v21, *v26, *v31, *v32, *v35, *v42;
    uint64_t v3, v4, v12, v13, v22, v23, v27, v28, v36, v37;
    struct s_143b77580_32 *v5;
    struct s_143b77580_33 *v9;
    struct s_143b77580_34 *v15;
    struct s_143b77580_35 *v19;
    struct s_143b6e550_0 *v24;
    struct s_143b6e550_0 *v29;
    struct s_143b77580_36 *v33;
    struct s_143b77580_37 *v39;

    v1 = *(uint32_u *)&g_14a9ec5a4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9ec5a8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            sub_143b77790(v5->f0x24_32, ((void *)(v5->f0x28_64)));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14927f914;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14927f918;
        v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
        do {
            v9 = ((struct s_1401892f0_0 *)(*(ptr_u *)v7));
            v10 = v9->f0xb4_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0xb8_64;
                v12 = (uint64_t)v10 << 2;
                v13 = 0;
                do {
                    v14 = *(uint32_u *)(((char *)(v11)) + v13);
                    if (v14 == 0x1ffff) goto continue_b12;
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) != 0) goto continue_b12;
                    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b12;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        sub_143b6e5f0(((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32)));
                    }
                continue_b12:
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
            sub_143b70970(v9);
            v19 = (struct s_143b77580_35 *)sub_143b64620(v9->f0x5c_32, ((void *)(v9->f0x60_64)));
            if (v19 == NULL) goto continue_b24;
            v20 = v19->f0x3c_32;
            if (v20 != 0) {
                v21 = (void *)v19->f0x40_64;
                v22 = (uint64_t)v20 << 3;
                v23 = 0;
                do {
                    v24 = ((struct s_140071fe0_1 *)(*(ptr_u *)(((char *)(v21)) + v23)));
                    if (v24 != NULL) {
                        sub_143b6e550(v24);
                    }
                    v23 = v23 + 8;
                } while (v22 != v23);
            }
            v25 = v19->f0x4c_32;
            if (v25 == 0) goto continue_b24;
            v26 = (void *)v19->f0x50_64;
            v27 = (uint64_t)v25 << 3;
            v28 = 0;
            do {
                v29 = ((struct s_140071fe0_1 *)(*(ptr_u *)(((char *)(v26)) + v28)));
                if (v29 != NULL) {
                    sub_143b6e550(v29);
                }
                v28 = v28 + 8;
            } while (v27 != v28);
        continue_b24:
            v7 = ((char *)(v7)) + 8;
        } while (v7 != v8);
    }
    v30 = *(uint32_u *)&g_14927f8ec;
    if (v30 == 0) {
        return;
    }
    v31 = *(ptr_u *)&g_14927f8f0;
    v32 = ((char *)(v31)) + ((uint64_t)v30 << 3);
    do {
        v33 = ((struct s_1404e5d90_33 *)(*(ptr_u *)v31));
        v34 = v33->f0x164_32;
        if (v34 == 0) goto continue_b35;
        v35 = (void *)v33->f0x168_64;
        v36 = (uint64_t)v34 << 2;
        v37 = 0;
        do {
            v38 = *(uint32_u *)(((char *)(v35)) + v37);
            if (v38 == 0x1ffff) goto continue_b34;
            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v40 = v38 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) goto continue_b34;
            if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b34;
            v42 = (void *)v39->f0x0_64;
            if (v42 != NULL) {
                sub_143b6e5f0(((struct s_1400016d0_33 *)(((char *)(v42)) + v40 * v39->f0x8_32)));
            }
        continue_b34:
            v37 = v37 + 4;
        } while (v36 != v37);
    continue_b35:
        sub_143b71100(v33);
        v31 = ((char *)(v31)) + 8;
    } while (v31 != v32);
    return;
}

void sub_143b77790(uint32_t a1, void *a2)
{
    void *v1, *v4, *v5, *v8, *v10, *v12, *v13, *v16, *v17, *v20, *v24;
    struct s_143b77790_32 *v2;
    uint32_t v3, v7, v15, v19, v23;
    struct s_143b77790_33 *v6;
    uint64_t v9, v21, v22, v25, v26;
    bool v11;
    struct s_143b77790_34 *v14;
    struct s_143b77790_35 *v18;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = ((struct s_1402ad2d0_0 *)(*(ptr_u *)a2));
        if (v2 == NULL) goto continue_b26;
        v3 = v2->f0x7c_32;
        if (v3 == 0) goto continue_b26;
        v4 = (void *)v2->f0x80_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
        do {
            v6 = ((struct s_1400856c0_33 *)(*(ptr_u *)v4));
            if (v6 == NULL) goto continue_b23;
            v7 = v6->f0x2c_32;
            if (v7 == 0) goto continue_b23;
            v8 = (void *)v6->f0x30_64;
            v9 = (uint64_t)v7 << 3;
            v10 = (void *)sub_144d9c140(8, v9);
            v11 = v10 == NULL;
            if (v11) {
                __trap("bp");
            }
            memcpy(v10, v8, v9);
            v12 = ((char *)(v10)) + v9;
            v13 = v10;
            do {
                v14 = ((struct s_140047d40_32 *)(*(ptr_u *)v13));
                if (v14 == NULL) goto continue_b20;
                v15 = v14->f0x44_32;
                if (v15 == 0) goto continue_b20;
                v16 = (void *)v14->f0x48_64;
                v17 = ((char *)(v16)) + ((uint64_t)v15 << 3);
                do {
                    v18 = ((struct s_141ffa370_0 *)(*(ptr_u *)v16));
                    if (v18 == NULL) goto continue_b19;
                    v19 = v18->f0x3c_32;
                    if (v19 != 0) {
                        v20 = (void *)v18->f0x40_64;
                        v21 = (uint64_t)v19 << 3;
                        v22 = 0;
                        do {
                            sub_143b6e550(((struct s_140071fe0_1 *)(*(uint64_u *)(((char *)(v20)) + v22))));
                            v22 = v22 + 8;
                        } while (v21 != v22);
                    }
                    v23 = v18->f0x4c_32;
                    if (v23 == 0) goto continue_b19;
                    v24 = (void *)v18->f0x50_64;
                    v25 = (uint64_t)v23 << 3;
                    v26 = 0;
                    do {
                        sub_143b6e550(((struct s_140071fe0_1 *)(*(uint64_u *)(((char *)(v24)) + v26))));
                        v26 = v26 + 8;
                    } while (v25 != v26);
                continue_b19:
                    v16 = ((char *)(v16)) + 8;
                } while (v16 != v17);
            continue_b20:
                v13 = ((char *)(v13)) + 8;
            } while (v13 != v12);
            if (!v11) {
                sub_144d9c130(((uint64_t)(v10)));
            }
        continue_b23:
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
    continue_b26:
        a2 = ((char *)(a2)) + 8;
    } while (a2 != v1);
    return;
}
