#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140466090.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/stats/stats_1404ed390.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/scene/scene_1406efed0.h"
#include "americas/src/sub_story/game/system/system_1407632c0.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140a152b0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdacf0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/control/control_140d1cd50.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/peds/peds_141031f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/audio/audio_141159590.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/text/text_141536070.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802070.h"
#include "americas/src/sub_story/game/renderer/renderer_141832e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/system/system_14246cbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa4a0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efb00.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

struct s_1400016d0_33 *class_1462f8ca0::vf30(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t v1, v4, v5, v6, v7;
    uint64_t v2, v3, v8, v9;

    if (a3->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            v1 = 0;
            *(uint128_t *)a2 = v1;
            return a2;
        }
    }
    if ((uint8_t)sub_142813510() != 0) {
        v2 = ((uint64_t)(sub_141be50c0(*(uint32_u *)&g_1478b1eec)));
        v3 = ((uint64_t)(sub_141be50c0(*(uint32_u *)&g_1478b1ef0)));
        if (((v3 == 0) | (v2 == 0)) == 0) {
            v4 = *(uint128_t *)v3;
            if ((uint8_t)sub_142813520() == 0) {
                v5 = *(uint128_t *)v2;
                ((void (*)(FD_ANYARGS))sub_1428135c0)(this->f0x5a0_32, this->f0x5a8_64, a3,   &v6);
                v7 = (uint32_t)v6;
                v1 = v_fmuladd32x4(v_fsub32x4(v4, v5), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v5);
                *(uint128_t *)a2 = v1;
                return a2;
            }
            if ((uint8_t)sub_142813540(this, a3) != 0) {
                *(uint128_t *)a2 = v4;
                return a2;
            }
        }
    }
    if ((uint8_t)sub_140606b60(a3, 1, 1, 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f51b50(a3->f0x9c_32) != 0), 0)) {
            v1 = 0;
            *(uint128_t *)a2 = v1;
            return a2;
        }
        v8 = *(uint32_u *)&g_1478b1ec8;
    } else {
        v8 = *(uint32_u *)&g_1478b1ef4;
    }
    v9 = ((uint64_t)(sub_141be50c0(v8)));
    if (v9 == 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)v9;
    return a2;
}

int8_t class_1462f8ca0::vf32()
{
    return (this->f0x5d9_8 & 0x10) >> 4;
}

void *class_1462f8ca0::vf33(void *a2)
{
    uint32_t v1, v2, v3, v4;
    bool v5, v6;
    uint64_t v7;

    v2 = this->f0x110_32;
    v1 = this->f0xd4_32;
    if ((this->f0x5d9_8 & 0x20) != 0) {
        if (((v2 == 0) & (v1 != 0)) != 0) {
            v3 = v1;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = v2;
    } else {
        v6 = v2 == 0;
        v5 = v1 != 0;
        v7 = sub_140313300(v2 != 0 ? v2 : 0x31b83403);
        if ((v6 & v5) != 0 || (uint8_t)v7 == 0) {
            if (v1 == 0) {
                v3 = *(uint32_u *)(this->f0x60_64 + 4);
                *(uint32_u *)a2 = v3;
                return a2;
            }
            v3 = this->f0xd4_32;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = this->f0x110_32;
    }
    v3 = v2 != 0 ? v4 : 0x31b83403;
    *(uint32_u *)a2 = v3;
    return a2;
}

int8_t class_1462f8ca0::vf34()
{
    return (this->f0x5d9_8 & 0x20) == 0;
}

uint64_t class_1462f8ca0__vf38(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    if (((a2 > 16) | (*(uint32_u *)&g_146d318a0 != -1)) != 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)0x10014 >> (a2 & 0x1f);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t class_1462f8ca0__vf39(uint64_t a1, uint64_t a2)
{
    return sub_142813180(((void *)(a2)));
}

uint64_t class_1462f8ca0::vf40()
{
    uint16_t v1;
    uint64_t v2, v3, v6, v7, v10, v11, v12, v14, v16;
    uint32_t v4, v5, v9;
    struct s_141479730_1 *v8;
    uint128_t v13, v19;
    int32_t v15, v20;
    void *v17, *v18;
    uint8_t local_58[32];

    if (((uint64_t)(sub_1451d1df0())) == (uint64_t)this) {
        return sub_142813210(this);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    v1 = *(uint16_u *)&g_1478b1a70;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)))));
    }
    v2 = 0;
    v3 = *(uint64_u *)&g_1478b1a68;
    v4 = v1;
    v5 = v1;
    do {
        v6 = (uint32_t)v2;
        v7 = v3 + (v6 * 9 + v6 * 18 + v6);
        v8 = (struct s_141479730_1 *)sub_1404e2c40(*(uint32_u *)(v7 + 20));
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v6 = (uint32_t)(v2 - 1);
            if (__builtin_expect(!!(*(uint8_t *)&g_1478b1a60 != 1), 1)) {
                v9 = v4 - 1;
                v10 = (uint32_t)v2 & 0xffff;
                *(uint16_u *)&g_1478b1a70 = v9;
                v11 = v9 & 0xffff;
                v12 = v3 + (v11 * 9 + v11 * 18 + v11);
                v13 = *(uint128_u *)v12;
                v14 = v3 + (v10 * 9 + v10 * 18 + v10);
                *(uint128_u *)(v14 + 12) = *(uint128_u *)(v12 + 12);
                *(uint128_u *)v14 = v13;
                v4 = v9;
            } else {
                v15 = v5 - 1;
                if (v15 > (uint16_t)v2) {
                    v16 = (uint16_t)v2;
                    v17 = (void *)(v16 * 9 + v16 * 18 + v3 + v16);
                    do {
                        v18 = ((char *)(v17)) + 28;
                        v19 = *(uint128_u *)v18;
                        v16 = v16 + 1;
                        *(uint128_u *)(((char *)(v17)) + 12) = *(uint128_u *)(((char *)(v17)) + 40);
                        *(uint128_u *)v17 = v19;
                        v17 = v18;
                    } while (v16 < (uint32_t)v15);
                }
                *(uint16_u *)&g_1478b1a70 = v15;
                v4 = v15;
            }
        } else if (*(uint8_t *)(v7 + 25) == 0) {
            if ((uint8_t)sub_142800d50(v8) == 0) {
                sub_1428134c0(v8, local_58);
                v4 = *(uint16_u *)&g_1478b1a70;
                v3 = *(uint64_u *)&g_1478b1a68;
            }
        }
        v20 = (uint32_t)v6 + 1;
        v2 = (uint32_t)v20;
        v5 = (uint16_t)v4;
    } while (v20 < (uint16_t)v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)))));
}

int32_t class_1462f8ca0::vf43(uint64_t a2)
{
    if ((uint8_t)sub_142813180(((void *)(a2))) == 0) {
        return ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf43();
    }
    return 0;
}

int32_t class_1462f8ca0::vf44(struct s_1400016d0_33 *a2)
{
    if ((uint8_t)sub_142813110(a2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142813180(a2) == 0), 0)) {
            return ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf44();
        }
    }
    return 0;
}

void *class_1462f8ca0::vf48(void *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    if (a4 == 0) {
        this->vt->vf30(this, a2, a3);
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
    } else {
        sub_140ae6410(&local_14, a3, 1);
        v1 = local_14;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = ((uint64_t)(sub_141be50c0(v1)));
            if (v2 != 0) {
                *(uint128_t *)a2 = *(uint128_t *)v2;
                *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(v2 + 16);
                return a2;
            }
        }
        *(v256_u *)a2 = v256(0, 0, 0, 0);
    }
    return a2;
}

int8_t class_1462f8ca0::vf50(uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_142812a50_32 *v1;
    uint32_t v2, v6, v15;
    struct s_142812a50_33 *v3;
    uint64_t v4;
    uint128_t v5, v16;
    struct s_142812a50_37 *v7, *v9, *v17;
    struct s_142812a50_35 *v8;
    float v10, v20;
    struct s_142812a50_38 *v11;
    void *v12, *v19;
    struct s_142812a50_39 *v13;
    struct s_142812a50_40 *v14;
    struct s_142812a50_41 *v18;
    uint8_t local_50[8];

    v1 = (struct s_142812a50_32 *)this->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_50)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0);
    v2 = *(uint32_u *)&local_50[4];
    v3 = (struct s_142812a50_33 *)sub_1452f7180(v2);
    if (v3 != NULL) {
        if (*(int8_t *)(v3->f0x10_64 + 849) >= 0) {
            v4 = sub_140b734e0(*(uint32_u *)local_50, v2);
            v5 = sub_1432efb00(v3, ((struct s_1400016d0_33 *)(this->f0x108_64)), (uint32_t)v4);
            v6 = (uint32_t)sub_140b734e0(*(uint32_u *)local_50, *(uint32_u *)&local_50[4]);
            if (v6 == -1 || v6 >= v3->f0x118_16) {
                v7 = NULL;
            } else {
                v8 = ((struct s_142812a50_35 *)(*(ptr_u *)(v3->f0x110_64 + ((uint64_t)v6 << 3))));
                if (v8 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = ((struct s_1400d0d50_35 *)(*(ptr_u *)(v8->f0x10_64 + 232)));
                }
            }
            v9 = (struct s_142812a50_37 *)(v7 != NULL ? (uint64_t)v7 : v3->f0x10_64 + 404);
            v10 = as_f32((uint32_t)v5);
            goto L_b22;
        }
    }
    v11 = (struct s_142812a50_38 *)sub_144f3a1d0(*(uint32_u *)(this->f0x108_64 + 156));
    if (v11 == NULL) {
        return 0;
    }
    v12 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v11->f0x1420_64)), v11->f0x14c0_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_142812a50_39 *)VCALL(v12, 25)(v12);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_142812a50_40 *)sub_14250dee0(v12);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x14_32;
    }
    v16 = sub_1432efb00(v13, ((struct s_1400016d0_33 *)(this->f0x108_64)), v15);
    if (v15 == -1 || v15 >= v13->f0x118_16) {
        v17 = NULL;
    } else {
        v18 = ((struct s_142812a50_41 *)(*(ptr_u *)(v13->f0x110_64 + ((uint64_t)v15 << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v17 = ((struct s_1400d0d50_35 *)(*(ptr_u *)(v18->f0x10_64 + 232)));
        }
    }
    v9 = (struct s_142812a50_37 *)(v17 != NULL ? (uint64_t)v17 : v13->f0x10_64 + 404);
    v10 = as_f32((uint32_t)v16);
L_b22:
    v19 = (void *)a5;
    v20 = f32_max_x86(v9->f0x28_f32, v10);
    *(float_u *)v19 = v20;
    *(float_u *)a4 = v20 * 0.8f;
    return 1;
}

int8_t class_1462f8ca0__vf53(uint64_t a1, struct s_142812c20_1 *a2)
{
    return a2->f0x30_8 != 2;
}

void class_1462f8ca0__vf54(uint64_t a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3dcccccd;
    *(uint8_t *)a4 = 1;
    return;
}

void *class_1462f8ca0::vf61(void *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((this->f0xa9_8 & 2) == 0), 1)) {
        if ((uint8_t)sub_1404e2670(a3, 0) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140cdacf0(a3) == 0), 1)) {
                v1 = 0x9378bf6d;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    }
    if ((this->f0x5d9_8 & 0x10) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   == 0) {
            v1 = 0x24c3ffc1;
            *(uint32_u *)a2 = v1;
            return a2;
        }
    }
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return a2;
}

void *class_1462f8ca0::vf62(void *a2)
{
    struct s_142812cc0_32 *v1, *v5;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v16, v18, v20, v21, v25;
    uint8_t v7;
    struct s_142812cc0_33 *v15;
    struct s_142812cc0_34 *v17;
    struct s_142812cc0_35 *v19;
    void *v22, *v24;
    struct s_142812cc0_36 *v23;
    uint32_t local_2c;

    v1 = (struct s_142812cc0_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 122) & 2) != 0 || (*(uint8_t *)(v2 + 262) & 2) != 0) {
                *(uint32_u *)a2 = 0xccc5c368;
                return a2;
            }
        }
    }
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf62(&local_2c);
    v3 = local_2c;
    if (v3 != 0) {
        v4 = v3;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v5 = (struct s_142812cc0_32 *)this->f0x108_64;
    if (v5 == NULL) {
        v6 = 0x3a065cda;
        *(uint32_u *)a2 = v6;
        return a2;
    }
    if (__builtin_expect(!!((this->f0xa9_8 & 2) != 0), 1)) {
        v7 = this->f0x5d9_8;
        if ((v7 & 3) != 2) {
            v8 = this->f0x5b8_32;
        } else {
            v9 = this->f0x5b8_32;
            if ((uint32_t)sub_144dc06d0(v9, *(uint32_u *)&g_14a943768) > 200) {
                v10 = 0xd23d82;
                *(uint32_u *)a2 = v10;
                return a2;
            }
            v8 = v9;
        }
        if (((v8 == 0) | ((v7 & 2) == 0)) == 0) {
            if ((uint8_t)sub_1411595b0(v8, v7, 0x2710) == 0) {
                v11 = 0xb62a1631;
                *(uint32_u *)a2 = v11;
                return a2;
            }
        }
        if ((uint8_t)sub_140481200(v5) != 0) {
            v12 = 0xf602fca3;
            *(uint32_u *)a2 = v12;
            return a2;
        }
        v5 = (struct s_142812cc0_32 *)this->f0x108_64;
    }
    v13 = v5->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v13, 0) != 0) {
        v14 = 0x68145a9d;
        *(uint32_u *)a2 = v14;
        return a2;
    }
    v15 = (struct s_142812cc0_33 *)sub_1450e1520(v13);
    if (v15 == NULL) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    v17 = (struct s_142812cc0_34 *)v15->f0x88_64;
    if (v17 == NULL) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    v18 = v17->f0x18_32;
    if (v18 == 0x1ffff) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v20 = v18 & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    if ((~v21 & v19->f0x30_32) != 0) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    v22 = (void *)v19->f0x0_64;
    if (v22 == NULL) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    v23 = (struct s_142812cc0_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
    if (v23 == NULL) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    if ((uint32_t)sub_1452da2d0(v23, 0xffffffff) != 0) {
        v16 = 0;
        *(uint32_u *)a2 = v16;
        return a2;
    }
    v24 = (void *)v23->f0x28_64;
    if ((uint8_t)sub_1450e1330(v24, 23) == 0) {
        if ((uint8_t)sub_1450e1330(v24, 191) == 0) {
            if ((uint8_t)sub_1450e1330(v24, 243) == 0) {
                v25 = 0xa451087d;
                *(uint32_u *)a2 = v25;
                return a2;
            }
        }
    }
    v16 = 0;
    *(uint32_u *)a2 = v16;
    return a2;
}

int8_t class_1462f8ca0::vf64()
{
    return (this->f0x5d9_8 & 0x10) == 0;
}

int8_t class_1462f8ca0::vf66()
{
    return (int32_t)this->f0x520_32 > 0;
}

__regs_t class_1462f8ca0::vf72()
{
    struct s_142812ef0_35 *rax;
    float v1, v3, v6;
    uint128_t v2;
    struct s_142812ef0_32 *v4;
    struct s_142812ef0_33 *v5;
    uint32_t v7;
    struct s_142812ef0_34 *v8;
    int32_t v9;
    uint64_t v10, v13, v14;
    uint16_t v11;
    void *v12, *v15;
    struct class_146600350 *v16;
    uint8_t local_150[258];

    v1 = this->f0x80_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = (uint128_t)as_u32(v1);
        v3 = this->f0x54_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
    }
    v4 = (struct s_142812ef0_32 *)sub_1404ed390(this);
    v5 = (struct s_142812ef0_33 *)this->f0x108_64;
    v6 = v4->f0x8_f32;
    v7 = v5->f0x9c_32;
    v8 = (struct s_142812ef0_34 *)sub_144da10f0(v7);
    if (__builtin_expect(!!((v8->f0x3c2_8 & 0x10) != 0), 0)) {
        v9 = v8->f0x3b8_32;
        if (v9 < 1) {
            v2 = (uint128_t)as_u32(v6);
        } else {
            v10 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0x1540000) break;
                v10 = v10 + 1;
                if ((uint64_t)v9 == v10) {
                    v2 = (uint128_t)as_u32(v6);
                    goto L_b2;
                }
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 340) == 0) {
                v2 = (uint128_t)as_u32(v6);
            } else {
                v2 = (uint128_t)as_u32(v6 * *(float_u *)(this->f0x60_64 + 188));
            }
        }
    } else {
        v2 = (uint128_t)as_u32(v6);
    }
L_b2:
    if ((uint8_t)sub_1450aa1a0(v7, 1) != 0) {
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.25f), 0, 32);
    }
    rax = (struct s_142812ef0_35 *)this->f0x60_64;
    if (rax->f0x20_16 == 0) {
        v3 = this->f0x54_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
    }
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_150, 0, v5);
    rax = (struct s_142812ef0_35 *)this->f0x60_64;
    v11 = rax->f0x20_16;
    if (v11 == 0) {
        v3 = this->f0x54_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
    }
    v12 = (void *)rax->f0x18_64;
    v13 = (uint32_t)v11 << 4;
    v14 = 0;
    do {
        v15 = ((char *)(v12)) + v14;
        v16 = ((struct class_146600350 *)(*(ptr_u *)v15));
        if (v16 == NULL) goto continue_b10;
        rax = (struct s_142812ef0_35 *)sub_14519fae0(v16, ((struct s_1400704c0_1 *)(local_150)));
        if ((uint8_t)(uint64_t)rax != 0) {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * *(float_u *)(((char *)(v15)) + 8)), 0, 32);
        }
    continue_b10:
        v14 = v14 + 16;
    } while (v13 != v14);
    v3 = this->f0x54_f32;
    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
}

float class_1462f8ca0::vf76()
{
    float v1, v4;
    int8_t v2;
    struct s_1428130b0_32 *v3;
    uint128_t v5;
    uint32_t v6;

    v1 = this->f0x7c_f32;
    v2 = this->f0xac_8;
    v3 = (struct s_1428130b0_32 *)sub_1404ed390(this);
    if (v2 > -1 || !(v1 > 0.0f)) {
        v4 = v3->f0x4_f32;
        v5 = ((struct class_1462f76c0 *)(this))->sub_140764bd0();
        v6 = as_u32(as_f32((uint32_t)v5) * v4);
    } else {
        v6 = this->f0x7c_32;
    }
    return as_f32(v6);
}

int8_t sub_142813110(struct s_1439a4d80_2 *a1)
{
    struct s_142813110_32 *v1;
    struct s_142813110_33 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct s_142813110_33 *)sub_145226dc0(v1->f0x9c_32);
    if ((void *)v1 != a1) {
        if (v2 != NULL) {
            if ((uint8_t)sub_1439a4d80(v2->f0x8_64, v2->f0x680_32, a1) != 0) {
                return 0;
            }
        }
        v3 = sub_144fe0120(v1, a1, 0, 0, 0, 1);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

int32_t sub_142813180(void *a1)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_142813180_32 *v2;
    uint64_t v3;
    bool v4;
    int32_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    if (*(uint16_u *)&g_1478b1a70 == 0) {
        rdi = 0;
    } else {
        v1 = 0;
        v2 = (struct s_142813180_32 *)&g_1478b1a60;
        do {
            v3 = v1;
            v4 = ((uint64_t)(sub_1404e2c40(*(uint32_u *)(v2->f0x8_64 + (v3 * 9 + v3 * 18 + v3) + 20)))) == (uint64_t)a1;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)));
                return rdi;
            }
            v5 = v1 + 1;
            if (v5 < v2->f0x10_16) {
                v1 = v5;
            } else {
                v1 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v1 != 0)) != 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)));
    return rdi;
}

uint64_t sub_142813210(struct class_1462f8ca0 *a1)
{
    struct s_140d0ca20_0 *v1;
    uint128_t v2, v16, v22, v25, v26, v29;
    uint16_t v3;
    uint64_t v4, v5, v8, v9, v13, v14, v15, v17, v19, v27;
    uint32_t v6, v7, v11, v12, v24, v28;
    struct s_142813210_32 *v10;
    int32_t v18, v30;
    void *v20, *v21, *v23;
    uint8_t local_c8[49];

    v1 = (struct s_140d0ca20_0 *)a1->f0x108_64;
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v2);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    v3 = *(uint16_u *)&g_1478b1a70;
    if (v3 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)))));
    }
    v4 = 0;
    v5 = *(uint64_u *)&g_1478b1a68;
    v6 = v3;
    v7 = v3;
    do {
        v8 = (uint32_t)v4;
        v9 = v5 + (v8 * 9 + v8 * 18 + v8);
        v10 = (struct s_142813210_32 *)sub_1404e2c40(*(uint32_u *)(v9 + 20));
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v11 = v4 - 1;
            if (__builtin_expect(!!(*(uint8_t *)&g_1478b1a60 != 1), 0)) {
                v12 = v7 - 1;
                *(uint16_u *)&g_1478b1a70 = v12;
                v13 = (uint32_t)v4 & 0xffff;
                v14 = v12 & 0xffff;
                v15 = v5 + (v14 * 9 + v14 * 18 + v14);
                v16 = *(uint128_u *)v15;
                v17 = v5 + (v13 * 9 + v13 * 18 + v13);
                *(uint128_u *)(v17 + 12) = *(uint128_u *)(v15 + 12);
                *(uint128_u *)v17 = v16;
                v4 = v11;
                v7 = v12;
            } else {
                v18 = v6 - 1;
                if (__builtin_expect(!!(v18 > (uint16_t)v4), 0)) {
                    v19 = (uint16_t)v4;
                    v20 = (void *)(v19 * 9 + v19 * 18 + v5 + v19);
                    do {
                        v21 = ((char *)(v20)) + 28;
                        v22 = *(uint128_u *)v21;
                        v19 = v19 + 1;
                        *(uint128_u *)(((char *)(v20)) + 12) = *(uint128_u *)(((char *)(v20)) + 40);
                        *(uint128_u *)v20 = v22;
                        v20 = v21;
                    } while (v19 < (uint32_t)v18);
                }
                *(uint16_u *)&g_1478b1a70 = v18;
                v4 = v11;
                v7 = v18;
            }
        } else {
            v23 = (void *)(v9 + 4);
            if (*(uint8_t *)(v9 + 25) != 0) goto continue_b22;
            if ((uint8_t)sub_142800d50(v10) != 0) goto continue_b22;
            v24 = *(uint32_u *)v23;
            if (v24 == 0) {
                v25 = 0;
                v26 = 0;
            } else {
                v27 = ((uint64_t)(sub_141be50c0(v24)));
                if (v27 == 0) {
                    v25 = 0;
                    v26 = 0;
                } else {
                    v25 = *(uint128_t *)v27;
                    v26 = *(uint128_t *)(v27 + 16);
                }
            }
            if (__builtin_expect(!!(*(int32_u *)(v9 + 12) < *(int32_u *)&g_146d318a0), 0)) {
                v28 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf52)(a1, v10)   != 0 || *(uint8_t *)(v9 + 16) != 0) {
                v28 = 0x3f800000;
            } else {
                v28 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf51)(a1, v10, v2);
            }
            v29 = v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0);
            *(uint8_t *)&local_c8[36] = 0;
            *(uint32_u *)&local_c8[44] = 0;
            *(uint8_t *)&local_c8[48] = 0;
            *(uint128_t *)local_c8 = v_fmul32x4(v25, v29);
            *(uint128_t *)&local_c8[16] = v_fmul32x4(v26, v29);
            *(uint32_u *)&local_c8[32] = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf49)(a1, v10);
            *(uint32_u *)&local_c8[40] = (uint32_t)sub_1427ffe30(((void *)(v10->f0x28_64)));
            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v10, ((struct s_141479730_2 *)(local_c8)));
            v7 = *(uint16_u *)&g_1478b1a70;
            v5 = *(uint64_u *)&g_1478b1a68;
        }
    continue_b22:
        v30 = (uint32_t)v4 + 1;
        v4 = (uint32_t)v30;
        v6 = (uint16_t)v7;
    } while (v30 < (uint16_t)v7);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)))));
}

void sub_1428134c0(struct s_141479730_1 *a1, void *a2)
{
    uint8_t local_48[49];

    *(uint32_u *)&local_48[32] = 0xbf800000;
    *(uint64_u *)&local_48[40] = 0xbf800000;
    *(uint8_t *)&local_48[48] = 0;
    *(v256_u *)local_48 = *(v256_u *)a2;
    *(uint8_t *)&local_48[36] = 1;
    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), a1, ((struct s_141479730_2 *)(local_48)));
    return;
}

int8_t sub_142813510(void)
{
    return *(uint8_t *)&g_1478b1aca & 1;
}

int8_t sub_142813520(void)
{
    uint64_t v1;

    v1 = sub_142813510();
    return (uint8_t)v1 & *(uint8_t *)&g_1478b1acb;
}

uint64_t sub_142813540(struct s_142813540_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    uint32_t v6;
    void *v7;

    v1 = a1->f0x520_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 6;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + v4 + 304);
            v4 = v4 + 64;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + ((v5 == (uint64_t)a2) & (v5 != 0)));
        } while (v3 != v4);
    }
    v6 = a1->f0x544_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x548_64;
        v8 = (uint64_t)v6 << 6;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(((char *)(v7)) + v9 + 16);
            v9 = v9 + 64;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + ((v10 == (uint64_t)a2) & (v10 != 0)));
        } while (v8 != v9);
    }
    return v2;
}

void sub_1428135c0(uint32_t a1, void *a2, struct s_1428135c0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v20, v23, v24;
    uint128_t v7, v8, v12;
    void *v11, *v17;
    float v21, v22;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = a3->f0x9c_32;
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v2;
        v11 = ((char *)(a2)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v1) goto continue_142813662;
                if ((v15 | (v10 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v16 = v6 & v2;
                    v17 = ((char *)(a2)) + (uint64_t)v16 * 144;
                    v18 = movemask8x16(v_eq8x16(v8, *(uint128_u *)v17));
                    if (v18 == 0) goto continue_1428136c4;
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v20 << 3) + 16) == v1) {
                            v21 = *(float_u *)(((char *)(a2)) + (uint64_t)(((v16 << 4) | v20) >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                            v22 = v21 / as_f32((uint32_t)sub_142813730());
                            sub_14526a080(5, ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32)); return;
                        }
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                continue_1428136c4:
                    v6 = v16 + 1;
                }
            continue_142813662:
                v24 = (v14 - 1) & v14;
                v14 = v24;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

float sub_142813730(void)
{
    return *(float_u *)&g_1478b1ac4;
}

void *sub_142813740(struct s_142813740_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x5d9_8 & 1) != 0) {
        v1 = a1->f0x5b0_32;
        if (v1 < a1->f0x520_32) {
            return ((char *)((void *)a1)) + ((uint64_t)v1 << 6) + 288;
        }
    }
    return NULL;
}

void sub_142813770(struct s_142813770_0 *a1)
{
    uint8_t v1, v28;
    uint32_t v2, v6;
    void *v3, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25;
    uint64_t v4, v8, v9;
    struct s_1450cb0e0_0 *v5;
    struct s_1450718c0_0 *v26;
    struct s_142813770_32 *v27;
    uint8_t local_1c[4];

    v1 = a1->f0x5d9_8;
    if ((v1 & 1) == 0) {
        return;
    }
    a1->f0x5d9_8 = v1 & 0xfe;
    a1->f0x5b0_64 = 0;
    a1->f0x520_32 = 0;
    a1->f0x5c0_32 = 0;
    a1->f0x5bc_32 = *(uint32_u *)&g_14a943768;
    v2 = a1->f0x544_32;
    if (v2 != 0) {
        v3 = (void *)(a1->f0x548_64 + 16);
        v4 = (uint64_t)v2 << 6;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    a1->f0x544_32 = 0;
    v6 = a1->f0x530_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x538_64;
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 80;
        } while (v8 != v9);
    }
    a1->f0x534_32 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)a1)) + 1424)));
    v26 = (struct s_1450718c0_0 *)a1->f0x108_64;
    if (v26 != NULL) {
        v27 = (struct s_142813770_32 *)sub_140a33620(v26, 1);
        if (v27 != NULL) {
            v28 = v27->f0x2b1e_8;
            *(uint16_u *)local_1c = v27->f0x2b1c_16;
            *(uint8_t *)&local_1c[2] = v28;
            *(uint8_t *)&local_1c[3] = 0;
            ((void (*)(FD_ANYARGS))sub_1441cc940)(((char *)((void *)v27)) + 704, local_1c, v28);
        }
    }
    return;
}

void sub_142813960(struct s_14157b6c0_0 *a1)
{
    sub_14157b6c0(a1, 4, 0); return;
}

void sub_142813970(struct s_142813970_0 *a1)
{
    uint64_t v1;
    uint64_t local_588;
    uint8_t local_580[8];
    uint8_t local_578[16];
    uint128_t local_568;
    uint8_t local_558[16];
    uint8_t local_548[1312];

    sub_140ecb270(((struct s_14053f670_0 *)(local_548)));
    local_588 = 32;
    local_568 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_568, local_558);
    v1 = sub_144ef66b0(((struct class_1463e5de0 *)(*(uint64_u *)(a1->f0x0_64 + 32))));
    *(uint32_u *)local_580 = 0;
    *(uint32_u *)&local_580[4] = v1;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_578)), 0);
    sub_14152d830(((struct s_140a5bdf0_0 *)(local_548)), 0, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001830_35 *)(local_580)), 0x461c3c00, ((uint64_t)(local_558)), 0, ((uint64_t)(&local_588)), 0, 0xffffffff00000000, 0, 0);
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_548)), 0, 0);
    sub_1404b6960(((struct s_1404b6960_0 *)(local_548)));
    return;
}

void sub_142813a60(uint64_t a1)
{
    uint32_t v1, v2;
    struct s_142813a60_32 *v3;

    v1 = *(uint32_u *)&g_146d318a0;
    v2 = *(uint32_u *)&g_1478b1a38;
    if (__builtin_expect(!!((uint32_t)a1 == -1), 1)) {
        if (v2 == 0) {
            return;
        }
        a1 = v2 != 1 ? v1 : 0xffffffff;
        *(uint32_u *)&g_1478b1a38 = v2 - 1;
    } else {
        *(uint32_u *)&g_1478b1a38 = v2 + 1;
    }
    *(uint32_u *)&g_146d318a0 = a1;
    if (v1 == (uint32_t)a1) {
        return;
    }
    v3 = (struct s_142813a60_32 *)sub_1451d1df0();
    if (v3 == NULL || v3->f0x68_32 != 2) {
        return;
    }
    VCALL(v3, 36)(v3); return;
}

void sub_142813ad0(void *a1)
{
    uint16_t v1;
    struct s_142813ad0_32 *v2, *v10;
    uint32_t v3, v9;
    struct s_142813ad0_33 *v4;
    uint64_t v5, v6, v11, v12;
    void *v7, *v8, *v15, *v16;
    int32_t v13, v14, v17, v19, v20, v22;
    bool v18, v21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    v1 = *(uint16_u *)&g_1478b1a70;
    v2 = v1 != 0 ? (struct s_142813ad0_32 *)&g_1478b1a60 : NULL;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
    }
    v3 = 0;
    v4 = (struct s_142813ad0_33 *)&g_1478b1a60;
    do {
        v5 = v3;
        v6 = v4->f0x8_64 + (v5 * 9 + v5 * 18 + v5);
        if (((uint64_t)(sub_1404e2c40(*(uint32_u *)(v6 + 20)))) != (uint64_t)a1) goto continue_b9;
        v7 = (void *)(v6 + 4);
        v8 = (void *)(v6 + 24);
        *(uint16_u *)v8 = 0;
        v9 = 0;
        v10 = v2;
        do {
            v11 = v9;
            v12 = v10->f0x8_64 + (v11 * 9 + v11 * 18 + v11);
            if ((uint64_t)v7 == v12 + 4) break;
            if (((uint64_t)(sub_1404e2c40(*(uint32_u *)(v12 + 20)))) == (uint64_t)a1) {
                *(uint8_t *)(v12 + 24) = 1;
                *(uint8_t *)v8 = 1;
                v13 = *(uint32_u *)(v6 + 12);
                v14 = *(uint32_u *)(v12 + 12);
                v15 = (void *)(v6 + 25);
                *(uint8_t *)v15 = *(uint8_t *)v15 | (v13 <= v14);
                v16 = (void *)(v12 + 25);
                *(uint8_t *)v16 = *(uint8_t *)v16 | (v13 > v14);
            }
            v17 = v9 + 1;
            v18 = v17 >= v10->f0x10_16;
            v19 = v18 ? 0 : v17;
            v10 = v18 ? NULL : v10;
            v9 = v19;
        } while (v9 != 0 || v10 != NULL);
    continue_b9:
        v20 = v3 + 1;
        v21 = v20 >= v4->f0x10_16;
        v22 = v21 ? 0 : v20;
        v4 = v21 ? NULL : v4;
        v3 = v22;
    } while (((v4 != NULL) | (v3 != 0)) != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
}

void sub_142813c00(struct s_142813c00_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v9, *v11, *v13, *v15, *v18, *v22, *v27, *v29, *v31, *v33, *v36, *v40, *v43, *v45,
        *v48, *v50, *v53, *v54, *v56, *v59, *v61, *v63, *v65, *v68, *v72, *v74, *v76, *v78, *v81, *v82,
        *v83, *v84, *v85, *v89, *v91, *v93, *v95, *v97, *v99, *v101, *v103, *v105, *v107, *v108, *v110,
        *v112, *v114, *v115, *v117, *v119, *v121;
    int64_t v2, v3, v4, v19, v20, v21, v24, v38, v39, v46;
    uint32_t v6, v7, v23, v25, v37, v41, v55, v57, v69, v70, v86, v87, v92, v94;
    uint128_t v8, v10, v12, v14, v16, v17, v26, v28, v30, v32, v34, v35, v42, v44, v47, v49, v51, v52,
        v58, v60, v62, v64, v66, v67, v71, v73, v75, v77, v79, v80, v88, v90, v96, v98, v100, v102, v104,
        v106, v109, v111, v113, v116, v118, v120;
    uint8_t local_68[28];

    v1 = ((char *)(a3)) - 28;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * 7905747460161236407) >> 1;
    v4 = v3 * 9 + v3 * 18;
    v5 = ((char *)(a2)) + v3 + v4;
    if ((int64_t)v2 < 1121) {
        v6 = *(uint32_u *)v5;
        if (v6 >= *(uint32_u *)a2) {
            v7 = v6;
        } else {
            v8 = *(uint128_u *)v5;
            v9 = ((char *)(v5)) + 12;
            *(uint128_t *)local_68 = v8;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v9;
            v10 = *(uint128_u *)a2;
            v11 = ((char *)(a2)) + 12;
            *(uint128_u *)v5 = v10;
            *(uint128_u *)v9 = *(uint128_u *)v11;
            *(uint128_u *)v11 = *(uint128_u *)&local_68[12];
            *(uint128_u *)a2 = *(uint128_t *)local_68;
            v7 = *(uint32_u *)v5;
        }
        if (*(uint32_u *)v1 < v7) {
            v12 = *(uint128_u *)v1;
            v13 = ((char *)(a3)) - 16;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v13;
            *(uint128_t *)local_68 = v12;
            v14 = *(uint128_u *)v5;
            v15 = ((char *)(v5)) + 12;
            *(uint128_u *)v1 = v14;
            *(uint128_u *)v13 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v5 = *(uint128_t *)local_68;
            if (*(uint32_u *)v5 < *(uint32_u *)a2) {
                v16 = *(uint128_u *)v5;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v15;
                *(uint128_t *)local_68 = v16;
                v17 = *(uint128_u *)a2;
                v18 = ((char *)(a2)) + 12;
                *(uint128_u *)v5 = v17;
                *(uint128_u *)v15 = *(uint128_u *)v18;
                *(uint128_u *)v18 = *(uint128_u *)&local_68[12];
                *(uint128_u *)a2 = *(uint128_t *)local_68;
            }
        }
    } else {
        v19 = (v2 >> 2) * 0x6db6db6db6db6db7 + 1;
        v20 = v19 >> 3;
        v21 = (v20 + (v19 & 0xfffffffffffffff8)) * 3 + v20;
        v22 = ((char *)(a2)) + v21;
        v23 = *(uint32_u *)v22;
        v24 = v20 * 56 + (uint64_t)a2;
        if (v23 >= *(uint32_u *)a2) {
            v25 = v23;
        } else {
            v26 = *(uint128_u *)v22;
            v27 = ((char *)(v22)) + 12;
            *(uint128_t *)local_68 = v26;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v27;
            v28 = *(uint128_u *)a2;
            v29 = ((char *)(a2)) + 12;
            *(uint128_u *)v27 = *(uint128_u *)v29;
            *(uint128_u *)v22 = v28;
            *(uint128_u *)v29 = *(uint128_u *)&local_68[12];
            *(uint128_u *)a2 = *(uint128_t *)local_68;
            v25 = *(uint32_u *)v22;
        }
        if (*(uint32_u *)v24 < v25) {
            v30 = *(uint128_u *)v24;
            v31 = (void *)(v24 + 12);
            *(uint128_u *)&local_68[12] = *(uint128_u *)v31;
            v32 = *(uint128_u *)v22;
            *(uint128_t *)local_68 = v30;
            v33 = ((char *)(v22)) + 12;
            *(uint128_u *)v31 = *(uint128_u *)v33;
            *(uint128_u *)v24 = v32;
            *(uint128_u *)v33 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v22 = *(uint128_t *)local_68;
            if (*(uint32_u *)v22 < *(uint32_u *)a2) {
                v34 = *(uint128_u *)v22;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v33;
                *(uint128_t *)local_68 = v34;
                v35 = *(uint128_u *)a2;
                v36 = ((char *)(a2)) + 12;
                *(uint128_u *)v33 = *(uint128_u *)v36;
                *(uint128_u *)v22 = v35;
                *(uint128_u *)v36 = *(uint128_u *)&local_68[12];
                *(uint128_u *)a2 = *(uint128_t *)local_68;
            }
        }
        v37 = *(uint32_u *)v5;
        v38 = v21 + (uint64_t)v5;
        v39 = ((-v20 << 3) - v20) * 3 - v20;
        v40 = ((char *)(v5)) + v39;
        if (__builtin_expect(!!(v37 >= *(uint32_u *)v40), 0)) {
            v41 = v37;
        } else {
            v42 = *(uint128_u *)v5;
            v43 = ((char *)(v5)) + 12;
            *(uint128_t *)local_68 = v42;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v43;
            v44 = *(uint128_u *)v40;
            v45 = ((char *)(v40)) + 12;
            *(uint128_u *)v43 = *(uint128_u *)v45;
            *(uint128_u *)v5 = v44;
            *(uint128_u *)v45 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v40 = *(uint128_t *)local_68;
            v41 = *(uint32_u *)v5;
        }
        v46 = v20 << 1;
        if (*(uint32_u *)v38 < v41) {
            v47 = *(uint128_u *)v38;
            v48 = (void *)(v38 + 12);
            *(uint128_u *)&local_68[12] = *(uint128_u *)v48;
            v49 = *(uint128_u *)v5;
            *(uint128_t *)local_68 = v47;
            v50 = ((char *)(v5)) + 12;
            *(uint128_u *)v38 = v49;
            *(uint128_u *)v48 = *(uint128_u *)v50;
            *(uint128_u *)v50 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v5 = *(uint128_t *)local_68;
            if (*(uint32_u *)v5 < *(uint32_u *)v40) {
                v51 = *(uint128_u *)v5;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v50;
                *(uint128_t *)local_68 = v51;
                v52 = *(uint128_u *)v40;
                v53 = ((char *)(v40)) + 12;
                *(uint128_u *)v50 = *(uint128_u *)v53;
                *(uint128_u *)v53 = *(uint128_u *)&local_68[12];
                *(uint128_u *)v5 = v52;
                *(uint128_u *)v40 = *(uint128_t *)local_68;
            }
        }
        v54 = ((char *)(v1)) + v39;
        v55 = *(uint32_u *)v54;
        v56 = ((char *)(v1)) + (((-v46 << 3) - v46) * 3 - v46);
        if (__builtin_expect(!!(v55 >= *(uint32_u *)v56), 0)) {
            v57 = v55;
        } else {
            v58 = *(uint128_u *)v54;
            v59 = ((char *)(v54)) + 12;
            *(uint128_t *)local_68 = v58;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v59;
            v60 = *(uint128_u *)v56;
            v61 = ((char *)(v56)) + 12;
            *(uint128_u *)v59 = *(uint128_u *)v61;
            *(uint128_u *)v54 = v60;
            *(uint128_u *)v56 = *(uint128_t *)local_68;
            *(uint128_u *)v61 = *(uint128_u *)&local_68[12];
            v57 = *(uint32_u *)v54;
        }
        if (__builtin_expect(!!(*(uint32_u *)v1 < v57), 1)) {
            v62 = *(uint128_u *)v1;
            v63 = ((char *)(a3)) - 16;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v63;
            *(uint128_t *)local_68 = v62;
            v64 = *(uint128_u *)v54;
            v65 = ((char *)(v54)) + 12;
            *(uint128_u *)v63 = *(uint128_u *)v65;
            *(uint128_u *)v65 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v1 = v64;
            *(uint128_u *)v54 = *(uint128_t *)local_68;
            if (*(uint32_u *)v54 < *(uint32_u *)v56) {
                v66 = *(uint128_u *)v54;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v65;
                *(uint128_t *)local_68 = v66;
                v67 = *(uint128_u *)v56;
                v68 = ((char *)(v56)) + 12;
                *(uint128_u *)v54 = v67;
                *(uint128_u *)v65 = *(uint128_u *)v68;
                *(uint128_u *)v68 = *(uint128_u *)&local_68[12];
                *(uint128_u *)v56 = *(uint128_t *)local_68;
            }
        }
        v69 = *(uint32_u *)v5;
        if (v69 >= *(uint32_u *)v22) {
            v70 = v69;
        } else {
            v71 = *(uint128_u *)v5;
            v72 = ((char *)(v5)) + 12;
            *(uint128_t *)local_68 = v71;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v72;
            v73 = *(uint128_u *)v22;
            v74 = ((char *)(v22)) + 12;
            *(uint128_u *)v5 = v73;
            *(uint128_u *)v72 = *(uint128_u *)v74;
            *(uint128_u *)v74 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v22 = *(uint128_t *)local_68;
            v70 = *(uint32_u *)v5;
        }
        if (*(uint32_u *)v54 < v70) {
            v75 = *(uint128_u *)v54;
            v76 = ((char *)(v54)) + 12;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v76;
            *(uint128_t *)local_68 = v75;
            v77 = *(uint128_u *)v5;
            v78 = ((char *)(v5)) + 12;
            *(uint128_u *)v76 = *(uint128_u *)v78;
            *(uint128_u *)v54 = v77;
            *(uint128_u *)v78 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v5 = *(uint128_t *)local_68;
            if (*(uint32_u *)v5 < *(uint32_u *)v22) {
                v79 = *(uint128_u *)v5;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v78;
                *(uint128_t *)local_68 = v79;
                v80 = *(uint128_u *)v22;
                v81 = ((char *)(v22)) + 12;
                *(uint128_u *)v5 = v80;
                *(uint128_u *)v78 = *(uint128_u *)v81;
                *(uint128_u *)v81 = *(uint128_u *)&local_68[12];
                *(uint128_u *)v22 = *(uint128_t *)local_68;
            }
        }
    }
    while ((uint64_t)v5 > (uint64_t)a2) {
        v82 = ((char *)(v5)) - 28;
        if (*(uint32_u *)v5 != *(uint32_u *)v82) break;
        v5 = v82;
    }
    v83 = ((char *)(a2)) + (v4 + v3) + 28;
    while ((uint64_t)v83 < (uint64_t)a3) {
        if (*(uint32_u *)v5 != *(uint32_u *)v83) break;
        v83 = ((char *)(v83)) + 28;
    }
    v84 = v83;
    v85 = v5;
    for (;;) {
        if ((uint64_t)v83 < (uint64_t)a3) {
            v86 = *(uint32_u *)v5;
            v87 = *(uint32_u *)v83;
            if (v86 >= v87) {
                if (v86 > v87) goto L_142814187;
                if (v83 != v84) {
                    v88 = *(uint128_u *)v84;
                    v89 = ((char *)(v84)) + 12;
                    *(uint128_t *)local_68 = v88;
                    *(uint128_u *)&local_68[12] = *(uint128_u *)v89;
                    v90 = *(uint128_u *)v83;
                    v91 = ((char *)(v83)) + 12;
                    *(uint128_u *)v84 = v90;
                    *(uint128_u *)v89 = *(uint128_u *)v91;
                    *(uint128_u *)v91 = *(uint128_u *)&local_68[12];
                    *(uint128_u *)v83 = *(uint128_t *)local_68;
                }
                v84 = ((char *)(v84)) + 28;
            }
            v83 = ((char *)(v83)) + 28;
            continue;
        }
    L_142814187:
        if ((uint64_t)v85 > (uint64_t)a2) {
            for (;;) {
                v92 = *(uint32_u *)v5;
                v93 = ((char *)(v85)) - 28;
                v94 = *(uint32_u *)v93;
                if (v94 >= v92) {
                    if (v94 > v92) break;
                    v95 = ((char *)(v5)) - 28;
                    if (v85 == v5) {
                        v5 = v95;
                    } else {
                        v96 = *(uint128_u *)v95;
                        v97 = ((char *)(v5)) - 16;
                        *(uint128_t *)local_68 = v96;
                        *(uint128_u *)&local_68[12] = *(uint128_u *)v97;
                        v98 = *(uint128_u *)v93;
                        v99 = ((char *)(v85)) - 16;
                        *(uint128_u *)v95 = v98;
                        *(uint128_u *)v97 = *(uint128_u *)v99;
                        *(uint128_u *)v99 = *(uint128_u *)&local_68[12];
                        *(uint128_u *)v93 = *(uint128_t *)local_68;
                        v5 = v95;
                    }
                }
                if ((uint64_t)v93 <= (uint64_t)a2) goto L_b49;
                v85 = v93;
            }
        }
        v93 = v85;
    L_b49:
        if (v83 == a3 && v93 == a2) {
            a1->f0x0_64 = (uint64_t)v5;
            a1->f0x8_64 = (uint64_t)v84;
            return;
        }
        if (v93 == a2) {
            if (v84 != v83) {
                v100 = *(uint128_u *)v5;
                v101 = ((char *)(v5)) + 12;
                *(uint128_t *)local_68 = v100;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v101;
                v102 = *(uint128_u *)v84;
                v103 = ((char *)(v84)) + 12;
                *(uint128_u *)v5 = v102;
                *(uint128_u *)v101 = *(uint128_u *)v103;
                *(uint128_u *)v103 = *(uint128_u *)&local_68[12];
                *(uint128_u *)v84 = *(uint128_t *)local_68;
            }
            v104 = *(uint128_u *)v5;
            v105 = ((char *)(v5)) + 12;
            *(uint128_t *)local_68 = v104;
            *(uint128_u *)&local_68[12] = *(uint128_u *)v105;
            v106 = *(uint128_u *)v83;
            v107 = ((char *)(v83)) + 12;
            *(uint128_u *)v5 = v106;
            *(uint128_u *)v105 = *(uint128_u *)v107;
            *(uint128_u *)v107 = *(uint128_u *)&local_68[12];
            *(uint128_u *)v83 = *(uint128_t *)local_68;
            v83 = ((char *)(v83)) + 28;
            v5 = ((char *)(v5)) + 28;
            v84 = ((char *)(v84)) + 28;
            v85 = a2;
        } else {
            v85 = ((char *)(v93)) - 28;
            if (v83 == a3) {
                v108 = ((char *)(v5)) - 28;
                if (v93 != v5) {
                    v109 = *(uint128_u *)v85;
                    v110 = ((char *)(v93)) - 16;
                    *(uint128_t *)local_68 = v109;
                    *(uint128_u *)&local_68[12] = *(uint128_u *)v110;
                    v111 = *(uint128_u *)v108;
                    v112 = ((char *)(v5)) - 16;
                    *(uint128_u *)v85 = v111;
                    *(uint128_u *)v110 = *(uint128_u *)v112;
                    *(uint128_u *)v112 = *(uint128_u *)&local_68[12];
                    *(uint128_u *)v108 = *(uint128_t *)local_68;
                }
                v113 = *(uint128_u *)v108;
                v114 = ((char *)(v5)) - 16;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v114;
                *(uint128_t *)local_68 = v113;
                v115 = ((char *)(v84)) - 28;
                v116 = *(uint128_u *)v115;
                v117 = ((char *)(v84)) - 16;
                *(uint128_u *)v108 = v116;
                *(uint128_u *)v114 = *(uint128_u *)v117;
                *(uint128_u *)v117 = *(uint128_u *)&local_68[12];
                *(uint128_u *)v115 = *(uint128_t *)local_68;
                v5 = v108;
                v84 = v115;
            } else {
                v118 = *(uint128_u *)v83;
                v119 = ((char *)(v83)) + 12;
                *(uint128_t *)local_68 = v118;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v119;
                v120 = *(uint128_u *)v85;
                v121 = ((char *)(v93)) - 16;
                *(uint128_u *)v83 = v120;
                *(uint128_u *)v119 = *(uint128_u *)v121;
                *(uint128_u *)v121 = *(uint128_u *)&local_68[12];
                *(uint128_u *)v85 = *(uint128_t *)local_68;
                v83 = ((char *)(v83)) + 28;
            }
        }
    }
}

int8_t sub_1428143b0(struct class_1462f8ca0 *a1)
{
    struct class_146194cc0 *v1;
    struct s_1428143b0_33 *v2;

    if ((uint8_t)sub_142813510() != 0) {
        return 0;
    }
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 879) != 1) {
        return 0;
    }
    v2 = (struct s_1428143b0_33 *)a1->f0x108_64;
    if (v2 != NULL) {
        v2 = (struct s_1428143b0_33 *)sub_144f3a1d0(v2->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_1428143b0_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(((char *)((void *)v2)) + 5136)), 0);
            if (v2 != NULL) {
                v2 = ((struct s_1428143b0_33 *)(*(ptr_u *)(*(uint64_u *)(v2->f0x28_64 + 40) + 16)));
                if ((v2->f0x34d_8 & 0x20) != 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

uint64_t sub_142814430(struct s_142814430_0 *a1, uint64_t a2)
{
    a1->f0x58_8 = 1;
    return VCALL(a1, 0)(a1, a2, 0);
}

int8_t sub_142814440(struct class_1462f8ca0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1404ed390(a1))) + 26);
    return v1;
}

void *sub_142814460(struct class_1462f8ca0 *a1, uint32_t a2, uint128_t a3, void *a4)
{
    bool v1, v6, v83;
    struct s_142814460_32 *v2;
    uint32_t v3, v8, v11, v12;
    struct s_142814460_33 *v4;
    void *v5, *v14, *v26;
    uint64_t v7, v9, v13, v15, v19, v23, v24;
    struct s_142814460_34 *v10;
    uint128_t v16, v18, v20, v22, v25, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v84;
    struct s_1400f70b0_0 *v17;
    float v21, v31, v81, v82;
    struct s_142814460_35 *v27;
    uint8_t local_988[64];
    uint8_t local_948[64];
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint128_t *)a4 = 0;
    }
    v2 = (struct s_142814460_32 *)a1->f0x108_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_142814460_33 *)sub_144da6540(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return NULL;
    }
    v5 = (void *)v4->f0x10b0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = a2 == 3;
    v7 = ((uint32_t)v6 << 6) + (uint64_t)v5;
    v8 = *(uint32_u *)(v7 + 3832);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = v10->f0x0_64;
                    if (v13 != 0) {
                        v14 = (void *)(v13 + (uint32_t)v9 * v10->f0x8_32);
                        if (v1) {
                            return v14;
                        }
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v7 + 3792)), &local_8e8);
                        *(uint128_t *)a4 = local_8e8;
                        return v14;
                    }
                }
            }
        }
    }
    v15 = sub_144e58980(v3);
    v16 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v17 = ((struct s_1400f70b0_0 *)(*(ptr_u *)(v6 ? (uint64_t)&g_14ab72e08 : (uint64_t)&g_14a9ec940)));
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_8f8 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
    v19 = sub_144f8d270(v17, &local_8f8, a3, &local_8e8, 128, 0);
    sub_144f2b0e0(&local_908);
    sub_1451fccf0(local_948);
    *(uint128_t *)&local_948[32] = a3;
    v20 = local_908;
    if ((int32_t)v19 < 1) {
        v21 = 1.0f;
        v14 = NULL;
    } else {
        v22 = (uint32_t)a3;
        v23 = (uint64_t)(uint32_t)v19 << 4;
        *(uint128_t *)&local_948[48] = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_948, v20);
        *(float_u *)&local_988[60] = 1.0f / as_f32((uint32_t)a3);
        v24 = 0;
        v25 = 0x3f800000;
        v14 = NULL;
        do {
            v26 = *(ptr_u *)(local_988 + v24 + 160);
            if (a2 != 3) {
                v27 = (struct s_142814460_35 *)sub_145310cd0(*(uint64_u *)(((char *)(v26)) - 1780));
            } else {
                v27 = (struct s_142814460_35 *)(*(uint64_u *)(((char *)(v26)) - 32) & 0xfffffffffffffff0);
            }
            if (v27 == NULL || (uint64_t)v27 == v15 || (uint64_t)v27 == a1->f0x108_64) goto continue_b31;
            VCALL(v27, 70)(v27, local_948);
            v28 = *(uint128_t *)(((char *)((void *)v27)) + 112);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
            if (v6) {
                v31 = 0.5f;
            } else {
                v31 = *(float_u *)(g_146162508 + ((uint64_t)(v27->f0xfa_8 == 5) << 2));
            }
            v32 = *(uint128_t *)(((char *)((void *)v27)) + 64);
            v33 = *(uint128_t *)(((char *)((void *)v27)) + 80);
            v34 = *(uint128_t *)(((char *)((void *)v27)) + 96);
            v35 = v_fsub32x4(v20, v30);
            v36 = *(uint128_t *)local_948;
            v37 = *(uint128_t *)&local_948[16];
            v38 = v_fsub32x4(*(uint128_t *)&local_948[48], v30);
            v39 = v_shuffle32x4(v_fmul32x4(v35, v32), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v33, v35), 0, 0, 1, 2, 7);
            v41 = v_shuffle32x4(v_fmul32x4(v34, v35), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
            v44 = v_shuffle32x4(v_fmul32x4(v38, v32), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
            v46 = v_shuffle32x4(v_fmul32x4(v33, v38), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmul32x4(v34, v38), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v44, v46, 0, 2, 4, 6), v_shuffle32x4(v44, v46, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
            v51 = v_fsub32x4(v50, v45);
            v52 = rcpps(v51);
            v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = v_fcmp_olt32x4(v53, v51);
            v55 = v_fcmp_oeq32x4(v53, v51);
            v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
            v57 = v_fsub32x4(v_select32x4(v54, v36, v37), v45);
            v58 = v_fsub32x4(v_select32x4(v54, v37, v36), v45);
            v59 = v_select32x4(v55, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v56, v57));
            v60 = v_select32x4(v55, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v58, v57)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v56, v58));
            v61 = (uint32_t)v59;
            v62 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 2, 2, 6, 6));
            v63 = (uint32_t)v60;
            v64 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 1, 5, 5)), v_shuffle32x4(v60, v60, 2, 2, 6, 6));
            v65 = v_select32x4(v_fcmp_ole32x4(0, v64) & v_fcmp_ole32x4(v62, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v62, v64), v_fmax_x86_32x4(v62, 0), 0xff7fffff);
            if (!(as_f32((uint32_t)v65) > 0.0f)) {
                v66 = 0;
            } else {
                v67 = v_fsub32x4(v45, v50);
                v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                v69 = rcpps(v67);
                v70 = v_fcmp_olt32x4(v68, v67);
                v71 = v_fsub32x4(v_select32x4(v70, v36, v37), v50);
                v72 = v_fsub32x4(v_select32x4(v70, v37, v36), v50);
                v73 = v_fcmp_oeq32x4(v67, v68);
                v74 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69);
                v75 = v_select32x4(v73, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v74, v71));
                v76 = v_select32x4(v73, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v71, v72)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v74, v72));
                v77 = (uint32_t)v75;
                v78 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 1, 1, 5, 5)), v_shuffle32x4(v75, v75, 2, 2, 6, 6));
                v79 = (uint32_t)v76;
                v80 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_shuffle32x4(v76, v76, 2, 2, 6, 6));
                v81 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v80) & v_fcmp_ole32x4(v78, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v78, v80), v_fmax_x86_32x4(v78, 0), 0xff7fffff));
                if (!(v81 >= 0.0f)) {
                    v66 = 0;
                } else {
                    v82 = v31 * *(float_u *)&local_988[60];
                    if (!(1.0f - (as_f32((uint32_t)v65) + v81) > v82)) {
                        v66 = insert128(v65, as_u32((as_f32((uint32_t)v65) + 1.0f - v81) * 0.5f), 0, 32);
                    } else {
                        v66 = insert128(v65, as_u32(as_f32((uint32_t)v65) + v82), 0, 32);
                    }
                }
            }
            v83 = ((uint8_t)(v_fcmp_olt32x4(0, v66) & v_fcmp_olt32x4(v66, v25)) & 1) != 0;
            if (!v83) {
                v66 = v25;
            }
            v25 = v66;
            v14 = v83 ? (void *)v27 : v14;
        continue_b31:
            v24 = v24 + 16;
        } while (v23 != v24);
        v21 = as_f32((uint32_t)v25);
    }
    if (v1) {
        return v14;
    }
    sub_1451fccf0(local_948);
    v84 = (uint128_t)as_u32(v21 * *(float_u *)&local_948[32]);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)local_948, v20);
    return v14;
}

int8_t sub_142814aa0(struct s_141235c50_0 *a1, struct s_142814aa0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return 0;
    }
    if (a1 == NULL) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_141235c50(a1, a2, 1, a4) != 0) {
            return 0;
        }
        v2 = a2->f0x9c_32;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 148) & 8) != 0 || (*(uint8_t *)(v3 + 288) & 8) != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142814b20(struct s_142814b20_0 *a1, struct s_142814b20_1 *a2)
{
    uint32_t v1, v2, v6, v7, v11, v17;
    uint64_t v3, v4;
    struct s_142814b20_32 *v5;
    struct s_142814b20_33 *v8;
    uint8_t v9, v15;
    struct s_142814b20_34 *v10;
    uint128_t v12;
    float v13;
    bool v14;
    struct s_142814b20_35 *v16;

    v1 = a2->f0x34_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    if (((uint8_t)((v1 >> 24) & 1) | ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0)   ^ 1)) != 0) {
        return;
    }
    if (0.0f > a1->f0x54_f32) {
        sub_142815040(a1);
    }
    v2 = a1->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (v4 == (uint64_t)a2) {
        a1->f0x59_8 = 1;
    } else {
        v8 = (struct s_142814b20_33 *)a1->f0x30_64;
        if (v8 != NULL) {
            v9 = v8->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            if (v2 == ((((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000))) {
                return;
            }
        }
        v12 = sub_1428150d0(a2);
        if (a1->f0x30_64 != (uint64_t)a2 && !(as_f32((uint32_t)v12) > a1->f0x54_f32)) {
            return;
        }
        v13 = a1->f0x50_f32;
        v14 = f32_unordered(v13, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v13, 0.0f) || v14), 0)) {
            a1->f0x58_8 = 1;
        } else {
            v15 = a2->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a1->f0x28_32 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            a1->f0x54_32 = v12;
            a1->f0x58_16 = 256;
        }
    }
    return;
}

int32_t sub_142814cb0(struct class_1462f8ca0 *a1, struct s_142814cb0_1 *a2)
{
    struct s_142814cb0_32 *v1;
    uint32_t v2;
    struct s_1405419a0_0 *v3;
    uint128_t v4;
    struct s_140d1c240_1 *v5;
    struct s_142814cb0_33 *v6;
    uint8_t local_50[24];
    uint8_t local_38[24];

    v1 = (struct s_142814cb0_32 *)a1->f0x108_64;
    v2 = v1->f0x9c_32;
    if (sub_144e58980(v2) == (uint64_t)a2) {
        return 0;
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_50)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v2, 0);
    v3 = (struct s_1405419a0_0 *)sub_1452f71a0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = *(uint128_u *)local_50;
        *(uint64_u *)&local_38[16] = *(uint64_u *)&local_50[16];
        *(uint128_t *)local_38 = v4;
        if ((uint8_t)sub_1405419a0(v3, ((struct s_1400016d0_33 *)(a1->f0x108_64)), ((struct s_140005030_32 *)(local_38)), 0) == 0) {
            return 0;
        }
    }
    v5 = (struct s_140d1c240_1 *)sub_144edcc30(((struct s_1400016d0_33 *)(a1->f0x108_64)), 0);
    if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(a1->f0x108_64)), v5, a2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d1cd50(((struct s_1400016d0_33 *)(a1->f0x108_64)), a2->f0x9c_32, v5)   == 0), 1)) {
        v6 = (struct s_142814cb0_33 *)sub_144eb3780(a2->f0x9c_32);
        if (v6 == NULL || (v6->f0x1b_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142814da0(void *a1)
{
    int8_t v1;
    uint64_t v2;

    if (a1 != NULL && *(uint8_t *)(((char *)(a1)) + 48) == 2) {
        v1 = *(uint8_t *)(((char *)(a1)) + 250);
        if (v1 <= 9) {
            v2 = (uint32_t)610 >> (v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142814dd0(struct s_142814de0_0 *a1)
{
    return sub_142814de0(a1);
}

int32_t sub_142814de0(struct s_142814de0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v10;
    uint64_t v3, v9, v12;
    struct s_142814de0_33 *v4;
    struct s_142814de0_32 *v5;
    void *v8;
    struct s_142814de0_36 *v11;
    struct s_142814de0_37 *v13;

    v1 = a1->f0x668_32;
    v2 = 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = ((struct s_140001440_32 *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v4)) + 48) != 3) {
                            v4 = NULL;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_1453d8230(v4->f0x9c_32) != 0), 0)) {
                                v9 = 0;
                                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
                            }
                            v2 = 0;
                        }
                    }
                }
            }
        }
    }
    v10 = *(uint8_t *)(((char *)(sub_1404ed390(a1))) + 25);
    v11 = (struct s_142814de0_36 *)sub_14525f330(*(uint32_u *)(a1->f0x108_64 + 156));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_142814de0_37 *)v11->f0x140_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v13->f0x1c_32 + v13->f0x18_32) >= *(int32_u *)&g_1478b2044);
        }
    }
    if (v2 == 0) {
        v9 = (uint8_t)sub_144e72530(v4->f0x9c_32) != 0 ? (uint32_t)(uint8_t)v12 : (uint32_t)v10;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    v9 = (uint32_t)((v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v10));
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

int32_t sub_142814ef0(struct s_142814ef0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v10;
    uint64_t v3, v9, v12;
    struct s_142814ef0_33 *v4;
    struct s_142814ef0_32 *v5;
    void *v8;
    struct s_142814ef0_36 *v11;
    struct s_142814ef0_37 *v13;

    v1 = a1->f0x668_32;
    v2 = 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = ((struct s_140001440_32 *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v4)) + 48) != 3) {
                            v4 = NULL;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_144e23920(v4->f0x9c_32) != 0), 0)) {
                                v9 = 0;
                                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
                            }
                            v2 = 0;
                        }
                    }
                }
            }
        }
    }
    v10 = *(uint8_t *)(((char *)(sub_1404ed390(a1))) + 24);
    v11 = (struct s_142814ef0_36 *)sub_14525f330(*(uint32_u *)(a1->f0x108_64 + 156));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_142814ef0_37 *)v11->f0x140_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v13->f0x1c_32 + v13->f0x18_32) >= *(int32_u *)&g_1478b2040);
        }
    }
    if (v2 == 0) {
        v9 = (uint8_t)sub_144e72530(v4->f0x9c_32) != 0 ? (uint32_t)(uint8_t)v12 : (uint32_t)v10;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    v9 = (uint32_t)((v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v10));
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

void sub_142815000(struct s_142815000_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    if (a7 == 0) {
        a1->f0x1c_8 = a2;
        a1->f0x1d_8 = a3;
        a1->f0x20_32 = v1;
        a1->f0x24_32 = v2;
        a1->f0x1e_8 = a4;
        return;
    }
    a1->f0x10_8 = a2;
    a1->f0x11_8 = a3;
    a1->f0x12_8 = a4;
    a1->f0x14_32 = v1;
    a1->f0x18_32 = v2;
    return;
}

void sub_142815040(struct s_142815040_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    void *v3;
    struct s_142815040_32 *v4;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    a1->f0x54_32 = (uint32_t)sub_1428150d0(v3);
    return;
}

float sub_1428150d0(void *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_144f2b0e0(&local_28);
        sub_1451fccf0(&local_38);
        local_58 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = v_fsub32x4(local_48, local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, local_38), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1 = as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v9), 0.0f), 1.0f));
    }
    return as_f32(v1);
}

void sub_142815190(struct class_1462f8ca0 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_140494be0_0 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8, v10;
    struct s_140494be0_0 *v9;
    uint8_t v11, v12;
    uint8_t local_68[32];
    uint8_t local_28[10];

    v1 = (struct s_145224ba0_1 *)a1->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1404ed370(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_142815850(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1404ed370(a1) == 0) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x26713a25, ((struct s_1404e9720_34 *)(local_68)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xeb5b1c47, ((struct s_1404e9720_34 *)(local_68)));
    v2 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_140494be0(v2, 0x26713a25) == 0) {
        if ((uint8_t)sub_140494be0(v2, 0xeb5b1c47) == 0) {
            return;
        }
        v3 = *(uint32_u *)&g_1478b1a90 + a1->f0xe0_32;
        v4 = *(uint32_u *)&g_14a943768;
        v5 = a1->f0x5b4_32;
        if (v5 == 0) {
            v6 = v3;
        } else {
            v6 = (uint32_t)sub_140466090(v5 + *(uint32_u *)&g_1478b1a8c, v3);
        }
        v7 = sub_144e3f230(v4, v6);
        v8 = sub_142813510();
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)v8 == 0) {
                return;
            }
        } else if ((uint8_t)v8 == 0) goto L_b18;
        if ((uint8_t)sub_142813520() == 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xeb5b1c47, ((struct s_1404e9720_34 *)(local_68)));
            v9 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
            v10 = 0xeb5b1c47;
        } else {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x26713a25, ((struct s_1404e9720_34 *)(local_68)));
            v9 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
            v10 = 0x26713a25;
        }
        v8 = sub_140494be0(v9, v10);
        if ((uint8_t)v8 == 0) {
            return;
        }
    L_b18:
        v11 = 0;
        v12 = 1;
    } else {
        v11 = 1;
        v12 = 0;
    }
    a1->f0x6a0_8 = 1;
    *(ptr_u *)local_28 = a1;
    *(uint8_t *)&local_28[8] = v11;
    *(uint8_t *)&local_28[9] = v12;
    *(ptr_u *)local_68 = local_28;
    *(ptr_u *)&local_68[8] = (void *)sub_14281b010;
    *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

int32_t sub_142815350(struct class_1462f8ca0 *a1)
{
    uint8_t v1, v4;
    uint32_t v2, v8, v10, v11, v15, v16, v38;
    struct s_142815350_34 *v3;
    void *v5, *v12, *v21;
    struct s_140a152b0_0 *v6;
    struct s_142815350_35 *v7;
    struct s_142815350_36 *v9;
    uint64_t v13, v14;
    int64_t v17;
    struct s_142815350_37 *v18;
    uint128_t v19, v23, v24, v25, v26, v27, v28, v29, v30, v32, v35;
    struct s_142815350_38 *v20;
    v256_t v22;
    float v31, v33, v34, v36, v37;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (a1->f0x108_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   != 0), 0)) {
        return 0;
    }
    v1 = (uint8_t)sub_14281afc0(a1);
    if (v1 == 0) {
        if ((uint8_t)sub_14281aff0(((struct s_1401459c0_33 *)(a1->f0x60_64))) == 0) {
            return 0;
        }
    }
    v2 = *(uint32_u *)(a1->f0x108_64 + 156);
    v3 = (struct s_142815350_34 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        v4 = 0;
        v5 = NULL;
        v6 = NULL;
    } else {
        v7 = (struct s_142815350_35 *)v3->f0x88_64;
        if (v7 == NULL) {
            v4 = 0;
            v5 = NULL;
            v6 = NULL;
        } else {
            v8 = v7->f0x18_32;
            if (v8 == 0x1ffff) {
                v4 = 0;
                v5 = NULL;
                v6 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v4 = 0;
                    v5 = NULL;
                    v6 = NULL;
                } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v4 = 0;
                    v5 = NULL;
                    v6 = NULL;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        v4 = 0;
                        v5 = NULL;
                        v6 = NULL;
                    } else {
                        v5 = ((char *)(v12)) + v10 * v9->f0x8_32;
                        v6 = (struct s_140a152b0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v5)) + 156));
                        v4 = 1;
                    }
                }
            }
        }
    }
    v13 = sub_144f3aef0(v2);
    if (v13 == 0) {
        return 1;
    }
    v14 = sub_1450e52e0(((void *)(v13 + 16)), 45);
    if ((uint8_t)sub_144e3f230((uint32_t)v14, a1->f0xd8_32) == 0) {
        return 1;
    }
    v15 = a1->f0xf8_32;
    if ((uint32_t)v14 == v15) {
        return 1;
    }
    if ((uint8_t)sub_144e3f230((uint32_t)v14, v15) == 0) {
        return 1;
    }
    a1->f0xf8_32 = *(uint32_u *)&g_14abbef40;
    v16 = *(uint32_u *)&g_14a943768;
    v17 = v16 - a1->f0x5c8_32;
    a1->f0x5c8_32 = v16;
    if ((uint8_t)sub_144e3f230(v16, a1->f0x5cc_32 + 1000) != 0) {
        a1->f0x5cc_32 = v16;
    }
    a1->f0xf4_32 = a1->f0xf4_32 + 1;
    a1->f0x5d0_32 = a1->f0x5d0_32 + 1;
    if (v1 == 0) {
        return 2;
    }
    v18 = (struct s_142815350_37 *)sub_144da6540(*(uint32_u *)(a1->f0x108_64 + 156));
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = 0x3f800000;
    } else {
        v20 = (struct s_142815350_38 *)v18->f0x10b0_64;
        if (((v4 ^ 1) | (v20 == NULL)) != 0) {
            v19 = 0x3f800000;
        } else {
            v21 = (void *)v20->f0x4e0_64;
            if (v21 == NULL) {
                v19 = 0x3f800000;
            } else {
                v22 = *(v256_u *)(((char *)(v5)) + 64);
                *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)(v5)) + 80);
                *(v256_u *)local_c8 = v22;
                v23 = *(uint128_t *)(((char *)(v5)) + 112);
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_c8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
                sub_145050780(v6, local_c8, &local_d8);
                v25 = *(uint128_t *)(((char *)(v21)) + 112);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v25)), local_d8);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                ((void (*)(FD_ANYARGS))sub_140a152b0)(v6,   &v30);
                v19 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) * as_f32((uint32_t)v30) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
        }
    }
    v31 = as_f32((uint32_t)v19) * *(float_u *)(((char *)(sub_1404ed390(a1))) + 12);
    if (a1->f0x5c8_32 == a1->f0x5cc_32) {
        v32 = insert128(v19, as_u32(v31), 0, 32);
    } else {
        v32 = insert128(v19, as_u32(v31 * f32_min_x86((float)v17 * 0.001f, 0.5f)), 0, 32);
    }
    v33 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(a1))))) + 64);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf31)(a1)   != 0 && !(v33 > as_f32((uint32_t)v32))) {
        return 2;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf31)(a1)   != 0) {
        v34 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(a1))))) + 56);
        v35 = a1->vt->vf72(a1);
        v36 = as_f32((uint32_t)v35) * *(float_u *)(a1->f0x60_64 + 112);
        v37 = v36 * *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(a1))))) + 56) / v34;
        if (v37 >= v33) {
            return 2;
        }
        v32 = insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), v33 - v37)), 0, 32);
    }
    if (!(as_f32((uint32_t)v32) > 1.1920929e-7f)) {
        v38 = 2;
    } else {
        sub_142808270(((struct s_14026efb0_33 *)(a1)), v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v38 = 2;
    }
    return v38;
}

int8_t sub_142815710(struct class_1462f8ca0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if ((uint8_t)sub_142813510() != 0) {
        if ((uint8_t)sub_142813520() != 0) {
            v1 = a1->f0x534_32;
            v2 = ((uint64_t)(sub_1404ed390(a1)));
            if (v1 >= *(uint8_t *)v2) {
                return 1;
            }
        }
    }
    v3 = a1->f0x544_32 + a1->f0x520_32;
    v4 = sub_14281afa0(a1);
    return v3 >= (uint32_t)v4;
}

void sub_142815770(struct class_1462f8ca0 *a1)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x5d9_8;
    if ((v1 & 1) != 0) {
        return;
    }
    a1->f0x5d9_8 = v1 | 3;
    a1->f0x5b0_32 = 0;
    if (a1->f0x520_32 != 0) {
        v2 = ((char *)((void *)a1)) + 288;
        v3 = 0;
        do {
            if ((uint8_t)sub_142816420(((struct s_142813770_0 *)(a1)), ((struct s_1403d25e0_33 *)(((char *)(v2)) + ((uint64_t)v3 << 6))), 1) != 0) break;
            v4 = a1->f0x5b0_32 + 1;
            a1->f0x5b0_32 = v4;
            v3 = v4;
        } while (v3 < a1->f0x520_32);
    }
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[8] = (void *)sub_14281af70;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    a1->f0x5b4_64 = 0;
    return;
}

uint64_t sub_142815830(struct class_1462f8ca0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x544_32 | a1->f0x520_32 | a1->f0x554_32;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

int8_t sub_142815850(struct class_1462f8ca0 *a1)
{
    struct s_142815850_32 *v1;
    struct s_142815850_33 *v2;
    struct s_142815850_34 *v3;
    uint32_t v4, v6, v7, v14, v15, v17, v19;
    struct s_142815850_35 *v5;
    void *v8;
    struct s_142815850_36 *v9;
    struct s_142815850_37 *v10;
    struct s_142815850_38 *v11;
    uint16_t v12;
    struct s_142815850_40 *v13;
    struct s_142815850_42 *v16;
    struct s_142815850_39 *v18;
    struct s_14501bf10_0 *v20;
    int8_t v21;
    uint64_t v22;
    uint8_t v23;

    v1 = (struct s_142815850_32 *)a1->f0x108_64;
    if (v1 == NULL) {
    L_b30:
        return 0;
    }
    if ((a1->f0x5d9_8 & 2) != 0 || (a1->f0xa9_8 & 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142815710(a1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_142815850_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142815850_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142815850_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_142815850_37 *)v9->f0x28_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_142815850_38 *)v10->f0x28_64;
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14281af60() != 0) {
        if (*(uint32_u *)(v11->f0x10_64 + 44) == 0xb7bbd827) {
            return 0;
        }
        if ((uint8_t)sub_14504f5a0(v9->f0x754_32, ((void *)(v9->f0x758_64))) != 0) {
            return 0;
        }
    }
    v12 = v11->f0x118_16;
    if (v12 != 0) {
        v13 = ((struct s_142815850_40 *)(*(ptr_u *)v11->f0x110_64));
        if (v13 != NULL && (*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    v14 = v9->f0x14_32;
    if (v14 >= v12) {
        v15 = *(uint32_u *)(v11->f0x10_64 + 40);
    } else {
        v16 = ((struct s_142815850_42 *)(*(ptr_u *)(v11->f0x110_64 + ((uint64_t)v14 << 3))));
        if (v16 == NULL) {
            v15 = *(uint32_u *)(v11->f0x10_64 + 40);
        } else {
            v17 = *(uint32_u *)(v16->f0x10_64 + 224);
            if (v17 != 0) {
                v15 = v17;
            } else {
                v15 = *(uint32_u *)(v11->f0x10_64 + 40);
            }
        }
    }
    if (v15 == 3) {
        return 0;
    }
    v18 = (struct s_142815850_39 *)v11->f0x10_64;
    if ((int8_t)v18->f0x34a_8 <= -1 && (v18->f0x362_8 & 0x20) == 0) {
        return 0;
    }
    v19 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v19) == 0) {
        return 0;
    }
    v20 = (struct s_14501bf10_0 *)sub_144dd7540(v19);
    if (v20 != NULL) {
        if ((uint8_t)sub_14501bf10(v20) != 0) goto L_b30;
    }
    v21 = *(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v19))) + 4264) + 3250);
    v22 = sub_144ef6280(v19);
    if (v22 == 0) {
        v23 = 0;
    } else if ((*(uint8_t *)(v22 + 92) & 0x20) != 0) {
        v23 = 1;
    } else {
        v23 = (*(uint8_t *)(v22 + 232) & 0x20) >> 5;
    }
    return (v21 < 0) | v23;
}

void sub_142815a70(void *a1, uint64_t a2)
{
    struct s_142815a70_32 *v1;

    v1 = ((struct s_14025f410_33 *)(*(ptr_u *)a1));
    sub_142819610(((struct s_142813770_0 *)(v1)), (a2 & 0xffffffffffffff00) | 1, 0);
    v1->f0x6a0_8 = 0;
    return;
}

void sub_142815aa0(struct class_1462f8ca0 *a1)
{
    struct s_142815aa0_32 *v1, *v41;
    struct s_142815aa0_33 *v2, *v7, *v28, *v62, *v69, *v71, *v80;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v17, v29, v30, v31, v55, v63, v64, v65, v66, v68, v75, v78,
        v81, v82, v83;
    uint8_t v6, v18;
    uint32_t v11, v15, v21, v22, v25, v32, v34, v38, v44, v46, v47, v54, v76;
    void *v12, *v20, *v23, *v24, *v26, *v33, *v35, *v36, *v37, *v39, *v48, *v49, *v70, *v74, *v77;
    struct s_142817570_2 *v14, *v16, *v79;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v40;
    struct s_142815aa0_34 *v42;
    struct s_142815aa0_35 *v43;
    struct s_142815aa0_36 *v45;
    struct s_1450507e0_0 *v50;
    v256_t v51, v56, v57, v58, v59, v60, v61;
    uint128_t v52, v53, v72, v73;
    uint16_t v67;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[1173];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_142815aa0_32 *)a1->f0x108_64;
    if (v1 != NULL) {
        if ((a1->f0xa9_8 & 2) != 0) {
            if (a1->f0x554_32 == 0) {
                sub_144e71130(a1->f0x578_32);
                a1->f0x57e_16 = 0;
                a1->f0x580_32 = 0;
                v2 = (struct s_142815aa0_33 *)a1->f0x560_64;
                if (v2 == NULL) {
                    return;
                }
                memset(v2, 0, (uint32_t)a1->f0x57c_16 << 6);
                if (a1->f0x57c_16 == 0) {
                    return;
                }
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = a1->f0x560_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < a1->f0x57c_16);
                return;
            }
            v6 = a1->f0x588_8;
            if (v6 >= 3) {
                sub_144e71130(a1->f0x578_32);
                a1->f0x57e_16 = 0;
                a1->f0x580_32 = 0;
                v7 = (struct s_142815aa0_33 *)a1->f0x560_64;
                if (v7 != NULL) {
                    memset(v7, 0, (uint32_t)a1->f0x57c_16 << 6);
                    if (a1->f0x57c_16 != 0) {
                        v8 = 0;
                        v9 = 42;
                        do {
                            v8 = v8 + 1;
                            v10 = a1->f0x560_64 + v9;
                            *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v10 = 0;
                            *(uint16_u *)(v10 - 2) = 0xffff;
                            v9 = v9 + 64;
                        } while (v8 < a1->f0x57c_16);
                    }
                }
                v11 = a1->f0x554_32;
                if (v11 != 0) {
                    v12 = (void *)a1->f0x558_64;
                    v13 = (uint64_t)v11 << 3;
                    do {
                        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                        if (v14 != NULL) {
                            sub_1450cb0e0(v14, v12);
                        }
                        *(uint64_u *)v12 = 0;
                        v12 = ((char *)(v12)) + 8;
                        v13 = v13 - 8;
                    } while (v13 != 0);
                }
                a1->f0x554_32 = 0;
            }
            v15 = a1->f0x580_32;
            if (v15 != 0) {
                if (v15 == 3) {
                    return;
                }
                if (v6 <= 2) {
                    if (v15 == 4 && a1->f0x57e_16 != 0) {
                        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x558_64));
                        if (sub_14540d1f0(*(uint32_u *)(a1->f0x560_64 + 32)) == (uint64_t)v16) {
                            v17 = sub_142817540(((struct s_1400016d0_33 *)(a1->f0x108_64)));
                            v18 = v17;
                            while (v18 != 0) {
                                sub_142817570(a1, ((struct s_142817570_1 *)(local_8d8)), v16);
                                sub_142818520(((struct s_142813770_0 *)(a1)), ((struct s_1403d25e0_33 *)(local_8d8)));
                                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8d8[16]));
                                if (v19 != NULL) {
                                    sub_1450cb0e0(v19, &local_8d8[16]);
                                }
                                v18 = v18 - 1;
                            }
                            a1->f0x588_8 = a1->f0x588_8 + 1;
                        }
                    }
                    v20 = (void *)a1->f0x558_64;
                    v21 = a1->f0x554_32;
                    if (v21 == 1) {
                        v22 = 1;
                    } else {
                        v23 = ((char *)(v20)) + ((uint64_t)v21 << 3);
                        v24 = ((char *)(v20)) + 8;
                        do {
                            sub_145302dc0(((char *)(v24)) - 8, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                            v24 = ((char *)(v24)) + 8;
                        } while (v24 != v23);
                        v20 = (void *)a1->f0x558_64;
                        v22 = a1->f0x554_32;
                    }
                    v25 = v22 - 1;
                    a1->f0x554_32 = v25;
                    v26 = ((char *)(v20)) + ((uint64_t)v25 << 3);
                    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
                    if (v27 != NULL) {
                        sub_1450cb0e0(v27, v26);
                    }
                    *(uint64_u *)v26 = 0;
                }
            }
            sub_144e71130(a1->f0x578_32);
            a1->f0x57e_16 = 0;
            a1->f0x580_32 = 0;
            v28 = (struct s_142815aa0_33 *)a1->f0x560_64;
            if (v28 != NULL) {
                memset(v28, 0, (uint32_t)a1->f0x57c_16 << 6);
                if (a1->f0x57c_16 != 0) {
                    v29 = 0;
                    v30 = 42;
                    do {
                        v29 = v29 + 1;
                        v31 = a1->f0x560_64 + v30;
                        *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v31 = 0;
                        *(uint16_u *)(v31 - 2) = 0xffff;
                        v30 = v30 + 64;
                    } while (v29 < a1->f0x57c_16);
                }
            }
            v32 = a1->f0x554_32;
            if (v32 == 0) {
                return;
            }
            v33 = (void *)a1->f0x558_64;
            v34 = v32;
            v35 = v33;
            do {
                if (*(uint64_u *)v33 == 0) {
                    v36 = ((char *)(v33)) + 8;
                    v37 = ((char *)(v35)) + ((uint64_t)v34 << 3);
                    if (v36 != v37) {
                        do {
                            sub_145302dc0(((char *)(v36)) - 8, ((struct s_1400016d0_33 *)(*(uint64_u *)v36)));
                            v36 = ((char *)(v36)) + 8;
                        } while (v36 != v37);
                        v34 = a1->f0x554_32;
                        v35 = (void *)a1->f0x558_64;
                    }
                    v38 = v34 - 1;
                    a1->f0x554_32 = v38;
                    v39 = ((char *)(v35)) + ((uint64_t)v38 << 3);
                    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
                    if (v40 == NULL) {
                        v34 = v38;
                    } else {
                        sub_1450cb0e0(v40, v39);
                        v34 = a1->f0x554_32;
                        v35 = (void *)a1->f0x558_64;
                    }
                    *(uint64_u *)v39 = 0;
                } else {
                    v33 = ((char *)(v33)) + 8;
                }
            } while ((uint64_t)v33 != (uint64_t)v35 + ((uint64_t)v34 << 3));
            if (v34 == 0 || a1->f0x588_8 > 2) {
                return;
            }
            local_e08 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_e08, &local_e38);
            v41 = (struct s_142815aa0_32 *)a1->f0x108_64;
            if (v41 != NULL) {
                v42 = (struct s_142815aa0_34 *)sub_1450e1520(v41->f0x9c_32);
                if (v42 != NULL) {
                    v43 = (struct s_142815aa0_35 *)v42->f0x88_64;
                    if (v43 != NULL) {
                        v44 = v43->f0x18_32;
                        if (v44 != 0x1ffff) {
                            v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v46 = v44 & 0x1ffff;
                            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                            if ((~v47 & v45->f0x30_32) == 0) {
                                if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                                    v48 = (void *)v45->f0x0_64;
                                    if (v48 != NULL) {
                                        v49 = ((char *)(v48)) + v46 * v45->f0x8_32;
                                        v50 = (struct s_1450507e0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v49)) + 156));
                                        if (v50 != NULL) {
                                            v51 = *(v256_u *)(((char *)(v49)) + 64);
                                            *(v256_u *)&local_8d8[16] = *(v256_u *)(((char *)(v49)) + 80);
                                            *(v256_u *)local_8d8 = v51;
                                            v52 = *(uint128_t *)(((char *)(v49)) + 112);
                                            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(uint128_t *)&local_8d8[48] = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
                                            sub_145050780(v50, local_8d8, &local_e38);
                                            v35 = (void *)a1->f0x558_64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            local_e18 = *(uint128_t *)(*(uint64_u *)v35 + 112);
            sub_144dc3790(&local_e18, &local_e28);
            *(uint32_u *)&local_438[368] = 0;
            *(uint128_u *)&local_438[376] = 0;
            *(ptr_u *)&local_438[392] = local_2a8;
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_2a8[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
            if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                memcpy(local_8d8, local_de8, 1296);
            } else {
                v54 = *(uint32_u *)&local_de8[36];
                *(v256_u *)local_8d8 = *(v256_u *)local_de8;
                *(uint64_u *)&local_8d8[32] = 256;
                if (v54 != 0) {
                    v55 = (uint64_t)v54 << 2;
                    if (__builtin_expect(!!(v54 >= 257), 0)) {
                        *(uint32_u *)&local_8d8[32] = v54;
                    }
                    memcpy(&local_8d8[40], local_dc0, v55);
                    *(uint32_u *)&local_8d8[36] = v54;
                }
                v56 = *(v256_u *)&local_dc0[1056];
                v57 = *(v256_u *)&local_dc0[1088];
                v58 = *(v256_u *)&local_dc0[1024];
                *(v256_u *)&local_8d8[1141] = *(v256_u *)&local_dc0[1101];
                *(v256_u *)&local_8d8[1128] = v57;
                *(v256_u *)&local_8d8[1096] = v56;
                v59 = *(v256_u *)&local_dc0[1144];
                v60 = *(v256_u *)&local_dc0[1176];
                *(v256_u *)&local_8d8[1064] = v58;
                *(v256_u *)local_438 = v59;
                *(v256_u *)&local_438[32] = v60;
                v61 = *(v256_u *)&local_dc0[1224];
                *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
                *(v256_u *)&local_438[80] = v61;
            }
            *(ptr_u *)local_8d8 = local_438;
            *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 1376;
            if (a1->f0x580_32 == 3) {
                sub_144e71130(a1->f0x578_32);
                a1->f0x57e_16 = 0;
                a1->f0x580_32 = 0;
                v62 = (struct s_142815aa0_33 *)a1->f0x560_64;
                if (v62 == NULL) goto L_b93;
                memset(v62, 0, (uint32_t)a1->f0x57c_16 << 6);
                if (a1->f0x57c_16 != 0) {
                    v63 = 0;
                    v64 = 42;
                    do {
                        v63 = v63 + 1;
                        v65 = a1->f0x560_64 + v64;
                        *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v65 = 0;
                        *(uint16_u *)(v65 - 2) = 0xffff;
                        v64 = v64 + 64;
                    } while (v63 < a1->f0x57c_16);
                }
            }
            v66 = a1->f0x560_64;
            if (v66 == 0) {
            L_b93:
                sub_144ec6720();
                v67 = a1->f0x57c_16;
                v68 = (uint32_t)v67 << 6;
                v69 = (struct s_142815aa0_33 *)sub_144f97130(v68);
                if (v67 != 0 && v69 != NULL) {
                    v70 = ((char *)((void *)v69)) + v68;
                    v71 = v69;
                    do {
                        *(v256_u *)(((char *)((void *)v71)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v71 = v256(0, 0, 0, 0);
                        v71->f0x20_64 = 0xffffffff00000000;
                        v71->f0x28_16 = 0xffff;
                        v71 = ((struct s_140350e60_32 *)(((char *)((void *)v71)) + 64));
                    } while (v71 != v70);
                }
                a1->f0x560_64 = (uint64_t)v69;
                sub_144ec6670();
                a1->f0x584_8 = 1;
                v66 = a1->f0x560_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v66)), a1->f0x57c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 1376;
            v72 = local_e28;
            v73 = local_e38;
            v74 = (void *)sub_144febb80(local_8d8);
            *(uint128_t *)local_de8 = v73;
            *(uint128_t *)&local_de8[16] = v72;
            local_df8 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
            ((void (*)(FD_ANYARGS))sub_1453159b0)(v74, local_de8, &local_df8, 0);
            *(uint64_u *)&local_8d8[1136] = 0x20020034c0;
            ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, v1, 0, 0);
            sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_438[388] = 0;
            v75 = *(uint64_u *)&local_438[392];
            if (__builtin_expect(!!((uint64_t)local_2a8 != v75 && v75 != 0), 1)) {
                sub_144d9c130(v75);
            }
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_438[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
            return;
        }
    }
    v76 = a1->f0x554_32;
    if (v76 != 0) {
        v77 = (void *)a1->f0x558_64;
        v78 = (uint64_t)v76 << 3;
        do {
            v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)v77));
            if (v79 != NULL) {
                sub_1450cb0e0(v79, v77);
            }
            *(uint64_u *)v77 = 0;
            v77 = ((char *)(v77)) + 8;
            v78 = v78 - 8;
        } while (v78 != 0);
    }
    a1->f0x554_32 = 0;
    sub_144e71130(a1->f0x578_32);
    a1->f0x57e_16 = 0;
    a1->f0x580_32 = 0;
    v80 = (struct s_142815aa0_33 *)a1->f0x560_64;
    if (v80 != NULL) {
        memset(v80, 0, (uint32_t)a1->f0x57c_16 << 6);
        if (a1->f0x57c_16 != 0) {
            v81 = 0;
            v82 = 42;
            do {
                v81 = v81 + 1;
                v83 = a1->f0x560_64 + v82;
                *(uint64_u *)(v83 - 10) = 0xffffffff00000000;
                *(uint8_t *)v83 = 0;
                *(uint16_u *)(v83 - 2) = 0xffff;
                v82 = v82 + 64;
            } while (v81 < a1->f0x57c_16);
        }
    }
    a1->f0x588_8 = 0;
    return;
}

int8_t sub_142816420(struct s_142816420_0 *a1, struct s_142816420_1 *a2, uint8_t a3)
{
    struct s_142816420_32 *v1;
    struct s_142816420_33 *v2;
    uint8_t v3;
    struct s_142816420_34 *v4;
    struct s_142816420_35 *v5;
    uint32_t v6, v8, v9, v19, v23;
    struct s_142816420_36 *v7;
    void *v10, *v11;
    struct s_1450507e0_0 *v12;
    v256_t v13;
    uint128_t v14, v15, v16, v17, v18;
    struct s_142816420_37 *v20;
    bool v21, v24, v29;
    uint16_t v22;
    struct s_140d1c240_1 *v25;
    uint64_t v26;
    struct s_142816420_38 *v27;
    float v28;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_142816420_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142816420_33 *)a2->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if (a3 == 0) {
        v4 = (struct s_142816420_34 *)sub_1450e1520(v1->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = (struct s_142816420_35 *)v4->f0x88_64;
            if (v5 != NULL) {
                v6 = v5->f0x18_32;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) == 0) {
                        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                                v12 = (struct s_1450507e0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v11)) + 156));
                                if (v12 != NULL) {
                                    local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                    sub_144dc3790(&local_b8, &local_88);
                                    v13 = *(v256_u *)(((char *)(v11)) + 64);
                                    *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v11)) + 80);
                                    *(v256_u *)local_78 = v13;
                                    v14 = *(uint128_t *)(((char *)(v11)) + 112);
                                    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                                    sub_145050780(v12, local_78, &local_98);
                                    v16 = v_fsub32x4(local_98, local_88);
                                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 1e16f) {
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v3 == 3) {
            v19 = v2->f0x9c_32;
            v20 = (struct s_142816420_37 *)sub_144ef6280(v19);
            v21 = v20 == NULL;
            if (v21 || a2->f0x24_8 == 0) {
                if (v21) goto L_1428165f3;
                v22 = v20->f0x34_32;
            } else {
                v23 = v20->f0x34_32;
                if ((v23 >> 14) & 1) {
                    return 0;
                }
                if ((v20->f0xc1_8 & 0x40) != 0) {
                    return 0;
                }
                v22 = v23;
            }
            if ((v22 >> 13) & 1 || (v20->f0xc1_8 & 0x20) != 0) {
                return 0;
            }
        L_1428165f3:
            if ((uint8_t)sub_144e23920(v19) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_142816be0(a2, local_78) == 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)local_78;
    if ((uint8_t)sub_142817490(a1, ((struct s_1402150f0_33 *)(&local_a8))) == 0) {
        return 0;
    }
    v24 = v3 != 3;
    v25 = (struct s_140d1c240_1 *)sub_144edcc30(((struct s_1400016d0_33 *)(a1->f0x108_64)), 0);
    v26 = sub_140d1c240(((struct s_1400016d0_33 *)(a1->f0x108_64)), v25, v2);
    if ((((uint8_t)v26 ^ 1) | v24) != 0) {
        return v26;
    }
    v27 = (struct s_142816420_38 *)sub_144dd1230(v2->f0x9c_32);
    if (v27 != NULL) {
        v28 = v27->f0x44_f32;
        v29 = f32_unordered(v28, 1.0f);
        if (!f32_lessgreater(v28, 1.0f) && !v29) {
            return 0;
        }
    }
    return ((uint64_t)v27 & 0xffffffffffffff00) | 1;
}

void sub_1428166a0(struct s_1428166a0_0 *a1)
{
    uint8_t v1, v7;
    uint32_t v2, v3, v4, v5, v8, v10, v11, v12;
    void *v6;
    uint64_t v9;

    v1 = a1->f0x5d9_8;
    v2 = a1->f0x520_32;
    v3 = a1->f0x5b0_32 + 1;
    a1->f0x5b0_32 = v3;
    a1->f0x5c4_32 = 0;
    if (v3 >= v2) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = ((char *)((void *)a1)) + 288;
        v7 = v1 & 1;
        v8 = v3;
        for (;;) {
            v9 = sub_142816420(a1, ((struct s_1403d25e0_33 *)(((char *)(v6)) + ((uint64_t)v8 << 6))), v7);
            v10 = a1->f0x520_32;
            v11 = a1->f0x5b0_32;
            if ((uint8_t)v9 != 0) {
                v4 = v11;
                v5 = v10;
                break;
            }
            v12 = v11 + 1;
            a1->f0x5b0_32 = v12;
            if (v12 >= v10) {
                v4 = v12;
                v5 = v10;
                break;
            }
            v8 = v12;
        }
    }
    if ((v1 & 1) == 0 || v4 < v5) {
        return;
    }
    sub_142813770(a1); return;
}

void sub_142816740(struct class_1462f8ca0 *a1, struct s_141031f10_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16, v24, v26, v27;
    struct s_142816740_32 *v2;
    void *v5, *v6, *v11, *v17, *v28;
    struct s_142816740_34 *v8;
    struct s_142816740_36 *v12;
    struct s_142816740_37 *v14;
    uint128_t v18, v19, v20, v21;
    float v22, v23;
    struct s_142816740_33 *v25;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x6b4_32;
    if (v1 == 0x1ffff) {
        sub_141031f10(a1, a2); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_141031f10(a1, a2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_141031f10(a1, a2); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_141031f10(a1, a2); return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
        if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(v6))) == 0) {
            v7 = a1->f0x6b0_32;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156)) != 0) {
                                a1->vt->vf16(a1, 1, 0); return;
                            }
                        }
                    }
                }
            }
            v12 = (struct s_142816740_36 *)sub_1451cada0(*(uint32_u *)(a1->f0x108_64 + 156));
            if (v12 == NULL) {
                return;
            }
            if ((v12->f0x44_8 & 2) != 0) {
                return;
            }
            if ((uint8_t)sub_1407632c0() == 0) {
                v12->f0x44_8 = v12->f0x44_8 | 2;
                return;
            }
            v13 = a1->f0x6b4_32;
            if (v13 == 0x1ffff) {
                return;
            }
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                return;
            }
            if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                return;
            }
            v17 = (void *)v14->f0x0_64;
            if (v17 == NULL) {
                return;
            }
            v18 = *(uint128_t *)(((char *)(v17)) + v15 * v14->f0x8_32 + 112);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_48 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
            sub_14352d9e0(&local_38, &local_48);
            v20 = local_38;
            v21 = v_fmul32x4(v20, v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            if (!(0.75f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32))))) {
                return;
            }
            v12->f0x44_8 = v12->f0x44_8 | 2;
            return;
        }
    }
    v24 = a1->f0x6b0_32;
    if (v24 == 0x1ffff) {
        a1->vt->vf16(a1, 1, 0); return;
    }
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v26 = v24 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((~v27 & v25->f0x30_32) != 0) {
        a1->vt->vf16(a1, 1, 0); return;
    }
    if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
        a1->vt->vf16(a1, 1, 0); return;
    }
    v28 = (void *)v25->f0x0_64;
    if (v28 == NULL) {
        a1->vt->vf16(a1, 1, 0); return;
    }
    sub_142816b80(a2, ((struct s_1400016d0_33 *)(((char *)(v28)) + v26 * v25->f0x8_32)));
    a1->vt->vf16(a1, 1, 0); return;
}

void sub_142816a00(struct class_1462f8ca0 *a1)
{
    int32_t v1, v2, v7, v8, v10;
    uint32_t v3, v4;
    void *v5, *v9;
    uint8_t v6;

    v1 = a1->f0x520_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x5b0_32;
    if (v1 <= v2) {
        v3 = v2;
        v4 = v1;
        if (v3 < v4 || a1->f0x544_32 != 0 || a1->f0x554_32 != 0) {
            return;
        }
        sub_142813770(((struct s_142813770_0 *)(a1))); return;
    }
    v5 = ((char *)((void *)a1)) + 288;
    v6 = a1->f0x5d9_8 & 1;
    v7 = v1;
    do {
        v8 = v7 - 1;
        v9 = ((char *)(v5)) + ((uint64_t)(uint32_t)v8 << 6);
        if ((uint8_t)sub_142816420(((struct s_142813770_0 *)(a1)), ((struct s_1403d25e0_33 *)(v9)), v6) == 0) {
            sub_142816ab0(((struct s_140438bd0_0 *)(v5)), v9);
        }
        v10 = a1->f0x5b0_32;
        v7 = v8;
    } while (v7 > v10);
    v3 = v10;
    v4 = a1->f0x520_32;
    if (v3 >= v4 && a1->f0x544_32 == 0 && a1->f0x554_32 == 0) {
        sub_142813770(((struct s_142813770_0 *)(a1))); return;
    }
    return;
}

void sub_142816ab0(struct s_142816ac0_0 *a1, void *a2)
{
    sub_142816ac0(a1, a2, ((char *)(a2)) + 64); return;
}

void sub_142816ac0(struct s_142816ac0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x400_32;
    v2 = (v1 << 6) + (uint64_t)a1;
    if (v2 == (uint64_t)a3) {
        a1->f0x400_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 6);
        return;
    }
    v3 = ((char *)(a3)) + 16;
    v4 = ((char *)(a2)) + 16;
    for (;;) {
        *(uint128_t *)(((char *)(v4)) - 16) = *(uint128_t *)(((char *)(v3)) - 16);
        if (v4 != v3) {
            sub_145302dc0(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)v3)));
        }
        *(uint64_u *)(((char *)(v4)) + 40) = *(uint64_u *)(((char *)(v3)) + 40);
        *(v256_u *)(((char *)(v4)) + 8) = *(v256_u *)(((char *)(v3)) + 8);
        if ((uint64_t)v3 + 48 != v2) {
            v3 = ((char *)(v3)) + 64;
            v4 = ((char *)(v4)) + 64;
        } else {
            break;
        }
    }
    v1 = a1->f0x400_32;
    a1->f0x400_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 6);
    return;
}

void sub_142816b80(struct s_142d569f0_1 *a1, struct s_142816b80_1 *a2)
{
    struct s_14077d170_0 *v1;

    sub_142b82ed0(a2);
    sub_142b83c90(a2);
    if ((void *)a1 != a2) {
        sub_142d569f0(a2, a1);
    }
    v1 = (struct s_14077d170_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_141260a50(v1); return;
}

int8_t sub_142816be0(struct s_142816be0_0 *a1, void *a2)
{
    uint128_t v1, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115;
    uint8_t v2, v9;
    uint32_t v3, v4, v12;
    void *v5, *v6;
    struct s_142816be0_33 *v7;
    struct s_142816be0_35 *v8;
    int16_t v10, v11, v19;
    struct s_142816be0_36 *v13;
    struct s_142816be0_37 *v14;
    uint64_t v20, v28;

    if (a1->f0x10_64 == 0) {
        v1 = 0;
        v2 = 0;
        *(uint128_t *)a2 = v1;
        return v2;
    }
    v3 = a1->f0x18_32;
    if (v3 == 0) {
        v1 = 0;
        v2 = 0;
        *(uint128_t *)a2 = v1;
        return v2;
    }
    v4 = (uint16_t)v3;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = ((char *)(v5)) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v3 >> 16)) {
        v1 = 0;
        v2 = 0;
        *(uint128_t *)a2 = v1;
        return v2;
    }
    v7 = ((struct s_142816be0_33 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        v1 = 0;
        v2 = 0;
        *(uint128_t *)a2 = v1;
        return v2;
    }
    v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
    if (v8 == NULL) {
        v1 = 0;
        v2 = 0;
        *(uint128_t *)a2 = v1;
        return v2;
    }
    if (__builtin_expect(!!(v8->f0x10_8 != 6), 1)) {
        v9 = 0;
    } else {
        v10 = a1->f0x1c_16;
        if (v10 != 0xfffe) {
            v11 = (uint16_t)sub_1403dc2f0(v7, v10);
            if (v11 == 0xffff || v11 >= v8->f0x9a_16) {
                v1 = 0;
                v2 = 0;
                *(uint128_t *)a2 = v1;
                return v2;
            }
            if (*(uint64_u *)(v8->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                v1 = 0;
                v2 = 0;
                *(uint128_t *)a2 = v1;
                return v2;
            }
            v12 = a1->f0x18_32;
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v9 = v12 == 0;
            v7 = (struct s_142816be0_33 *)(uint64_t)((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(((char *)(v5)) + (uint64_t)v7 + 8) != (uint16_t)(v12 >> 16)) goto L_b19;
            v4 = (uint16_t)v12;
        } else {
            v9 = 0;
        }
    }
    v13 = ((struct s_142816be0_36 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 4))));
    if (v13 != NULL) {
        v7 = (struct s_142816be0_33 *)v13->f0x8_64;
        v14 = (struct s_142816be0_37 *)v7->f0x20_64;
        if (v14 == NULL) {
            v15 = 0x3f800000;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
        } else {
            v9 = 1;
            if (v14->f0x10_8 != 6) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else {
                v19 = a1->f0x1c_16;
                if (v19 != 0xfffe) {
                    v7 = (struct s_142816be0_33 *)sub_1403dc2f0(v13, v19);
                    if ((uint16_t)(uint64_t)v7 == 0xffff) {
                        v9 = 0;
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else if ((uint16_t)(uint64_t)v7 >= v14->f0x9a_16) {
                        v9 = 0;
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else {
                        v7 = (struct s_142816be0_33 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v7 << 6);
                        v20 = v14->f0x78_64 + (uint64_t)v7;
                        v15 = *(uint128_t *)v20;
                        v16 = *(uint128_t *)(v20 + 16);
                        v17 = *(uint128_t *)(v20 + 32);
                        v18 = *(uint128_t *)(v20 + 48);
                    }
                } else {
                    v7 = (struct s_142816be0_33 *)(uint64_t)v19;
                    v15 = 0x3f800000;
                    v16 = 0x3f80000000000000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0;
                }
            }
        }
        if (v9 == 0) {
            v1 = 0;
            v2 = 0;
            *(uint128_t *)a2 = v1;
            return v2;
        }
        v21 = *(uint128_t *)(((char *)((void *)v13)) + 128);
        v22 = *(uint128_t *)(((char *)((void *)v13)) + 80);
        v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v21);
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
        v27 = v_fround_rtz32x4(v_fmul32x4(v25, v26));
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v29 = ((uint128_t)v28 << 64) | v28;
        v30 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v29, 0, 1, 2, 4);
        v31 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 96), 4, 5, 6, 3);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
        v37 = rcpps(v36);
        v38 = v_select32x4(v_fcmp_oeq32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
        v39 = v_fmul32x4(v15, v38);
        v40 = v_fmul32x4(v16, v38);
        v41 = v_fmul32x4(v38, v17);
        v42 = (uint32_t)v39;
        v43 = (uint32_t)v40;
        v44 = (uint32_t)v41;
        v45 = (uint32_t)v18;
        v46 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 112), 4, 5, 6, 3);
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v18, v18, 2, 2, 2, 2), v_fmuladd32x4(v35, v_shuffle32x4(v18, v18, 1, 1, 1, 1), v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v30)));
        v48 = v_shuffle32x4(v47, v29, 0, 1, 2, 4);
        v49 = v_fround_rtz32x4(v_fmul32x4(v48, v26));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v30, v_shuffle32x4(v50, v50, 0, 0, 0, 0)), 0, 1, 2, 7);
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        v55 = v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v22)));
        v56 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v51);
        goto L_b21;
    }
L_b19:
    if (v9 == 0) {
        v1 = 0;
        v2 = 0;
        *(uint128_t *)a2 = v1;
        return v2;
    }
    v53 = u128(0x3f800000, 0x0);
    v54 = 0x3f80000000000000;
    v55 = 0x3f800000;
    v56 = 0;
L_b21:
    if (a1->f0x26_8 == 1) {
        v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v53);
        v62 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v64 = (uint32_t)v61;
        v65 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fmul32x4(v62, v_shuffle32x4(v54, v54, 1, 2, 4, 7)));
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
        v71 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
        v72 = rcpps(v71);
        v73 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v63));
        v74 = (uint32_t)v73;
        v75 = v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72));
        v76 = v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v77 = rsqrtps(v76);
        v78 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v79 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v78), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v78));
        v80 = v_select32x4(v79, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76), v61, 1, 3), v_shuffle64x2(v61, v70, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v75));
        v81 = v_select32x4(v79, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v73, v70, 1, 3), v70, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v75));
        v82 = rcpps(v80);
        v83 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v81);
        v85 = rcpps(v84);
        v86 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v87 = v_select32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v85, v_fneg32x4(v85)), v84);
        v88 = v_fmul32x4(v87, v87);
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v86 & ((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v87)));
        v91 = v_shuffle32x4(v_select32x4(v79, v_select32x4(v_fcmp_oeq32x4(v83, v80), v_select32x4(v_fcmp_olt32x4(0, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v80, v83), v_fadd32x4(v90, v_select32x4(v_fcmp_olt32x4(v81, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v90)), (uint128_t)(uint64_t)v_fmul32x4(v71, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), (uint128_t)a1->f0x30_32, 4, 1, 2, -1);
        v92 = v_fmul32x4(v91, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v93 = (v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
        v95 = v_sitof32x4(v94);
        v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v91));
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
        v100 = v94 & u128(0x100000001, 0x100000001);
        v101 = v_select32x4(v_eq32x4(v100, 0), v99, v98);
        v102 = v_select32x4(v_sub32x4(0, v100), v99, v98);
        v103 = v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000));
        v104 = v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
        v105 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
        v106 = v_shuffle32x4(v104, v103, 2, 6, 3, 7);
        v107 = v_shuffle32x4(v_shuffle32x4(v105, v104, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v108 = (uint32_t)v103;
        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
        v110 = (uint32_t)v104;
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v112 = v_fmul32x4(v106, v_shuffle32x4(v103, v104, 1, 1, 5, 4));
        v55 = v_fmul32x4(v106, v_shuffle32x4(v104, v105, 1, 1, 5, 4));
        v54 = v_fmuladd32x4(v107, v111, v_fmul32x4(v112, v109));
        v53 = v_fmuladd32x4(v_fneg32x4(v109), v107, v_fmul32x4(v112, v111));
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    v113 = a1->f0x0_32;
    v114 = a1->f0x4_32;
    v115 = a1->f0x8_32;
    v1 = v_fmuladd32x4(v53, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v56)));
    v2 = 1;
    *(uint128_t *)a2 = v1;
    return v2;
}

int32_t sub_142817490(struct s_142817490_0 *a1, struct s_142817490_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_1478b1ac8 != 0) {
        return v1;
    }
    v2 = a2->f0x0_32;
    local_58 = a2->f0x4_64;
    if ((uint8_t)sub_144e3bf50(v2, &local_58, 3.0f) != 0) {
        v3 = (void *)a1->f0x108_64;
        if (v3 == NULL) {
            return v1;
        }
        local_68 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_68, &local_38);
        v4 = v_fsub32x4(*(uint128_t *)a2, local_38);
        sub_1451fccf0(&local_48);
        v5 = v_fmul32x4((uint128_t)local_48, v4);
        if (!(*(float_u *)&g_1478b1aa4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_142817540(struct s_140074070_0 *a1)
{
    struct s_142817540_32 *v1;
    uint8_t v2;
    struct s_142817540_33 *v3;

    v1 = (struct s_142817540_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = (struct s_142817540_33 *)v1->f0x10_64;
        v2 = v3->f0x3fd_8;
    }
    return v2;
}

void sub_142817570(struct s_142817570_0 *a1, struct s_142817570_1 *a2, struct s_142817570_2 *a3)
{
    uint64_t v1, v2, v6, v7, v23, v25, v29, v32, v49, v67, v75, v99, v105, v127, v128, v130, v131, v138,
        v139, v142, v143, v144, v146, v147, v157, v158, v160, v161, v163, v166, v167, v169, v170, v172,
        v183, v184, v186, v187, v190, v191, v193, v195;
    struct s_142817570_32 *v3;
    uint16_t v4, v53, v54, v65, v66, v134, v135, v136, v137, v164, v178, v179, v182, v198, v199;
    uint32_t v5, v8, v10, v11, v13, v14, v17, v19, v20, v21, v27, v28, v30, v33, v34, v37, v38, v41, v43,
        v44, v45, v47, v98, v106, v108, v109, v110, v111, v112, v113, v116, v117, v120, v122, v123, v124,
        v125, v126, v159, v171, v192, v194, v200;
    void *v9, *v15, *v18, *v24, *v26, *v31, *v35, *v39, *v42, *v48, *v50, *v107, *v114, *v118, *v121,
        *v129, *v132, *v133, *v148, *v156, *v162, *v165, *v173, *v174;
    uint128_t v12, v16, v36, v40, v55, v56, v57, v58, v61, v62, v63, v64, v68, v69, v70, v71, v72, v73,
        v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v100, v101, v102, v103, v104, v115, v119, v154, v155, v168, v185, v188, v189;
    struct s_142817570_33 *v22;
    struct s_142817570_34 *v46;
    struct s_142817570_36 *v51;
    struct s_142817570_38 *v52;
    struct s_142817570_39 *v59;
    struct s_142817570_41 *v60;
    v256_t v140, v141, v145, v149, v150, v151, v152, v153;
    struct s_142817570_44 *v175;
    struct s_142817570_46 *v176;
    struct s_142818c30_0 *v177;
    struct s_142817570_48 *v180;
    struct s_142817570_50 *v181;
    struct s_142817570_52 *v196;
    struct s_142817570_54 *v197;
    uint32_t local_178;
    uint8_t local_170;
    uint8_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[40];
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a3 != NULL) {
        if (a3->f0x30_8 == 3) {
            *(ptr_u *)&local_158[8] = a2;
            if ((uint8_t)sub_142818bc0(((struct s_142818bc0_0 *)(a1)), a3) == 0) {
                v1 = *(uint64_u *)&g_146df5b88;
                v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
                *(uint64_u *)&g_146df5b88 = v2;
                if (1.0f >= (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f) {
                    v3 = (struct s_142817570_32 *)sub_140c63a70(a3);
                    if (v3 != NULL) {
                        v4 = v3->f0x80_16;
                        if (v4 != 0) {
                            v5 = *(uint32_u *)&g_14a9b1a88;
                            if (v5 != 0) {
                                *(uint32_u *)&local_158[24] = v5;
                                *(uint64_u *)&local_158[16] = 0;
                                *(uint64_u *)&local_138[32] = 0;
                                v6 = v5;
                                v7 = 0;
                                v8 = 0;
                                do {
                                    if (__builtin_expect(!!((uint32_t)v6 == 0), 1)) {
                                        v6 = 0;
                                    } else {
                                        v9 = *(ptr_u *)&g_14a9b1a90;
                                        v10 = v6 - 1;
                                        v11 = *(uint32_u *)(v3->f0x78_64 + (v7 << 2));
                                        v12 = (uint8_t)v11 & 0x7f;
                                        v13 = v11 >> 7;
                                        for (;;) {
                                            v14 = v13 & v10;
                                            v15 = ((char *)(v9)) + (uint64_t)v14 * 272;
                                            v16 = *(uint128_t *)v15;
                                            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (__builtin_expect(!!(v17 != 0), 1)) {
                                                v18 = ((char *)(v15)) + 16;
                                                v19 = (uint16_t)v17;
                                                do {
                                                    v20 = ctz32(v19);
                                                    if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v11) goto continue_1428176fd;
                                                    v21 = (v14 << 4) | v20;
                                                    if (v21 == -1) goto break_b17;
                                                    v22 = ((struct s_1401a8010_52 *)(*(ptr_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24)));
                                                    if (v22 == NULL) goto break_b17;
                                                    if (!(v22->f0x60_f32 > 0.0f)) goto break_b17;
                                                    v23 = v8;
                                                    if (v8 != *(uint32_u *)&local_138[32]) {
                                                        v24 = *(ptr_u *)&local_158[16];
                                                    } else {
                                                        *(ptr_u *)&local_158[24] = v3;
                                                        v25 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                                                        *(uint64_u *)&local_138[32] = v25;
                                                        v24 = (void *)sub_144d9c140(4, v25 << 2);
                                                        v26 = *(ptr_u *)&local_158[16];
                                                        if (v8 != 0) {
                                                            memcpy(v24, v26, v23 << 2);
                                                        }
                                                        if (v26 != NULL) {
                                                            sub_144d9c130(((uint64_t)(v26)));
                                                        }
                                                        v3 = ((struct s_1404ae1e0_32 *)(*(ptr_u *)&local_158[24]));
                                                    }
                                                    *(uint32_u *)(((char *)(v24)) + (v23 << 2)) = v7;
                                                    v27 = *(uint32_u *)&g_14a9b1a88;
                                                    *(uint32_u *)&local_158[24] = v27;
                                                    *(ptr_u *)&local_158[16] = v24;
                                                    v6 = v27;
                                                    v8 = v8 + 1;
                                                    goto break_b17;
                                                continue_1428176fd:
                                                    v28 = (v19 - 1) & v19;
                                                    v19 = v28;
                                                } while (v19 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                                            v13 = v14 + 1;
                                        }
                                    }
                                break_b17:
                                    v7 = v7 + 1;
                                } while (v7 != v4);
                                if (v8 != 0) {
                                    v29 = *(uint64_u *)&g_146df5b88;
                                    v30 = *(uint32_u *)&local_158[24];
                                    v31 = *(ptr_u *)&local_158[16];
                                    v32 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v32;
                                    if (v30 == 0) {
                                        sub_144d9c130(((uint64_t)(v31)));
                                        goto L_b64;
                                    }
                                    v33 = v30 - 1;
                                    v34 = *(uint32_u *)(v3->f0x78_64 + ((uint64_t)*(uint32_u *)(((char *)(v31)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v32 & 0x7fff)) << 2)) << 2));
                                    v35 = *(ptr_u *)&g_14a9b1a90;
                                    v36 = (uint8_t)v34 & 0x7f;
                                    v37 = v34 >> 7;
                                    for (;;) {
                                        v38 = v37 & v33;
                                        v39 = ((char *)(v35)) + (uint64_t)v38 * 272;
                                        v40 = *(uint128_t *)v39;
                                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v41 != 0) {
                                            v42 = ((char *)(v39)) + 16;
                                            v43 = (uint16_t)v41;
                                            do {
                                                v44 = ctz32(v43);
                                                if (*(uint32_u *)(((char *)(v42)) + (v44 << 4)) != v34) goto continue_1428178a6;
                                                v45 = (v38 << 4) | v44;
                                                if (v45 == -1) goto break_b62;
                                                v46 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)(v35)) + (uint64_t)(v45 >> 4) * 272 + ((v44 & 0xf) << 4) + 24)));
                                                if (v46 == NULL) goto break_b62;
                                                sub_141536070(v46, local_138, a3->f0x9c_32);
                                                sub_14016a100(((struct s_14016a100_0 *)(local_158)), a3, v46->f0x10_32);
                                                v47 = *(uint32_u *)local_158;
                                                v48 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                v49 = (uint32_t)(uint16_t)v47 << 4;
                                                v50 = ((char *)(v48)) + v49;
                                                if (*(uint16_u *)(((char *)(v50)) + 8) != (uint16_t)(v47 >> 16)) goto break_b62;
                                                v51 = ((struct s_142817570_36 *)(*(ptr_u *)v50));
                                                if (v51 == NULL) goto break_b62;
                                                v52 = ((struct s_140039400_35 *)(*(ptr_u *)(v51->f0x8_64 + 32)));
                                                if (v52 == NULL) goto break_b62;
                                                if (v52->f0x10_8 == 6) {
                                                    v53 = *(uint16_u *)&local_158[4];
                                                    if (__builtin_expect(!!(v53 != 0xfffe), 0)) {
                                                        v54 = (uint16_t)sub_1403dc2f0(v51, v53);
                                                        if (v54 == 0xffff || v54 >= v52->f0x9a_16 || ((*(uint64_u *)(v52->f0x70_64 + ((uint64_t)v54 << 3)) != 0) & (v47 != 0)) == 0) goto break_b62;
                                                        v48 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                        if (*(uint16_u *)(((char *)(v48)) + v49 + 8) == (uint16_t)(v47 >> 16)) goto L_b46;
                                                        v55 = 0;
                                                        v56 = 0x3f80000000000000;
                                                        v57 = 0x3f800000;
                                                        v58 = u128(0x3f800000, 0x0);
                                                        goto L_b60;
                                                    }
                                                }
                                                if (v47 == 0) goto break_b62;
                                            L_b46:
                                                v59 = ((struct s_142817570_39 *)(*(ptr_u *)(((char *)(v48)) + v49)));
                                                if (v59 == NULL) {
                                                    v55 = 0;
                                                    v56 = 0x3f80000000000000;
                                                    v57 = 0x3f800000;
                                                    v58 = u128(0x3f800000, 0x0);
                                                } else {
                                                    v60 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v59->f0x8_64 + 32)));
                                                    if (v60 == NULL) {
                                                        v61 = 0x3f800000;
                                                        v62 = 0x3f80000000000000;
                                                        v63 = u128(0x3f800000, 0x0);
                                                        v64 = 0;
                                                    } else if (v60->f0x10_8 != 6) {
                                                        v61 = 0x3f800000;
                                                        v62 = 0x3f80000000000000;
                                                        v63 = u128(0x3f800000, 0x0);
                                                        v64 = 0;
                                                    } else {
                                                        v65 = *(uint16_u *)&local_158[4];
                                                        if (__builtin_expect(!!(v65 == 0xfffe), 0)) {
                                                            v61 = 0x3f800000;
                                                            v62 = 0x3f80000000000000;
                                                            v63 = u128(0x3f800000, 0x0);
                                                            v64 = 0;
                                                        } else {
                                                            v66 = (uint16_t)sub_1403dc2f0(v59, v65);
                                                            if (__builtin_expect(!!(v66 == 0xffff), 0)) {
                                                                v61 = 0x3f800000;
                                                                v62 = 0x3f80000000000000;
                                                                v63 = u128(0x3f800000, 0x0);
                                                                v64 = 0;
                                                            } else if (v66 >= v60->f0x9a_16) {
                                                                v61 = 0x3f800000;
                                                                v62 = 0x3f80000000000000;
                                                                v63 = u128(0x3f800000, 0x0);
                                                                v64 = 0;
                                                            } else {
                                                                v67 = v60->f0x78_64 + ((uint32_t)v66 << 6);
                                                                v61 = *(uint128_t *)v67;
                                                                v62 = *(uint128_t *)(v67 + 16);
                                                                v63 = *(uint128_t *)(v67 + 32);
                                                                v64 = *(uint128_t *)(v67 + 48);
                                                            }
                                                        }
                                                    }
                                                    v68 = *(uint128_t *)(((char *)((void *)v59)) + 128);
                                                    v69 = *(uint128_t *)(((char *)((void *)v59)) + 80);
                                                    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v71 = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v68);
                                                    v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                                    v73 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72);
                                                    v74 = v_fround_rtz32x4(v_fmul32x4(v71, v73));
                                                    v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
                                                    v76 = ((uint128_t)v75 << 64) | v75;
                                                    v77 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v76, 0, 1, 2, 4);
                                                    v78 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                                    v81 = rsqrtps(v80);
                                                    v82 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v59)) + 96), 4, 5, 6, 3);
                                                    v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
                                                    v84 = rcpps(v83);
                                                    v85 = v_select32x4(v_fcmp_oeq32x4(v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
                                                    v86 = v_fmul32x4(v61, v85);
                                                    v87 = v_fmul32x4(v62, v85);
                                                    v88 = v_fmul32x4(v85, v63);
                                                    v89 = (uint32_t)v86;
                                                    v90 = (uint32_t)v87;
                                                    v91 = (uint32_t)v88;
                                                    v92 = (uint32_t)v64;
                                                    v93 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v59)) + 112), 4, 5, 6, 3);
                                                    v94 = v_fmuladd32x4(v93, v_shuffle32x4(v64, v64, 2, 2, 2, 2), v_fmuladd32x4(v82, v_shuffle32x4(v64, v64, 1, 1, 1, 1), v_fmuladd32x4(v69, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v77)));
                                                    v95 = v_shuffle32x4(v94, v76, 0, 1, 2, 4);
                                                    v96 = v_fround_rtz32x4(v_fmul32x4(v95, v73));
                                                    v97 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
                                                    v55 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v77), 0, 1, 2, 7);
                                                    v56 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v69))), 0, 0, 1, 2, 7);
                                                    v57 = v_fmuladd32x4(v93, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v69)));
                                                    v58 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v69))), 0, 0, 1, 2, 7);
                                                }
                                            L_b60:
                                                v98 = *(uint32_u *)&g_14a943768;
                                                v99 = *(uint64_u *)local_158;
                                                v100 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
                                                v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v102 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v101, v101, 1, 3)), 0x4200000042000000, v_fneg32x4(v55)), *(uint128_u *)local_138);
                                                v103 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
                                                v104 = (uint32_t)v102;
                                                local_e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v103, v100, 2, 6, 3, 7), v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v103, v100, 0, 4, 1, 5))));
                                                sub_142818c30(((struct s_142818c30_0 *)(*(uint64_u *)&local_158[8])), a3, v99, &local_e8, v98, 1, 1);
                                                v105 = *(uint64_u *)&local_158[16];
                                                if (v105 == 0) {
                                                    return;
                                                }
                                                sub_144d9c130(v105); return;
                                            continue_1428178a6:
                                                v106 = (v43 - 1) & v43;
                                                v43 = v106;
                                            } while (v43 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                                        v37 = v38 + 1;
                                    }
                                }
                            break_b62:
                                v107 = *(ptr_u *)&local_158[16];
                                if (v107 != NULL) {
                                    sub_144d9c130(((uint64_t)(v107)));
                                }
                            }
                        }
                    }
                }
            }
        L_b64:
            v108 = a3->f0x9c_32;
            v109 = a1->f0x590_32;
            if (v109 != 0) {
                v110 = v109 - 1;
                v111 = ((v108 >> 16) ^ v108) * 0x85ebca6b;
                v112 = ((v111 >> 13) ^ v111) * 0xc2b2ae35;
                v113 = (v112 >> 16) ^ v112;
                v114 = (void *)a1->f0x598_64;
                v115 = (uint8_t)v113 & 0x7f;
                v116 = v113 >> 7;
                for (;;) {
                    v117 = v116 & v110;
                    v118 = ((char *)(v114)) + (uint64_t)v117 * 400;
                    v119 = *(uint128_t *)v118;
                    v120 = movemask8x16(v_eq8x16(v119, v_shuffle8x16(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v120 != 0) {
                        v121 = ((char *)(v118)) + 16;
                        v122 = (uint16_t)v120;
                        do {
                            v123 = ctz32(v122);
                            if (*(uint32_u *)(((char *)(v121)) + (uint64_t)v123 * 24) == v108) {
                                if ((v123 | (v117 << 4)) == -1) goto break_b73;
                                v124 = v108;
                                goto L_b109;
                            }
                            v125 = (v122 - 1) & v122;
                            v122 = v125;
                        } while (v122 != 0);
                    }
                    if (movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0)) != 0) break;
                    v116 = v117 + 1;
                }
            }
        break_b73:
            *(uint32_u *)local_158 = v108;
            sub_142819230(((struct s_1410c2ea0_0 *)(((char *)((void *)a1)) + 1424)), ((struct s_1400155c0_1 *)(local_138)), local_158);
            v126 = *(uint32_u *)&local_138[12];
            v127 = v126 & 0xf;
            v128 = v126 >> 4;
            if (*(uint8_t *)&local_138[16] == 0) {
                v129 = *(ptr_u *)local_138;
            } else {
                v129 = *(ptr_u *)local_138;
                v130 = v128 * 400 + (uint64_t)v129 + v127 * 24;
                *(uint32_u *)(v130 + 16) = v108;
                *(uint64_u *)(v130 + 24) = 0;
                *(uint32_u *)(v130 + 32) = 0;
            }
            v131 = v128 * 400 + (uint64_t)v129 + v127 * 24;
            v132 = (void *)(v131 + 24);
            if (v131 == (uint64_t)&g_1478b1ac8) {
                v124 = a3->f0x9c_32;
            } else {
                v133 = (void *)(v131 + 32);
                v135 = *(uint16_u *)&g_1478b1ae8;
                v134 = *(uint16_u *)v133;
                if (__builtin_expect(!!(v134 == v135 || *(uint16_u *)(v131 + 34) == 0), 0)) {
                    v136 = v134;
                    v137 = v135;
                } else {
                    v138 = *(uint64_u *)v132;
                    if (v138 == 0) {
                        v136 = v134;
                        v137 = v135;
                    } else {
                        sub_144d9c130(v138);
                        v136 = *(uint16_u *)v133;
                        v137 = *(uint16_u *)&g_1478b1ae8;
                    }
                }
                if (v136 != v137) {
                    *(uint16_u *)v133 = v137;
                    *(uint16_u *)(v131 + 34) = v137;
                    if (v137 == 0) {
                        *(uint64_u *)v132 = 0;
                        v124 = a3->f0x9c_32;
                        goto L_b109;
                    }
                    v139 = sub_144d9c140(4, (uint32_t)v137 << 3);
                    v140 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v141 = v_eq32x8(v140, v140);
                    v142 = (uint64_t)v137 + 0x1fffffffffffffff;
                    v143 = v142 & 0x1fffffffffffffff;
                    v144 = v143 - ((uint32_t)v142 & 7) + 8;
                    v145 = or256(v_shuffle64x4(zext256_64(v143), zext256_64(v143), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v146 = 0;
                    v147 = 0;
                    do {
                        v148 = (void *)(v139 + v146);
                        v149 = v_shuffle64x4(zext256_64(v147), zext256_64(v147), 0, 0, 0, 0);
                        v150 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v148 + 48), (uint128_t)((uint64_t)v148 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v148 + 32), (uint128_t)((uint64_t)v148 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v148 + 16), (uint128_t)((uint64_t)v148 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v148, (uint128_t)((uint64_t)v148 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v151 = xor256(v_shuffle64x4(v150, v150, 0, 2, 1, 3), v141);
                        v152 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v149, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v149, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145)));
                        v153 = xor256(v_shuffle64x4(v152, v152, 0, 2, 1, 3), v141);
                        v154 = (((uint128_t)v_truncsats32to16x4(extract128_256(v153, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v153))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v151, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v151)));
                        if (((uint8_t)v154 & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3)) = 0;
                        }
                        v155 = v_shuffle32x4(v154, v154, 0, 2, 1, 3);
                        if (((uint8_t)(v155 >> 16) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v155 >> 32) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v155 >> 48) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v155 >> 64) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v155 >> 80) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v155 >> 96) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v155 >> 112) & 1) != 0) {
                            *(uint32_u *)(v139 + (v147 << 3) + 56) = 0;
                        }
                        v147 = v147 + 8;
                        v146 = v146 + 64;
                    } while (v144 != v147);
                    *(uint64_u *)v132 = v139;
                    v137 = *(uint16_u *)v133;
                } else {
                    v139 = *(uint64_u *)v132;
                }
                if (v137 == 0) {
                    v124 = a3->f0x9c_32;
                } else {
                    v156 = *(ptr_u *)&g_1478b1ae0;
                    v157 = (uint32_t)v137 << 3;
                    v158 = 0;
                    do {
                        *(uint64_u *)(v139 + v158) = *(uint64_u *)(((char *)(v156)) + v158);
                        v158 = v158 + 8;
                    } while (v157 != v158);
                    v124 = a3->f0x9c_32;
                }
            }
        L_b109:
            *(uint32_u *)local_158 = v124;
            sub_142819230(((struct s_1410c2ea0_0 *)(((char *)((void *)a1)) + 1424)), ((struct s_1400155c0_1 *)(local_138)), local_158);
            v159 = *(uint32_u *)&local_138[12];
            v161 = v159 >> 4;
            v160 = v159 & 0xf;
            if (*(uint8_t *)&local_138[16] == 0) {
                v162 = *(ptr_u *)local_138;
                v163 = v161 * 400 + (uint64_t)v162 + v160 * 24;
                v164 = *(uint16_u *)(v163 + 32);
                v165 = *(ptr_u *)(v163 + 24);
            } else {
                v162 = *(ptr_u *)local_138;
                v166 = v161 * 400 + (uint64_t)v162 + v160 * 24;
                *(uint32_u *)(v166 + 16) = v124;
                *(uint64_u *)(v166 + 24) = 0;
                *(uint32_u *)(v166 + 32) = 0;
                v164 = 0;
                v165 = NULL;
            }
            v167 = v161 * 400 + (uint64_t)v162;
            v168 = sub_142819590(v165, v164);
            v169 = *(uint64_u *)&g_146df5b88;
            v170 = (uint64_t)(uint32_t)v169 * 0x5cdcfaa7 + (v169 >> 32);
            *(uint64_u *)&g_146df5b88 = v170;
            sub_1428195c0(&local_10c, ((void *)(*(uint64_u *)(v167 + v160 * 24 + 24))), v164, as_f32((uint32_t)v168) * 3.051851e-5f * (float)(int32_t)((uint32_t)v170 & 0x7fff));
            sub_14016a100(((struct s_14016a100_0 *)(local_138)), a3, local_10c);
            v171 = *(uint32_u *)local_138;
            if (v171 != 0) {
                v172 = (uint32_t)(uint16_t)v171 << 4;
                v173 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v174 = ((char *)(v173)) + v172;
                if (*(uint16_u *)(((char *)(v174)) + 8) == (uint16_t)(v171 >> 16)) {
                    v175 = ((struct s_142817570_44 *)(*(ptr_u *)v174));
                    if (v175 != NULL) {
                        v176 = ((struct s_140039400_35 *)(*(ptr_u *)(v175->f0x8_64 + 32)));
                        if (v176 != NULL) {
                            if (v176->f0x10_8 != 6) {
                                v177 = ((struct s_142818c30_0 *)(*(ptr_u *)&local_158[8]));
                            } else {
                                v178 = *(uint16_u *)&local_138[4];
                                if (v178 == 0xfffe) {
                                    v177 = ((struct s_142818c30_0 *)(*(ptr_u *)&local_158[8]));
                                } else {
                                    v179 = (uint16_t)sub_1403dc2f0(v175, v178);
                                    if (v179 == 0xffff || v179 >= v176->f0x9a_16 || *(uint64_u *)(v176->f0x70_64 + ((uint64_t)v179 << 3)) == 0) goto L_b127;
                                    v173 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    v177 = ((struct s_142818c30_0 *)(*(ptr_u *)&local_158[8]));
                                }
                            }
                            v180 = ((struct s_142817570_48 *)(*(ptr_u *)(((char *)(v173)) + v172)));
                            v181 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v180->f0x8_64 + 32)));
                            if (v181->f0x10_8 == 6) {
                                v182 = *(uint16_u *)&local_138[4];
                                if (v182 != 0xfffe) {
                                    v183 = ((uint64_t)(sub_1403dc2f0(v180, v182)));
                                    v181 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v181->f0x70_64 + ((uint64_t)(uint16_t)v183 << 3))));
                                    v177 = ((struct s_142818c30_0 *)(*(ptr_u *)&local_158[8]));
                                }
                            }
                            v184 = *(uint64_u *)&g_146df5b88;
                            v185 = *(uint128_t *)(((char *)((void *)v181)) + 32);
                            v186 = *(uint64_u *)local_138;
                            v187 = (uint64_t)(uint32_t)v184 * 0x5cdcfaa7 + (v184 >> 32);
                            v188 = v_fmul32x4(v_fadd32x4(v185, *(uint128_u *)(((char *)((void *)v181)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v189 = v_fsub32x4(v185, v188);
                            v190 = (uint64_t)(uint32_t)v187 * 0x5cdcfaa7 + (v187 >> 32);
                            v191 = (uint64_t)(uint32_t)v190 * 0x5cdcfaa7 + (v190 >> 32);
                            v192 = *(uint32_u *)&g_14a943768;
                            *(uint64_u *)&g_146df5b88 = v191;
                            local_f8 = v_fmuladd32x4(v_fmuladd32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v187, (uint16_t)v190, 16, 16), (uint16_t)v191, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3833349938333499, 0x3833349938333499), u128(0xbf333333bf333333, 0xbf333333bf333333)), v_shuffle32x4(v189, v189, 0, 1, 6, 4), v_shuffle32x4(v188, v188, 0, 1, 6, 4));
                            local_178 = v192;
                            local_168 = 0;
                            local_170 = 1;
                            v193 = (uint64_t)&local_f8;
                            sub_142818c30(v177, a3, v186, ((void *)(v193)), local_178, local_170, local_168);
                            return;
                        }
                    }
                }
            }
        L_b127:
            sub_14016a100(((struct s_14016a100_0 *)(local_158)), a3, 0x6686685c);
            v194 = *(uint32_u *)local_158;
            if (v194 == 0) {
                a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
            } else {
                v195 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v194 << 4);
                if (*(uint16_u *)(v195 + 8) != (uint16_t)(v194 >> 16)) {
                    a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
                } else {
                    v196 = ((struct s_142817570_52 *)(*(ptr_u *)v195));
                    if (v196 == NULL) {
                        a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
                    } else {
                        v197 = ((struct s_140039400_35 *)(*(ptr_u *)(v196->f0x8_64 + 32)));
                        if (v197 != NULL) {
                            if (v197->f0x10_8 == 6) {
                                v198 = *(uint16_u *)&local_158[4];
                                if (__builtin_expect(!!(v198 != 0xfffe), 1)) {
                                    v199 = (uint16_t)sub_1403dc2f0(v196, v198);
                                    if (v199 == 0xffff) {
                                        a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
                                        goto L_b139;
                                    }
                                    if (v199 >= v197->f0x9a_16) {
                                        a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
                                        goto L_b139;
                                    }
                                    if (*(uint64_u *)(v197->f0x70_64 + ((uint64_t)v199 << 3)) == 0) {
                                        a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
                                        goto L_b139;
                                    }
                                }
                            }
                            v200 = *(uint32_u *)&g_14a943768;
                            v186 = *(uint64_u *)local_158;
                            local_108 = 0;
                            local_168 = 0;
                            local_170 = 1;
                            local_178 = v200;
                            v177 = ((struct s_142818c30_0 *)(*(ptr_u *)&local_158[8]));
                            v193 = (uint64_t)&local_108;
                            sub_142818c30(v177, a3, v186, ((void *)(v193)), local_178, local_170, local_168);
                            return;
                        }
                        a2 = ((struct s_142817570_1 *)(*(ptr_u *)&local_158[8]));
                    }
                }
            }
        }
    }
L_b139:
    a2->f0x10_64 = 0;
    *(uint128_t *)a2 = 0;
    a2->f0x18_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
    a2->f0x20_32 = 0;
    a2->f0x23_32 = 0;
    return;
}

void sub_142818520(struct s_142818520_0 *a1, struct s_142818520_1 *a2)
{
    struct s_142818520_32 *v1;
    struct s_1450718c0_0 *v2;
    uint64_t v3, v5, v6, v7, v10, v12, v18, v43, v58, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v80, v82, v90, v91, v95;
    uint32_t v4, v8, v24, v25, v26, v27, v28, v29, v31, v34, v35, v36, v39, v40, v41, v42, v46, v47, v48,
        v49, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66, v67, v68, v83, v84, v85,
        v86, v87, v89, v94;
    void *v9, *v11, *v13, *v14, *v16, *v21, *v33, *v37, *v44, *v50, *v64, *v79, *v81, *v88, *v92;
    struct s_1450caf90_0 *v15;
    struct s_1450cb0e0_0 *v17;
    struct s_142818520_33 *v19;
    struct s_142818520_34 *v20, *v23;
    int32_t v22;
    uint8_t v30;
    uint128_t v32, v38, v51, v93;
    bool v45;
    uint8_t local_a0[8];
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];

    if (a1->f0x520_32 > 15) {
        return;
    }
    if ((uint8_t)sub_142816420(a1, a2, 0) == 0) {
        return;
    }
    v1 = ((struct s_140060340_1 *)(*(ptr_u *)&g_14aac19d0));
    if (v1 != NULL) {
        sub_14246cbd0(v1->f0x38_32);
    }
    v2 = (struct s_1450718c0_0 *)a1->f0x108_64;
    if (v2 != NULL) {
        v3 = sub_1450718b0(v2, 1);
        if (v3 != 0) {
            if (a1->f0x5b4_32 != *(uint32_u *)&g_14a943768) {
                *(ptr_u *)local_88 = &local_90;
                *(ptr_u *)&local_88[8] = (void *)sub_142818b80;
                local_90 = v3;
                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
            }
        }
    }
    if ((uint8_t)sub_142813510() != 0) {
        if ((uint8_t)sub_142813520() != 0) {
            v4 = a1->f0x544_32;
            if (v4 != a1->f0x540_32) {
                v5 = v4;
                v6 = a1->f0x548_64;
            } else {
                v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
                v6 = sub_144d9c140(16, v7 << 6);
                v8 = a1->f0x544_32;
                if (v8 != 0) {
                    v9 = (void *)a1->f0x548_64;
                    v10 = (uint64_t)v8 << 6;
                    *(uint64_u *)local_a0 = v7;
                    v11 = (void *)(v6 + 16);
                    v12 = 16;
                    for (;;) {
                        v13 = ((char *)(v11)) - 16;
                        if ((uint64_t)v11 == 16) goto continue_b17;
                        v14 = ((char *)(v9)) + v12;
                        *(uint128_t *)v13 = *(uint128_t *)(((char *)(v14)) - 16);
                        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
                        *(ptr_u *)v11 = v15;
                        if (v15 != NULL) {
                            sub_1450caf90(v15, v11);
                        }
                        *(uint64_u *)(((char *)(v11)) + 40) = *(uint64_u *)(((char *)(v14)) + 40);
                        *(v256_u *)(((char *)(v11)) + 8) = *(v256_u *)(((char *)(v14)) + 8);
                    continue_b17:
                        if (__builtin_expect(!!(v12 - v10 != -48), 0)) {
                            v11 = ((char *)(v11)) + 64;
                            v12 = v12 + 64;
                        } else {
                            break;
                        }
                    }
                    v7 = *(uint64_u *)local_a0;
                    v16 = ((char *)(v9)) + 16;
                    do {
                        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                        if (v17 != NULL) {
                            sub_1450cb0e0(v17, v16);
                        }
                        *(uint64_u *)v16 = 0;
                        v16 = ((char *)(v16)) + 64;
                        v10 = v10 - 64;
                    } while (v10 != 0);
                }
                v18 = a1->f0x548_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x548_64 = v6;
                a1->f0x540_32 = v7;
                v5 = a1->f0x544_32;
            }
            a1->f0x544_32 = v5 + 1;
            if (v6 == 0) goto L_b28;
            v19 = (struct s_142818520_33 *)(v6 + ((uint64_t)(uint32_t)v5 << 6));
            *(uint128_t *)v19 = *(uint128_t *)a2;
            v20 = (struct s_142818520_34 *)a2->f0x10_64;
            v21 = ((char *)((void *)v19)) + 16;
            *(ptr_u *)v21 = v20;
            if (v20 == NULL) goto L_b27;
            sub_1450caf90(v20, v21);
            goto L_b27;
        }
    }
    a1->f0x5b4_32 = *(uint32_u *)&g_14a943768;
    v22 = a1->f0x520_32;
    a1->f0x520_32 = v22 + 1;
    v19 = ((struct s_14000c2f0_34 *)(((char *)((void *)a1)) + 288 + ((int64_t)v22 << 6)));
    *(uint128_t *)v19 = *(uint128_t *)a2;
    if ((void *)v19 != a2) {
        sub_145302dc0(((char *)((void *)v19)) + 16, ((struct s_1400016d0_33 *)(a2->f0x10_64)));
    }
L_b27:
    v19->f0x38_64 = a2->f0x38_64;
    *(v256_u *)(((char *)((void *)v19)) + 24) = *(v256_u *)(((char *)((void *)a2)) + 24);
L_b28:
    v23 = (struct s_142818520_34 *)a2->f0x10_64;
    if (v23 == NULL) {
        return;
    }
    v24 = v23->f0x9c_32;
    v25 = a1->f0x530_32;
    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
    v28 = (v27 >> 16) ^ v27;
    v29 = v28 >> 7;
    v30 = (uint8_t)v28 & 0x7f;
    v31 = ((uint64_t)v28 & 0xffffffffffffff00) | v30;
    if (__builtin_expect(!!(v25 == 0), 1)) {
        v32 = v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v33 = (void *)a1->f0x538_64;
        v34 = v25 - 1;
        v32 = v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v35 = v29;
        for (;;) {
            v36 = v35 & v34;
            v37 = ((char *)(v33)) + (uint64_t)v36 * 80;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v32));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 2) + 16) != v24) goto continue_1428187f8;
                    if ((v41 | (v36 << 4)) != -1) {
                        return;
                    }
                    goto break_b38;
                continue_1428187f8:
                    v42 = (v40 - 1) & v40;
                    v40 = v42;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b38:
    *(uint32_u *)local_a0 = v29;
    local_94 = v31;
    v43 = v25;
    for (;;) {
        v44 = (void *)a1->f0x538_64;
        v45 = (uint32_t)v43 == 0;
        if (v45) {
            v46 = 0;
        } else {
            v47 = v43 - 1;
            v48 = *(uint32_u *)local_a0;
            for (;;) {
                v49 = v48 & v47;
                v50 = ((char *)(v44)) + (uint64_t)v49 * 80;
                v51 = *(uint128_t *)v50;
                v52 = movemask8x16(v_eq8x16(v51, v32));
                if (v52 != 0) {
                    v53 = (uint16_t)v52;
                    do {
                        v54 = ctz32(v53);
                        if (*(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2) + 16) != v24) goto continue_142818881;
                        v55 = (uint32_t)v43 << 4;
                        v56 = v54 | (v49 << 4);
                        if (v56 == v55) {
                            return;
                        }
                        v57 = v55 - 1;
                        v58 = v56;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)((uint32_t)v58 >> 4) * 80 + ((uint32_t)v58 & 0xf)))) {
                                return;
                            }
                            if (v57 != (uint32_t)v58) {
                                v58 = (uint32_t)(v58 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142818881:
                        v59 = (v53 - 1) & v53;
                        v53 = v59;
                    } while (v53 != 0);
                }
                v60 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                if (v60 != 0) break;
                v48 = v49 + 1;
            }
            v61 = a1->f0x534_32;
            if (v61 != (uint32_t)v43 * 1392 / 100) {
                v62 = ctz32(v60);
                v63 = (v49 << 4) | v62;
                *(uint8_t *)(((char *)(v50)) + v62) = local_94;
                a1->f0x534_32 = a1->f0x534_32 + 1;
                v64 = (void *)a1->f0x538_64;
                v65 = a1->f0x530_32 << 4;
                if (v63 == v65) {
                    v66 = v63;
                    *(uint32_u *)(((char *)(v64)) + (uint64_t)(v66 >> 4) * 80 + ((uint64_t)(v66 & 0xf) << 2) + 16) = v24;
                    return;
                }
                v66 = v63;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + (uint64_t)(v66 >> 4) * 80 + (v66 & 0xf)))) {
                        *(uint32_u *)(((char *)(v64)) + (uint64_t)(v66 >> 4) * 80 + ((uint64_t)(v66 & 0xf) << 2) + 16) = v24;
                        return;
                    }
                    v67 = v66 + 1;
                    v66 = v67;
                } while (v65 != v66);
                v66 = v65;
                *(uint32_u *)(((char *)(v64)) + (uint64_t)(v66 >> 4) * 80 + ((uint64_t)(v66 & 0xf) << 2) + 16) = v24;
                return;
            }
            v46 = v61;
        }
        v68 = v46 << 1;
        v69 = mulhi_u64((uint64_t)(v68 < 17 ? 16 : v68) * 100 + 86, 0x2f149902f149903) - 1;
        v70 = (v69 >> 1) | v69;
        v71 = (v70 >> 2) | v70;
        v72 = (v71 >> 4) | v71;
        v73 = (v72 >> 8) | v72;
        v74 = ((v73 >> 16) | v73) + 1;
        v75 = (v74 & 0xfffffffffffffff0) * 5;
        v76 = sub_144d9c140(16, v75);
        a1->f0x538_64 = v76;
        a1->f0x530_32 = (uint32_t)(v74 >> 4);
        v77 = 0;
        do {
            *(uint64_u *)(v76 + v77) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v76 + v77))) + 8) = 0x8080808080808080;
            v77 = v77 + 80;
        } while (v75 != v77);
        if (!v45) {
            v78 = (uint64_t)(uint32_t)v43 * 80 + (uint64_t)v44;
            v79 = v44;
            do {
                v80 = 0;
                do {
                    v81 = ((char *)(v79)) + v80;
                    if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b58;
                    v82 = (uint64_t)v79 + (v80 << 2) + 16;
                    v83 = *(uint32_u *)v82;
                    v84 = a1->f0x530_32 - 1;
                    v85 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                    v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                    v87 = (v86 >> 16) ^ v86;
                    v88 = (void *)a1->f0x538_64;
                    v89 = (v87 >> 7) & v84;
                    v90 = v89 * 80;
                    v91 = v89;
                    for (;;) {
                        v92 = ((char *)(v88)) + v90;
                        v93 = *(uint128_t *)v92;
                        v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                        if (v94 != 0) break;
                        v91 = ((uint32_t)v91 + 1) & v84;
                        v90 = v91 * 80;
                    }
                    v95 = ctz32(v94);
                    *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v87 & 0x7f;
                    *(uint32_u *)(((char *)(v92)) + (v95 << 2) + 16) = *(uint32_u *)v82;
                    *(uint8_t *)v81 = 128;
                continue_b58:
                    v80 = v80 + 1;
                } while (v80 != 16);
                v79 = ((char *)(v79)) + 80;
            } while ((uint64_t)v79 != v78);
        }
        if (v44 != NULL) {
            sub_144d9c130(((uint64_t)(v44)));
        }
        v43 = a1->f0x530_32;
    }
}

void sub_142818b80(void *a1)
{
    struct s_14112d9d0_0 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_140539020_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_1478b1aa0;
        v3 = *(uint32_u *)&g_1478b1a9c;
        sub_14112d9d0(v1, v2, v3, v2, v3, 0);
    }
    return;
}

int8_t sub_142818bc0(struct s_142818bc0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v7, v8;
    void *v4, *v6, *v9;
    uint32_t v5;

    v1 = a1->f0x520_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 6;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            if (*(uint64_u *)(((char *)(v4)) + 304) == (uint64_t)a2 && *(uint8_t *)(((char *)(v4)) + 325) != 0) {
                return 1;
            }
            v3 = v3 + 64;
        } while (v2 != v3);
    }
    v5 = a1->f0x544_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x548_64;
    v7 = (uint64_t)v5 << 6;
    v8 = 0;
    do {
        v9 = ((char *)(v6)) + v8;
        if (*(uint64_u *)(((char *)(v9)) + 16) == (uint64_t)a2 && *(uint8_t *)(((char *)(v9)) + 37) != 0) {
            return 1;
        }
        v8 = v8 + 64;
    } while (v7 != v8);
    return 0;
}

struct s_142818c30_0 *sub_142818c30(struct s_142818c30_0 *a1, struct s_142818c30_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v11, v12;
    uint8_t v2, v3, v16;
    struct s_142818c30_1 *v4;
    void *v5;
    uint64_t v6, v8, v13, v22;
    struct s_142818c30_33 *v7;
    struct s_142818c30_35 *v9;
    uint16_t v10, v20, v21;
    struct s_142818c30_37 *v14;
    struct s_142818c30_39 *v15;
    uint128_t v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    a1->f0x10_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)a1)) + 16);
    v4 = (struct s_142818c30_1 *)a1->f0x10_64;
    a1->f0x18_64 = a3;
    a1->f0x20_32 = v1;
    a1->f0x24_8 = v2;
    a1->f0x25_8 = v3;
    a1->f0x26_8 = 0;
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v5 = 0;
    if (v4 == NULL || v4->f0x30_8 != 2) {
        return a1;
    }
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a3 >> 16)) {
        a1->f0x26_8 = 0;
        return a1;
    }
    v7 = ((struct s_142818c30_33 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        a1->f0x26_8 = 0;
        return a1;
    }
    v8 = v7->f0xf8_64;
    v9 = ((struct s_14012c050_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v9->f0x10_8 != 6)) == 0) {
        if (v9->f0x88_64 != 0) {
            v10 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(a3 >> 32));
            if (v10 == 0xffff) {
                a1->f0x26_8 = 0;
                return a1;
            }
            v8 = v8 & *(uint64_u *)(v9->f0x88_64 + ((uint32_t)v10 << 4));
        }
    }
    v11 = (uint32_t)v8 & 0x2000000;
    a1->f0x26_8 = v11 >> 25;
    if (v11 == 0) {
        return a1;
    }
    v12 = a1->f0x18_32;
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(v13 + 8) == (uint16_t)(v12 >> 16)) {
        v14 = ((struct s_142818c30_37 *)(*(ptr_u *)v13));
        if (v14 != NULL) {
            v15 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if (v15 == NULL) {
                v16 = v12 == 0;
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
            } else {
                v16 = 1;
                if (v15->f0x10_8 != 6) {
                    v17 = 0x3f800000;
                    v18 = 0x3f80000000000000;
                    v19 = u128(0x3f800000, 0x0);
                } else {
                    v20 = a1->f0x1c_16;
                    if (v20 == 0xfffe) {
                        v17 = 0x3f800000;
                        v18 = 0x3f80000000000000;
                        v19 = u128(0x3f800000, 0x0);
                    } else {
                        v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                        if (v21 == 0xffff || v21 >= v15->f0x9a_16) {
                            v16 = 0;
                            v17 = 0x3f800000;
                            v18 = 0x3f80000000000000;
                            v19 = u128(0x3f800000, 0x0);
                        } else {
                            v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                            v17 = *(uint128_t *)v22;
                            v18 = *(uint128_t *)(v22 + 16);
                            v19 = *(uint128_t *)(v22 + 32);
                        }
                    }
                }
            }
            if (v16 == 0) {
                return a1;
            }
            v23 = *(uint128_t *)(((char *)((void *)v14)) + 80);
            v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
            v25 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
            v26 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v31 = rcpps(v30);
            v32 = v_select32x4(v_fcmp_oeq32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
            v33 = v_fmul32x4(v32, v18);
            v34 = v_fmul32x4(v32, v19);
            v35 = (uint32_t)v33;
            v36 = (uint32_t)v34;
            v37 = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            goto L_b25;
        }
    }
    if (v12 != 0) {
        return a1;
    }
    v37 = u128(0x3f800000, 0x0);
    v38 = 0x3f80000000000000;
L_b25:
    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v37);
    v44 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v46 = (uint32_t)v43;
    v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_fmul32x4(v44, v_shuffle32x4(v38, v38, 1, 2, 4, 7)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
    v54 = rcpps(v53);
    v55 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v45));
    v56 = v_fmuladd32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54));
    v57 = (uint32_t)v55;
    v58 = v_fmuladd32x4(v_fneg32x4(v52), v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = rsqrtps(v58);
    v60 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v61 = v_fcmp_ugt32x4(v_fadd32x4(v60, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v60, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v62 = v_select32x4(v61, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58), v43, 1, 3), v_shuffle64x2(v43, v52, 1, 2), 2, 0, 6, 4), v_fmul32x4(v56, v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
    v63 = v_select32x4(v61, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v55, v52, 1, 3), v52, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v56));
    v64 = rcpps(v62);
    v65 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v63);
    v67 = rcpps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v69)));
    v73 = (uint32_t)v_select32x4(v_fcmp_oeq32x4(v62, v65), v_select32x4(v_fcmp_olt32x4(0, v63), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v62, v65), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v63, 0), 0xc0490fdb, 0x40490fdb)), v72));
    *(uint128_t *)v5 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    return a1;
}

void sub_142819230(struct s_142819230_0 *a1, struct s_142819230_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v48, v49, v50, v51, v52, v57;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v53, *v55, *v59, *v60, *v61;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54, v58;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v6;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v5) goto continue_1428192f1;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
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
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1428192f1:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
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
            v4 = v1;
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
            v42 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + v45 * 24;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v53 = (void *)a1->f0x8_64;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 24;
                    *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)v47;
                    v60 = ((char *)(v47)) + 8;
                    *(uint64_u *)(((char *)(v59)) + 24) = *(uint64_u *)v60;
                    v61 = ((char *)(v47)) + 16;
                    *(uint32_u *)(((char *)(v59)) + 32) = *(uint32_u *)v61;
                    *(uint64_u *)v60 = 0;
                    *(uint32_u *)v61 = 0;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

float sub_142819590(void *a1, uint16_t a2)
{
    uint64_t v1, v3;
    float v2, v4;

    if (a2 == 0) {
        return 0.0f;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0.0f;
    v3 = 0;
    do {
        v4 = v2 + *(float_u *)(((char *)(a1)) + v3 + 4);
        v3 = v3 + 8;
        v2 = v4;
    } while (v1 != v3);
    return v4;
}

void sub_1428195c0(void *a1, void *a2, uint16_t a3, uint128_t a4)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    float v5;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = a2;
        v4 = v2 << 3;
        for (;;) {
            v5 = as_f32((uint32_t)a4) - *(float_u *)(((char *)(v3)) + 4);
            a4 = insert128(a4, as_u32(v5), 0, 32);
            if (1e-6f >= v5) break;
            if (v4 == 8) {
                v3 = ((char *)(a2)) + ((uint64_t)(v2 - 1) << 3);
                break;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v1 = *(uint32_u *)v3;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_142819610(struct s_142819610_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142819610_32 *v1;
    struct s_142819610_33 *v2;
    uint32_t v3, v8, v63, v64, v65, v66, v67, v68, v71, v72, v75, v76, v77, v78, v79, v80, v87, v91, v93,
        v107, v115, v117;
    struct s_142819610_34 *v4;
    uint64_t v5, v9, v10, v12, v24, v26, v34, v81, v83, v85, v86, v88, v90, v94, v96, v103, v104, v116,
        v118, v123;
    struct s_142819610_35 *v6;
    struct s_142819610_36 *v7;
    struct s_142819610_37 *v11;
    uint128_t v13, v14, v15, v16, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v59, v60, v61, v62, v70, v74, v97, v108, v109, v110, v111, v112;
    struct s_142819610_38 *v17;
    struct s_142819610_39 *v18;
    struct s_142819610_40 *v19;
    int16_t v25;
    void *v58, *v69, *v73, *v82, *v84, *v89, *v95, *v101, *v102;
    float v92, v98, v113, v114;
    int8_t v99, v124;
    struct s_142819610_41 *v100;
    struct s_1452e2b10_0 *v105;
    struct s_142819610_42 *v106;
    struct s_145302dc0_1 *v119;
    v256_t v120;
    struct s_1450cb0e0_0 *v121;
    struct s_1450cb0e0_0 *v122;
    struct s_1450cb0e0_0 *v125;
    uint8_t local_a08[16];
    uint128_t local_9f8;
    uint32_t local_9e4;
    uint8_t local_9e0[37];
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[16];
    uint8_t local_988[16];
    uint8_t local_978[16];
    uint8_t local_968[112];
    uint8_t local_8f8[9];
    uint8_t local_8d8[2032];

    v1 = (struct s_142819610_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)&local_8d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_8d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[40] = 0xffff;
    *(v256_u *)&local_8d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[104] = 0xffff;
    *(v256_u *)&local_8d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[168] = 0xffff;
    *(v256_u *)&local_8d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[232] = 0xffff;
    *(v256_u *)&local_8d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[296] = 0xffff;
    *(v256_u *)&local_8d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[360] = 0xffff;
    *(v256_u *)&local_8d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[424] = 0xffff;
    *(v256_u *)&local_8d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[488] = 0xffff;
    *(v256_u *)&local_8d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[552] = 0xffff;
    *(v256_u *)&local_8d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[616] = 0xffff;
    *(v256_u *)&local_8d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[680] = 0xffff;
    *(v256_u *)&local_8d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[744] = 0xffff;
    *(v256_u *)&local_8d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[808] = 0xffff;
    *(v256_u *)&local_8d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[872] = 0xffff;
    *(v256_u *)&local_8d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[936] = 0xffff;
    *(v256_u *)&local_8d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1000] = 0xffff;
    *(v256_u *)&local_8d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1064] = 0xffff;
    *(v256_u *)&local_8d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1128] = 0xffff;
    *(v256_u *)&local_8d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1192] = 0xffff;
    *(v256_u *)&local_8d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1256] = 0xffff;
    *(v256_u *)&local_8d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1320] = 0xffff;
    *(v256_u *)&local_8d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1384] = 0xffff;
    *(v256_u *)&local_8d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1448] = 0xffff;
    *(v256_u *)&local_8d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1512] = 0xffff;
    *(v256_u *)&local_8d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1576] = 0xffff;
    *(v256_u *)&local_8d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1640] = 0xffff;
    *(v256_u *)&local_8d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1704] = 0xffff;
    *(v256_u *)&local_8d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1768] = 0xffff;
    *(v256_u *)&local_8d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1832] = 0xffff;
    *(v256_u *)&local_8d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1896] = 0xffff;
    *(v256_u *)&local_8d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1960] = 0xffff;
    *(v256_u *)&local_8d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[2016] = 0xffffffff00000000;
    *(ptr_u *)local_9e0 = local_8d8;
    *(uint16_u *)&local_8d8[2024] = 0xffff;
    *(uint128_u *)&local_9e0[8] = 0;
    *(uint64_u *)local_a08 = 0xffffffff00000000;
    local_9e4 = 0xbf800000;
    *(uint64_u *)&local_9e0[24] = 0x20ffffffff;
    *(uint32_u *)&local_9e0[32] = 0;
    *(uint8_t *)&local_9e0[36] = 0;
    ((struct s_14087ac50_0 * (*)(FD_ANYARGS))sub_14087ac50)(local_978, 255);
    *(uint128_t *)&local_968[96] = 0;
    sub_142c2fa90(((struct class_1464029b0 *)(local_978)), v1);
    sub_141832e10(((struct s_141832e10_0 *)(local_8f8)));
    sub_1400f2130(local_8f8, v1);
    *(uint8_t *)&local_8f8[8] = *(uint8_t *)&local_8f8[8] | 0x40;
    if ((uint8_t)sub_142c2c920(((struct s_1412f7f30_0 *)(local_8f8)), local_988, ((struct s_14003aff0_32 *)(local_998)), ((struct class_1464029b0 *)(local_978)), ((uint64_t)(&local_9e4)), ((uint64_t)(local_9e0)), 1) == 0 || *(uint32_u *)&local_9e0[32] != 4) {
        v2 = NULL;
    } else {
        v2 = (struct s_142819610_33 *)sub_14281a650(((struct s_1400ea130_2 *)(local_9e0)), local_a08, &local_9f8);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_9e0)));
    v3 = v1->f0x9c_32;
    v4 = (struct s_142819610_34 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        if (v2 != NULL) goto L_b34;
    } else {
        v5 = sub_14537e520(((struct s_14014bcc0_33 *)(v4->f0x6e68_64)));
        if (v2 != NULL && (uint8_t)v5 == 0) goto L_b34;
    }
    v6 = (struct s_142819610_35 *)sub_144da6540(v3);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142819610_36 *)v6->f0x10b0_64;
    if (v7 == NULL) {
        return;
    }
    v2 = (struct s_142819610_33 *)v7->f0x4e0_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14281ab60(v2->f0x30_8, v2->f0x9c_32, a2) != 0), 0)) {
            v8 = 0;
            goto L_b15;
        }
    }
    v2 = (struct s_142819610_33 *)v7->f0xf80_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14281ab60(v2->f0x30_8, v2->f0x9c_32, a2) == 0) {
        return;
    }
    v8 = ((uint64_t)local_9e0 & 0xffffffffffffff00) | 1;
L_b15:
    if ((uint8_t)a3 == 0) {
        if ((uint8_t)sub_142813510() == 0) {
            if ((uint8_t)v8 != 0) {
                return;
            }
            v9 = 4160;
            goto L_b21;
        }
    }
    if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
        v9 = 4160;
    } else {
        v9 = 4152;
    }
L_b21:
    v10 = *(uint64_u *)(((char *)((void *)v7)) + v9);
    v11 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)local_a08 = v10;
    v12 = v11->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v12 + 8) != (uint16_t)(v10 >> 16)), 0)) {
        v13 = 0;
        v14 = 0x3f800000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0x3f80000000000000;
    } else {
        v17 = ((struct s_142819610_38 *)(*(ptr_u *)v12));
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v13 = 0;
            v14 = 0x3f800000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0x3f80000000000000;
        } else {
            v18 = (struct s_142819610_39 *)v17->f0x8_64;
            *(uint32_u *)&local_a08[12] = v8;
            v19 = (struct s_142819610_40 *)v18->f0x20_64;
            if (v19 == NULL) {
                v20 = 0x3f800000;
                v21 = u128(0x3f800000, 0x0);
                v22 = 0x3f80000000000000;
                v23 = 0;
            } else if (v19->f0x10_8 != 6) {
                v20 = 0x3f800000;
                v21 = u128(0x3f800000, 0x0);
                v22 = 0x3f80000000000000;
                v23 = 0;
            } else {
                v24 = v10 >> 32;
                if ((uint16_t)(v10 >> 32) == 0xfffe) {
                    v20 = 0x3f800000;
                    v21 = u128(0x3f800000, 0x0);
                    v22 = 0x3f80000000000000;
                    v23 = 0;
                } else {
                    v25 = (uint16_t)sub_1403dc2f0(v17, v24);
                    if (__builtin_expect(!!(v25 == 0xffff || v25 >= v19->f0x9a_16), 0)) {
                        v20 = 0x3f800000;
                        v21 = u128(0x3f800000, 0x0);
                        v22 = 0x3f80000000000000;
                        v23 = 0;
                    } else {
                        v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                        v20 = *(uint128_t *)v26;
                        v21 = *(uint128_t *)(v26 + 32);
                        v22 = *(uint128_t *)(v26 + 16);
                        v23 = *(uint128_t *)(v26 + 48);
                    }
                }
            }
            v27 = *(uint128_t *)(((char *)((void *)v17)) + 128);
            v28 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
            v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
            v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            v35 = ((uint128_t)v34 << 64) | v34;
            v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
            v37 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 96), 4, 5, 6, 3);
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            v43 = rcpps(v42);
            v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
            v45 = v_fmul32x4(v44, v20);
            v46 = v_fmul32x4(v44, v21);
            v47 = v_fmul32x4(v44, v22);
            v48 = (uint32_t)v45;
            v49 = (uint32_t)v47;
            v50 = (uint32_t)v46;
            v51 = (uint32_t)v23;
            v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 112), 4, 5, 6, 3);
            v53 = v_fmuladd32x4(v52, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36)));
            v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 4);
            v55 = v_fround_rtz32x4(v_fmul32x4(v54, v32));
            v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
            v13 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            v8 = *(uint32_u *)&local_a08[12];
            v14 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28)));
            v15 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
        }
    }
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((uint8_t)v8 == 0) {
        v58 = (void *)sub_1440f7280(v7);
    } else {
        v58 = ((char *)((void *)v7)) + 4208;
    }
    v59 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v60 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v61 = v_fsub32x4(*(uint128_t *)v58, v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v13));
    v62 = (uint32_t)v61;
    local_9f8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v59, v60, 0, 4, 1, 5))));
L_b34:
    if ((uint8_t)sub_142813520() == 0) {
        if ((uint8_t)sub_142813510() != 0) {
            v64 = a1->f0x5a0_32;
            v63 = v2->f0x9c_32;
            if (__builtin_expect(!!(v64 != 0), 0)) {
                v65 = v64 - 1;
                v66 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                v68 = (v67 >> 16) ^ v67;
                v69 = (void *)a1->f0x5a8_64;
                v70 = (uint8_t)v68 & 0x7f;
                v71 = v68 >> 7;
                for (;;) {
                    v72 = v71 & v65;
                    v73 = ((char *)(v69)) + (uint64_t)v72 * 144;
                    v74 = *(uint128_t *)v73;
                    v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v75 != 0) {
                        v76 = (uint16_t)v75;
                        do {
                            v77 = ctz32(v76);
                            if (*(uint32_u *)(((char *)(v73)) + ((uint64_t)v77 << 3) + 16) != v63) goto continue_14281a615;
                            if ((v77 | (v72 << 4)) != -1) {
                                v78 = v63;
                                goto L_b43;
                            }
                            goto break_b39;
                        continue_14281a615:
                            v79 = (v76 - 1) & v76;
                            v76 = v79;
                        } while (v76 != 0);
                    }
                    if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                    v71 = v72 + 1;
                }
            }
        break_b39:
            *(uint32_u *)local_978 = v63;
            sub_14281abd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1440)), ((struct s_1400155c0_1 *)(local_8d8)), local_978);
            v80 = *(uint32_u *)&local_8d8[12];
            if (*(uint8_t *)&local_8d8[16] == 0) {
                v81 = v80 >> 4;
                v82 = *(ptr_u *)local_8d8;
                v83 = v80 & 0xf;
                *(uint32_u *)(((char *)(v82)) + v81 * 144 + (v83 << 3) + 20) = 0;
                v78 = v2->f0x9c_32;
            } else {
                v84 = *(ptr_u *)local_8d8;
                v85 = v80 & 0xf;
                v86 = v80 >> 4;
                *(uint32_u *)(((char *)(v84)) + v86 * 144 + (v85 << 3) + 16) = v63;
                *(uint32_u *)(((char *)(v84)) + v86 * 144 + (v85 << 3) + 20) = 0;
                v78 = v2->f0x9c_32;
            }
        L_b43:
            *(uint32_u *)local_978 = v78;
            sub_14281abd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1440)), ((struct s_1400155c0_1 *)(local_8d8)), local_978);
            v87 = *(uint32_u *)&local_8d8[12];
            if (*(uint8_t *)&local_8d8[16] == 0) {
                v88 = v87 >> 4;
                v89 = *(ptr_u *)local_8d8;
                v90 = v87 & 0xf;
            } else {
                v89 = *(ptr_u *)local_8d8;
                v90 = v87 & 0xf;
                v88 = v87 >> 4;
                *(uint32_u *)(((char *)(v89)) + v88 * 144 + (v90 << 3) + 16) = v78;
            }
            v91 = v2->f0x9c_32;
            v92 = *(float_u *)&g_14a943774 + *(float_u *)(((char *)(v89)) + v88 * 144 + (v90 << 3) + 20);
            *(uint32_u *)local_978 = v91;
            sub_14281abd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1440)), ((struct s_1400155c0_1 *)(local_8d8)), local_978);
            v93 = *(uint32_u *)&local_8d8[12];
            if (*(uint8_t *)&local_8d8[16] == 0) {
                v94 = v93 >> 4;
                v95 = *(ptr_u *)local_8d8;
                v96 = v93 & 0xf;
            } else {
                v95 = *(ptr_u *)local_8d8;
                v96 = v93 & 0xf;
                v94 = v93 >> 4;
                *(uint32_u *)(((char *)(v95)) + v94 * 144 + (v96 << 3) + 16) = v91;
            }
            *(float_u *)(((char *)(v95)) + v94 * 144 + (v96 << 3) + 20) = v92;
            ((void (*)(FD_ANYARGS))sub_1428135c0)(a1->f0x5a0_32, a1->f0x5a8_64, v2,   &v97);
            v98 = as_f32((uint32_t)v97) * (float)(int32_t)(uint32_t)(uint8_t)sub_142817540(((struct s_1400016d0_33 *)(a1->f0x108_64)));
            v99 = f32_to_i32_trunc(f32_round_trunc(v98 + as_f32((uint32_t)((insert128(v97, as_u32(v98), 0, 32) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)))));
            if ((uint8_t)sub_142813540(((struct class_1462f8ca0 *)(a1)), v2) >= v99) {
                return;
            }
        }
    } else if ((uint8_t)sub_142813540(((struct class_1462f8ca0 *)(a1)), v2) != 0) {
        return;
    }
    v100 = (struct s_142819610_41 *)sub_144da6540(v1->f0x9c_32);
    if (v100 != NULL) {
        v101 = (void *)v100->f0x10c8_64;
        if ((((uint8_t)a2 ^ 1) | (uint8_t)a3 | (v101 == NULL)) == 0) {
            v102 = ((char *)(v101)) + 3936;
            *(uint32_u *)&local_8d8[40] = 0;
            *(v256_u *)&local_8d8[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_8d8 = (void *)&g_1466e4b68;
            *(v256_u *)&local_8d8[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8d8[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_8d8[96] = 0x1ffff;
            *(uint128_u *)&local_8d8[100] = 0;
            *(uint128_u *)&local_8d8[112] = 0;
            *(uint32_u *)&local_8d8[128] = 0xffffff;
            *(uint8_t *)&local_8d8[268] = 0;
            *(uint128_u *)&local_8d8[136] = 0;
            *(uint32_u *)&local_8d8[152] = 0;
            *(uint128_t *)&local_8d8[160] = 0;
            *(uint8_t *)&local_8d8[176] = 0;
            *(uint128_u *)&local_8d8[184] = 0;
            *(uint8_t *)&local_8d8[200] = 0;
            *(uint32_u *)&local_8d8[224] = 0;
            *(uint128_t *)&local_8d8[208] = 0;
            *(uint128_t *)&local_8d8[240] = 0;
            *(uint64_u *)&local_8d8[256] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_8d8)));
            sub_140a51600(((struct class_1466e4b68 *)(local_8d8)), v2);
            v103 = sub_1400028d0(((struct s_1400028d0_0 *)(v102)), ((struct s_1400028d0_0 *)(local_8d8)));
            v104 = *(uint64_u *)&local_8d8[256];
            if (v104 != 0) {
                sub_144d9c130(v104);
            }
            v105 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8d8[240]));
            if (v105 != NULL) {
                sub_1452e2b10(v105, *(uint16_u *)&local_8d8[232]);
            }
            if ((uint8_t)v103 != 0) {
                v106 = (struct s_142819610_42 *)sub_1450718b0(v1, 1);
                sub_14501bda0(v106->f0x308_64, v106->f0x2a45_8, local_8d8, v106->f0x2a6c_16, v106->f0x2a6e_8);
                v107 = *(uint32_u *)&g_14a9b3f50;
                v108 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_8d8))))), v107) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v106->f0x308_64, v106->f0x2a45_8, local_978, v106->f0x2a68_16, v106->f0x2a6a_8);
                v109 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_978))))), v107);
                v110 = v_shuffle32x4(v_shuffle32x4(v109, v108, 0, 4, 1, 5), v109, 0, 1, -1, 4);
                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
                v114 = as_f32(rsqrtss(as_u32(v113)));
                if (0.01f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v113), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v114 * v114 * v113, -0.5f, 0.5f), v114, v114) * v113), 0, 32)))) {
                    return;
                }
            }
        }
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_14281af00(a1, *(uint64_u *)local_a08) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_142813520() == 0) {
        if ((uint8_t)sub_142813510() == 0) {
            v115 = *(uint32_u *)&g_14a943768;
            v116 = *(uint64_u *)local_a08;
            local_9a8 = local_9f8;
            sub_142818c30(((struct s_142818c30_0 *)(local_8d8)), v2, v116, &local_9a8, v115, (uint8_t)a2, 0);
        } else {
            sub_142817570(((struct class_1462f8ca0 *)(a1)), ((struct s_142817570_1 *)(local_8d8)), v2);
        }
        if (*(uint64_u *)&local_8d8[16] == 0) {
            v117 = *(uint32_u *)&g_14a943768;
            v118 = *(uint64_u *)local_a08;
            local_9b8 = local_9f8;
            sub_142818c30(((struct s_142818c30_0 *)(local_978)), v2, v118, &local_9b8, v117, (uint8_t)a2, 0);
            v119 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_968));
            *(uint128_t *)local_8d8 = *(uint128_t *)local_978;
            sub_145302dc0(&local_8d8[16], v119);
            v120 = *(v256_u *)&local_968[8];
            v121 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_968));
            *(uint64_u *)&local_8d8[56] = *(uint64_u *)&local_968[40];
            *(v256_u *)&local_8d8[24] = v120;
            if (v121 != NULL) {
                sub_1450cb0e0(v121, local_968);
            }
        }
        sub_142818520(a1, ((struct s_1403d25e0_33 *)(local_8d8)));
        v122 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8d8[16]));
        if (v122 != NULL) {
            sub_1450cb0e0(v122, &local_8d8[16]);
        }
    } else {
        v123 = sub_142817540(((struct s_1400016d0_33 *)(a1->f0x108_64)));
        if ((uint8_t)v123 == 0) {
            return;
        }
        v124 = v123;
        do {
            sub_142817570(((struct class_1462f8ca0 *)(a1)), ((struct s_142817570_1 *)(local_8d8)), v2);
            sub_142818520(a1, ((struct s_1403d25e0_33 *)(local_8d8)));
            v125 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8d8[16]));
            if (v125 != NULL) {
                sub_1450cb0e0(v125, &local_8d8[16]);
            }
            v124 = v124 - 1;
        } while (v124 != 0);
    }
    return;
}

void *sub_14281a650(struct s_14281a650_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint64_t v1, v2, v9, v11, v12, v13, v14, v15, v31, v33, v41;
    struct s_14281a650_32 *v3;
    uint32_t v4, v10;
    struct s_14281a650_33 *v5;
    uint8_t v6, v7;
    struct s_14281a650_35 *v8;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63;
    struct s_14281a650_37 *v20;
    struct s_14281a650_39 *v26;
    int16_t v32;
    uint64_t local_f0;

    if (a1->f0x1e_16 == 0) {
        return NULL;
    }
    local_f0 = (uint64_t)a3;
    v1 = 32;
    v2 = 0;
    do {
        v3 = (struct s_14281a650_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v1));
        if (v3 == NULL) goto continue_b19;
        v4 = v3->f0x9c_32;
        v5 = (struct s_14281a650_33 *)sub_144fa0d70(v4);
        if (v5 == NULL) {
            v6 = v3->f0x30_8;
            v7 = v6;
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)((v6 & 0xfe) == 2);
        } else {
            rsi = (rsi & 0xffffffffffffff00) | (v5->f0x12_8 & 1);
            v7 = v3->f0x30_8;
        }
        if (__builtin_expect(!!(v7 == 4), 0)) {
            if (__builtin_expect(!!((uint8_t)rsi == 0), 0)) {
                v8 = (struct s_14281a650_35 *)sub_144de6230(v4);
                if (v8 == NULL || v8->f0x30_8 != 3) {
                    return NULL;
                }
                if (sub_144eaa5a0(v4) != 0) goto continue_b19;
                return NULL;
            }
        } else {
            if (__builtin_expect(!!(v7 == 3), 1)) {
                v9 = a1->f0x0_64 + v1;
                v10 = *(uint32_u *)v9;
                v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)), 1)) {
                    v12 = *(uint32_u *)v9;
                } else {
                    v12 = *(uint64_u *)v9;
                    if (*(uint64_u *)v11 != 0) {
                        if ((uint32_t)sub_1451ee010(v12) == 0) goto continue_b19;
                    }
                }
                if ((uint32_t)v12 == 0) goto continue_b19;
            }
            if ((uint8_t)rsi == 0) {
                return NULL;
            }
        }
        v13 = v2 << 6;
        v14 = *(uint64_u *)(a1->f0x0_64 + v13 + 32);
        *(uint64_u *)a2 = v14;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = 0;
            v17 = 0x3f80000000000000;
            v18 = 0x3f800000;
            v19 = u128(0x3f800000, 0x0);
        } else {
            v20 = ((struct s_14281a650_37 *)(*(ptr_u *)v15));
            if (v20 == NULL) {
                v16 = 0;
                v17 = 0x3f80000000000000;
                v18 = 0x3f800000;
                v19 = u128(0x3f800000, 0x0);
                v21 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), *(uint128_u *)(a1->f0x0_64 + v13));
                v24 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
                v25 = (uint32_t)v23;
                *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v21, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v21, 0, 4, 1, 5))));
                return (void *)v3;
            }
            v26 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
            if (v26 == NULL) {
                v27 = 0x3f800000;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
                v30 = 0;
            } else if (v26->f0x10_8 != 6) {
                v27 = 0x3f800000;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
                v30 = 0;
            } else {
                v31 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 0xfffe) {
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                    v30 = 0;
                } else {
                    v32 = (uint16_t)sub_1403dc2f0(v20, v31);
                    if (v32 == 0xffff) {
                        v27 = 0x3f800000;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                        v30 = 0;
                    } else if (v32 >= v26->f0x9a_16) {
                        v27 = 0x3f800000;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                        v30 = 0;
                    } else {
                        v33 = v26->f0x78_64 + ((uint32_t)v32 << 6);
                        v27 = *(uint128_t *)v33;
                        v28 = *(uint128_t *)(v33 + 16);
                        v29 = *(uint128_t *)(v33 + 32);
                        v30 = *(uint128_t *)(v33 + 48);
                    }
                }
            }
            v34 = *(uint128_t *)(((char *)((void *)v20)) + 128);
            v35 = *(uint128_t *)(((char *)((void *)v20)) + 80);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v34);
            v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v39 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
            v40 = v_fround_rtz32x4(v_fmul32x4(v37, v39));
            v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            v42 = ((uint128_t)v41 << 64) | v41;
            v43 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v42, 0, 1, 2, 4);
            v44 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v20)) + 96), 4, 5, 6, 3);
            v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
            v50 = rcpps(v49);
            v51 = v_select32x4(v_fcmp_oeq32x4(v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
            v52 = v_fmul32x4(v27, v51);
            v53 = v_fmul32x4(v28, v51);
            v54 = v_fmul32x4(v29, v51);
            v55 = (uint32_t)v52;
            v56 = (uint32_t)v53;
            v57 = (uint32_t)v54;
            v58 = (uint32_t)v30;
            v59 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v20)) + 112), 4, 5, 6, 3);
            v60 = v_fmuladd32x4(v59, v_shuffle32x4(v30, v30, 2, 2, 2, 2), v_fmuladd32x4(v48, v_shuffle32x4(v30, v30, 1, 1, 1, 1), v_fmuladd32x4(v35, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v43)));
            v61 = v_shuffle32x4(v60, v42, 0, 1, 2, 4);
            v62 = v_fround_rtz32x4(v_fmul32x4(v61, v39));
            v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            v16 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v43), 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
            v18 = v_fmuladd32x4(v59, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35)));
            v19 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
        }
        v21 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), *(uint128_u *)(a1->f0x0_64 + v13));
        v24 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v25 = (uint32_t)v23;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v21, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v21, 0, 4, 1, 5))));
        return (void *)v3;
    continue_b19:
        v2 = v2 + 1;
        v1 = v1 + 64;
    } while (v2 < a1->f0x1e_16);
    return NULL;
}

int32_t sub_14281ab60(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_14281ab60_32 *v2;

    v1 = a3;
    v2 = (struct s_14281ab60_32 *)sub_144fa0d70(a2);
    if ((uint8_t)a3 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a1 & 0xfe) == 2), 0)) {
            return v3;
        }
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(a1 == 3);
        if (a1 == 3) {
            if ((uint8_t)sub_144e23920(a2) != 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | (v2->f0x12_8 & 1);
}

void sub_14281abd0(struct s_14281abd0_0 *a1, struct s_14281abd0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v46, v47, v48, v49, v50, v55;
    void *v2, *v12, *v27, *v42, *v44, *v51, *v53;
    uint8_t v10;
    uint128_t v13, v54;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v52, v56;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v6;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v5) goto continue_14281ac89;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14281ac89:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (void *)a1->f0x8_64;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = ((char *)(v51)) + v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(((char *)(v53)) + (v56 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_14281af00(struct s_14281af00_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x520_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = a2 & 0xffffffffffff;
    if ((a1->f0x138_64 & 0xffffffffffff) == v2) {
        return 0;
    }
    v3 = (int64_t)v1 - 1;
    v4 = 0;
    v5 = ((char *)((void *)a1)) + 376;
    for (;;) {
        if (v3 == v4) {
            v4 = v1;
            break;
        }
        v4 = v4 + 1;
        if ((*(uint64_u *)v5 & 0xffffffffffff) == v2) break;
        v5 = ((char *)(v5)) + 64;
    }
    return v4 >= (uint64_t)v1;
}

int8_t sub_14281af60(void)
{
    return *(uint8_t *)&g_1478b1ac9;
}

uint64_t sub_14281af70(void *a1)
{
    struct s_14281af70_33 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)a1 + 264)));
    if (v1 != NULL) {
        v1 = (struct s_14281af70_33 *)sub_1451cada0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 5592) = 1;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_14281afa0(struct class_1462f8ca0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)sub_1404ed390(a1);
    return v1;
}

int8_t sub_14281afc0(struct class_1462f8ca0 *a1)
{
    uint8_t v1;
    struct s_14281afc0_32 *v2;

    if ((a1->f0x5d9_8 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14281afc0_32 *)sub_1404ed390(a1);
        v1 = v2->f0xc_f32 > 1.1920929e-7f;
    }
    return v1;
}

int8_t sub_14281aff0(struct s_14281aff0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xda_8 >> 7;
}

void sub_14281b010(struct s_14281b010_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14281b010_32 *v1;

    v1 = (struct s_14281b010_32 *)a1->f0x0_64;
    sub_142819610(((struct s_142813770_0 *)(v1)), (a2 & 0xffffffffffffff00) | a1->f0x9_8, (a3 & 0xffffffffffffff00) | a1->f0x8_8);
    v1->f0x6a0_8 = 0;
    return;
}
