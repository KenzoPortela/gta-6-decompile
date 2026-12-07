#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a5e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140935ca0.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/weapons/weapons_141508a80.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be450.h"
#include "americas/src/sub_story/game/script/script_142b01020.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/peds/peds_142d58790.h"
#include "americas/src/sub_story/game/peds/peds_142d597c0.h"
#include "americas/src/sub_story/game/peds/peds_142d5a860.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_142db53d0.h"
#include "americas/src/sub_story/game/peds/peds_142de6c50.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/task/ai_14345f270.h"
#include "americas/src/sub_story/game/peds/peds_1437a3590.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143a5a790.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145763a50.h"
#include "americas/src/sub_story/game/stats/stats_145763ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df440.h"
#include "americas/src/sub_story/game/peds/peds_1458a9610.h"
#include "americas/src/sub_story/game/peds/peds_1458ec230.h"
#include "americas/src/sub_story/game/peds/peds_145cbe8e0.h"

int32_t class_146524da0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_143a5e0c0_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 11) {
            return 1;
        }
        v1 = (struct s_143a5e0c0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143a5f340(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143a5f290(this, v1);
        case 1:
            if (a3 == 1) {
                sub_143a5f450(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143a5f650(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a5f480(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_143a5fa90(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_143a5f8f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a5f6b0(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_143a60290(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_143a600e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a5faa0(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_143a604b0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_143a603f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a60320(this, v1);
            return 0;
        case 6:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143a60790(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a605a0(this, v1);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_143a60bc0(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_143a60b80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a60940(this, v1);
            return 0;
        case 8:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_143a60d50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a60c00(this, v1);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_143a613f0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a61270(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a60db0(this, v1);
            return 0;
        case 10:
            if (a3 == 2) {
                sub_143a615e0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_143a61580(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a61460(this, v1);
            return 0;
        case 11:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146524da0::vf28()
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_143a5e340_33 *v4;
    struct s_143a5e340_34 *v6;

    v1 = this->f0x224_32;
    if (v1 != 0) {
        sub_143a5e510(this, v1);
        this->f0x224_32 = 0;
    }
    sub_143a5e550(this);
    sub_143a5e640(this);
    v2 = this->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143a5e340_33 *)sub_14549d080(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x14_8 = v4->f0x14_8 | 1;
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_143a5e340_34 *)sub_144e63d10(v5);
    if (v6 != NULL) {
        v6->f0x224_32 = v6->f0x224_32 | 0x20000200;
        if ((this->f0xd0_32 & 0x1fc0000) != 0x140000) {
            v6->f0x22c_8 = v6->f0x22c_8 | 0x20;
        }
    }
    return 0;
}

void class_146524da0::vf31()
{
    struct s_143a5e3d0_32 *v1;
    uint32_t v2, v4, v7, v8, v10;
    uint64_t v3;
    struct s_141508a80_0 *v5;
    struct s_143a5e3d0_33 *v6;
    struct s_143a5e3d0_34 *v9;
    struct s_143a5e3d0_35 *v11;
    struct s_142db53d0_0 *v12;
    struct s_1402191e0_0 *v13;

    v1 = (struct s_143a5e3d0_32 *)this->f0x10_64;
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 256, 0);
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144edb7b0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_141508a80_0 *)sub_145451dc0(((void *)(v3)));
        sub_141702310(v5, ((char *)((void *)this)) + 408);
        sub_141702310(v5, ((char *)((void *)this)) + 412);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_143a5e3d0_33 *)sub_1412b3d10(v4);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if (((uint8_t)v7 & 2) != 0) {
            v6->f0x10_32 = v7 & 0xfffffffd;
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 1);
            }
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_143a5e3d0_34 *)sub_141680e70(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x285_8 = 0;
        v10 = v1->f0x9c_32;
    }
    v11 = (struct s_143a5e3d0_35 *)sub_144fa1860(v10);
    if (v11 != NULL) {
        v11->f0xe4f_8 = v11->f0xe4f_8 & 0xef;
        v10 = v1->f0x9c_32;
    }
    v12 = (struct s_142db53d0_0 *)sub_145311f50(v10);
    if (v12 != NULL) {
        sub_142db53d0(v12);
    }
    v13 = (struct s_1402191e0_0 *)sub_1452c44c0(v1);
    if (v13 != NULL) {
        sub_1402191e0(v13, 0xd651f5cb);
        sub_1402191e0(v13, 0x50e08d4f);
        sub_1402191e0(v13, 0x2fc0b33);
    }
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 592)));
    sub_143a5e510(this, 0); return;
}

void sub_143a5e510(struct class_146524da0 *a1, uint32_t a2)
{
    struct s_143a5e510_33 *v1;

    v1 = (struct s_143a5e510_33 *)sub_141680e70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x340_32 = a2;
    }
    sub_141496900(((struct class_146525ee0 *)(((char *)((void *)a1)) + 424)), a2); return;
}

void sub_143a5e550(struct class_146524da0 *a1)
{
    struct s_143a5e550_32 *v1;
    int32_t v2;
    void *v3, *v4, *v6;
    uint32_t v5, v8, v9, v10;
    struct s_143a5e550_33 *v7;

    v1 = (struct s_143a5e550_32 *)a1->f0x10_64;
    v2 = a1->f0xd0_32 << 7;
    if (sub_144efb270(v1->f0x9c_32) == 0) {
        v3 = ((char *)((void *)a1)) + 424;
        sub_143028ac0(((struct class_146525ee0 *)(v3)));
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            v4 = NULL;
            sub_143028580(((struct class_146525ee0 *)(v3)), v1, v4);
        } else {
            v5 = a1->f0x3f0_32;
            if (v5 == 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = NULL;
                } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = NULL;
                } else {
                    v6 = (void *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                }
            }
            sub_143028580(((struct class_146525ee0 *)(v3)), v1, v6);
        }
    }
    v10 = v2 >> 25;
    if (*(uint8_t *)(((char *)(sub_143a5f1d0(a1))) + 41) == 0) {
        a1->f0x21d_8 = 0;
    }
    if (v10 <= 9) {
        if (__builtin_expect(!!(((uint32_t)600 >> (v10 & 0x1f)) & 1), 1)) {
            sub_143a5f210(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
        }
    }
    return;
}

void sub_143a5e640(struct class_146524da0 *a1)
{
    struct s_143a5e640_33 *v1;
    struct s_143a5e640_34 *v2;

    v1 = (struct s_143a5e640_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x1ba8_8 & 1) == 0) {
        if (a1->f0x2f0_64 == 0) {
            v2 = (struct s_143a5e640_34 *)a1->f0x2f8_64;
            if (v2 == NULL || v2->f0x18_64 == 0) {
                if ((uint8_t)sub_143a5e6d0(a1, 1) == 0) {
                    a1->f0x300_32 = 0;
                } else {
                    a1->f0x300_32 = 4;
                }
            } else {
                a1->f0x300_32 = 3;
            }
        } else {
            a1->f0x300_32 = 2;
        }
    } else {
        a1->f0x300_32 = 1;
    }
    return;
}

int8_t sub_143a5e6d0(struct class_146524da0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_143a5e6d0_33 *v2;
    uint8_t local_18[8];

    if (a2 != 0) {
        if ((uint8_t)sub_143a5e790(a1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_143a5e870(a1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_143a5e8f0(a1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_143a5e9e0(a1, local_18) != 0) {
            return 0;
        }
    }
    v1 = *(uint32_u *)(((char *)(sub_143a5ea60(a1))) + 36);
    v2 = (struct s_143a5e6d0_33 *)sub_140083360(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 1;
    }
    if ((uint8_t)sub_142dffac0(((struct s_1401b13b0_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1) == 0) {
        if (__builtin_expect(!!((a1->f0x300_32 & 0xfffffffb) == 0), 1)) {
            return 0;
        }
        if ((uint8_t)sub_143a5eaa0(a1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_143a5e6d0_33 *)sub_1406e5ea0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, ((void *)(a1->f0x10_64)), 0);
    if (v2 != NULL && (v2->f0x1b_8 & 6) != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_143a5e790(struct class_146524da0 *a1)
{
    struct s_143a5e790_32 *v1;
    uint32_t v2, v4;
    struct s_143a5e790_33 *v3;
    struct s_143a5e790_35 *v5;
    struct s_143a5e790_36 *v6;
    struct s_143a5e790_37 *v7;
    uint64_t v8;

    v1 = (struct s_143a5e790_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a5e790_33 *)sub_140905df0(v2);
    if (__builtin_expect(!!((((void *)v3 == v1) | (v3 == NULL)) != 0), 0)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v4 = *(uint32_u *)(((char *)(sub_143a5ea60(a1))) + 36);
    v5 = (struct s_143a5e790_35 *)sub_140083360(v4);
    if (v5 != NULL) {
        a1 = (struct class_146524da0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        if (v5->f0x18c_32 - 5 < 2) {
            return (uint64_t)a1;
        }
        v6 = (struct s_143a5e790_36 *)sub_1406e5ea0(((void *)(v5->f0xf0_64)), v5->f0xf8_16, v1, 0);
        if (v6 != NULL && (v6->f0x1b_8 & 4) != 0) {
            return (uint64_t)a1;
        }
    }
    v7 = (struct s_143a5e790_37 *)sub_144efb270(v2);
    if (v7 != NULL) {
        if ((uint8_t)sub_142d93dd0(v7->f0x8_64, v7->f0x13c_32) != 0) {
            v8 = sub_141147dc0(v1->f0xa0_32, v1->f0xa4_32, v3->f0xa0_32, v3->f0xa4_32);
            a1 = (struct class_146524da0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v8 == 0) {
                return (uint64_t)a1;
            }
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}

int32_t sub_143a5e870(struct class_146524da0 *a1)
{
    uint32_t v1;
    struct s_143a5e870_33 *v2;
    struct s_143a5e870_35 *v3;

    if ((a1->f0x428_8 & 2) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_143a5ea60(a1))) + 36);
    v2 = (struct s_143a5e870_33 *)sub_140083360(v1);
    if (v2 != NULL && v2->f0x18c_32 == 4) {
        if ((uint8_t)sub_143a5f050(*(uint32_u *)(a1->f0x10_64 + 156), 0) == 0) {
            return 0;
        }
        v3 = (struct s_143a5e870_35 *)sub_144efb270(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            if ((uint8_t)sub_142d93dd0(v3->f0x8_64, v3->f0x13c_32) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143a5e8f0(struct class_146524da0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v7;
    struct s_143a5e8f0_32 *v2;
    struct s_143a5e8f0_33 *v3;
    struct s_143a5e8f0_34 *v4;
    struct s_143a5e8f0_35 *v5;
    struct s_143a5e8f0_36 *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x428_8 & 2) != 0) {
        return v1;
    }
    if ((a1->f0x300_32 & 0xfffffffb) != 0 || (a1->f0x410_8 & 0x20) != 0) {
        return 0;
    }
    v2 = (struct s_143a5e8f0_32 *)a1->f0x10_64;
    v3 = (struct s_143a5e8f0_33 *)sub_143a5ea60(a1);
    v4 = (struct s_143a5e8f0_34 *)sub_140083360(v3->f0x24_32);
    if (v4 == NULL || v4->f0x3f8_16 == 0 || (v4->f0x217_8 & 0x10) != 0) {
        return 0;
    }
    v5 = (struct s_143a5e8f0_35 *)sub_1406e5ea0(((void *)(v4->f0xf0_64)), v4->f0xf8_16, v2, 0);
    if (v5 == NULL) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v3->f0x14_32 < 2);
    }
    v6 = (struct s_143a5e8f0_36 *)sub_144efb270(v2->f0x9c_32);
    if (v6 == NULL || (v7 = v3->f0x14_32, v6->f0x344_8 >= (uint8_t)((uint8_t)v7 < 8 ? v7 : 8))) {
        return v1;
    }
    if ((v5->f0x1b_8 & 2) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142dffac0)(v4, v2, 1, 0)   != 0) {
            return v1;
        }
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(v3->f0x14_32 < 2);
}

int8_t sub_143a5e9e0(struct class_146524da0 *a1, void *a2)
{
    struct s_143a5e9e0_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_143a5e9e0_33 *)sub_144efb210(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || v1->f0x18c_32 != 2) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x300_32 & 0xfffffffb) != 0), 0)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_143a5ec30(a1)));
    if (v2 != 0) {
        v3 = a1->f0x3b8_32;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v4 = sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v4 <= 2499) {
                return 0;
            }
        }
        *(uint64_u *)a2 = v2;
        return 1;
    }
    return 0;
}

void *sub_143a5ea60(struct s_143a5ea60_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144efb270(*(uint32_u *)(a1->f0x10_64 + 156))));
    return (void *)(v1 != 0 ? v1 + 752 : (uint64_t)a1 + 424);
}

int32_t sub_143a5eaa0(struct class_146524da0 *a1)
{
    uint64_t rsi;
    int32_t v1, v2;
    struct s_143a5eaa0_32 *v3;
    struct s_143a5eaa0_33 *v4;
    void *v5, *v7, *v9;
    uint64_t v6;
    struct s_143a5eaa0_34 *v8;
    uint128_t v10, v11, v12;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x300_32 - 1;
    if (v2 > 3) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_143a5eaa0_32 *)a1->f0x10_64;
        v4 = (struct s_143a5eaa0_33 *)((uint64_t (*)(FD_ANYARGS))sub_14526f780)(v3->f0x9c_32, 228);
        if (v4 == NULL || (v4->f0x1ba8_8 & 1) == 0) {
            return v1;
        }
        v5 = ((char *)((void *)v4)) + 7056;
        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_88, local_28);
        v6 = sub_1405bd320(((struct s_1402b7250_1 *)(v5)), local_28);
        return v6;
    case 1:
        v7 = (void *)a1->f0x2f0_64;
        if (v7 != NULL) {
            local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_68, local_38);
            v6 = VCALL(v7, 22)(v7, local_38);
            return v6;
        }
        break;
    case 2:
        v8 = (struct s_143a5eaa0_34 *)a1->f0x2f8_64;
        if (v8 != NULL) {
            local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_78, local_98);
            v9 = (void *)v8->f0x18_64;
            if (v9 != NULL) {
                v6 = VCALL(v9, 8)(v9, local_98);
                return v6;
            }
        }
        break;
    case 3:
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
            return v1;
        }
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_48);
        v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 784), local_48);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        return ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
    default:
        __unreachable();
    }
    return 0;
}

void *sub_143a5ec30(struct s_143a5ec30_0 *a1)
{
    struct s_143a5ec30_32 *v1;
    uint64_t v2, v7, v8, v19, v21, v22, v24, v26;
    struct s_143a5ec30_33 *v3;
    uint32_t v4, v12, v14, v15, v18, v23;
    struct s_143a5eeb0_0 *v5, *v9, *v17;
    void *v6, *v11, *v16, *v20;
    float v10;
    struct s_143a5ec30_34 *v13;
    struct s_140fb21f0_0 *v25;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_143a5ec30_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144efb210(v1->f0x9c_32)));
    local_a4 = (a1->f0xd0_32 & 0x1fc0000) == 0x100000 ? (uint32_t)8000 : 2000;
    v3 = (struct s_143a5ec30_33 *)sub_143a5ea60(a1);
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = (void *)v3->f0x18_64;
        local_88 = v2;
        v7 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
        v8 = 0;
        v9 = NULL;
        v5 = NULL;
        v10 = 0.0f;
        do {
            v11 = ((char *)(v6)) + v8;
            v12 = *(uint32_u *)(((char *)(v11)) + 4);
            if (v12 == 0x1ffff) goto continue_b29;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) goto continue_b29;
            if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b29;
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) goto continue_b29;
            v17 = ((struct s_1400016d0_33 *)(((char *)(v16)) + v14 * v13->f0x8_32));
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 16) == 0), 1)) {
                if ((uint8_t)sub_141147dc0(*(uint32_u *)(((char *)((void *)v17)) + 160), *(uint32_u *)(((char *)((void *)v17)) + 164), v1->f0xa0_32, v1->f0xa4_32) == 0) goto continue_b29;
            }
            if ((uint8_t)sub_143a5eeb0(v17) == 0) goto continue_b29;
            v18 = *(uint32_u *)(((char *)((void *)v17)) + 156);
            local_a0 = (uint64_t)v5;
            local_94 = v18;
            v19 = sub_144f3aef0(v18);
            if (v19 != 0) {
                local_90 = (uint64_t)v1;
                local_80 = (uint64_t)a1;
                v20 = (void *)(v19 + 1232);
                v21 = sub_14068e100(v20, 55);
                v22 = sub_14068e100(v20, 58);
                if ((uint32_t)v21 == 0) {
                    v23 = 0;
                } else {
                    v23 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v21, 58);
                }
                if ((uint32_t)v22 == 0) {
                    v24 = 0;
                } else {
                    v24 = sub_144dc06c0((uint32_t)v22);
                }
                a1 = (struct s_143a5ec30_0 *)local_80;
                if (v23 == 0 || v23 >= local_a4) {
                    v1 = (struct s_143a5ec30_32 *)local_90;
                    if ((uint32_t)v24 == 0 || (uint32_t)v24 >= local_a4) goto L_b20;
                } else {
                    v1 = (struct s_143a5ec30_32 *)local_90;
                }
                v5 = v17;
                goto continue_b29;
            }
        L_b20:
            if (v9 == NULL || !(v10 > *(float_u *)(((char *)(v11)) + 12))) {
                if ((uint8_t)sub_1453d8230(local_94) == 0) {
                    v25 = (struct s_140fb21f0_0 *)local_88;
                    if (v25 == NULL) {
                        v5 = (struct s_143a5eeb0_0 *)local_a0;
                    } else {
                        local_78 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                        sub_144dc3790(&local_78, local_68);
                        v26 = sub_140fb21f0(v25, local_68);
                        v5 = (struct s_143a5eeb0_0 *)local_a0;
                        if ((uint8_t)v26 == 0) goto continue_b29;
                    }
                    v9 = v17;
                    v10 = *(float_u *)(((char *)(v11)) + 12);
                    goto continue_b29;
                }
            }
            v5 = (struct s_143a5eeb0_0 *)local_a0;
        continue_b29:
            v8 = v8 + 20;
        } while (v7 != v8);
        if (v9 != NULL) {
            return (void *)v9;
        }
    }
    v9 = *(uint32_u *)(((char *)(sub_143a5ea60(a1))) + 20) == 1 ? v5 : NULL;
    return (void *)v9;
}

int32_t sub_143a5eeb0(struct s_143a5eeb0_0 *a1)
{
    uint64_t rbx;
    struct s_143a5eeb0_32 *v1;
    uint64_t v2;
    int32_t v3, v9, v10;
    void *v4, *v5, *v6, *v7;
    struct s_143a5eeb0_33 *v8;

    v1 = (struct s_143a5eeb0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_143a5f010(a1);
    }
    v2 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 848)), 451);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 != -1) {
        return v3;
    }
    v4 = (void *)v1->f0x650_64;
    v5 = (void *)v1->f0x660_64;
    if (__builtin_expect(!!(sub_145203960(v4, v5, 366, 1) == 0), 1)) {
        if (sub_145203960(v4, v5, 361, 1) != 0) {
            return v3;
        }
        if (sub_145203960(v4, v5, 343, 1) != 0) {
            return v3;
        }
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            return v3;
        }
        v6 = (void *)v1->f0x650_64;
        v7 = (void *)v1->f0x660_64;
        v8 = (struct s_143a5eeb0_33 *)sub_145203960(v6, v7, 207, 1);
        if (v8 != NULL) {
            v9 = v8->f0xd0_32;
            v10 = (int32_t)(v9 << 7) >> 25;
            if (__builtin_expect(!!((v10 > 22 || !(((uint32_t)0x406000 >> (v10 & 0x1f)) & 1)) && (v9 & 0x1fc0000) != 0x5c0000), 0)) {
                if (v10 >= 4 && v10 != 43 && v10 - 19 >= 4) {
                    return v3;
                }
            }
        }
        if (sub_145203960(v6, v7, 12, 1) == 0) {
            return sub_143a5f010(a1);
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_143a5f010(struct s_140669080_0 *a1)
{
    uint64_t v1;

    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 0, 0)))) == 4) {
        v1 = sub_144ef60c0(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143a5f050(uint32_t a1, void *a2)
{
    struct s_143a5f050_32 *v1;
    struct s_143a5f050_33 *v2;
    uint32_t v3, v16, v17;
    struct s_143a5f050_34 *v4;
    int32_t v5;
    float v6, v9;
    uint128_t v7, v13, v14, v15;
    void *v8;
    uint64_t v10;
    struct s_143a5f050_35 *v11;
    struct s_143a5f050_36 *v12;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143a5f050_32 *)sub_140905df0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143a5f050_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_140019da0(v2->f0xcc00_32, &local_ac);
    v3 = *(uint32_u *)sub_140081740(v2, local_ac);
    v4 = (struct s_143a5f050_34 *)sub_1452fb8a0(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    v5 = v4->f0x2c_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = *(float_u *)&g_1477b8abc;
    v7 = local_88;
    v8 = (void *)v4->f0x30_64;
    v9 = v6 * v6;
    v10 = 0;
    do {
        v11 = (struct s_143a5f050_35 *)sub_1409a68c0((uint32_t)v5, v8, (uint32_t)v10);
        if (v11 == NULL) goto continue_b9;
        v12 = (struct s_143a5f050_36 *)sub_141637000(v11->f0x10_32);
        if (v12 == NULL) goto continue_b9;
        if ((uint8_t)sub_144eb35f0(v12->f0x9c_32) == 0) goto continue_b9;
        local_a8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v13 = v_fsub32x4(v7, local_98);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) goto continue_b9;
        v16 = (v10 & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v16;
        }
        *(ptr_u *)a2 = v12;
        return v16;
    continue_b9:
        v17 = (uint32_t)v10 + 1;
        v10 = v17;
    } while ((uint32_t)v5 != v17);
    return 0;
}

void *sub_143a5f1d0(struct class_146524da0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141680e70(*(uint32_u *)(a1->f0x10_64 + 156))));
    return (void *)(v1 != 0 ? v1 + 752 : (uint64_t)a1 + 424);
}

void sub_143a5f210(struct s_143a5f210_0 *a1)
{
    struct s_143a5f210_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143a5f210_33 *v3;
    void *v6;

    v1 = (struct s_143a5f210_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x664_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_142d58790(a1, ((struct s_140051d40_34 *)(((char *)(v6)) + v4 * v3->f0x8_32))); return;
            }
        }
    }
    return;
}

int32_t sub_143a5f290(struct class_146524da0 *a1, struct s_143a5f290_1 *a2)
{
    uint32_t v1, v2, v4, v6;
    struct s_142dfdc20_0 *v3;
    struct s_143a5f290_33 *v5;
    struct s_142d94000_0 *v7;

    if (__builtin_expect(!!((uint8_t)sub_142d949f0(a2, ((char *)((void *)a1)) + 412) == 0), 0)) {
        v1 = 1;
    } else {
        sub_143a64390(a1);
        v2 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 36);
        v3 = (struct s_142dfdc20_0 *)sub_145763a50(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_145763ae0(v3);
            sub_142dfdc20(v3, a2);
            sub_142dfdc10(v3, a2);
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_143a5f290_33 *)sub_144fa1860(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            v5->f0xe4f_8 = v5->f0xe4f_8 | 0x10;
            v6 = a2->f0x9c_32;
        }
        v7 = (struct s_142d94000_0 *)sub_141680e70(v6);
        if (v7 != NULL) {
            sub_142d94000(v7);
        }
        sub_143a632d0(a1);
        v1 = 0;
    }
    return v1;
}

void sub_143a5f340(struct class_146524da0 *a1)
{
    struct s_143a5f340_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_11[1];
    uint64_t local_10;

    if ((uint8_t)sub_143a61630(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_8) == 0) {
        if ((uint8_t)sub_143a5e790(a1) == 0) {
            if ((uint8_t)sub_143a5e870(a1) == 0) {
                local_10 = 0;
                if ((uint8_t)sub_143a5e9e0(a1, &local_10) == 0) {
                    if ((uint8_t)sub_143a5e8f0(a1) == 0) {
                        v1 = (struct s_143a5f340_32 *)sub_143a5f1d0(a1);
                        if (v1->f0x14_32 != 0 && v1->f0x2d_8 == 0) {
                            if (3.0f > a1->f0xd4_f32) {
                                return;
                            }
                        }
                        if ((uint8_t)sub_143a5e6d0(a1, 0) == 0) {
                            sub_143a63500(a1, local_11);
                            v2 = sub_143a636c0(a1);
                            sub_143a61670(a1, (uint32_t)v2);
                            return;
                        }
                        v3 = 4;
                    } else {
                        v3 = 5;
                    }
                } else {
                    sub_143a621a0(a1, ((struct s_1400016d0_33 *)(local_10)));
                    v3 = 9;
                }
                sub_143a61670(a1, v3); return;
            }
            v4 = 8;
        } else {
            v4 = 6;
        }
    } else {
        v4 = 10;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_143a5f450(struct class_146524da0 *a1)
{
    uint32_t v1;

    v1 = (int32_t)a1->f0xd0_32 >> 25;
    if (v1 <= 9 && ((uint32_t)568 >> (v1 & 0x1f)) & 1) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_143a5f480(struct class_146524da0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v12, v13;
    struct s_143a5f480_33 *v2;
    struct s_141743130_1 *v5;
    struct s_143a5f480_34 *v6;
    struct s_140a51600_1 *v10;
    struct s_143a5f480_37 *v11;
    struct s_1452dfc40_1 *v14;
    uint32_t local_a9c;
    uint8_t local_a98[400];
    uint8_t local_908[2229];

    v1 = a1->f0x3f0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    sub_143a61aa0(a1);
    v4 = a1->f0x3f0_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141743130_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    sub_143a62530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5, 74, 0x995f7331, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_a9c = 0;
    }
    v9 = a1->f0x3f0_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_140a51600_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_908)), a2, v10, &local_a9c);
    sub_1406d5560(local_a98, local_908);
    *(uint8_t *)&local_908[2228] = *(uint8_t *)&local_908[2228] | 9;
    v14 = (struct s_1452dfc40_1 *)sub_1437a3590(((struct s_1406d2d80_0 *)(local_a98)));
    if (v14 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v14, 0);
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
    return;
}

void sub_143a5f650(struct class_146524da0 *a1)
{
    uint16_t v1;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139) == 0) {
            return;
        }
    }
    v1 = a1->f0x410_16;
    if (((uint8_t)v1 & 1) == 0) {
        a1->f0x410_16 = v1 | 1;
    }
    sub_143a61670(a1, 3); return;
}

void sub_143a5f6b0(struct class_146524da0 *a1, struct s_143a5f6b0_1 *a2)
{
    uint16_t v1, v11, v20;
    uint8_t v2;
    uint32_t v3, v6, v9, v10, v13, v14, v16, v17;
    struct s_143a5f6b0_32 *v4;
    struct s_143a5f6b0_33 *v5;
    uint64_t v7, v21, v24;
    struct s_143a5f6b0_34 *v8;
    struct s_14529f360_0 *v12;
    struct s_143a5f6b0_35 *v15;
    void *v18;
    struct s_1409559f0_0 *v19;
    float v22, v23;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x410_16;
    if (((uint8_t)v1 & 0x6c) == 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 & 0xff93;
        a1->f0x410_16 = v3;
        v2 = v3;
    }
    v4 = (struct s_143a5f6b0_32 *)sub_143a5f1d0(a1);
    local_49 = 0;
    if ((v2 & 0x10) != 0) {
        v5 = (struct s_143a5f6b0_33 *)v4->f0x30_64;
        if (v5 != NULL) {
            v6 = v5->f0x4_32;
            v4->f0x8_32 = v6;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
                }
            }
            sub_143a627d0(a1, ((void *)(v7)));
            v11 = a1->f0x410_16;
            if (((uint8_t)v11 & 0x10) != 0) {
                a1->f0x410_16 = (uint32_t)v11 & 0xffef;
            }
        }
    } else {
        sub_143a63500(a1, &local_49);
    }
    if ((uint8_t)sub_1451565c0(a1->f0x148_32, a1->f0x160_32) != 0) {
        v12 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v12 != NULL) {
            sub_1419f18e0(v12, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)));
            v13 = a1->f0x410_32;
            if ((v13 >> 8) & 1) {
                a1->f0x410_16 = v13 & 0xfeff;
            }
        }
    }
    v14 = a1->f0x3f0_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = (struct s_1409559f0_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v18)) + v16 * v15->f0x8_32 + 156));
                    if (v19 != NULL) {
                        if ((uint8_t)sub_1409559f0(v19, 0, 1, 0) != 0) {
                            v20 = a1->f0x410_16;
                            if (((uint8_t)v20 & 0x20) == 0) {
                                a1->f0x410_16 = v20 | 0x20;
                            }
                        }
                    }
                }
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 512) = local_38;
    v21 = *(uint64_u *)&g_146df5b88;
    v22 = *(float_u *)&g_1491ad7f8;
    v23 = *(float_u *)&g_1491ad7f4;
    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)&g_146df5b88 = v24;
    a1->f0x210_f32 = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fff), (v22 - v23) * 3.051851e-5f, v23);
    sub_143a62920(a1, a2, local_49);
    sub_143a64f70(a1, a2, 0);
    v4->f0x38_8 = 0;
    return;
}

void sub_143a5f8f0(struct class_146524da0 *a1, struct s_143a64f70_1 *a2)
{
    struct s_143a5f8f0_32 *v1;
    uint32_t v2, v5, v6, v9, v12, v13;
    struct s_143029140_0 *v3;
    struct s_143a5f8f0_33 *v4;
    uint16_t v7, v8, v17, v18;
    uint8_t v10;
    struct s_143a5f8f0_34 *v11;
    struct s_143a5f8f0_35 *v14;
    uint64_t v15, v16, v19;

    if ((uint8_t)sub_143a5e8f0(a1) == 0) {
        if ((uint8_t)sub_143a5e870(a1) == 0) {
            v1 = (struct s_143a5f8f0_32 *)sub_143a5f1d0(a1);
            if (__builtin_expect(!!(a1->f0x218_32 == 4), 1)) {
                v2 = a1->f0x3f0_32;
                if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
                    v3 = NULL;
                } else {
                    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v5 = v2 & 0x1ffff;
                    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                    if ((~v6 & v4->f0x30_32) != 0) {
                        v3 = NULL;
                    } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                        v3 = NULL;
                    } else {
                        v3 = (struct s_143029140_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                    }
                }
                if ((uint8_t)sub_143029140(v3) == 0) {
                    sub_143a64b60(a1);
                }
                if ((uint8_t)sub_143a64cb0(a1) != 0) {
                    v7 = a1->f0x410_16;
                    if (((uint8_t)v7 & 0x10) != 0) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        return;
                    }
                    v8 = (uint32_t)v7 | 0x10;
                    a1->f0x410_16 = v8;
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
            }
            v9 = v1->f0x8_32;
            v10 = 1;
            if (v9 != 0x1ffff) {
                v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v12 & v11->f0x30_32) == 0) {
                    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000) && v11->f0x0_64 != 0) {
                        v13 = v1->f0x14_32;
                        if (v13 != 0) {
                            v14 = (struct s_143a5f8f0_35 *)v1->f0x18_64;
                            v15 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
                            while (v14->f0x4_32 != v9) {
                                if (v15 == 20) goto L_b26;
                                v14 = ((struct s_143a5f8f0_35 *)(((char *)((void *)v14)) + 20));
                                v15 = v15 - 20;
                            }
                            v10 = v14->f0x11_8;
                        }
                    }
                }
            }
        L_b26:
            if ((uint8_t)sub_143a64e00(a1) == 0 || v10 == 0) {
                v16 = sub_143a64ee0(a1);
                sub_143a64f70(a1, a2, (uint8_t)v16); return;
            }
            v17 = a1->f0x410_16;
            if (((uint8_t)v17 & 0x20) == 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
            v18 = (uint32_t)v17 & 0xffdf;
            a1->f0x410_16 = v18;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v19 = 8;
    } else {
        v19 = 5;
    }
    sub_143a61670(a1, v19); return;
}

void sub_143a5fa90(struct class_146524da0 *a1, struct s_1452c44c0_0 *a2)
{
    sub_143a64af0(a1, a2); return;
}

void sub_143a5faa0(struct class_146524da0 *a1, struct s_143a5faa0_1 *a2)
{
    uint16_t v1, v35;
    uint32_t v2, v13, v18, v20, v23, v24, v43;
    struct s_14529f360_0 *v3;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v28, v32, v37, v38, v44, v45;
    struct s_145302dc0_1 *v6;
    struct s_143a5faa0_35 *v7;
    bool v12;
    void *v15, *v16, *v17, *v36, *v39;
    uint128_t v19, v31, v33;
    struct s_145224ba0_1 *v21;
    struct s_143a5faa0_37 *v22;
    float v25, v26, v27, v29;
    int32_t v30, v34;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    uint8_t local_c49;
    uint8_t local_c48[16];
    uint8_t local_c38[16];
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf0;
    uint8_t local_be0[17];
    uint8_t local_bb9[89];
    uint8_t local_b51[89];
    uint8_t local_af8[868];
    uint64_t local_748;
    uint8_t local_740[165];
    uint8_t local_668[32];
    uint8_t local_648[72];
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    v1 = a1->f0x410_16;
    if (((uint8_t)v1 & 0x20) != 0) {
        a1->f0x410_16 = v1 & 0xffdf;
    }
    v2 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 36);
    if (sub_145763a50(v2) == 0) {
        return;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    local_c18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c18, local_648);
    *(v256_u *)local_668 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_648[16] = 0;
    *(uint8_t *)&local_648[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_648[56] = 109;
    *(uint128_u *)&local_648[40] = 0;
    *(uint128_u *)&local_648[28] = 0;
    *(uint32_u *)&local_648[32] = 8192;
    *(uint32_u *)&local_648[60] = 2;
    *(uint64_u *)&local_648[64] = v4;
    *(uint64_u *)&local_be0[8] = 0;
    *(ptr_u *)local_be0 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_bb9[65] = 0;
    *(uint64_u *)&local_bb9[81] = 0;
    *(uint8_t *)&local_be0[16] = 1;
    v5 = (uint64_t)local_b51 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(v256_u *)v5 = *(v256_u *)&g_14ab5cdc0;
    }
    *(ptr_u *)&local_b51[65] = (void *)sub_143a64340;
    *(ptr_u *)&local_b51[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_b51[81] = (void *)sub_140004380;
    sub_145024b40(((struct s_140004850_16 *)(local_668)), local_be0);
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_be0[8]));
    if (v6 != NULL) {
        sub_145302dc0(((char *)((void *)a1)) + 800, v6);
    }
    sub_143a64390(a1);
    local_c49 = 0;
    sub_143a64550(a1, &local_c28, local_c38, local_c48, ((uint64_t)(&local_c49)));
    if (local_c49 == 1) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                ((struct class_1466d7400 *)((struct class_1466d7400 *)v16))->ctor(((void *)(sub_140905df0(*(uint32_u *)(a1->f0x10_64 + 156)))), 0x610000002, 1.5f);
                sub_144b34870(((struct class_1466d7400 *)(v16)), 11);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
                goto L_b19;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    if ((uint8_t)sub_143a5eaa0(a1) == 0) {
        v17 = (void *)a1->f0x320_64;
        if (v17 != NULL) {
            *(uint128_t *)local_c38 = *(uint128_t *)(((char *)(v17)) + 144);
            *(uint128_t *)local_c48 = *(uint128_t *)(((char *)(v17)) + 160);
        }
    }
    if ((uint8_t)sub_143a5eaa0(a1) != 0) {
        v18 = 0x3fc00000;
    } else {
        v18 = 0x3f800000;
    }
    local_bf0 = *(uint128_t *)&g_14a954e40;
    v19 = local_c28;
    local_c08 = v19;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_af8))->ctor(((struct s_140007b80_0 *)(&local_bf0)), &local_c08);
    *(uint32_u *)&local_af8[756] = 0x3f800000;
    *(uint32_u *)&local_af8[864] = v18;
    *(uint8_t *)&local_740[34] = *(uint8_t *)&local_740[34] | 0x80;
    *(uint64_u *)&local_740[24] = *(uint64_u *)&local_740[24] & 0xffffffbf7fffffff;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_af8)), 0xf1d020f6);
    *(uint8_t *)&local_af8[765] = 1;
    v20 = a1->f0x3f0_32;
    if (v20 == 0x1ffff) {
        v21 = NULL;
    } else {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = v20 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v21 = NULL;
        } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
            v21 = NULL;
        } else {
            v21 = (struct s_145224ba0_1 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
        }
    }
    sub_1458ec230(((struct s_14040bf10_0 *)(local_af8)), v21);
    v25 = *(float_u *)&local_c48[8];
    v26 = *(float_u *)&local_c38[8];
    v27 = *(float_u *)local_c48;
    v28 = *(uint64_u *)local_c38;
    v29 = *(float_u *)&local_c48[4];
    *(uint8_t *)&local_740[27] = *(uint8_t *)&local_740[27] | 0x40;
    v30 = f32_to_i32_trunc(f32_round_ceil(v26));
    *(uint16_u *)&local_740[160] = v30;
    v31 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)as_u32(v27), 0, 1, 4, 3), (uint128_t)as_u32(v29), 0, 1, 2, 4)));
    v32 = v_truncsats32to16x4(v31);
    v33 = ((uint128_t)v32 << 64) | v32;
    *(uint64_u *)&local_740[152] = v_shuffle16x8(v33, v33, 0, 2, 1, 3, 4, 5, 6, 7);
    v34 = f32_to_i32_trunc(f32_round_ceil(v25));
    *(uint16_u *)&local_740[162] = v34;
    if (as_f32((uint32_t)v_sitof32x4(v31)) > as_f32((uint32_t)v28)) {
        *(uint16_u *)&local_740[152] = (uint32_t)v31 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v32 >> 16) > as_f32((uint32_t)(v28 >> 32))) {
        *(uint16_u *)&local_740[156] = (uint16_t)(v32 >> 16) - 1;
    }
    if ((float)(int32_t)(int16_t)v30 > v26) {
        *(uint16_u *)&local_740[160] = v30 - 1;
    }
    if (v27 > (float)(int32_t)(int16_t)(uint16_t)(v32 >> 32)) {
        *(uint16_u *)&local_740[154] = (uint16_t)(v32 >> 32) + 1;
    }
    if (v29 > (float)(int32_t)(int16_t)(uint16_t)(v32 >> 48)) {
        *(uint16_u *)&local_740[158] = (uint16_t)(v32 >> 48) + 1;
    }
    if (v25 > (float)(int32_t)(int16_t)v34) {
        *(uint16_u *)&local_740[162] = v34 + 1;
    }
    *(uint8_t *)&local_740[164] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_af8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_448)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_af8 = (void *)&g_1466e1680;
    v35 = *(uint16_u *)&local_740[18];
    if (v35 != 0) {
        v36 = *(ptr_u *)&local_740[8];
        v37 = (uint32_t)v35 << 3;
        v38 = 0;
        do {
            v39 = ((char *)(v36)) + v38;
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
            if (v40 != NULL) {
                sub_1450cb0e0(v40, v39);
            }
            v38 = v38 + 8;
            *(uint64_u *)v39 = 0;
        } while (v37 != v38);
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
    }
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_740));
    if (v41 != NULL) {
        sub_1450cb0e0(v41, local_740);
    }
    *(uint64_u *)local_740 = 0;
    v42 = (struct s_1450cb0e0_0 *)local_748;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, &local_748);
    }
L_b19:
    v43 = a1->f0x410_32;
    if ((v43 >> 8) & 1) {
        a1->f0x410_16 = v43 & 0xfeff;
    }
    *(ptr_u *)local_be0 = (void *)&g_1466d3e00;
    v44 = *(uint64_u *)&local_b51[81];
    if (v44 != 0) {
        ((fn_t)v44)(v5);
    }
    v45 = *(uint64_u *)&local_bb9[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_bb9 & 0xfffffffffffffff0);
    }
    return;
}

void sub_143a600e0(struct class_146524da0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7, v9, v11, v12;
    struct s_143a600e0_32 *v5;
    void *v8;
    struct s_143a600e0_33 *v10;
    struct s_143a621a0_1 *v13;
    uint64_t local_10;

    if (a1->f0xd4_f32 > 4.0f) {
        if ((uint8_t)sub_143a61630(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_8) != 0) {
            v1 = 10;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if ((uint8_t)sub_143a5e790(a1) != 0) {
            v1 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if ((uint8_t)sub_143a5e870(a1) != 0) {
            v2 = 8;
            sub_143a61670(a1, v2); return;
        }
        local_10 = 0;
        if ((uint8_t)sub_143a5e9e0(a1, &local_10) != 0) {
            sub_143a621a0(a1, ((struct s_1400016d0_33 *)(local_10)));
            v3 = 9;
            sub_143a61670(a1, v3);
            return;
        }
        if ((uint8_t)sub_143a5e8f0(a1) != 0) {
            v3 = 5;
            sub_143a61670(a1, v3);
            return;
        }
        if ((uint8_t)sub_143a5e6d0(a1, 0) == 0) {
            v3 = 0;
            sub_143a61670(a1, v3);
            return;
        }
    }
    sub_143a64090(a1);
    v4 = a1->f0x3f0_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_143a5eeb0(((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32))) == 0) {
        return;
    }
    v9 = a1->f0x3f0_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (struct s_143a621a0_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                sub_143a621a0(a1, v13);
                v2 = 9;
                sub_143a61670(a1, v2); return;
            }
        }
    }
    v13 = NULL;
    sub_143a621a0(a1, v13);
    v2 = 9;
    sub_143a61670(a1, v2); return;
}

void sub_143a60290(struct class_146524da0 *a1, struct s_1452c44c0_0 *a2)
{
    uint16_t v1, v4;
    struct s_140264ac0_0 *v2;
    uint32_t v3;
    uint8_t local_19;

    v1 = a1->f0x410_16;
    if (((uint8_t)v1 & 0x40) == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v2 == NULL) {
        a1->f0x238_32 = *(uint32_u *)&g_14abbef40;
        v3 = v1;
    } else {
        sub_140437e10(((struct s_140437e10_0 *)(v2)), 0x92c073b0, 0);
        local_19 = 0;
        sub_140264ac0(v2, 0x739bb673, &local_19, 0x8000);
        v4 = a1->f0x410_16;
        a1->f0x238_32 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t)v4 & 0x40) == 0) {
            return;
        }
        v3 = v4;
    }
    a1->f0x410_16 = v3 & 0xffbf;
    return;
}

void sub_143a60320(struct class_146524da0 *a1, struct s_143a60320_1 *a2)
{
    struct s_143a62530_0 *v1;
    uint32_t v2, v4;
    struct s_143a60320_32 *v3;
    uint64_t v5;

    a1->f0x218_32 = 2;
    v1 = (struct s_143a62530_0 *)a1->f0x10_64;
    sub_143a62530(v1, ((struct s_1400016d0_33 *)(sub_143a62fa0(v1))), 74, 0x12523eb2, 0);
    sub_143a61aa0(a1);
    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 256, 0);
    sub_143a63cb0(a1);
    sub_143a63af0(a1);
    v2 = a2->f0x9c_32;
    v3 = (struct s_143a60320_32 *)sub_141680e70(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x285_8 = 1;
        v4 = a2->f0x9c_32;
    }
    v5 = ((uint64_t)(sub_144edb7b0(v4)));
    if (v5 != 0) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v5))))), 125, ((char *)((void *)a1)) + 408, 0, 5);
    }
    return;
}

void sub_143a603f0(struct class_146524da0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_10;

    if ((uint8_t)sub_143a61630(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_8) == 0) {
        if ((uint8_t)sub_143a5e790(a1) == 0) {
            if ((uint8_t)sub_143a5e870(a1) == 0) {
                local_10 = 0;
                if ((uint8_t)sub_143a5e9e0(a1, &local_10) == 0) {
                    if ((uint8_t)sub_143a5e8f0(a1) == 0) {
                        v1 = 0;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
                    }
                    sub_143a63960(a1);
                    sub_143a63af0(a1); return;
                }
                sub_143a621a0(a1, ((struct s_1400016d0_33 *)(local_10)));
                v2 = 9;
            } else {
                v2 = 8;
            }
            sub_143a61670(a1, v2); return;
        }
        v1 = 6;
    } else {
        v1 = 10;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a604b0(struct class_146524da0 *a1, struct s_143a604b0_1 *a2)
{
    struct s_140264ac0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143a604b0_32 *v4;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v1 != NULL) {
        local_21 = 0;
        sub_140264ac0(v1, 0xd651f5cb, &local_21, 0x8000);
        local_22 = 0;
        sub_140264ac0(v1, 0x50e08d4f, &local_22, 0x8000);
        local_23 = 0;
        sub_140264ac0(v1, 0x2fc0b33, &local_23, 0x8000);
    }
    v2 = a1->f0x410_32;
    if ((v2 >> 12) & 1) {
        a1->f0xca_8 = a1->f0xca_8 | 0x20;
        a1->f0x410_16 = v2 & 0xefff;
    }
    if (a1->f0x198_32 != 0) {
        v3 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
        if (v3 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v3))), ((char *)((void *)a1)) + 408, 0, 0);
        }
    }
    v4 = (struct s_143a604b0_32 *)sub_141680e70(a2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x285_8 = 0;
    }
    return;
}

void sub_143a605a0(struct class_146524da0 *a1, struct s_143a605a0_1 *a2)
{
    uint32_t v1, v13;
    struct s_143a605a0_33 *v2;
    struct s_143a605a0_34 *v3;
    struct s_143a605a0_36 *v4;
    struct s_1457970f0_0 *v5;
    struct s_1402191e0_0 *v6;
    struct s_143a605a0_37 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15, *v16;

    a1->f0x218_32 = 0;
    v1 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 36);
    v2 = (struct s_143a605a0_33 *)sub_145763a50(v1);
    if (v2 != NULL) {
        if (sub_1406e5ea0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, a2, 0) != 0) {
            v3 = (struct s_143a605a0_34 *)sub_144efb270(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_142d93dd0(v3->f0x8_64, v3->f0x13c_32) != 0) {
                    v4 = (struct s_143a605a0_36 *)sub_140905df0(*(uint32_u *)(a1->f0x10_64 + 156));
                    if ((uint8_t)sub_141147dc0(a2->f0xa0_32, a2->f0xa4_32, v4->f0xa0_32, v4->f0xa4_32) == 0) {
                        sub_1419ceba0(v2, a2, 26, 0);
                    }
                }
            }
        }
    }
    v5 = (struct s_1457970f0_0 *)sub_141680e70(a2->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1457970f0(v5);
    }
    v6 = (struct s_1402191e0_0 *)sub_1452c44c0(a2);
    if (v6 != NULL) {
        sub_1402191e0(v6, 0xd651f5cb);
        sub_1402191e0(v6, 0x50e08d4f);
        sub_1402191e0(v6, 0x2fc0b33);
    }
    sub_143a63180(a1, 0, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 688)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v16))->ctor(((void *)(sub_140905df0(*(uint32_u *)(a1->f0x10_64 + 156)))), 0x610000002, 1.5f);
            sub_144b34870(((struct class_1466d7400 *)(v16)), 12);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_143a60790(struct class_146524da0 *a1, void *a2)
{
    struct s_143a60790_32 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3;
    struct s_143a60790_34 *v4;
    struct s_143a60790_35 *v6;
    struct s_143a60790_36 *v8;
    uint64_t local_30;

    v1 = (struct s_143a60790_32 *)a1->f0x10_64;
    v2 = sub_140905df0(v1->f0x9c_32);
    v3 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 36);
    v4 = (struct s_143a60790_34 *)sub_145763a50(v3);
    if (v4 == NULL) {
        v5 = 11;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if (((v2 == (uint64_t)a2) | (v2 == 0)) == 0) {
        if ((uint8_t)sub_1414087e0(((void *)(v4->f0xf0_64)), v4->f0xf8_16, ((void *)(v2)), 0) == 0) {
            v5 = 11;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v1 = (struct s_143a60790_32 *)a1->f0x10_64;
    }
    if ((uint8_t)sub_143a61630(v1, a1->f0x428_8) != 0) {
        v5 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v6 = (struct s_143a60790_35 *)sub_1406e5ea0(((void *)(v4->f0xf0_64)), v4->f0xf8_16, a2, 0);
    if (v6 == NULL || (v6->f0x1b_8 & 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_143a5e790(a1) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_143a5e870(a1) != 0) {
            v5 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        local_30 = 0;
        if ((uint8_t)sub_143a5e9e0(a1, &local_30) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_143a5e8f0(a1) != 0), 0)) {
                v7 = 5;
                sub_143a61670(a1, v7);
                return;
            }
            v8 = (struct s_143a60790_36 *)((void * (*)(FD_ANYARGS))sub_143a5f1d0)(a1, 5);
            if (v8->f0x14_32 != 0 && v8->f0x2d_8 == 0) {
                if (3.0f > a1->f0xd4_f32) {
                    return;
                }
            }
            if ((uint8_t)sub_143a5e6d0(a1, 1) == 0) {
                return;
            }
            v7 = 4;
        } else {
            sub_143a621a0(a1, ((struct s_1400016d0_33 *)(local_30)));
            v7 = 9;
        }
        sub_143a61670(a1, v7);
    } else if ((uint8_t)sub_143a5e790(a1) == 0) {
        if ((uint8_t)sub_143a5e8f0(a1) != 0) {
            sub_143a61670(a1, 5); return;
        }
    }
    return;
}

void sub_143a60940(struct class_146524da0 *a1, struct s_143a60940_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v4, v11, v14, v16, v17, v18, v19, v21, v29;
    uint64_t v3, v5, v8, v24, v25, v26, v27, v30;
    struct s_140e5ba30_1 *v6;
    void *v7, *v20, *v31, *v32;
    struct s_143a60940_32 *v9;
    uint16_t v10, v12;
    struct s_143a60940_33 *v13;
    struct s_143a60940_34 *v15;
    struct s_143a60940_35 *v22;
    struct class_146524da0 *v23;
    bool v28;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)));
        v2 = a1->f0x410_32;
        if ((v2 >> 8) & 1) {
            a1->f0x410_16 = v2 & 0xfeff;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    sub_143a63180(a1, 0, ((struct s_1401013c0_1 *)(local_88)));
    v3 = ((uint64_t)(sub_1452da260(a2)));
    if (v3 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), 7, 5, ((char *)((void *)a1)) + 408, 0);
    }
    v4 = a2->f0x9c_32;
    local_90 = (uint64_t)a1;
    v5 = ((uint64_t)(sub_144f68b80(v4)));
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = (void *)(v5 + 0x56f0);
        v8 = 0;
        v6 = NULL;
        do {
            v9 = (struct s_143a60940_32 *)sub_1452fb8a0(*(uint32_u *)(((char *)(v7)) + v8 * 480), 0);
            if (v9 == NULL) goto continue_b18;
            v10 = v9->f0x20_16;
            if (v10 == 0) goto continue_b18;
            v11 = 0;
            do {
                v12 = v9->f0x20_16;
                v13 = (struct s_143a60940_33 *)sub_1454382e0(((void *)(v9->f0x18_64)), v12, v11);
                if (v13 == NULL) goto continue_b17;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 3))(v13, v12, v11)   == 0) goto continue_b17;
                v14 = v13->f0x58_32;
                if (v14 == 0x1ffff) goto continue_b17;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                v18 = ~v17 & v15->f0x30_32;
                if (v18 != 0) goto continue_b17;
                v19 = v17 & 0x7fe0000;
                if (v19 != (v14 & 0xfffe0000)) goto continue_b17;
                v20 = (void *)v15->f0x0_64;
                if (v20 != NULL) {
                    v6 = ((struct s_1400016d0_33 *)(((char *)(v20)) + v16 * v15->f0x8_32));
                    sub_140e5b7d0(a2, v6, ((uint64_t)v19 & 0xffffffffffffff00) | 1, ((uint64_t)v18 & 0xffffffffffffff00) | 1);
                }
            continue_b17:
                v21 = v11 + 1;
                v11 = v21;
            } while (v10 != v11);
        continue_b18:
            v8 = v8 + 1;
        } while (v8 != 3);
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v23 = (struct class_146524da0 *)local_90;
    v24 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v22->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v22->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v30 = v22->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v22->f0x30_32;
            v31 = (void *)v22->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v22->f0x8_32 * (uint32_t)v24;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v32);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v32))->ctor_2(v6);
            sub_14020d670(((struct class_1463ca1c0 *)(v23)), ((struct class_1463ca1c0 *)(v32)), 1);
            return;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

void sub_143a60b80(struct class_146524da0 *a1)
{
    uint64_t v1;
    uint8_t local_9[1];

    if ((uint8_t)sub_143a5e790(a1) == 0) {
        sub_143a63500(a1, local_9);
        v1 = sub_143a636c0(a1);
        sub_143a61670(a1, (uint32_t)v1);
    }
    return;
}

void sub_143a60bc0(struct class_146524da0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144edb7b0(a2)));
    if (v1 == 0) {
        return;
    }
    sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((char *)((void *)a1)) + 408); return;
}

void sub_143a60c00(struct class_146524da0 *a1, struct s_143a60c00_1 *a2)
{
    struct s_143a60c00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;
    struct s_1457970f0_0 *v12;
    uint64_t local_20;

    a1->f0x218_32 = 0;
    sub_143a627d0(a1, 0);
    sub_143a632d0(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v10))->ctor(((void *)(sub_140905df0(*(uint32_u *)(a1->f0x10_64 + 156)))), 0x610000002, 1.5f);
            sub_144b34870(((struct class_1466d7400 *)(v10)), 12);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = a1->f0x410_32;
            if ((v11 >> 8) & 1) {
                a1->f0x410_16 = v11 & 0xfeff;
            }
            v12 = (struct s_1457970f0_0 *)sub_141680e70(a2->f0x9c_32);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1457970f0(v12);
            }
            local_20 = 0;
            if ((uint8_t)sub_143a5f050(*(uint32_u *)(a1->f0x10_64 + 156), &local_20) != 0) {
                sub_143a63450(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14003d350_38 *)(local_20)));
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143a60d50(struct class_146524da0 *a1)
{
    uint64_t v1;

    if (a1->f0xd4_f32 > 3.0f) {
        if ((uint8_t)sub_143a61630(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_8) != 0) {
            v1 = 10;
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143a5e790)(a1, 10)   == 0) {
                return;
            }
            v1 = 6;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    return;
}

void sub_143a60db0(struct class_146524da0 *a1, struct s_143a60db0_1 *a2)
{
    struct s_14529f360_0 *v1;
    struct s_143a60db0_32 *v2;
    uint32_t v3, v7, v9, v12, v13, v16, v17, v25, v38, v41, v44, v46, v47, v48;
    bool v4, v24;
    struct s_145224ba0_1 *v5;
    struct s_143a60db0_33 *v6;
    uint64_t v8, v10, v20, v21, v22, v23, v26, v32, v33, v42;
    struct s_143a60db0_34 *v11;
    struct s_145224ba0_1 *v14;
    struct s_143a60db0_35 *v15;
    struct class_1466e0030 *v18;
    struct s_143a60db0_36 *v19;
    void *v27, *v28, *v31, *v34, *v45;
    struct s_1457970f0_0 *v29;
    uint16_t v30;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_143a60db0_37 *v39;
    struct s_142d94b90_0 *v40;
    struct s_143a60db0_38 *v43;
    uint8_t local_a28[756];
    uint8_t local_6c8[868];
    uint64_t local_318;
    uint8_t local_310[402];
    uint8_t local_c0[144];

    a1->f0x1a0_32 = 0;
    a1->f0x3bc_32 = 0;
    a1->f0x228_32 = 0;
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((a1->f0x300_32 & 0xfffffffb) == 0) {
        if ((a1->f0x428_8 & 2) == 0) {
            v2 = (struct s_143a60db0_32 *)sub_143a5f1d0(a1);
            v3 = a1->f0x3f0_32;
            v4 = v3 == 0x1ffff;
            if (v4) {
                if ((uint8_t)sub_143028c40(v2->f0x14_32, ((struct s_1407ab640_0 *)(v2->f0x18_64)), 0) != 0) goto L_b46;
                v5 = NULL;
            } else {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v7 = v3 & 0x1ffff;
                v8 = (uint64_t)v7 << 2;
                v9 = *(uint32_u *)(v6->f0x28_64 + v8);
                if ((~v9 & v6->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v9 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v7 * v6->f0x8_32 + v6->f0x0_64;
                }
                if ((uint8_t)sub_143028c40(v2->f0x14_32, ((struct s_1407ab640_0 *)(v2->f0x18_64)), v10) != 0) goto L_b46;
                if (v4) {
                    v5 = NULL;
                } else {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v12 = *(uint32_u *)(v11->f0x28_64 + v8);
                    if ((~v12 & v11->f0x30_32) != 0) {
                        v5 = NULL;
                    } else if ((v12 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                        v5 = NULL;
                    } else {
                        v5 = (struct s_145224ba0_1 *)(v7 * v11->f0x8_32 + v11->f0x0_64);
                    }
                }
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)local_6c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), v5);
            *(uint32_u *)&local_6c8[756] = 0x40600000;
            *(uint32_u *)&local_6c8[864] = 0x40600000;
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_6c8)), 0xf1d020f6);
            v13 = a1->f0x3f0_32;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v14 = NULL;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_145224ba0_1 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                }
            }
            sub_1458ec230(((struct s_14040bf10_0 *)(local_6c8)), v14);
            *(uint8_t *)&local_310[366] = 0;
            *(uint8_t *)&local_310[401] = 1;
            *(uint8_t *)&local_310[34] = *(uint8_t *)&local_310[34] | 0x80;
            *(uint64_u *)&local_310[24] = *(uint64_u *)&local_310[24] | 0x8000800040000000;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->ctor_3();
            v18 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a28[72]));
            if (v18 != NULL) {
                v18->vt->vf0(v18, 1);
                *(uint64_u *)&local_a28[72] = 0;
            }
            if (*(uint32_u *)&local_a28[752] != 11) {
                *(uint32_u *)&local_a28[752] = 11;
            }
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v20 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v20 == 0xfffffe) break;
                v21 = (uint64_t)(uint32_t)v20 << 2;
                v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0xffffff) | (v20 & 0xffffffff00000000);
                v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                v24 = v20 == v23;
                if (__builtin_expect(!!(v20 == v23), 0)) {
                    v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                    v26 = v19->f0x28_64 + v21;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                    v27 = (void *)v19->f0x0_64;
                    if (v27 == NULL) break;
                    v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
                    if (v19->f0x18_64 != 0) {
                        sub_14004c030(v19, v28);
                    }
                    ((struct class_1466e0030 *)((struct class_1466e0030 *)v28))->ctor_2(((struct s_140f21460_2 *)(local_6c8)));
                    if (*(uint64_u *)&local_a28[72] != (uint64_t)v28) {
                        *(ptr_u *)&local_a28[72] = v28;
                        *(uint8_t *)&local_a28[80] = 0;
                    }
                    sub_140f20540(v1, ((struct class_1461bf888 *)(local_c0)), ((struct class_14641c458 *)(local_a28)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_c0)));
                    v29 = (struct s_1457970f0_0 *)sub_141680e70(a2->f0x9c_32);
                    if (v29 != NULL) {
                        sub_1457970f0(v29);
                    }
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->dtor();
                    *(ptr_u *)local_6c8 = (void *)&g_1466e1680;
                    v30 = *(uint16_u *)&local_310[18];
                    if (v30 != 0) {
                        v31 = *(ptr_u *)&local_310[8];
                        v32 = (uint32_t)v30 << 3;
                        v33 = 0;
                        do {
                            v34 = ((char *)(v31)) + v33;
                            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)v34));
                            if (__builtin_expect(!!(v35 != NULL), 0)) {
                                sub_1450cb0e0(v35, v34);
                            }
                            v33 = v33 + 8;
                            *(uint64_u *)v34 = 0;
                        } while (v32 != v33);
                        if (v31 != NULL) {
                            sub_144d9c130(((uint64_t)(v31)));
                        }
                    }
                    v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_310));
                    if (v36 != NULL) {
                        sub_1450cb0e0(v36, local_310);
                    }
                    *(uint64_u *)local_310 = 0;
                    v37 = (struct s_1450cb0e0_0 *)local_318;
                    if (v37 == NULL) goto L_b46;
                    sub_1450cb0e0(v37, &local_318);
                    goto L_b46;
                }
                v20 = v24 ? v20 : v23;
            }
            __trap("bp");
        }
    }
L_b46:
    v38 = a1->f0x410_32;
    if ((v38 >> 8) & 1) {
        a1->f0x410_16 = v38 & 0xfeff;
    }
    a1->f0x218_32 = 1;
    sub_143a62920(a1, a2, 1);
    v39 = (struct s_143a60db0_37 *)sub_145763a50(a1->f0x1cc_32);
    if (v39 == NULL) {
        a1->f0x3bc_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (sub_1406e5ea0(((void *)(v39->f0xf0_64)), v39->f0xf8_16, a2, 0) == 0) {
        a1->f0x3bc_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v40 = (struct s_142d94b90_0 *)sub_141680e70(a2->f0x9c_32);
    if (v40 == NULL) {
        a1->f0x3bc_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v41 = a1->f0x3f0_32;
    if (v41 == 0x1ffff) {
        v42 = 0x1ffff;
    } else {
        v43 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v44 = v41 & 0x1ffff;
        v45 = (void *)v43->f0x28_64;
        v46 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)v44 << 2));
        if ((~v46 & v43->f0x30_32) != 0) {
            v42 = 0x1ffff;
        } else if ((v46 & 0x7fe0000) != (v41 & 0xfffe0000) || v43->f0x0_64 == 0) {
            v42 = 0x1ffff;
        } else {
            v47 = v43->f0x8_32;
            v48 = (v44 * v47 / v47) & 0x1ffff;
            v42 = (*(uint32_u *)(((char *)(v45)) + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
        }
    }
    sub_142d94b90(v40, v42);
    a1->f0x3bc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143a61270(struct class_146524da0 *a1, struct s_143a61270_1 *a2)
{
    struct s_142d597c0_1 *v1;
    uint32_t v2, v4, v5;
    struct s_143a61270_32 *v3;
    void *v6;
    struct s_14529f360_0 *v7;
    uint64_t local_28;
    uint32_t local_1c;

    v1 = (struct s_142d597c0_1 *)a1->f0x230_64;
    if (v1 == NULL) {
        v2 = a1->f0x3f0_32;
        if (v2 == 0x1ffff) {
            sub_143a61670(a1, 0); return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            sub_143a61670(a1, 0); return;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            sub_143a61670(a1, 0); return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            sub_143a61670(a1, 0); return;
        }
        v1 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32));
    }
    if (__builtin_expect(!!((uint8_t)sub_143a5eeb0(v1) == 0), 1)) {
        if (a1->f0x3c1_8 == 0) {
            local_1c = 0xfa5c7707;
            if ((uint8_t)sub_142d597c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, &local_1c, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                a1->f0x3c1_8 = 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_143a61ef0(a1) != 0), 0)) {
            sub_143a61670(a1, 0); return;
        }
        local_28 = 0;
        if (__builtin_expect(!!((uint8_t)sub_143a620a0(a1, &local_28) != 0), 1)) {
            sub_143a621a0(a1, ((struct s_1400016d0_33 *)(local_28)));
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            return;
        }
    } else {
        a1->f0x3bc_32 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_143a61ef0(a1) != 0) {
            sub_143a61670(a1, 0); return;
        }
    }
    if (a1->f0x1a0_32 == 0) {
        v7 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_1407fb410(v7, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264))) != 0) {
                a1->f0x1a0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_143a622e0(a1);
    sub_143a62390(a1); return;
}

void sub_143a613f0(struct class_146524da0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x230_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x3bc_32 = 0;
    a1->f0x3c1_8 = 0;
    return;
}

void sub_143a61460(struct class_146524da0 *a1, struct s_143a61460_1 *a2)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9;
    struct s_143a61460_32 *v5;
    uint32_t v6;
    uint8_t local_188[32];
    uint8_t local_168[64];
    uint8_t local_128[272];

    a1->f0x218_32 = 8;
    sub_143a61aa0(a1);
    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 256, 0);
    sub_143a61b90(a1);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_168)), 0);
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 96) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_188 + ((int64_t)v3 << 3) + 88)));
            if ((v5->f0xd0_32 & 0x7ff) == 343) {
                v6 = v5->f0x128_32;
                if (((uint8_t)v6 & 1) != 0) {
                    v5->f0x128_32 = v6 & 0xfffffffe;
                }
                sub_1410975e0(((struct class_1464029b0 *)(local_128)), ((struct s_1404e9720_34 *)(local_168)));
                sub_144685e50(v5, ((struct s_1411e4d50_1 *)(local_128)));
                return;
            }
            v7 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v5)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 96) = v9;
                    v3 = v3 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142d94d40(0, ((struct s_14048a690_39 *)(local_168))))), 1);
    return;
}

void sub_143a61580(struct class_146524da0 *a1)
{
    if (a1->f0xd4_f32 > 3.0f) {
        if ((uint8_t)sub_143a61630(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_8) == 0) {
            sub_143a61670(a1, 0); return;
        }
    }
    sub_143a61690(a1);
    sub_143a61710(a1); return;
}

void sub_143a615e0(struct class_146524da0 *a1, struct s_1452c44c0_0 *a2)
{
    struct s_140264ac0_0 *v1;
    uint32_t v2;
    uint8_t local_9;

    v1 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v1 != NULL) {
        local_9 = 0;
        sub_140264ac0(v1, 0x2fc0b33, &local_9, 0x8000);
    }
    v2 = a1->f0x410_32;
    if ((v2 >> 11) & 1) {
        a1->f0x410_16 = v2 & 0xf7ff;
    }
    return;
}

int8_t sub_143a61630(struct s_143a61630_0 *a1, uint8_t a2)
{
    struct s_143a61630_32 *v1;
    struct s_143a61630_33 *v2;

    if ((a2 & 2) == 0) {
        v1 = (struct s_143a61630_32 *)sub_140905df0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_143a61630_33 *)sub_144efb270(v1->f0x9c_32);
            if (v2 != NULL) {
                if (v2->f0x28d_8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_143a61670(struct class_146524da0 *a1, uint32_t a2)
{
    a1->f0xca_8 = a1->f0xca_8 | 0x10;
    if ((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) != a2) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    return;
}

void sub_143a61690(struct class_146524da0 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;
    uint32_t v3;
    struct s_142d941a0_0 *v4;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x410_32;
    if ((v3 >> 11) & 1) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264))) != 0) {
            a1->f0x410_16 = v3 & 0xf7ff;
            v4 = (struct s_142d941a0_0 *)sub_141680e70(*(uint32_u *)v1);
            if (v4 != NULL) {
                sub_142d941a0(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

void sub_143a61710(struct class_146524da0 *a1)
{
    struct s_143a61710_32 *v1;
    uint32_t v2, v15;
    struct s_14529f360_0 *v3;
    uint64_t v4, v11, v18, v19;
    void *v5, *v17, *v20;
    uint128_t v6, v7, v8, v9, v10;
    v256_t v12, v13, v14;
    uint16_t v16;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint8_t local_9d8[516];
    uint8_t local_7c8[232];
    uint64_t local_628;
    uint8_t local_620[28];
    uint8_t local_548[20];
    uint8_t local_528[224];
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    if ((a1->f0x411_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_143a61710_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_140905df0(v2);
    if (((v4 == (uint64_t)v1) | (v4 == 0)) != 0) {
        return;
    }
    v5 = (void *)sub_141680e70(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_t *)(((char *)(v5)) + 512);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        return;
    }
    sub_142d93fc0(v5, &local_a28);
    local_a08 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a08, &local_9e8);
    v7 = local_a28;
    v8 = v_fsub32x4(v7, local_9e8);
    v9 = v_fmul32x4(v8, v8);
    if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        return;
    }
    local_9f8 = local_a28;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_9d8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_9f8);
    v10 = *(uint32_u *)&g_1491ad804;
    *(ptr_u *)local_548 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_528)));
    *(ptr_u *)local_548 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_528[176] = 0;
    *(uint32_u *)&local_528[180] = 0x3f800000;
    *(uint8_t *)&local_528[192] = 0;
    *(uint64_u *)&local_528[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_528[216] = 0x4234000041a00000;
    *(uint32_u *)&local_548[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_528)));
    v11 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_528[112] = 0;
    *(uint64_u *)&local_528[136] = v11;
    *(uint64_u *)&local_528[120] = 0;
    *(uint32_u *)&local_528[160] = 0xbf800000;
    *(uint32_u *)&local_528[152] = 0;
    *(uint8_t *)&local_528[176] = 0;
    *(uint8_t *)&local_528[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_548)), 1);
    local_a18 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6, v7);
    sub_14125bef0(((struct class_1466e16d8 *)(local_548)), &local_a18);
    *(uint32_u *)&local_9d8[512] = *(uint32_u *)&local_548[16];
    sub_140792d60(((struct class_1464029b0 *)(local_7c8)), ((struct s_140792d60_1 *)(local_528)));
    v12 = *(v256_u *)&local_528[132];
    v13 = *(v256_u *)&local_528[176];
    v14 = *(v256_u *)&local_528[192];
    *(v256_u *)&local_7c8[112] = *(v256_u *)&local_528[112];
    *(v256_u *)&local_7c8[132] = v12;
    *(v256_u *)&local_7c8[176] = v13;
    *(v256_u *)&local_7c8[192] = v14;
    *(uint32_u *)&local_7c8[228] = 0x3e800000;
    *(uint8_t *)&local_620[27] = *(uint8_t *)&local_620[27] | 0x40;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3b8)), 5, ((struct s_1403f7a80_1 *)(local_9d8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_448)));
    v15 = a1->f0x410_32;
    if (!((v15 >> 11) & 1)) {
        a1->f0x410_16 = v15 | 0x800;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_9d8 = (void *)&g_1466e1680;
    v16 = *(uint16_u *)&local_620[18];
    if (v16 != 0) {
        v17 = *(ptr_u *)&local_620[8];
        v18 = (uint32_t)v16 << 3;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, v20);
            }
            v19 = v19 + 8;
            *(uint64_u *)v20 = 0;
        } while (v18 != v19);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_620));
    if (v22 != NULL) {
        sub_1450cb0e0(v22, local_620);
    }
    *(uint64_u *)local_620 = 0;
    v23 = (struct s_1450cb0e0_0 *)local_628;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_628);
    }
    return;
}

void sub_143a61aa0(struct class_146524da0 *a1)
{
    struct s_143a61aa0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11;
    struct s_143a61aa0_33 *v4;
    void *v6, *v12;
    uint64_t v13;

    a1->f0x21c_8 = 0;
    v1 = (struct s_143a61aa0_32 *)sub_143a5f1d0(a1);
    v1->f0x38_8 = 0;
    v2 = a1->f0x218_32;
    if (v2 - 7 < 2 || v2 == 2) {
        return;
    }
    if (v2 == 4) {
        a1->f0x220_32 = *(uint32_u *)&g_14abbef40;
    }
    v3 = v1->f0x8_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
    if ((~v7 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        return;
    }
    v8 = v1->f0x14_32;
    if (v8 == 0) {
        return;
    }
    v9 = v4->f0x8_32;
    v10 = (v5 * v9 / v9) & 0x1ffff;
    v11 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = (void *)v1->f0x18_64;
    v13 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 4);
    while (*(uint32_u *)(((char *)(v12)) + 4) != v11) {
        if (v13 == 20) {
            return;
        }
        v12 = ((char *)(v12)) + 20;
        v13 = v13 - 20;
    }
    *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143a61b90(struct class_146524da0 *a1)
{
    struct s_143a61b90_32 *v1;
    uint32_t v2, v13;
    void *v3, *v15, *v18;
    struct s_14529f360_0 *v4;
    struct s_140264ac0_0 *v5;
    uint128_t v6, v7, v8;
    uint64_t v9, v16, v17;
    v256_t v10, v11, v12;
    uint16_t v14;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[516];
    uint8_t local_6b8[232];
    uint64_t local_518;
    uint8_t local_510[28];
    uint8_t local_438[144];
    uint8_t local_3a8[20];
    uint8_t local_388[224];

    v1 = (struct s_143a61b90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144efb270(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140264ac0_0 *)sub_1452c44c0(v1);
    if (v5 != NULL) {
        *(uint8_t *)local_8c8 = 1;
        sub_140264ac0(v5, 0x2fc0b33, local_8c8, 0x8000);
    }
    *(uint8_t *)local_8c8 = 0;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 592)), ((uint64_t)(local_8c8)), 0xadd6749b, v1);
    sub_142d93fc0(v3, &local_8d8);
    v6 = *(uint128_t *)(((char *)(v3)) + 512);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_8d8);
    v7 = local_8d8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        *(uint32_u *)&local_6b8[228] = 0x40400000;
    } else {
        v8 = *(uint32_u *)&g_1491ad804;
        *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_388)));
        *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_388[176] = 0;
        *(uint32_u *)&local_388[180] = 0x3f800000;
        *(uint8_t *)&local_388[192] = 0;
        *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_388[216] = 0x4234000041a00000;
        *(uint32_u *)&local_3a8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
        v9 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_388[112] = 0;
        *(uint64_u *)&local_388[136] = v9;
        *(uint64_u *)&local_388[120] = 0;
        *(uint32_u *)&local_388[160] = 0xbf800000;
        *(uint32_u *)&local_388[152] = 0;
        *(uint8_t *)&local_388[176] = 0;
        *(uint8_t *)&local_388[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
        local_8e8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6, v7);
        sub_14125bef0(((struct class_1466e16d8 *)(local_3a8)), &local_8e8);
        *(uint32_u *)&local_8c8[512] = *(uint32_u *)&local_3a8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_6b8)), ((struct s_140792d60_1 *)(local_388)));
        v10 = *(v256_u *)&local_388[132];
        v11 = *(v256_u *)&local_388[176];
        v12 = *(v256_u *)&local_388[192];
        *(v256_u *)&local_6b8[112] = *(v256_u *)&local_388[112];
        *(v256_u *)&local_6b8[132] = v10;
        *(v256_u *)&local_6b8[176] = v11;
        *(uint32_u *)&local_6b8[228] = 0x3e800000;
        *(v256_u *)&local_6b8[192] = v12;
    }
    *(uint8_t *)&local_510[27] = *(uint8_t *)&local_510[27] | 0x40;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(local_8c8)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_438)));
    v13 = a1->f0x410_32;
    if (!((v13 >> 11) & 1)) {
        a1->f0x410_16 = v13 | 0x800;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
    v14 = *(uint16_u *)&local_510[18];
    if (v14 != 0) {
        v15 = *(ptr_u *)&local_510[8];
        v16 = (uint32_t)v14 << 3;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, v18);
            }
            v17 = v17 + 8;
            *(uint64_u *)v18 = 0;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v21 = (struct s_1450cb0e0_0 *)local_518;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_518);
    }
    return;
}

int32_t sub_143a61ef0(struct class_146524da0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6, v14;
    struct s_143a61ef0_32 *v2;
    struct s_143a61ef0_34 *v4;
    void *v7;
    struct s_143a61ef0_33 *v8;
    struct s_140fb21f0_0 *v9;
    uint64_t v10, v11, v12, v13;
    bool v15;
    uint128_t local_48;
    uint8_t local_38[16];

    if (!(2.0f > a1->f0xd4_f32)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a1->f0x300_32 & 0xfffffffb) != 0), 0)) {
            return v1;
        }
        v2 = (struct s_143a61ef0_32 *)a1->f0x230_64;
        if (v2 == NULL) {
            v3 = a1->f0x3f0_32;
            if (v3 == 0x1ffff) {
                return v1;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                return v1;
            }
            if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return v1;
            }
            v7 = (void *)v4->f0x0_64;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                return v1;
            }
            v2 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
        }
        if ((uint8_t)sub_1453d8230(v2->f0x9c_32) != 0) {
            return v1;
        }
        v8 = (struct s_143a61ef0_33 *)a1->f0x10_64;
        v9 = (struct s_140fb21f0_0 *)sub_144efb210(v8->f0x9c_32);
        if (v9 != NULL) {
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_48, local_38);
            if ((uint8_t)sub_140fb21f0(v9, local_38) == 0) {
                return v1;
            }
            v8 = (struct s_143a61ef0_33 *)a1->f0x10_64;
        }
        if ((uint8_t)sub_143a61630(v8, a1->f0x428_8) != 0) {
            return v1;
        }
        if ((uint8_t)sub_143a5e870(a1) != 0) {
            return v1;
        }
        if ((uint8_t)sub_143a5e790(a1) != 0) {
            return v1;
        }
        v10 = sub_144f3aef0(v2->f0x9c_32);
        if (v10 == 0) {
            v11 = a1->f0x3bc_32;
            v12 = 5000;
        } else {
            v13 = sub_14068e100(((void *)(v10 + 1232)), 65);
            v14 = a1->f0x3bc_32;
            v15 = (((uint32_t)v13 <= v14) | ((uint32_t)v13 == 0)) != 0;
            v11 = v15 ? v14 : (uint32_t)v13;
            v12 = v15 ? (uint32_t)5000 : 1000;
        }
        v1 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(v11) > (uint32_t)v12);
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_143a620a0(struct class_146524da0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v8;
    struct s_143a620a0_32 *v2;
    struct s_140669080_0 *v4;
    struct s_143a620a0_33 *v6;
    uint64_t v9;

    if (0.0f > a1->f0xd4_f32) {
        return 0;
    }
    *(uint64_u *)a2 = 0;
    v1 = a1->f0x3f0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = (struct s_140669080_0 *)sub_143a5ec30(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1->f0x3f0_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                if ((uint64_t)v4 == v7 * v6->f0x8_32 + v6->f0x0_64) {
                    return 0;
                }
            }
        }
    }
    v9 = sub_143a5f010(v4);
    if (__builtin_expect(!!((uint8_t)v9 != 0 || a1->f0x3bc_32 != 0), 0)) {
        *(ptr_u *)a2 = v4;
        return 1;
    }
    return 0;
}

void sub_143a621a0(struct class_146524da0 *a1, struct s_143a621a0_1 *a2)
{
    struct s_1452dfd90_0 *v1;
    void *v2;
    uint32_t v3, v5, v6, v9;
    struct s_143a621a0_33 *v4;
    uint64_t v7;
    struct s_143a621a0_32 *v8;

    if (__builtin_expect(!!(a1->f0x230_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if ((uint8_t)sub_143a625c0(a1, a2->f0x9c_32) != 0) {
        v2 = (void *)sub_143a62620(a1);
        if (((v2 == a2) | (v2 == NULL)) == 0) {
            sub_14546b690(((char *)((void *)a1)) + 560, a2);
            sub_143a627d0(a1, v2); return;
        }
    }
    v3 = a1->f0x3f0_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)a2) {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        a1->f0x3f0_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    return;
}

int32_t sub_143a622e0(struct class_146524da0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10;
    struct s_143a622e0_32 *v2;
    uint64_t v6, v7;
    struct s_141743130_1 *v9;

    v1 = a1->f0x3f0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return (uint64_t)v5;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = a1->f0x228_32;
        if (v8 != 0) {
            v7 = sub_144dc06c0(v8);
            if ((uint32_t)v7 < 1000) {
                return v7;
            }
        }
        v9 = (struct s_141743130_1 *)a1->f0x10_64;
        sub_143a62530(v9, v9, 74, 0xc8d32f46, v6 + v3 * v2->f0x8_32);
        v10 = *(uint32_u *)&g_14abbef40;
        a1->f0x228_32 = v10;
        v7 = v10;
    }
    return v7;
}

void sub_143a62390(struct class_146524da0 *a1)
{
    struct s_143a62390_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v7, *v9;
    uint32_t v4, v6, v8, v10, v12, v13, v14, v15;
    struct s_143a62390_33 *v5;
    struct s_143a62390_34 *v11;
    struct s_143a62390_35 *v16;
    uint64_t v17;
    uint128_t v18, v19, v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143a62390_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1451565c0(a1->f0x148_32, a1->f0x160_32) == 0) {
        return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 264;
    if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v3))) != 0) {
        return;
    }
    v4 = a1->f0x3f0_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = (void *)v5->f0x28_64;
    v8 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2));
    if ((~v8 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v5->f0x8_32;
    v11 = (struct s_143a62390_34 *)sub_143a5f1d0(a1);
    v12 = v11->f0x14_32;
    if (v12 == 0) {
        return;
    }
    v13 = v6 * v10;
    v14 = (v13 / v10) & 0x1ffff;
    v15 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = (struct s_143a62390_35 *)v11->f0x18_64;
    v17 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 4);
    while (v16->f0x4_32 != v15) {
        if (v17 == 20) {
            return;
        }
        v16 = ((struct s_1407ab640_0 *)(((char *)((void *)v16)) + 20));
        v17 = v17 - 20;
    }
    if (v16->f0x10_8 == 1) {
        local_78 = *(uint128_t *)(((char *)(v9)) + v13 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v18 = v_fsub32x4(local_58, local_68);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 25.0f)), 0)) {
            sub_1419f18e0(v2, ((struct class_1461bf888 *)(v3))); return;
        }
    }
    return;
}

void sub_143a62530(struct s_143a62530_0 *a1, struct s_141743130_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_143a62530_0 *v1;
    uint64_t v2;
    struct s_143a62530_32 *v3;

    v1 = (struct s_143a62530_0 *)a5;
    v2 = (v1 != NULL ? (uint64_t)v1 : (uint64_t)a1) + 156;
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v2) != 0) {
        v3 = (struct s_143a62530_32 *)sub_140871a00();
        if (v3 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v3))->ctor(a2, a3, 0, 0, 0xffffffff);
            v3->f0xc4_32 = a4;
            sub_140871790(*(uint32_u *)v2, v3); return;
        }
    }
    return;
}

int8_t sub_143a625c0(struct class_146524da0 *a1, uint32_t a2)
{
    struct s_143a625c0_32 *v1;
    void *v2;
    uint128_t v3;

    v1 = (struct s_143a625c0_32 *)sub_143a5ea60(a1);
    if (v1->f0x2b_8 > 2) {
        return 0;
    }
    if ((uint8_t)sub_143a628f0(a2) != 0) {
        v2 = (void *)sub_140083360(v1->f0x24_32);
        if (v2 != NULL) {
            v3 = ((float (*)(FD_ANYARGS))sub_1414350d0)(v2, 2,   &v2);
            if (__builtin_expect(!!(as_f32((uint32_t)v3) > 5.0f), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_143a62620(struct class_146524da0 *a1)
{
    struct s_143a62620_32 *v1;
    uint32_t v2, v12, v13, v14;
    struct s_143a62870_0 *v3, *v4, *v16;
    uint128_t v5, v17, v18, v19, v20;
    void *v6, *v15;
    struct s_143a62620_33 *v7;
    uint64_t v8, v9;
    float v10, v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_a8);
    v1 = (struct s_143a62620_32 *)sub_143a5ea60(a1);
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = local_a8;
        v6 = (void *)v1->f0x18_64;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
        v9 = 0;
        v3 = NULL;
        v10 = 100000000.0f;
        v4 = NULL;
        v11 = 100000000.0f;
        do {
            v12 = *(uint32_u *)(((char *)(v6)) + v9 + 4);
            if (v12 == 0x1ffff) goto continue_b13;
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v7->f0x30_32) != 0) goto continue_b13;
            if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b13;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) goto continue_b13;
            v16 = ((struct s_140001440_32 *)(((char *)(v15)) + v13 * v7->f0x8_32));
            if ((uint8_t)sub_143a628f0(*(uint32_u *)(((char *)((void *)v16)) + 156)) == 0) goto continue_b13;
            local_c8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v17 = v_fsub32x4(v5, local_b8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                if (__builtin_expect(!!(!(v10 > as_f32((uint32_t)v20))), 1)) {
                    if (v4 != NULL && !(v11 > as_f32((uint32_t)v20))) goto continue_b13;
                    v4 = v16;
                    v11 = as_f32((uint32_t)v20);
                    goto continue_b13;
                }
            }
            v4 = v3;
            v11 = v10;
            v3 = v16;
            v10 = as_f32((uint32_t)v20);
        continue_b13:
            v9 = v9 + 20;
        } while (v8 != v9);
    }
    return sub_143a62870(v3, v4);
}

void sub_143a627d0(struct class_146524da0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_143a627d0_33 *v2;
    uint64_t v5;
    struct s_143a627d0_32 *v7;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = a1->f0x3f0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)a2) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x3f0_32 = v6;
    return;
}

uint64_t sub_143a62870(struct s_143a62870_0 *a1, struct s_143a62870_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;

    if (a1 == NULL) {
        return (uint64_t)a2;
    }
    v1 = (void *)sub_144f3aef0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)a2;
    }
    if (a2 != NULL) {
        v2 = (void *)sub_144f3aef0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14105b170(v1);
            a2 = !(as_f32((uint32_t)sub_14105b170(v2)) > as_f32((uint32_t)v3)) ? (struct s_143a62870_1 *)a1 : a2;
            return (uint64_t)a2;
        }
    }
    a2 = (struct s_143a62870_1 *)a1;
    return (uint64_t)a2;
}

int8_t sub_143a628f0(uint32_t a1)
{
    struct s_143a628f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_143a628f0_32 *)sub_144ef6110(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x158_32 - 4;
        v2 = (v3 & 0xfffffffb) == 0;
    }
    return v2;
}

void sub_143a62920(struct class_146524da0 *a1, struct s_143a62920_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v16, v18, v19, v20, v22, v23, v26, v27, v33, v34, v35, v36,
        v39, v40, v42, v45, v46, v56, v64;
    struct s_143a62920_32 *v2;
    void *v4, *v7, *v58, *v66;
    struct s_141743130_1 *v11;
    struct s_143a62530_0 *v12;
    uint64_t v13, v14, v29, v31, v37, v41, v43, v48, v49, v51, v52, v53, v54, v57, v60, v61, v62, v65;
    uint128_t v15;
    struct s_143a62920_33 *v17;
    struct s_141743130_1 *v21;
    struct s_145224ba0_1 *v24;
    struct s_143a62920_35 *v25;
    int32_t v28, v30, v47;
    struct s_143a62920_36 *v32;
    struct s_143a62920_38 *v38;
    struct s_143a62920_39 *v44;
    struct s_143a62920_37 *v50;
    bool v55, v63;
    struct class_14665a9a0 *v59, *v67;
    struct s_143a62920_40 *v68;
    uint8_t local_1c8[40];
    uint8_t local_198[44];
    uint8_t local_158[16];
    uint8_t local_148[272];

    v1 = a1->f0x3f0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x218_32;
    if (v8 > 7) {
        v9 = a1->f0x3f0_32;
    } else {
        v10 = v2->f0x8_32;
        v11 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v3 * v10));
        switch ((uint64_t)v8) {
        case 0:
            v12 = (struct s_143a62530_0 *)a1->f0x10_64;
            *(uint64_u *)&local_1c8[32] = 0;
            v13 = 74;
            v14 = 0x463bcca2;
            break;
        case 1:
            v12 = (struct s_143a62530_0 *)a1->f0x10_64;
            *(uint64_u *)&local_1c8[32] = 0;
            v13 = 74;
            v14 = 0xa3d7bd6b;
            break;
        case 2:
            v12 = (struct s_143a62530_0 *)a1->f0x10_64;
            v11 = (struct s_141743130_1 *)sub_143a62fa0(v12);
            *(uint64_u *)&local_1c8[32] = 0;
            v13 = 74;
            v14 = 0x12523eb2;
            break;
        case 3:
            v12 = (struct s_143a62530_0 *)a1->f0x10_64;
            *(uint64_u *)&local_1c8[32] = 0;
            v13 = 74;
            v14 = 0x995f7331;
            break;
        case 4:
            v12 = (struct s_143a62530_0 *)a1->f0x10_64;
            *(uint64_u *)&local_1c8[32] = 0;
            v13 = 74;
            v14 = 0x875b2dea;
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_143a63060)(a1, 0,   &v15);
            v12 = (struct s_143a62530_0 *)a1->f0x10_64;
            v16 = a1->f0x3f0_32;
            if ((uint8_t)sub_143a630d0(v12, v16, as_f32((uint32_t)v15) + 1.0f) == 0) {
                v9 = v16;
                goto L_b26;
            }
            if (v16 == 0x1ffff) {
                v11 = NULL;
                *(uint64_u *)&local_1c8[32] = 0;
                v13 = 41;
                v14 = 0x4f51997a;
            } else {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) != 0) {
                    v11 = NULL;
                } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_141743130_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                }
                *(uint64_u *)&local_1c8[32] = 0;
                v13 = 41;
                v14 = 0x4f51997a;
            }
            break;
        case 6:
            v9 = a1->f0x3f0_32;
            goto L_b26;
        case 7:
            v20 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 8);
            if (__builtin_expect(!!(v20 == 0x1ffff), 1)) {
                v21 = NULL;
            } else {
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v22 << 2));
                if ((~v23 & v5) != 0) {
                    v21 = NULL;
                } else if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                    v21 = NULL;
                } else {
                    v21 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v10 * v22));
                }
            }
            sub_143a62530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v21, 74, 0x7c341d74, 0);
            sub_143a61aa0(a1);
            v9 = a1->f0x3f0_32;
            a1->f0x21d_8 = 1;
            goto L_b26;
        default:
            __unreachable();
        }
        sub_143a62530(v12, v11, v13, v14, *(uint64_u *)&local_1c8[32]);
        sub_143a61aa0(a1);
        v9 = a1->f0x3f0_32;
    }
L_b26:
    if (v9 == 0x1ffff) {
        v24 = NULL;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v26 = v9 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((~v27 & v25->f0x30_32) != 0) {
            v24 = NULL;
        } else if ((v27 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v24 = NULL;
        } else {
            v24 = (struct s_145224ba0_1 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_198)), v24);
    v28 = a1->f0x68_32;
    if (__builtin_expect(!!(v28 >= 1), 1)) {
        v29 = (int64_t)v28 + 1;
        v30 = 0;
        do {
            v31 = *(uint64_u *)(((char *)((void *)a1)) + (v29 << 3) + 16);
            if (v31 != 0) {
                *(uint64_u *)(local_1c8 + ((int64_t)v30 << 3) + 128) = v31;
                v30 = v30 + 1;
            }
            v29 = v29 - 1;
        } while (v29 > 1);
        while (v30 != 0) {
            v32 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_1c8 + ((int64_t)v30 << 3) + 120)));
            if ((v32->f0xd0_32 & 0x7ff) == 343) {
                v33 = v32->f0x128_32;
                v34 = v33 & 0x2000045;
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    if (v34 != 0x2000040) {
                        v35 = v33 & 0xfffffffa;
                        v32->f0x128_32 = (~v33 & 0x2000040) == 0 ? v35 : v35 | 0x2000040;
                    }
                    sub_1410975e0(((struct class_1464029b0 *)(local_148)), ((struct s_1404e9720_34 *)(local_198)));
                    sub_144685e50(v32, ((struct s_1411e4d50_1 *)(local_148)));
                    goto L_b72;
                }
                if (v34 != 0x2000045) {
                    v32->f0x128_32 = v33 | 0x2000045;
                }
                v32->f0x5d0_32 = 1;
                v36 = v32->f0x598_32;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 != 0x1ffff) {
                    v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v38 != NULL) {
                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                            v40 = v38->f0x30_32;
                            if ((v39 & v40) == v40) {
                                v41 = v38->f0x0_64;
                                if (v41 != 0) {
                                    v42 = *(uint32_u *)&local_198[40];
                                    v43 = (uint64_t)v42 & 0x1ffff;
                                    if (v43 != 0x1ffff) {
                                        v44 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
                                        if (v44 != NULL) {
                                            v45 = v44->f0x30_32;
                                            v46 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                                            if (v41 + (uint32_t)v37 * v38->f0x8_32 == ((((v42 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v45) ^ v45)) == 0 ? v44->f0x8_32 * (uint32_t)v43 + v44->f0x0_64 : 0)) goto L_b72;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                sub_1410975e0(((struct class_1464029b0 *)(local_148)), ((struct s_1404e9720_34 *)(local_198)));
                sub_144685e50(v32, ((struct s_1411e4d50_1 *)(local_148)));
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_198)), local_158);
                sub_145cbe8e0(a2, 1, ((struct s_1400016d0_33 *)(sub_144f200a0(*(uint32_u *)&local_198[40]))), local_158);
                goto L_b72;
            }
            v47 = v32->f0x68_32;
            v30 = v30 - 1;
            if (v47 < 1) continue;
            v48 = (int64_t)v47 + 1;
            do {
                v49 = *(uint64_u *)(((char *)((void *)v32)) + (v48 << 3) + 16);
                if (v49 != 0) {
                    *(uint64_u *)(local_1c8 + ((int64_t)v30 << 3) + 128) = v49;
                    v30 = v30 + 1;
                }
                v48 = v48 - 1;
            } while (v48 > 1);
        }
    }
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v51 = v50->f0x20_64;
    if (a3 == 0) {
        for (;;) {
            if ((uint32_t)v51 == 0x1fffe) break;
            v52 = (uint64_t)(uint32_t)v51 << 2;
            v53 = (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000);
            v54 = atomic_cas64((uint64_t)&v50->f0x20_64, v51, v53);
            v55 = v51 == v54;
            if (v51 == v54) {
                v56 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
                v57 = v50->f0x28_64 + v52;
                *(uint32_u *)v57 = *(uint32_u *)v57 | v50->f0x30_32;
                v58 = (void *)v50->f0x0_64;
                if (v58 == NULL) break;
                v59 = ((struct class_14665a9a0 *)(((char *)(v58)) + v50->f0x8_32 * (uint32_t)v51));
                if (v50->f0x18_64 != 0) {
                    sub_14004c030(v50, v59);
                }
                ((struct class_14665a9a0 *)(v59))->ctor_3(0x2000040, ((struct s_14048a690_39 *)(local_198)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v59)), 1);
                goto L_b72;
            }
            v51 = v55 ? v51 : v54;
        }
        __trap("bp");
    }
    for (;;) {
        if ((uint32_t)v51 == 0x1fffe) break;
        v60 = (uint64_t)(uint32_t)v51 << 2;
        v61 = (*(uint32_u *)(v50->f0x28_64 + v60) & 0x1ffff) | (v51 & 0xffffffff00000000);
        v62 = atomic_cas64((uint64_t)&v50->f0x20_64, v51, v61);
        v63 = v51 == v62;
        if (v51 == v62) {
            v64 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
            v65 = v50->f0x28_64 + v60;
            *(uint32_u *)v65 = *(uint32_u *)v65 | v50->f0x30_32;
            v66 = (void *)v50->f0x0_64;
            if (v66 == NULL) break;
            v67 = ((struct class_14665a9a0 *)(((char *)(v66)) + v50->f0x8_32 * (uint32_t)v51));
            if (v50->f0x18_64 != 0) {
                sub_14004c030(v50, v67);
            }
            ((struct class_14665a9a0 *)(v67))->ctor_3(0x2000045, ((struct s_14048a690_39 *)(local_198)));
            *(uint32_u *)(((char *)((void *)v67)) + 1488) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v67)), 1);
            goto L_b72;
        }
        v51 = v63 ? v51 : v62;
    }
    __trap("bp");
L_b72:
    sub_143a63180(a1, 1, ((struct s_1401013c0_1 *)(local_198)));
    v68 = (struct s_143a62920_40 *)sub_144da6540(a2->f0x9c_32);
    if (v68 != NULL && v68->f0x2788_64 != 0) {
        a1->f0x1f8_8 = a1->f0x1f8_8 | 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    sub_143a622e0(a1);
    return;
}

void *sub_143a62fa0(struct s_143a62fa0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    struct s_143a62fa0_32 *v2;
    void *v3, *v9;
    struct s_143a62fa0_33 *v4;
    uint64_t v5;
    uint32_t v6, v7, v8;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_143a62fa0_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)sub_144f3a220(v2->f0xe80_32);
    if (((v3 != NULL) & (v3 != a1)) != 0) {
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = 64;
    do {
        v6 = *(uint32_u *)(((char *)((void *)v2)) + v5);
        if (v6 == 0x1ffff) goto continue_143a63045;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v4->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_143a63045;
        v9 = (void *)v4->f0x0_64;
        if (v9 != NULL) {
            v3 = ((char *)(v9)) + v7 * v4->f0x8_32;
            if (v3 != a1) {
                return v3;
            }
        }
    continue_143a63045:
        v5 = v5 + 192;
    } while (v5 != 3904);
    return NULL;
}

void sub_143a63060(struct class_146524da0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    if ((uint8_t)sub_143a5eaa0(a1) != 0) {
        v1 = a1->f0x218_32;
        if (v1 == 6) {
            v2 = 0;
        } else if (v1 == 4) {
            v2 = 1;
        } else {
            v3 = sub_141408840(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            v2 = 1;
        }
        if (a2 != NULL) {
            *(uint8_t *)a2 = v2;
        }
    }
    return;
}

int32_t sub_143a630d0(void *a1, uint32_t a2, uint128_t a3)
{
    struct s_143a630d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                local_48 = *(uint128_t *)(((char *)(v4)) + v2 * v1->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_38);
                v5 = *(uint128_t *)(((char *)(a1)) + 112);
                local_68 = local_38;
                local_58 = v5;
                v6 = sub_143a5ba00(&local_58, &local_68, a3);
                return v6;
            }
        }
    }
    return 0;
}

void sub_143a63180(struct class_146524da0 *a1, uint8_t a2, struct s_140fc3930_1 *a3)
{
    struct s_143a63180_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145224ba0_1 *v3, *v7;
    struct s_143a63180_33 *v4;
    uint8_t local_468[64];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_143a63180_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 256, 0); return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_468)));
    if ((uint8_t)sub_145311e80(a3) == 0) {
        v2 = a1->f0x3f0_32;
        if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
            v3 = NULL;
            sub_145224ba0(((struct s_1401013c0_1 *)(local_468)), v3, 0);
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v7 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v7 = NULL;
            } else {
                v7 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
            sub_145224ba0(((struct s_1401013c0_1 *)(local_468)), v7, 0);
        }
    } else {
        sub_140fc3930(((struct s_1400ff690_0 *)(local_468)), a3);
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x663e7580;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(local_468)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 92, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 256, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void *sub_143a632d0(struct class_146524da0 *a1)
{
    uint32_t v1;
    struct s_143a632d0_33 *v2;
    void *v3;
    uint64_t v4, v7, v8, v9, v20;
    uint16_t v5;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    uint8_t v10;

    v1 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 36);
    v2 = (struct s_143a632d0_33 *)sub_145763a50(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = ((char *)((void *)a1)) + 784;
    v4 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0 ? (uint64_t)v3 : (uint64_t)v2 + 416;
    v5 = v2->f0x3f8_16;
    if (v5 == 0) {
        return NULL;
    }
    v6 = *(uint128_t *)v4;
    v7 = 0;
    v8 = v2->f0x3f0_64;
    v9 = (uint32_t)v5 << 6;
    do {
        if (v7 == 0) {
            v7 = v8;
            goto continue_b10;
        }
        v10 = *(uint8_t *)(v8 + 57);
        if (*(uint8_t *)(v7 + 57) == 0) {
            if (v10 != 0) {
                v7 = v8;
                goto continue_b10;
            }
        } else if (v10 == 0) goto continue_b10;
        v11 = *(uint128_t *)v8;
        v12 = v_fmul32x4(v_fsub32x4(v6, v11), (uint128_t)*(uint64_u *)(v8 + 32));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            v13 = v_fsub32x4(v11, v6);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fsub32x4(*(uint128_t *)v7, v6);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                v7 = v8;
            }
        }
    continue_b10:
        v8 = v8 + 64;
        v9 = v9 - 64;
    } while (v9 != 0);
    if (v7 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)v7;
        v19 = *(uint32_u *)&g_1491ad800;
        v20 = v7 + 32;
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)v20, *(uint128_u *)v7);
        v21 = *(uint128_t *)v20;
        *(uint128_t *)(((char *)((void *)a1)) + 640) = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), 0x3f800000)), u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(*(uint128_t *)(v7 + 16), u128(0x3f000000, 0x0)));
        return (void *)v7;
    }
    return NULL;
}

void sub_143a63450(struct s_143a63450_0 *a1, struct s_142d5a860_2 *a2)
{
    uint32_t v1, v3, v5, v6;
    struct s_143a63450_32 *v2;
    struct s_143a63450_33 *v4;
    void *v7;
    uint64_t v8;
    struct s_142d942d0_0 *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143a63450_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = v5 * v4->f0x8_32;
            v9 = (struct s_142d942d0_0 *)sub_141680e70(v1);
            if (v9 != NULL) {
                sub_142d942d0(v9, ((struct s_1400016d0_33 *)(((char *)(v7)) + v8)), a2, 0); return;
            }
        }
    }
    return;
}

void sub_143a63500(struct class_146524da0 *a1, void *a2)
{
    struct s_143a63500_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v14;
    uint64_t v3, v15, v16;
    struct s_143a63500_34 *v4;
    struct s_143a637f0_2 *v7, *v12;
    struct s_143a63500_35 *v9;
    uint16_t v13;

    v1 = (struct s_143a63500_32 *)sub_143a5f1d0(a1);
    sub_143029180(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a2);
    v2 = a1->f0x3f0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = (struct s_143a637f0_2 *)a1->f0x3f8_64;
    if (v7 == NULL || (uint64_t)v7 == v3) {
        v8 = v1->f0x8_32;
        if (v8 == 0x1ffff) {
            v7 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v7 = NULL;
            } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v7 = NULL;
            } else {
                v7 = (struct s_143a637f0_2 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    } else if ((a1->f0x410_8 & 2) == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v12 = (struct s_143a637f0_2 *)a1->f0x3f8_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_1452dfd90(v12, ((char *)((void *)a1)) + 1016);
        }
        a1->f0x3f8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (v3 != (uint64_t)v7) {
        sub_143a627d0(a1, v7);
        v13 = a1->f0x410_16;
        if (((uint8_t)v13 & 1) != 0) {
            a1->f0x410_16 = v13 & 0xfffe;
        }
    }
    sub_143a637f0(a1, *(uint32_u *)(a1->f0x10_64 + 156), v7);
    v14 = a1->f0x214_32;
    a1->f0x218_32 = v14;
    v1->f0x39_8 = v14 == 4;
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    a1->f0x3b8_32 = *(uint32_u *)&g_14abbef40 + (uint64_t)(f32_to_i32_trunc((float)(int32_t)((uint32_t)v16 & 0x7fff) * 9.1552734e-5f) * 1000) + 6000;
    return;
}

int32_t sub_143a636c0(struct class_146524da0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 36);
    if (sub_145763a50(v1) == 0) {
        v2 = 11;
    } else {
        v3 = a1->f0x214_32;
        if (v3 == 2) {
            v2 = 5;
        } else {
            if (v3 == 6) {
                if ((uint8_t)sub_143a63720(a1) != 0) {
                    return 2;
                }
            }
            v2 = 6;
        }
    }
    return v2;
}

int32_t sub_143a63720(struct class_146524da0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_143a63720_32 *v3;
    void *v6;
    uint64_t v7, v9;
    struct s_140669080_0 *v8;
    struct s_143a63720_33 *v10;

    if (__builtin_expect(!!((a1->f0x428_8 & 1) != 0 || (a1->f0x410_8 & 1) == 0), 1)) {
        v1 = a1->f0x3f0_32;
        if (v1 == 0x1ffff) {
            v2 = 0;
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v6 = (void *)v3->f0x0_64;
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    v7 = v4 * v3->f0x8_32;
                    v8 = (struct s_140669080_0 *)a1->f0x10_64;
                    if ((uint8_t)sub_143a630d0(v8, v1, 1.5f) == 0) {
                        v2 = 0;
                    } else {
                        v9 = sub_141408840(v8);
                        v2 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v9 != 0) {
                            v10 = (struct s_143a63720_33 *)sub_144fe0500(*(uint32_u *)(((char *)(v6)) + v7 + 156));
                            if (v10 != NULL) {
                                if (!(v10->f0x80_f32 >= v10->f0x88_f32)) {
                                    v2 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_143a637f0(struct class_146524da0 *a1, uint32_t a2, struct s_143a637f0_2 *a3)
{
    struct s_143a637f0_32 *v1;
    struct s_143a637f0_33 *v2;
    struct s_143a637f0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v9, v11, v13, v14, v16;
    uint64_t v10;
    struct s_143a637f0_36 *v12;
    void *v15;

    if (__builtin_expect(!!(a1->f0x21c_8 != 0), 1)) {
        return;
    }
    v1 = (struct s_143a637f0_32 *)sub_143a5f1d0(a1);
    v2 = (struct s_143a637f0_33 *)sub_145763a50(v1->f0x24_32);
    v3 = (struct s_143a637f0_34 *)sub_141680e70(a2);
    if (v3 != NULL) {
        v4 = (v1->f0x29_8 | v1->f0x28_8) == 0;
        if (v4 != v3->f0x285_8) {
            v3->f0x285_8 = v4;
        }
    }
    if ((uint8_t)sub_143a61630(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_8) != 0) {
        v5 = 8;
        a1->f0x214_32 = v5;
    } else if ((uint8_t)sub_143a5e8f0(a1) != 0) {
        v6 = 2;
        a1->f0x214_32 = v6;
    } else if (a3 == NULL) {
        v7 = 0;
        a1->f0x214_32 = v7;
    } else if (v1->f0x14_32 == 0) {
        v8 = 0;
        a1->f0x214_32 = v8;
    } else {
        if (v2 == NULL) {
            v9 = 3;
            a1->f0x214_32 = v9;
            return;
        }
        if ((uint8_t)sub_1413cd950(((void *)(v2->f0xf0_64)), v2->f0xf8_16, 30) == 0) {
            v9 = 3;
            a1->f0x214_32 = v9;
            return;
        }
        v10 = ((uint64_t)(sub_144ef6110(a3->f0x9c_32)));
        if (__builtin_expect(!!(v10 != 0), 1)) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v10))))) + 8) & 0x40) != 0) {
                v9 = 3;
                a1->f0x214_32 = v9;
                return;
            }
        }
        if (v2->f0x128_16 == 0) {
            v9 = 3;
            a1->f0x214_32 = v9;
            return;
        }
        v11 = v1->f0x8_32;
        if (v11 == 0x1ffff) {
            v9 = 3;
            a1->f0x214_32 = v9;
            return;
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v9 = 3;
            a1->f0x214_32 = v9;
            return;
        }
        if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v15 = (void *)v12->f0x0_64;
            if (v15 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_143029100(((struct s_140001440_32 *)(((char *)(v15)) + v13 * v12->f0x8_32))) == 0), 1)) {
                    v16 = 4;
                    a1->f0x214_32 = v16;
                    return;
                }
            }
        }
        v9 = 3;
        a1->f0x214_32 = v9;
    }
    return;
}

void sub_143a63960(struct class_146524da0 *a1)
{
    uint64_t v1, v6;
    struct s_1405bd7f0_0 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    struct s_142d941a0_0 *v7;
    uint128_t local_148;
    uint8_t local_138[20];
    uint8_t local_118[224];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1405bd7f0_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x410_32;
    if (!((v3 >> 8) & 1)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 264;
    if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v4))) == 0) {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 624);
        *(ptr_u *)local_138 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_118)));
        *(ptr_u *)local_138 = (void *)&g_1466e16d8;
        *(uint32_u *)&local_118[180] = 0x3f800000;
        *(uint8_t *)&local_118[176] = 0;
        *(uint8_t *)&local_118[192] = 0;
        *(uint64_u *)&local_118[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_118[216] = 0x4234000041a00000;
        *(uint32_u *)&local_138[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_118)));
        v6 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_118[112] = 0;
        *(uint64_u *)&local_118[136] = v6;
        *(uint64_u *)&local_118[120] = 0;
        *(uint32_u *)&local_118[160] = 0xbf800000;
        *(uint32_u *)&local_118[152] = 0;
        *(uint8_t *)&local_118[176] = 0;
        *(uint8_t *)&local_118[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_138)), 1);
        local_148 = v5;
        sub_14125bef0(((struct class_1466e16d8 *)(local_138)), &local_148);
        sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_138)), ((struct class_1461bf888 *)(v4)));
    } else {
        a1->f0x410_16 = v3 & 0xfeff;
        v7 = (struct s_142d941a0_0 *)sub_141680e70(*(uint32_u *)v1);
        if (v7 != NULL) {
            sub_142d941a0(v7, 0); return;
        }
    }
    return;
}

void sub_143a63af0(struct class_146524da0 *a1)
{
    int32_t v1, v3, v8;
    uint64_t v2, v4, v9, v10, v12, v13, v14, v15, v18;
    struct s_143a63af0_32 *v5;
    uint32_t v6, v7, v17, v20;
    struct s_143a63af0_33 *v11;
    bool v16;
    void *v19;
    uint8_t local_188[32];
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[264];

    if ((a1->f0x411_8 & 1) == 0) {
        return;
    }
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_158)), &local_168);
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 112) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_188 + ((int64_t)v3 << 3) + 104)));
            if ((v5->f0xd0_32 & 0x7ff) == 343) {
                v6 = v5->f0x128_32;
                if (((uint8_t)v6 & 1) != 0) {
                    v5->f0x128_32 = v6 & 0xfffffffe;
                }
                sub_1410975e0(((struct class_1464029b0 *)(local_118)), ((struct s_1404e9720_34 *)(local_158)));
                sub_144685e50(v5, ((struct s_1411e4d50_1 *)(local_118)));
                v7 = v5->f0x128_32;
                if (((uint8_t)v7 & 1) != 0) {
                    v5->f0x5d0_32 = 0;
                    return;
                }
                v5->f0x128_32 = v7 | 1;
                v5->f0x5d0_32 = 0;
                return;
            }
            v8 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v5)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 112) = v10;
                    v3 = v3 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v5 = ((struct class_14665a9a0 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v5);
            }
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v5))->ctor_3(1, ((struct s_14048a690_39 *)(local_158)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v5)), 1);
            v20 = a1->f0x410_32;
            if ((v20 >> 12) & 1) {
                v5->f0x5d0_32 = 0;
                return;
            }
            a1->f0x410_16 = v20 | 0x1000;
            v5->f0x5d0_32 = 0;
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_143a63cb0(struct class_146524da0 *a1)
{
    struct s_143a63cb0_32 *v1;
    struct s_143a63cb0_33 *v2;
    struct s_14529f360_0 *v3;
    void *v4, *v14, *v17;
    struct s_142d93e20_0 *v5;
    struct s_140264ac0_0 *v6;
    uint128_t v7;
    uint64_t v8, v15, v16;
    v256_t v9, v10, v11;
    uint32_t v12;
    uint16_t v13;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint8_t local_9d8[516];
    uint8_t local_7c8[232];
    uint64_t local_628;
    uint8_t local_620[28];
    uint8_t local_548[20];
    uint8_t local_528[224];
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    v1 = (struct s_143a63cb0_32 *)a1->f0x10_64;
    v2 = (struct s_143a63cb0_33 *)sub_143a632d0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 264;
    sub_1419f18e0(v3, ((struct class_1461bf888 *)(v4)));
    v5 = (struct s_142d93e20_0 *)sub_141680e70(v1->f0x9c_32);
    if (v5 != NULL) {
        local_9e8 = *(uint128_t *)(((char *)((void *)v2)) + 16);
        sub_142d93e20(v5, &local_9e8);
    }
    v6 = (struct s_140264ac0_0 *)sub_1452c44c0(v1);
    if (v6 != NULL) {
        if (v2->f0x38_8 != 1) {
            *(uint8_t *)local_9d8 = 0;
            sub_140264ac0(v6, 0xd651f5cb, local_9d8, 0x8000);
            *(uint8_t *)local_9d8 = 1;
        } else {
            *(uint8_t *)local_9d8 = 1;
            sub_140264ac0(v6, 0xd651f5cb, local_9d8, 0x8000);
            *(uint8_t *)local_9d8 = 0;
        }
        sub_140264ac0(v6, 0x50e08d4f, local_9d8, 0x8000);
        *(uint8_t *)local_9d8 = 1;
        sub_140264ac0(v6, 0x2fc0b33, local_9d8, 0x8000);
    }
    *(uint8_t *)local_9d8 = 0;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 592)), ((uint64_t)(local_9d8)), 0xadd6749b, v1);
    local_9f8 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_9d8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_9f8);
    *(uint32_u *)&local_7c8[228] = 0x3e800000;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    *(ptr_u *)local_548 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_528)));
    *(ptr_u *)local_548 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_528[176] = 0;
    *(uint32_u *)&local_528[180] = 0x3f800000;
    *(uint8_t *)&local_528[192] = 0;
    *(uint64_u *)&local_528[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_528[216] = 0x4234000041a00000;
    *(uint32_u *)&local_548[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_528)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_528[112] = 0;
    *(uint64_u *)&local_528[136] = v8;
    *(uint64_u *)&local_528[120] = 0;
    *(uint32_u *)&local_528[160] = 0xbf800000;
    *(uint32_u *)&local_528[152] = 0;
    *(uint8_t *)&local_528[176] = 0;
    *(uint8_t *)&local_528[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_548)), 1);
    local_a08 = v7;
    sub_14125bef0(((struct class_1466e16d8 *)(local_548)), &local_a08);
    *(uint32_u *)&local_9d8[512] = *(uint32_u *)&local_548[16];
    sub_140792d60(((struct class_1464029b0 *)(local_7c8)), ((struct s_140792d60_1 *)(local_528)));
    v9 = *(v256_u *)&local_528[132];
    v10 = *(v256_u *)&local_528[176];
    v11 = *(v256_u *)&local_528[192];
    *(v256_u *)&local_7c8[112] = *(v256_u *)&local_528[112];
    *(v256_u *)&local_7c8[132] = v9;
    *(v256_u *)&local_7c8[176] = v10;
    *(v256_u *)&local_7c8[192] = v11;
    *(uint8_t *)&local_620[27] = *(uint8_t *)&local_620[27] | 0x40;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3b8)), 5, ((struct s_1403f7a80_1 *)(local_9d8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_448)));
    v12 = a1->f0x410_32;
    if (!((v12 >> 8) & 1)) {
        a1->f0x410_16 = v12 | 0x100;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_9d8 = (void *)&g_1466e1680;
    v13 = *(uint16_u *)&local_620[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_620[8];
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            v16 = v16 + 8;
            *(uint64_u *)v17 = 0;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_620));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_620);
    }
    *(uint64_u *)local_620 = 0;
    v20 = (struct s_1450cb0e0_0 *)local_628;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_628);
    }
    return;
}

void sub_143a64090(struct class_146524da0 *a1)
{
    struct s_143a64090_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v13, v15, v17, v19, v21, v22, v24;
    uint64_t v3, v14;
    struct s_143a64090_33 *v4;
    struct s_143a64090_34 *v7;
    struct s_143a64090_35 *v9;
    struct s_1458a97d0_0 *v11;
    struct s_143a64090_36 *v12;
    struct s_143a64090_37 *v16;
    void *v18;
    struct s_142d94b90_0 *v20;
    struct s_143a64090_38 *v23;
    uint8_t local_31;

    v1 = (struct s_143a64090_32 *)sub_143a5f1d0(a1);
    if (__builtin_expect(!!((uint8_t)sub_144f982f0(a1->f0x3b8_32) != 0), 1)) {
        v2 = a1->f0x3f0_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, v3)   != 0) {
            return;
        }
    }
    v7 = (struct s_143a64090_34 *)a1->f0x10_64;
    local_31 = 0;
    sub_143a63500(a1, &local_31);
    v8 = a1->f0x3f0_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v10 & v9->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) goto L_b13;
        }
    }
    if (__builtin_expect(!!((a1->f0x300_32 & 0xfffffffb) != 0), 1)) {
        v11 = (struct s_1458a97d0_0 *)sub_141680e70(v7->f0x9c_32);
        if (v11 != NULL) {
            sub_1458a97d0(v11);
            sub_143a63500(a1, &local_31);
        }
    }
L_b13:
    v12 = (struct s_143a64090_36 *)sub_145763a50(v1->f0x24_32);
    if (v12 == NULL) {
        v13 = a1->f0x3f0_32;
    } else {
        v14 = sub_1406e5e60(((void *)(v12->f0xf0_64)), v12->f0xf8_16, v7, 0, 0);
        v15 = a1->f0x3f0_32;
        if ((uint8_t)v14 != 0) {
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v17 = v15 & 0x1ffff;
                v18 = (void *)v16->f0x28_64;
                v19 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2));
                if ((~v19 & v16->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v15 & 0xfffe0000) && v16->f0x0_64 != 0) {
                        v20 = (struct s_142d94b90_0 *)sub_141680e70(v7->f0x9c_32);
                        if (v20 == NULL) goto L_b26;
                        v21 = v16->f0x8_32;
                        v22 = (v17 * v21 / v21) & 0x1ffff;
                        ((void (*)(FD_ANYARGS))sub_142d94b90)(v20, (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22, (uint8_t)v21);
                        goto L_b26;
                    }
                }
            }
            if ((uint8_t)sub_142dffac0(v12, v7, 1) != 0) {
                sub_1419ceba0(v12, v7, 25, 0);
            }
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
            return;
        }
        v13 = v15;
    }
    if (v13 == 0x1ffff) {
        return;
    }
    v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
    if ((~v24 & v23->f0x30_32) != 0) {
        return;
    }
    if ((v24 & 0x7fe0000) != (v13 & 0xfffe0000) || v23->f0x0_64 == 0) {
        return;
    }
L_b26:
    if ((uint8_t)sub_143a5e8f0(a1) == 0) {
        sub_143a62920(a1, v7, local_31);
        return;
    }
    sub_143a61670(a1, 5);
    return;
}

int8_t sub_143a64340(uint64_t a1, struct s_143a64340_1 *a2)
{
    struct s_143a64340_32 *v1;
    uint8_t v2;
    uint32_t local_14;

    v1 = (struct s_143a64340_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 45);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_142b01020(((struct s_14003afa0_32 *)(v1->f0x8_64)), v1->f0x10_16, &local_14, a1);
        v2 = local_14 == 0x8020e527;
    }
    return v2;
}

void sub_143a64390(struct class_146524da0 *a1)
{
    struct s_143a64390_32 *v1;
    struct s_143a64390_33 *v2;
    void *v3, *v5, *v13, *v19, *v20;
    uint32_t v4, v10, v11, v12, v14;
    struct s_143a64390_34 *v6;
    uint64_t v7, v8, v21;
    uint128_t v9, v15, v16, v17;
    struct s_143a64390_35 *v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143a64390_32 *)sub_143a5f1d0(a1);
    v2 = (struct s_143a64390_33 *)sub_145763a50(v1->f0x24_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 784;
    *(uint128_t *)v3 = 0;
    v4 = v1->f0x14_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x18_64;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v5)) + v8 + 4);
            if (v10 == 0x1ffff) goto continue_b8;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v6->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b8;
            v13 = (void *)v6->f0x0_64;
            if (v13 != NULL) {
                local_98 = *(uint128_t *)(((char *)(v13)) + v11 * v6->f0x8_32 + 112);
                sub_144dc3790(&local_98, &local_68);
                v9 = v_fadd32x4(v9, local_68);
                *(uint128_t *)v3 = v9;
            }
        continue_b8:
            v8 = v8 + 20;
        } while (v7 != v8);
        v14 = v1->f0x14_32;
        if (v14 != 0) {
            v15 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v14);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = rcpps(v16);
            *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v9);
        }
    }
    v18 = (struct s_143a64390_35 *)a1->f0x320_64;
    if (v18 != NULL) {
        local_78 = *(uint128_t *)v3;
        v19 = (void *)v18->f0x18_64;
        if (v19 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, &local_78)   == 0) {
            v20 = *(ptr_u *)(a1->f0x320_64 + 24);
            local_88 = *(uint128_t *)v3;
            if (v20 == NULL) {
                return;
            }
            v21 = VCALL(v20, 13)(v20, &local_88, &local_a8);
            goto L_b18;
        }
    }
    if ((uint8_t)sub_140fb21f0(v2, v3) != 0) {
        return;
    }
    v21 = sub_141408820(((void *)(v2->f0x1d8_64)));
L_b18:
    if ((uint8_t)v21 != 0) {
        *(uint128_t *)v3 = local_a8;
    }
    return;
}

void sub_143a64550(struct class_146524da0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v10, *v11, *v17, *v18, *v20, *v26, *v27, *v33, *v40;
    uint64_t v2, v36;
    uint32_t v3, v6, v8, v9, v12, v14, v15, v16, v21, v23, v24, v25, v29, v31, v32, v34, v38, v39;
    struct s_143a64550_33 *v4;
    struct s_143a64550_34 *v7;
    struct s_143a64550_38 *v13;
    struct s_143a64550_35 *v19;
    struct s_143a64550_36 *v22;
    uint128_t v28, v35;
    struct s_143a64550_37 *v30;
    struct s_143a64550_39 *v37;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = sub_143a5eaa0(a1);
    v3 = a1->f0x300_32 - 1;
    if (v3 <= 3) {
        switch ((uint64_t)v3) {
        case 0:
            v4 = (struct s_143a64550_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v4 != NULL && (v4->f0x1ba8_8 & 1) != 0) {
                v5 = ((char *)((void *)v4)) + 7056;
                if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                    v6 = a1->f0x3f0_32;
                    if (v6 != 0x1ffff) {
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v8 = v6 & 0x1ffff;
                        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                        if ((~v9 & v7->f0x30_32) == 0) {
                            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    local_98 = *(uint128_t *)(((char *)(v10)) + v8 * v7->f0x8_32 + 112);
                                    sub_144dc3790(&local_98, local_48);
                                    sub_1457df440(((void *)(v4->f0x1b98_64)), ((struct class_1463245e0 *)(v4->f0x1ba0_64)), local_48, a2);
                                    sub_1405bc590(((struct s_1405bbc00_34 *)(v5)), a3, a4);
                                    return;
                                }
                            }
                        }
                    }
                }
                sub_1412664b0(((void *)(v4->f0x1b98_64)), ((void *)(v4->f0x1ba0_64)), a2);
                sub_1405bc590(((struct s_1405bbc00_34 *)(v5)), a3, a4);
                return;
            }
            break;
        case 1:
            v11 = (void *)a1->f0x2f0_64;
            if (v11 != NULL) {
                if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                    v12 = a1->f0x3f0_32;
                    if (v12 != 0x1ffff) {
                        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v14 = v12 & 0x1ffff;
                        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                        if ((~v15 & v13->f0x30_32) == 0) {
                            v16 = v15 & 0x7fe0000;
                            if (v16 == (v12 & 0xfffe0000)) {
                                v17 = (void *)v13->f0x0_64;
                                if (v17 != NULL) {
                                    local_88 = *(uint128_t *)(((char *)(v17)) + v14 * v13->f0x8_32 + 112);
                                    sub_144dc3790(&local_88, local_58);
                                    VCALL(v11, 27)(v11, local_58, a2, v16);
                                    v18 = (void *)a1->f0x2f0_64;
                                    VCALL(v18, 12)(v18, a3, a4);
                                    return;
                                }
                            }
                        }
                    }
                }
                VCALL(v11, 15)(v11, &local_c8);
                *(uint128_t *)a2 = local_c8;
                v18 = (void *)a1->f0x2f0_64;
                VCALL(v18, 12)(v18, a3, a4);
                return;
            }
            break;
        case 2:
            v19 = (struct s_143a64550_35 *)a1->f0x2f8_64;
            if (v19 != NULL) {
                v20 = (void *)v19->f0x18_64;
                if (v20 != NULL) {
                    if ((uint8_t)v2 != 0) {
                        v21 = a1->f0x3f0_32;
                        if (v21 != 0x1ffff) {
                            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v23 = v21 & 0x1ffff;
                            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                            v25 = ~v24 & v22->f0x30_32;
                            if (v25 == 0) {
                                if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                                    v26 = (void *)v22->f0x0_64;
                                    if (v26 != NULL) {
                                        local_78 = *(uint128_t *)(((char *)(v26)) + v23 * v22->f0x8_32 + 112);
                                        sub_144dc3790(&local_78, &local_c8);
                                        VCALL(v20, 13)(v20, &local_c8, a2, v25);
                                        VCALL(v20, 9)(v20, a3, a4);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                    VCALL(v20, 4)(v20, &local_c8);
                    *(uint128_t *)a2 = local_c8;
                    VCALL(v20, 9)(v20, a3, a4);
                    return;
                }
            }
            break;
        case 3:
            v27 = ((char *)((void *)a1)) + 784;
            v28 = *(uint128_t *)v27;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) != 0) {
                *(uint128_t *)a3 = v_fadd32x4(v28, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000));
                *(uint128_t *)a4 = v_fadd32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)v27);
                if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
                    local_c8 = *(uint128_t *)v27;
                } else {
                    v29 = a1->f0x3f0_32;
                    if (v29 == 0x1ffff) {
                        local_c8 = *(uint128_t *)v27;
                    } else {
                        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v31 = v29 & 0x1ffff;
                        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                        if ((~v32 & v30->f0x30_32) != 0) {
                            local_c8 = *(uint128_t *)v27;
                        } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                            local_c8 = *(uint128_t *)v27;
                        } else {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 == NULL) {
                                local_c8 = *(uint128_t *)v27;
                            } else {
                                local_68 = *(uint128_t *)(((char *)(v33)) + v31 * v30->f0x8_32 + 112);
                                sub_144dc3790(&local_68, &local_c8);
                            }
                        }
                    }
                }
                *(uint128_t *)a2 = local_c8;
                if ((uint8_t)sub_143a64a00(a1, a2) != 0) {
                    return;
                }
                *(uint8_t *)v1 = 1;
                return;
            }
            break;
        default:
            __unreachable();
        }
    }
    v34 = a1->f0x3f0_32;
    if (v34 == 0x1ffff) {
        v35 = *(uint128_t *)(a1->f0x10_64 + 112);
        v36 = (uint64_t)local_b8;
    } else {
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v38 = v34 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0) {
            v35 = *(uint128_t *)(a1->f0x10_64 + 112);
            v36 = (uint64_t)local_b8;
        } else if ((v39 & 0x7fe0000) != (v34 & 0xfffe0000)) {
            v35 = *(uint128_t *)(a1->f0x10_64 + 112);
            v36 = (uint64_t)local_b8;
        } else {
            v40 = (void *)v37->f0x0_64;
            if (v40 == NULL) {
                v35 = *(uint128_t *)(a1->f0x10_64 + 112);
                v36 = (uint64_t)local_b8;
            } else {
                v35 = *(uint128_t *)(((char *)(v40)) + v38 * v37->f0x8_32 + 112);
                v36 = (uint64_t)local_a8;
            }
        }
    }
    *(uint128_t *)v36 = v35;
    sub_144dc3790(((void *)(v36)), &local_c8);
    *(uint128_t *)a2 = local_c8;
    return;
}

int32_t sub_143a64a00(struct class_146524da0 *a1, void *a2)
{
    uint32_t v1;
    struct s_143a64a00_33 *v2;
    uint64_t v3, v6, v8;
    uint16_t v4;
    void *v5;
    uint128_t v7, v10, v11, v12;
    float v9, v13;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(((char *)(sub_143a5ea60(a1))) + 36);
    v2 = (struct s_143a64a00_33 *)sub_140083360(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    local_78 = *(uint128_t *)a2;
    v4 = v2->f0x158_16;
    if (v4 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)v2->f0x150_64;
    v6 = (uint32_t)v4 << 3;
    v7 = local_78;
    v8 = 0;
    v9 = 3.4028235e38f;
    v3 = 0;
    do {
        sub_142de6c50(((struct s_142de6c50_0 *)(*(uint64_u *)(((char *)(v5)) + v8))), &local_88, &local_78);
        v10 = v_fsub32x4(local_88, v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v9 > v13) {
            *(uint128_t *)a2 = local_88;
            v9 = v13;
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_143a64af0(struct class_146524da0 *a1, struct s_1452c44c0_0 *a2)
{
    uint16_t v1, v4;
    struct s_140437e10_0 *v2;
    uint32_t v3;

    v1 = a1->f0x410_16;
    if (((uint8_t)v1 & 0x40) == 0) {
        return;
    }
    v2 = (struct s_140437e10_0 *)sub_1452c44c0(a2);
    if (v2 == NULL) {
        a1->f0x238_32 = *(uint32_u *)&g_14abbef40;
        v3 = v1;
    } else {
        sub_140437e10(v2, 0x92c073b0, 0);
        v4 = a1->f0x410_16;
        a1->f0x238_32 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t)v4 & 0x40) == 0) {
            return;
        }
        v3 = v4;
    }
    a1->f0x410_16 = v3 & 0xffbf;
    return;
}

void sub_143a64b60(struct class_146524da0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_143a64b60_32 *v2;
    void *v5;
    struct s_143a64b60_33 *v6;
    struct s_143a64b60_34 *v8;
    uint64_t v9;
    struct s_143a64b60_35 *v10;

    v1 = a1->f0x3f0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143a64b60_33 *)a1->f0x10_64;
    v7 = v6->f0x9c_32;
    v8 = (struct s_143a64b60_34 *)sub_144efb210(v7);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_140083270(v8->f0x18c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_143029100(((struct s_140001440_32 *)(((char *)(v5)) + v2->f0x8_32 * v3))) != 0) {
        return;
    }
    if ((uint8_t)sub_143029140(((struct s_140001440_32 *)(((char *)(v5)) + v2->f0x8_32 * v3))) != 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x220_32) <= 999) {
        return;
    }
    v9 = ((uint64_t)(sub_144f01400(v7)));
    if (v9 != 0) {
        v10 = (struct s_143a64b60_35 *)sub_144f01450(((struct s_1402112f0_0 *)(v9 + 16)));
        if (v10 != NULL && (v10->f0x12c8_32 != 0 || v10->f0x12cc_32 != 0 || v10->f0x12d0_32 != 0 || v10->f0x12d4_32 != 0)) {
            return;
        }
    }
    sub_143a62530(v6, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 74, 0x875b2dea, 0);
    sub_143a61aa0(a1); return;
}

int32_t sub_143a64cb0(struct class_146524da0 *a1)
{
    struct s_143a64cb0_32 *v1;
    uint32_t v2, v6, v8, v11, v13, v15;
    bool v3;
    struct s_143029140_0 *v4;
    struct s_143a64cb0_33 *v5;
    uint64_t v7;
    struct s_143029100_0 *v9;
    struct s_143a64cb0_34 *v10;
    struct s_143a64cb0_35 *v12;
    struct s_143a64cb0_36 *v14;

    v1 = (struct s_143a64cb0_32 *)sub_143a5f1d0(a1);
    v2 = a1->f0x3f0_32;
    v3 = v2 == 0x1ffff;
    if (__builtin_expect(!!(v3), 0)) {
        if ((uint8_t)sub_143029100(0) == 0) {
            return 0;
        }
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v2 & 0x1ffff;
        v7 = (uint64_t)v6 << 2;
        v8 = *(uint32_u *)(v5->f0x28_64 + v7);
        if ((~v8 & v5->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v8 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_143029100_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
        if ((uint8_t)sub_143029100(v9) == 0) {
            return 0;
        }
        if (v3) {
            v4 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = *(uint32_u *)(v10->f0x28_64 + v7);
            if ((~v11 & v10->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v11 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_143029140_0 *)(v6 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_143029140(v4) != 0), 0)) {
        return 0;
    }
    v12 = (struct s_143a64cb0_35 *)v1->f0x30_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x4_32;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
    if ((~v15 & v14->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000) || v14->f0x0_64 == 0) {
        return 0;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v1->f0x29_8 | v1->f0x28_8) == 0);
}

int32_t sub_143a64e00(struct class_146524da0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v8;
    struct s_143028c10_0 *v2;
    struct s_143a64e00_32 *v3;
    void *v6;
    uint64_t v7, v9;

    v1 = a1->f0x3f0_32;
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
            v2 = (struct s_143028c10_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (void *)a1->f0x3f8_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = sub_143028c10(v2);
        v8 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v8;
        }
        if (v2 != NULL) {
            if ((uint8_t)sub_143a65ef0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2) != 0) {
                return v8;
            }
        }
        if ((uint8_t)sub_143a660e0(a1) != 0) {
            return v8;
        }
        if ((a1->f0x410_8 & 8) != 0) {
            v9 = sub_144dc06d0(a1->f0x1a0_32, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v9 > *(uint32_u *)&g_1491ad818) {
                if (a1->f0xd4_f32 > a1->f0x210_f32) {
                    return v8;
                }
            }
        }
        v8 = 0;
    } else {
        v8 = (rdi & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
    }
    return v8;
}

int8_t sub_143a64ee0(struct class_146524da0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_143029140_0 *v2;
    struct s_143a64ee0_32 *v3;
    uint64_t v6;

    if (__builtin_expect(!!(a1->f0x300_32 != 0), 0)) {
        if ((uint8_t)sub_143a5eaa0(a1) == 0) {
            return 0;
        }
    }
    if (a1->f0x218_32 != 4) {
        return 0;
    }
    v1 = a1->f0x3f0_32;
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
            v2 = (struct s_143029140_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = sub_143029140(v2);
    if ((uint8_t)v6 != 0) {
        return 1;
    }
    return 0;
}

void sub_143a64f70(struct class_146524da0 *a1, struct s_143a64f70_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_143a64f70_32 *v2;
    struct s_14529f360_0 *v4;
    uint16_t v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x3f0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x148_32, a1->f0x160_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 264))) == 0), 0)) {
            if (a3 == 0) {
                return;
            }
            if ((uint16_t)((uint32_t)a1->f0x410_16 & 0xc) != 4) {
                return;
            }
            sub_143a650a0(a1);
        } else {
            v5 = a1->f0x410_16;
            if (((uint8_t)v5 & 4) != 0) {
                if (((uint8_t)v5 & 8) != 0) {
                    return;
                }
                sub_143a650a0(a1);
            } else {
                a1->f0x410_16 = v5 | 4;
            }
        }
    }
    if ((a1->f0x410_16 & 0xc) != 4) {
        sub_143a65130(a1, v4); return;
    }
    sub_143a652c0(a1, v4);
    sub_143a65930(a1); return;
}

void sub_143a650a0(struct class_146524da0 *a1)
{
    uint16_t v1;
    uint32_t v2, v4, v5;
    struct s_143a650a0_33 *v3;
    uint64_t v6;

    v1 = a1->f0x410_16;
    if (((uint8_t)v1 & 8) == 0) {
        a1->f0x410_16 = v1 | 8;
    }
    a1->f0x1a0_32 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(((char *)(sub_143a5f1d0(a1))) + 8);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                sub_143a65a60(a1, v6 + v4 * v3->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_143a65130(struct class_146524da0 *a1, struct s_14529f360_0 *a2)
{
    uint32_t v1, v4, v5, v9;
    struct s_145224ba0_1 *v2;
    struct s_143a65130_32 *v3;
    uint64_t v6, v7, v8;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = a1->f0x3f0_32;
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
            v2 = (struct s_145224ba0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
    *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4e8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4c8[112] = 0;
    *(uint64_u *)&local_4c8[136] = v6;
    *(uint64_u *)&local_4c8[120] = 0;
    *(uint32_u *)&local_4c8[160] = 0xbf800000;
    *(uint32_u *)&local_4c8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), v2);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), f32_to_i32_trunc((float)(int32_t)((uint32_t)v8 & 0x7fff) * 0.030517578f) + 1500);
    sub_140f20540(a2, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_410)));
    v9 = a1->f0x410_32;
    if ((v9 >> 8) & 1) {
        a1->f0x410_16 = v9 & 0xfeff;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    return;
}

void sub_143a652c0(struct class_146524da0 *a1, struct s_14529f360_0 *a2)
{
    uint128_t v1, v41, v43;
    float v2, v35, v36, v37, v39;
    uint32_t v3, v6, v7, v8, v11, v12, v20, v30, v33, v34, v54;
    struct s_145224ba0_1 *v4;
    struct s_143a652c0_32 *v5;
    struct s_145224ba0_1 *v9;
    struct s_143a652c0_34 *v10;
    struct class_1466e0030 *v13;
    struct s_143a652c0_35 *v14;
    uint64_t v15, v16, v17, v18, v21, v26, v27, v38, v42, v46, v47;
    bool v19;
    void *v22, *v23, *v25, *v28, *v48;
    uint16_t v24, v45;
    struct s_1450cb0e0_0 *v29;
    struct s_145224ba0_1 *v31;
    struct s_143a652c0_33 *v32;
    int32_t v40, v44;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    struct s_14004cf50_2 *v52;
    struct s_140264ac0_0 *v53;
    uint8_t local_a8a;
    uint8_t local_a89;
    uint8_t local_a88[12];
    uint8_t local_a78[12];
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint8_t local_a38[868];
    uint64_t local_688;
    uint8_t local_680[165];
    uint8_t local_438[144];
    uint8_t local_3a8[756];

    local_a8a = 0;
    ((void (*)(FD_ANYARGS))sub_143a63060)(a1, &local_a8a,   &v1);
    local_a89 = 0;
    sub_143a64550(a1, &local_a58, local_a78, local_a88, ((uint64_t)(&local_a89)));
    if ((uint8_t)sub_143a5eaa0(a1) != 0) {
        v2 = as_f32((uint32_t)v1) + 0.5f;
    } else {
        v2 = as_f32((uint32_t)v1);
    }
    local_a68 = *(uint128_t *)&g_14a954e40;
    if (a1->f0x218_32 == 4) {
        if (a1->f0x300_32 == 0) {
            v3 = a1->f0x3f0_32;
            if (v3 == 0x1ffff) {
                v4 = NULL;
            } else {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v4 = NULL;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_145224ba0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)local_a38))->ctor(((struct s_140007b80_0 *)(&local_a68)), v4);
            *(uint32_u *)&local_a38[756] = v1;
            *(float_u *)&local_a38[864] = v2;
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_a38)), 0xf1d020f6);
            v8 = a1->f0x3f0_32;
            if (v8 == 0x1ffff) {
                v9 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v11 = v8 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v9 = NULL;
                } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_145224ba0_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                }
            }
            sub_1458ec230(((struct s_14040bf10_0 *)(local_a38)), v9);
            *(uint8_t *)&local_680[27] = *(uint8_t *)&local_680[27] | 0x40;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
            v13 = ((struct class_1466e0030 *)(*(ptr_u *)&local_3a8[72]));
            if (v13 != NULL) {
                v13->vt->vf0(v13, 1);
                *(uint64_u *)&local_3a8[72] = 0;
            }
            if (*(uint32_u *)&local_3a8[752] != 11) {
                *(uint32_u *)&local_3a8[752] = 11;
            }
            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v15 = v14->f0x20_64;
            for (;;) {
                if ((uint32_t)v15 == 0xfffffe) break;
                v16 = (uint64_t)(uint32_t)v15 << 2;
                v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000);
                v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                v19 = v15 == v18;
                if (v15 == v18) {
                    v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                    v21 = v14->f0x28_64 + v16;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                    v22 = (void *)v14->f0x0_64;
                    if (v22 == NULL) break;
                    v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
                    if (v14->f0x18_64 != 0) {
                        sub_14004c030(v14, v23);
                    }
                    ((struct class_1466e0030 *)((struct class_1466e0030 *)v23))->ctor_2(((struct s_140f21460_2 *)(local_a38)));
                    if (*(uint64_u *)&local_3a8[72] != (uint64_t)v23) {
                        *(ptr_u *)&local_3a8[72] = v23;
                        *(uint8_t *)&local_3a8[80] = 0;
                    }
                    sub_140f20540(a2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_438)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
                    *(ptr_u *)local_a38 = (void *)&g_1466e1680;
                    v24 = *(uint16_u *)&local_680[18];
                    if (v24 == 0) goto L_b61;
                    v25 = *(ptr_u *)&local_680[8];
                    v26 = (uint32_t)v24 << 3;
                    v27 = 0;
                    do {
                        v28 = ((char *)(v25)) + v27;
                        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)v28));
                        if (v29 != NULL) {
                            sub_1450cb0e0(v29, v28);
                        }
                        v27 = v27 + 8;
                        *(uint64_u *)v28 = 0;
                    } while (v26 != v27);
                    goto L_b59;
                }
                v15 = v19 ? v15 : v18;
            }
            __trap("bp");
        }
    }
    local_a48 = local_a58;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_a38))->ctor(((struct s_140007b80_0 *)(&local_a68)), &local_a48);
    *(uint32_u *)&local_a38[756] = v1;
    *(float_u *)&local_a38[864] = v2;
    *(uint8_t *)&local_680[34] = *(uint8_t *)&local_680[34] | 0x80;
    *(uint64_u *)&local_680[24] = ((uint32_t)local_a8a << 31) | (*(uint64_u *)&local_680[24] & 0xffffffbf7fffffff);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_a38)), 0xf1d020f6);
    *(uint8_t *)&local_a38[765] = a1->f0x218_32 != 6;
    v30 = a1->f0x3f0_32;
    if (v30 == 0x1ffff) {
        v31 = NULL;
    } else {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v33 = v30 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0) {
            v31 = NULL;
        } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
            v31 = NULL;
        } else {
            v31 = (struct s_145224ba0_1 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
        }
    }
    sub_1458ec230(((struct s_14040bf10_0 *)(local_a38)), v31);
    *(uint8_t *)&local_680[27] = *(uint8_t *)&local_680[27] | 0x40;
    if (a1->f0x300_32 != 0) {
        v35 = *(float_u *)&local_a88[8];
        v36 = *(float_u *)&local_a78[8];
        v37 = *(float_u *)local_a88;
        v38 = *(uint64_u *)local_a78;
        v39 = *(float_u *)&local_a88[4];
        v40 = f32_to_i32_trunc(f32_round_ceil(v36));
        *(uint16_u *)&local_680[160] = v40;
        v41 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v38, (uint128_t)as_u32(v37), 0, 1, 4, 3), (uint128_t)as_u32(v39), 0, 1, 2, 4)));
        v42 = v_truncsats32to16x4(v41);
        v43 = ((uint128_t)v42 << 64) | v42;
        *(uint64_u *)&local_680[152] = v_shuffle16x8(v43, v43, 0, 2, 1, 3, 4, 5, 6, 7);
        v44 = f32_to_i32_trunc(f32_round_ceil(v35));
        *(uint16_u *)&local_680[162] = v44;
        if (as_f32((uint32_t)v_sitof32x4(v41)) > as_f32((uint32_t)v38)) {
            *(uint16_u *)&local_680[152] = (uint32_t)v41 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v42 >> 16) > as_f32((uint32_t)(v38 >> 32))) {
            *(uint16_u *)&local_680[156] = (uint16_t)(v42 >> 16) - 1;
        }
        if ((float)(int32_t)(int16_t)v40 > v36) {
            *(uint16_u *)&local_680[160] = v40 - 1;
        }
        if (v37 > (float)(int32_t)(int16_t)(uint16_t)(v42 >> 32)) {
            *(uint16_u *)&local_680[154] = (uint16_t)(v42 >> 32) + 1;
        }
        if (v39 > (float)(int32_t)(int16_t)(uint16_t)(v42 >> 48)) {
            *(uint16_u *)&local_680[158] = (uint16_t)(v42 >> 48) + 1;
        }
        if (v35 > (float)(int32_t)(int16_t)v44) {
            *(uint16_u *)&local_680[162] = v44 + 1;
        }
        *(uint8_t *)&local_680[164] = 1;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_a38)));
    sub_140f20540(a2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 264)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_a38 = (void *)&g_1466e1680;
    v45 = *(uint16_u *)&local_680[18];
    if (v45 != 0) {
        v25 = *(ptr_u *)&local_680[8];
        v46 = (uint32_t)v45 << 3;
        v47 = 0;
        do {
            v48 = ((char *)(v25)) + v47;
            v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)v48));
            if (v49 != NULL) {
                sub_1450cb0e0(v49, v48);
            }
            v47 = v47 + 8;
            *(uint64_u *)v48 = 0;
        } while (v46 != v47);
    L_b59:
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
L_b61:
    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_680));
    if (v50 != NULL) {
        sub_1450cb0e0(v50, local_680);
    }
    *(uint64_u *)local_680 = 0;
    v51 = (struct s_1450cb0e0_0 *)local_688;
    if (v51 != NULL) {
        sub_1450cb0e0(v51, &local_688);
    }
    v52 = (struct s_14004cf50_2 *)a1->f0x10_64;
    v53 = (struct s_140264ac0_0 *)sub_1452c44c0(v52);
    if (v53 != NULL) {
        *(uint8_t *)local_a38 = 1;
        sub_140264ac0(v53, 0x2fc0b33, local_a38, 0x8000);
        v52 = (struct s_14004cf50_2 *)a1->f0x10_64;
    }
    *(uint8_t *)local_a38 = 0;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 592)), ((uint64_t)(local_a38)), 0xadd6749b, v52);
    v54 = a1->f0x410_32;
    if ((v54 >> 8) & 1) {
        a1->f0x410_16 = v54 & 0xfeff;
    }
    return;
}

void sub_143a65930(struct class_146524da0 *a1)
{
    uint32_t v1, v3, v7, v9, v12;
    struct s_143a65930_32 *v2;
    bool v4;
    struct s_141743130_1 *v5;
    struct s_143a65930_33 *v6;
    uint64_t v8, v10;
    struct s_143a65930_34 *v11;

    v1 = a1->f0x218_32;
    if (v1 == 2 || v1 == 7) {
        a1->f0x1a0_32 = 0;
        return;
    }
    v2 = (struct s_143a65930_32 *)sub_143a5f1d0(a1);
    v3 = a1->f0x3f0_32;
    v4 = v3 == 0x1ffff;
    if (__builtin_expect(!!(v4), 0)) {
        if ((uint8_t)sub_143028c40(v2->f0x14_32, ((struct s_1407ab640_0 *)(v2->f0x18_64)), 0) == 0) {
            a1->f0x1a0_32 = 0;
            return;
        }
        v5 = NULL;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v7 = v3 & 0x1ffff;
        v8 = (uint64_t)v7 << 2;
        v9 = *(uint32_u *)(v6->f0x28_64 + v8);
        if ((~v9 & v6->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
        if ((uint8_t)sub_143028c40(v2->f0x14_32, ((struct s_1407ab640_0 *)(v2->f0x18_64)), v10) == 0) {
            a1->f0x1a0_32 = 0;
            return;
        }
        if (v4) {
            v5 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = *(uint32_u *)(v11->f0x28_64 + v8);
            if ((~v12 & v11->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v12 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_141743130_1 *)(v7 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
    }
    sub_143a62530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5, 74, 0x37bae1e3, 0);
    a1->f0x1a0_32 = 0;
    return;
}

void sub_143a65a60(struct class_146524da0 *a1, uint64_t a2)
{
    struct s_141743130_1 *v1;
    uint128_t v2, v7, v11, v12, v13, v14, v15, v16, v17, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v50, v51, v54, v55;
    uint16_t v3, v45;
    float v4, v9;
    struct s_143a65a60_32 *v5;
    uint32_t v6, v21, v23, v25, v26, v28, v46, v47, v49, v52;
    void *v8, *v19, *v20, *v24, *v27, *v48, *v53;
    uint64_t v10, v18;
    struct s_143a65a60_33 *v22;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141743130_1 *)a1->f0x10_64;
    local_130 = a2;
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = a1->f0x410_16;
    if ((int8_t)v3 <= -1) {
        a1->f0x410_16 = v3 & 0xff7f;
    }
    v4 = *(float_u *)&g_1491ad808;
    v5 = (struct s_143a65a60_32 *)sub_143a5f1d0(a1);
    v6 = v5->f0x14_32;
    if (v6 == 0) {
        return;
    }
    v7 = local_108;
    v8 = (void *)v5->f0x18_64;
    v9 = v4 * v4;
    v10 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
    v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v2);
    v16 = (uint64_t)v_fmul32x4(v15, v15);
    v17 = v_shuffle64x2(v16, v16, 0, 0);
    v18 = 0;
    do {
        v19 = ((char *)(v8)) + v18;
        v20 = ((char *)(v19)) + 4;
        v21 = *(uint32_u *)v20;
        if (v21 == 0x1ffff) goto continue_b24;
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = v21 & 0x1ffff;
        v24 = (void *)v22->f0x28_64;
        v25 = v22->f0x30_32;
        v26 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2));
        if ((~v26 & v25) != 0) goto continue_b24;
        if ((v26 & 0x7fe0000) != (v21 & 0xfffe0000)) goto continue_b24;
        v27 = (void *)v22->f0x0_64;
        if (v27 == NULL || *(uint8_t *)(((char *)(v19)) + 16) != 1) goto continue_b24;
        v28 = v22->f0x8_32;
        local_138 = v28;
        local_128 = *(uint128_t *)(((char *)(v27)) + v23 * v28 + 112);
        sub_144dc3790(&local_128, &local_118);
        v29 = v_fsub32x4(local_118, v7);
        v30 = v_fmul32x4(v29, v29);
        v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v29, v15);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
        v39 = v_fmul32x4(v36, v36);
        v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v41 = rsqrtps(v38);
        v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v38);
        v43 = v_select32x4(v36, v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v42));
        v44 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7))));
        if (as_f32((uint32_t)v_select32x4(v_shuffle64x2(v44, v44, 1, 3), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f > 120.0f) {
            v45 = a1->f0x410_16;
            if ((int8_t)v45 >= 0) {
                a1->f0x410_16 = v45 | 0x80;
            }
        }
        v46 = *(uint32_u *)v20;
        if (__builtin_expect(!!(v46 != 0x1ffff), 0)) {
            v47 = v46 & 0x1ffff;
            v48 = ((char *)(v24)) + ((uint64_t)v47 << 2);
            v49 = *(uint32_u *)v48;
            if ((~v49 & v25) != 0 || (v49 & 0x7fe0000) != (v46 & 0xfffe0000) || (uint32_t)local_138 * v47 + (uint64_t)v27 != local_130) {
                v50 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                if (!(v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))) goto continue_b24;
            }
            *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)&g_14abbef40;
            v52 = *(uint32_u *)v48;
            if ((~v52 & v25) != 0) {
                v53 = NULL;
            } else if ((v52 & 0x7fe0000) != (v46 & 0xfffe0000)) {
                v53 = NULL;
            } else {
                v53 = ((char *)(v27)) + (uint32_t)local_138 * v47;
            }
        } else {
            v54 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if (!(v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) goto continue_b24;
            *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)&g_14abbef40;
            v53 = NULL;
        }
        sub_143a62530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, 74, 0xc8d32f46, ((uint64_t)(v53)));
    continue_b24:
        v18 = v18 + 20;
    } while (v10 != v18);
    return;
}

int32_t sub_143a65ef0(struct s_143a65ef0_0 *a1, void *a2)
{
    uint32_t v1, v7, v8, v9, v14, v16, v19, v22, v23;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v5, v6, v12, v20;
    struct s_143a65ef0_32 *v4;
    void *v10, *v11;
    struct s_143a65ef0_34 *v13;
    struct s_143a65ef0_36 *v15;
    struct s_143a65ef0_37 *v17;
    struct s_143a65ef0_38 *v18;
    struct s_143a65ef0_41 *v21;
    struct s_143a65ef0_39 *v24;
    struct s_143a65ef0_40 *v25;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f02e30(v2, 0);
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = 64;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v3 + v5);
        if (v7 == 0x1ffff) goto continue_b19;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_b19;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b19;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b19;
        v11 = ((char *)(v10)) + v8 * v4->f0x8_32;
        if (v11 == a1) goto continue_b19;
        v12 = ((uint64_t)(sub_144ef6110(v1)));
        if (v12 != 0) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v12))))) + 8) & 0x40) != 0) {
                v13 = (struct s_143a65ef0_34 *)sub_144fa1860(v1);
                v14 = (v6 & 0xffffffffffffff00) | 1;
                if ((v13->f0xe49_8 & 0x20) != 0) {
                    return v14;
                }
                v15 = (struct s_143a65ef0_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v11)) + 156)) + 1616))), 364);
                if (v15 != NULL && v15->f0x128_64 == (uint64_t)a2) {
                    return v14;
                }
            }
        }
        v16 = *(uint32_u *)(((char *)(v11)) + 156);
        v17 = (struct s_143a65ef0_37 *)sub_144da6540(v16);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = (struct s_143a65ef0_38 *)v17->f0x10c8_64;
            if (v18 != NULL) {
                v19 = v18->f0x14f0_32;
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 != 0x1ffff) {
                    v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                    if (v21 != NULL) {
                        v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                        if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                            v23 = v21->f0x30_32;
                            if ((v22 & v23) == v23 && (uint32_t)v20 * v21->f0x8_32 + v21->f0x0_64 == (uint64_t)a2) break;
                        }
                    }
                }
            }
        }
        v24 = (struct s_143a65ef0_39 *)sub_144da6540(v16);
        if (v24 == NULL) {
            v6 = v16;
            goto continue_b19;
        }
        v25 = (struct s_143a65ef0_40 *)v24->f0x10b0_64;
        if (v25 == NULL) {
            v6 = v16;
        } else {
            if (((uint64_t)(sub_1400519f0(((struct s_1400519f0_0 *)(v25->f0xf80_64))))) == (uint64_t)a2) break;
            v6 = v16;
        }
    continue_b19:
        if (v5 == 3712) {
            return 0;
        }
        v5 = v5 + 192;
    }
    return ((uint64_t)v16 & 0xffffffffffffff00) | 1;
}

int8_t sub_143a660e0(struct class_146524da0 *a1)
{
    uint32_t v1;
    struct s_143a660e0_32 *v2;
    uint8_t v3;

    v1 = a1->f0x214_32;
    if (a1->f0x21c_8 != 1) {
        if (v1 == 7) {
            if (a1->f0x218_32 != 7) {
                return 1;
            }
        }
        v2 = (struct s_143a660e0_32 *)sub_143a5ea60(a1);
        v3 = v2->f0x38_8;
    } else {
        v3 = v1 != a1->f0x218_32;
    }
    return v3;
}
