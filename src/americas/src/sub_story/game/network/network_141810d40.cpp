#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/control/control_140784830.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abcf20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/task/ai_1415518b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b750.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3140.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_142025420.h"
#include "americas/src/sub_story/game/task/ai_142025bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3120.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/audio/audio_1443ba430.h"
#include "americas/src/sub_story/game/system/system_1443bfc90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145310a50.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c73c0.h"
#include "americas/src/sub_story/game/network/network_1457c7470.h"
#include "americas/src/sub_story/game/network/network_1457c74c0.h"
#include "americas/src/sub_story/game/peds/peds_145cbe8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc23b0.h"
#include "americas/src/sub_story/game/task/ai_145d598d0.h"
#include "americas/src/sub_story/game/task/ai_145d59ac0.h"
#include "americas/src/sub_story/game/task/ai_145d59b00.h"

int32_t class_146404350::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 11), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141813b90(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141813fd0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_141814290(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1457c7470(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1457c74c0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1434550b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143454e60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143454e30(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_141811080(this);
                return 0;
            }
            if (a3 == 0) {
                sub_141815b20(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143455380(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434550d0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_1434558b0(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
            if (a3 == 1) {
                return sub_143455850(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143455630(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434555f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434553c0(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143455a00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434558e0(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 8:
            if (a3 == 1) {
                sub_141810fb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457c7600(this);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_143455ed0(this->f0x520_32);
                return 0;
            }
            if (a3 == 1) {
                sub_143455c60(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143455a50(this);
            return 0;
        case 10:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143456060(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143455f30(this);
            return 0;
        case 11:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_141810fb0(struct class_146404350 *a1)
{
    uint64_t v1, v2;

    if (sub_141811030(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = a1->f0x5f0_64;
        if ((v1 >> 18) & 1) {
            a1->f0x5f0_64 = v1 & 0xfffffffffffbffff;
            v2 = 0;
        } else {
            v2 = 0;
        }
    } else {
        if ((uint8_t)sub_1418118d0(a1) != 0) {
            if ((uint8_t)sub_1434565c0(a1) != 0) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        if ((uint8_t)sub_141813230(a1) == 0) {
            return;
        }
        v2 = 9;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

uint64_t sub_141811030(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_141811030_32 *v2;
    struct s_141811030_33 *v3;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141811030_32 *)sub_144f02e30(v1, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_141811030_33 *)v2->f0x1250_64;
        if (v3 != NULL && v3->f0x480_32 == 13) {
            return (uint64_t)v3;
        }
    }
    return 0;
}

void sub_141811080(struct class_146404350 *a1)
{
    struct s_141811080_32 *v1;
    uint64_t v2, v5, v7, v17;
    uint32_t v3;
    struct s_14529f360_0 *v4;
    struct s_141059680_1 *v6;
    struct s_141811080_34 *v8;
    uint8_t v9, v11;
    struct s_143454c50_1 *v10;
    float v12;
    uint128_t v13, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141811080_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x623_8 == 1), 0)) {
        sub_141816500(a1);
    }
    if ((a1->f0x608_8 & 2) != 0) {
        v2 = 11;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_141812930(a1);
    v3 = v1->f0x9c_32;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    v5 = a1->f0x608_64;
    if ((v5 >> 39) & 1) {
        if ((uint8_t)sub_1451565c0(a1->f0x668_32, a1->f0x680_32) == 0) {
            sub_141815eb0(a1, v3);
            v6 = (struct s_141059680_1 *)(uint64_t)v3;
        } else if (v4 == NULL) {
            v6 = (struct s_141059680_1 *)(uint64_t)v3;
        } else if ((uint32_t)sub_141059680(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576))) == 2) {
            v6 = (struct s_141059680_1 *)(uint64_t)v3;
        } else {
            sub_141815eb0(a1, v3);
            v6 = (struct s_141059680_1 *)(uint64_t)v3;
        }
    } else if ((v5 >> 34) & 1) {
        v6 = (struct s_141059680_1 *)(uint64_t)v3;
    } else if ((uint8_t)sub_141811630(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v6 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576));
        if ((uint8_t)sub_1451565c0(a1->f0x668_32, a1->f0x680_32) != 0) {
            if (v4 == NULL) goto L_b5;
            if ((uint32_t)sub_141059680(v4, v6) == 41) goto L_b5;
        }
        v7 = sub_145091b90(v4, v6);
        if (v7 == 0 || *(uint8_t *)(v7 + 856) != 1 || *(uint8_t *)(v7 + 800) == 1) {
            v8 = (struct s_141811080_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 201);
            if (v8 == NULL) {
                sub_1457c7940(a1);
            } else if (v8->f0x218_8 == 1) {
                sub_1457c7940(a1);
            }
        }
    } else {
        v6 = (struct s_141059680_1 *)(uint64_t)v3;
    }
L_b5:
    v9 = 1;
    if ((a1->f0x5f2_8 & 0x20) != 0) {
        v10 = (struct s_143454c50_1 *)sub_143454750(a1);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = *(float_u *)&g_148761110;
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), local_58);
            if ((uint8_t)sub_143456ec0(a1, v10) != 0) {
                v11 = 0;
            } else {
                v14 = v_fmul32x4(v13, v13);
                v15 = (uint128_t)as_u32(v12 * v12);
                v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0))) != 0) {
                    v11 = 0;
                } else if ((uint8_t)sub_143454c50(a1, v10) == 0) {
                    v11 = 0;
                } else {
                    v11 = (int8_t)a1->f0x5f2_8 > -1;
                }
            }
            v9 = (uint8_t)sub_143457120(a1, v10);
        }
    } else {
        v11 = 0;
    }
    if ((uint8_t)sub_1418113e0(a1) != 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1418114a0(a1) != 0) {
        sub_143456ad0(a1); return;
    }
    if ((uint8_t)sub_1418118d0(a1) != 0) {
        if ((uint8_t)sub_1434565c0(a1) != 0) {
            v2 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if (v11 == 0) {
        if (v9 != 0) {
            if ((uint8_t)sub_141811730(a1) != 0) {
                a1->f0x621_8 = 1;
                v17 = 0;
                goto L_b43;
            }
        }
        if (a1->f0x620_8 == 1) {
            v2 = 11;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((uint8_t)sub_141811560(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_64) != 0) {
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        return;
    }
    v17 = 2;
L_b43:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v17);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

int8_t sub_1418113e0(struct class_146404350 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x608_8 & 0x60) != 0), 0)) {
        v1 = a1->f0x418_32;
        v2 = *(uint32_u *)(((char *)(sub_144f3a220(v1))) + 156);
        if (sub_144e58980(v2) != 0) {
            local_48 = *(uint128_t *)(((char *)(sub_144f3a220(v1))) + 112);
            sub_144dc3790(&local_48, &local_28);
            v3 = (void *)a1->f0x10_64;
            local_58 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_38, local_28);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = *(float_u *)&g_1487610e8;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(v6 * v6);
            return (v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int8_t sub_1418114a0(struct class_146404350 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v8;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x5f0_32 & 0x3008) == 8200), 0)) {
        v1 = a1->f0x418_32;
        if (sub_144f3a220(v1) != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = ((uint64_t)(sub_144f3a220(v1)));
            local_58 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = local_38;
            local_68 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_48, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)&g_148761100;
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7);
        }
    }
    return 0;
}

int32_t sub_141811560(struct s_141811560_0 *a1, uint16_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    if (__builtin_expect(!!(!((a2 >> 14) & 1)), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 112;
    local_38 = *(uint128_t *)v2;
    v3 = ((uint64_t)(sub_143456c40(&local_38, v1)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    local_4c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_4c = 0;
    }
    local_48 = *(uint128_t *)v2;
    sub_144dc3790(&local_48, local_28);
    v4 = sub_141d5c310(a1, local_28, 0, 0, ((uint64_t)(&local_4c)));
    return v4;
}

int8_t sub_141811630(struct s_141811630_0 *a1)
{
    uint32_t v1, v4;
    struct s_144f3ea40_0 *v2;
    struct s_141811630_34 *v3;
    uint64_t v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v1) + 1616)));
    if (sub_144f3ea40(v2, 343) == 0) {
        return 0;
    }
    if (sub_144f3a1d0(v1) == 0) {
        return 0;
    }
    v3 = (struct s_141811630_34 *)sub_144f3ea40(v2, 18);
    if (v3 == NULL || (v3->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    local_1c = 8;
    if (__builtin_expect(!!((uint8_t)sub_1452d9960(v4, 3, &local_1c) == 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = a1->f0x9c_32;
        }
        local_20 = 416;
        v5 = sub_1452d9960(v4, 3, &local_20);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}

int8_t sub_141811730(struct class_146404350 *a1)
{
    uint64_t v1;
    struct s_141811730_32 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_141812130(a1) != 0), 0)) {
        v1 = a1->f0x5f0_64;
        if ((v1 >> 10) & 1) {
            if (__builtin_expect(!!(!((v1 >> 11) & 1)), 0)) {
                return 1;
            }
            a1->f0x5f0_64 = v1 & 0xfffffffffffff3ff;
            sub_141811860(a1);
        } else if ((a1->f0x29c_8 & 4) == 0) {
            local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_48, &local_28);
            v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_58 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v2->f0x8_32 + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            sub_141812690(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32));
        }
    } else {
        sub_1415518b0(((struct s_1415518b0_0 *)(((char *)((void *)a1)) + 640)));
    }
    return 0;
}

void sub_141811860(struct class_146404350 *a1)
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_1487610b8;
    v3 = *(float_u *)&g_1487610b4;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x268_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x26c_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3) * 1000.0f);
    a1->f0x270_8 = 1;
    return;
}

int32_t sub_1418118d0(struct class_146404350 *a1)
{
    struct s_1418118d0_33 *v1;
    uint32_t v2, v5, v8, v9, v10, v11, v13, v14, v29;
    struct s_1418118d0_34 *v3;
    uint64_t v4;
    struct s_1437b5720_1 *v6;
    struct s_1418118d0_35 *v7;
    struct s_1418118d0_38 *v12;
    void *v15, *v16, *v39;
    uint128_t v17, v18, v22, v25, v26, v27, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44,
        v45;
    struct s_1418118d0_40 *v19;
    float v20, v21, v28;
    bool v23, v24;
    struct s_1418118d0_43 *v30;
    struct s_1418118d0_44 *v31;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_1418118d0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1418118d0_34 *)sub_144eda700(v2);
    if (v3 != NULL) {
        if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v3->f0x10_64 & u128(0x2000002000, 0x2000002000), u128(0x2000002000, 0x2000002000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return 0;
        }
    }
    v4 = sub_144e6ea40(v2);
    if (v4 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x29829dbe) != 0), 0)) {
            return 0;
        }
    }
    v5 = a1->f0x418_32;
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
            v6 = (struct s_1437b5720_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    if ((uint32_t)sub_141811db0(v1, v6, 0) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141811e30(((struct s_140afc100_0 *)(a1))) == 0), 1)) {
        return 0;
    }
    v10 = a1->f0x5f0_64;
    if ((v10 & 0x20002000) == 8192) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418120b0(v1) != 0), 0)) {
        return 0;
    }
    if (!((v10 >> 29) & 1)) {
        *(uint32_u *)local_118 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_118 = 0;
        }
        if ((uint8_t)sub_1452d9960(v1->f0x9c_32, 7, local_118) != 0) {
            return 0;
        }
    }
    v11 = a1->f0x418_32;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        return 0;
    }
    if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        return 0;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)(v15)) + v13 * v12->f0x8_32 + 112);
    sub_144dc3790(&local_c8, local_118);
    v16 = ((char *)((void *)v1)) + 112;
    v17 = *(uint128_t *)local_118;
    local_d8 = *(uint128_t *)v16;
    sub_144dc3790(&local_d8, &local_78);
    v18 = local_78;
    *(uint128_t *)local_88 = 0;
    sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(a1->f0x10_64 + 156)))) + 8), 0x34c53e77, local_88);
    v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v20 = *(float_u *)&local_88[8];
    *(uint128_t *)local_98 = 0;
    sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(*(uint32_u *)(v19->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v19->f0x8_32 + 156)))) + 8), 0x34c53e77, local_98);
    v21 = v20 - *(float_u *)&local_98[8];
    v22 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = as_f32((uint32_t)v22) > *(float_u *)&g_1487610c4;
    v24 = as_f32((uint32_t)v22) > v21;
    if (!v24) {
        v22 = (uint128_t)as_u32(v21);
    }
    if ((v24 & v23) != 0) {
        return 0;
    }
    if (((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v21)) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1487610c8, v22)) & 1) != 0) {
        return 0;
    }
    v25 = v_fsub32x4(v18, v17);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = *(float_u *)(g_148761080 + ((uint64_t)((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1080)), v1) > 2) << 2));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v28 * v28) {
        return 0;
    }
    v29 = a1->f0x5f0_64;
    if (__builtin_expect(!!(((v29 & 0x20000000) | (a1->f0x608_64 & 0x100000000)) == 0), 1)) {
        v30 = (struct s_1418118d0_43 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 201);
        if (v30 != NULL && v30->f0x218_8 != 1) {
            return 0;
        }
    }
    if ((v29 & 0x20200000) != 0x200000) {
        return 1;
    }
    v31 = (struct s_1418118d0_44 *)sub_143454750(a1);
    if (v31 == NULL) {
        return 1;
    }
    v32 = *(uint128_t *)v16;
    local_e8 = v32;
    sub_144dc3790(&local_e8, &local_a8);
    v33 = v_fsub32x4(v17, local_a8);
    local_f8 = v32;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v37, v33);
    sub_144dc3790(&local_f8, &local_108);
    v39 = (void *)v31->f0x18_64;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        VCALL(v39, 4)(v39, &local_b8, v37);
        v40 = local_b8;
    }
    v41 = v_fsub32x4(local_108, v40);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(rsqrtps(v44), v41), v38);
    if (!(*(float_u *)&g_148761108 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
        return 1;
    }
    return 0;
}

int32_t sub_141811db0(struct s_140082c90_2 *a1, struct s_1437b5720_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) & ((uint8_t)a3 ^ 1)) == 0) {
        local_1c = (uint8_t)a3;
    }
    return sub_1437b5720(a1, a2, &local_1c);
}

int32_t sub_141811e30(struct s_141811e30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    struct s_141811e30_32 *v3;
    void *v6, *v7;
    uint64_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_141812020(a1, 1) == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x418_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v1;
    }
    v6 = (void *)a1->f0x10_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = sub_144da10f0(*(uint32_u *)(((char *)(v7)) + v4 * v3->f0x8_32 + 156));
    if (v8 == 0) {
        return v1;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v8 + 288)), 132) == -1) {
        return v1;
    }
    local_78 = *(uint128_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3a220)(v2, 132)))   + 112);
    sub_144dc3790(&local_78, &local_58);
    v9 = local_58;
    local_88 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v10 = v_fsub32x4(local_68, v9);
    v11 = *(uint128_t *)(((char *)(sub_144f3a220(v2))) + 80);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000))), v15, v_fneg32x4(v15)), v11);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v19);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v1;
    }
    return 0;
}

int8_t sub_141812020(struct s_141812020_0 *a1, uint8_t a2)
{
    uint64_t v1;
    float v2;

    v1 = a1->f0x5f0_64;
    if (__builtin_expect(!!((a2 & (uint8_t)(((uint32_t)v1 >> 29) & 1)) == 0), 0)) {
        if (((uint8_t)v1 & 1) != 0) {
            return 0;
        }
        if (((uint8_t)v1 & 2) != 0) {
            v2 = a1->f0x53c_f32;
            if (v2 == 0.0f) {
                return 0;
            }
            v1 = sub_144dc06c0(a1->f0x51c_32);
            if ((uint32_t)v1 < (uint32_t)f32_to_i64_trunc(v2 * 1000.0f)) {
                return 0;
            }
        }
        return a1->f0x4d0_32 != 0;
    }
    return 1;
}

int32_t sub_1418120b0(struct s_1418120b0_0 *a1)
{
    struct s_1418120b0_32 *v1;
    struct s_1418120b0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1418120b0_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        if ((uint8_t)sub_140d8aa30(v1, 0) != 0) {
            return 1;
        }
        v2 = (struct s_1418120b0_33 *)sub_145440e00(((struct class_146628a10 *)(v1->f0x1e0_64)), ((void *)(v1->f0x3f0_64)));
        if (v2 != NULL && (v2->f0x3a_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141812130(struct class_146404350 *a1)
{
    uint64_t v1, v3, v10, v14;
    float v2, v22;
    struct s_141812130_32 *v4;
    struct s_144ffa120_0 *v5;
    uint32_t v6, v8, v9, v13, v15, v16, v18, v24;
    struct s_141812130_33 *v7;
    struct s_141812130_34 *v11;
    uint8_t v12;
    int32_t v17;
    struct s_141812130_35 *v19;
    uint128_t v20, v21, v23;
    struct s_141812130_36 *v25;
    struct s_141812130_37 *v26;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_1418123f0(a1) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x5f0_64;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = a1->f0x53c_f32;
        if (v2 == 0.0f) {
            return 0;
        }
    }
    if (__builtin_expect(!!((v1 >> 14) & 1), 0)) {
        if ((((uint32_t)v1 & 0x40) | (uint64_t)((uint32_t)a1->f0x608_64 & 0x1000)) != 0) {
            return 0;
        }
    } else {
        if (((uint8_t)v1 & 0x40) != 0) {
            return 0;
        }
        v3 = sub_1418123d0(a1->f0x4d0_32, v1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    v4 = (struct s_141812130_32 *)a1->f0x10_64;
    v5 = (struct s_144ffa120_0 *)sub_144f20050(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = a1->f0x418_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = v7->f0x0_64;
                    if (v10 != 0) {
                        v11 = (struct s_141812130_34 *)sub_144ffa120(v5, ((void *)(v10 + v8 * v7->f0x8_32)));
                        if (v11 != NULL) {
                            v12 = 1;
                            if ((v11->f0x215_8 & 2) == 0 || (int32_t)v11->f0x208_32 > 2) {
                                return v12;
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1418124b0(a1->f0x5f0_64, a1->f0x608_64) != 0), 0)) {
        v13 = v4->f0x9c_32;
        local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v14 = sub_141815480(&local_58, v13);
        if ((uint8_t)v14 != 0) {
            return 1;
        }
    }
    if (a1->f0x270_8 == 1) {
        if (__builtin_expect(!!(a1->f0x271_8 != 0), 0)) {
            v15 = *(uint32_u *)&g_14abbef40;
            a1->f0x268_32 = v15;
            a1->f0x271_8 = 0;
            v16 = v15;
            v17 = v15;
        } else {
            v16 = a1->f0x268_32;
            v17 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v16 + a1->f0x26c_32) > v17) {
            return 0;
        }
    }
    v18 = v4->f0x9c_32;
    v19 = (struct s_141812130_35 *)sub_144dd7540(v18);
    if (__builtin_expect(!!(v19 != NULL && (v19->f0x11_8 & 8) != 0 && v19->f0x8e8_64 != 0), 0)) {
        sub_1417ba550(a1, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v20 = v_fsub32x4(local_48, local_38);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = *(float_u *)&g_1487610ec;
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (v22 * v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
            return 0;
        }
        v24 = v4->f0x9c_32;
    } else {
        v24 = v18;
    }
    v25 = (struct s_141812130_36 *)sub_144dd79f0(v24);
    if (v25 == NULL) {
        return sub_1457c73c0(a1);
    }
    v26 = (struct s_141812130_37 *)sub_140e5d170(v25->f0x8_64, 0);
    if (v26 != NULL && (v26->f0xd0_32 & 0x7ff) == 435 && (v26->f0x5e4_8 & 8) != 0) {
        return 0;
    }
    return sub_1457c73c0(a1);
}

int8_t sub_1418123d0(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x3000) == 8192) | ((a1 != 0) & (((uint8_t)a2 & 3) == 0));
}

int8_t sub_1418123f0(struct class_146404350 *a1)
{
    uint64_t v1, v2, v5;
    struct s_1418123f0_32 *v3;
    int32_t v4;
    uint128_t local_18;

    v2 = a1->f0x608_64;
    v1 = a1->f0x5f0_64;
    if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
        if ((uint8_t)sub_1418124b0(v1, v2) == 0) {
            return 0;
        }
        v3 = (struct s_1418123f0_32 *)a1->f0x10_64;
        v4 = v3->f0x9c_32;
        local_18 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        if (__builtin_expect(!!((uint8_t)sub_141815480(&local_18, v4) == 0), 1)) {
            return 0;
        }
    } else if (((uint8_t)v1 & 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418124c0(a1) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418124f0(a1) != 0), 0)) {
        if ((uint8_t)sub_141816170(((struct s_140afc100_0 *)(a1))) != 0) {
            return 0;
        }
    }
    if ((a1->f0x60c_8 & 2) == 0) {
        if ((uint8_t)sub_1418125c0(a1, 0) != 0) {
            if ((uint8_t)sub_141811630(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                return 0;
            }
        }
    }
    v5 = sub_141812550(a1);
    if ((uint8_t)v5 != 0 && (int8_t)a1->f0x5f3_8 <= -1) {
        return 0;
    }
    return 1;
}

int8_t sub_1418124b0(uint32_t a1, uint8_t a2)
{
    return !((a1 >> 23) & 1) & a2;
}

int8_t sub_1418124c0(struct class_146404350 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!((int8_t)a1->f0x60c_8 < 0), 0)) {
        v1 = a1->f0xd0_32;
        v2 = sub_141812650(v1, a1->f0x5f0_64);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1418124f0(struct class_146404350 *a1)
{
    uint32_t v1;
    struct s_140fe6160_0 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0x609_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    if ((uint8_t)sub_141812650(v1, a1->f0x5f0_64) == 0) {
        v2 = (struct s_140fe6160_0 *)a1->f0x10_64;
        if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v2))) != 0) {
            if ((uint8_t)sub_140fe6160(v2) == 0) {
                return 0;
            }
        }
        v3 = sub_1417b9d30(a1);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

int32_t sub_141812550(struct class_146404350 *a1)
{
    uint64_t rsi;
    struct s_141812550_32 *v1;
    uint16_t v2;

    if (__builtin_expect(!!((a1->f0x60c_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141812550_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        if ((uint8_t)sub_1419dd470(v1->f0x9c_32) != 0) {
            if ((uint8_t)sub_140abcf20(v1, 0) != 0) {
                return 0;
            }
            rsi = 0;
        }
    }
    v2 = a1->f0x608_64;
    if ((int8_t)v2 >= 0) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)!((v2 >> 10) & 1);
    }
    return 0;
}

int32_t sub_1418125c0(struct class_146404350 *a1, uint8_t a2)
{
    struct s_1418125c0_32 *v1;
    struct s_1418125c0_33 *v2;
    void *v3;

    if (__builtin_expect(!!((int8_t)a1->f0x608_8 >= 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141812650(a1->f0xd0_32, a1->f0x5f0_64) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14156b750(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1418125c0_32 *)sub_140d19820(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, 0, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418125c0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x10_64;
    if ((*(uint8_t *)(((char *)(v3)) + 840) & 0x10) != 0) {
        a1 = NULL;
    } else {
        if ((*(uint8_t *)(((char *)(v3)) + 844) & 0x20) == 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int8_t sub_141812650(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140af9cd0(a1);
    v2 = 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0 && (a2 & 0x20000000) == 0), 1)) {
        if (__builtin_expect(!!((a2 >> 26) & 1), 0)) {
            v2 = ((uint8_t)a2 & 2) == 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_141812690(struct class_146404350 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3, v8;
    uint128_t v4, v6, v7;
    void *v5;
    struct s_141812690_32 *v9;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x5f0_64;
    v2 = v1 & 0x400;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v1 = v1 & 0xfffffffffffffbff;
    }
    v3 = v1 & 0x800;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v1 = v1 & 0xfffffffffffff7ff;
    }
    if ((v2 | v3) != 0) {
        a1->f0x5f0_64 = v1;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v4 = (uint32_t)a2;
    v5 = ((char *)((void *)a1)) + 640;
    v6 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 1460), (uint128_t)a1->f0x5d4_32, 0, 4, 2, 3);
    v7 = v_select32x4(v_fcmp_ugt32x4(0, v6), 0x7f7fffff, v_fadd32x4(v6, v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    a1->f0x538_32 = v7;
    a1->f0x3b4_64 = v7;
    a1->f0x3c0_8 = (uint8_t)(a1->f0x608_32 >> 30) & 1;
    v8 = sub_1418127c0(a1->f0x418_32);
    sub_1418128b0(((struct s_1415518b0_0 *)(v5)), (uint32_t)v8);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_48 = *(uint128_t *)(v9->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v9->f0x8_32 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_141812840(((struct s_1403fb050_0 *)(v5)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_38);
    return;
}

int32_t sub_1418127c0(uint32_t a1)
{
    struct s_1418127c0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_1418127c0_33 *v6;

    if (a1 == 0x1ffff) {
        return 0x6865debc;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0x6865debc;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0x6865debc;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v5 = 0x6865debc;
    } else {
        v6 = (struct s_1418127c0_33 *)sub_144fc0590(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (__builtin_expect(!!(v6 == NULL || v6->f0x246_8 == 0), 1)) {
            v5 = 0x6865debc;
        } else {
            v5 = 0x42131303;
        }
    }
    return v5;
}

void sub_141812840(struct s_141812840_0 *a1, struct s_141813040_1 *a2, void *a3)
{
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = local_38;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)a3;
    a1->f0x13c_32 = *(uint32_u *)&g_14abbef40;
    sub_141813040(a1, a2, 0); return;
}

void sub_1418128b0(struct s_1418128b0_0 *a1, uint32_t a2)
{
    struct s_1418128b0_32 *v1;

    v1 = (struct s_1418128b0_32 *)sub_141322050(a2);
    if (v1 != NULL) {
        memcpy(((char *)((void *)a1)) + 40, ((char *)((void *)v1)) + 8, 136);
        a1->f0xb0_32 = v1->f0x90_32;
        a1->f0xb4_64 = v1->f0x94_64;
        a1->f0xbc_64 = v1->f0x9c_64;
        a1->f0xc4_8 = v1->f0xa4_8;
        a1->f0x130_32 = a2;
    }
    return;
}

void sub_141812930(struct class_146404350 *a1)
{
    struct s_141812930_32 *v1, *v2, *v4;
    uint64_t v3, v7, v10, v19, v21, v27, v30, v33, v34, v35, v36, v39;
    uint8_t v5, v6, v15;
    struct s_141812930_33 *v8;
    struct s_141812930_34 *v9;
    uint128_t v11, v12, v13, v14;
    uint32_t v16, v17, v18, v20, v24, v25, v26, v28, v38, v44, v47, v48, v49;
    struct s_141415b40_1 *v22;
    struct s_141812930_35 *v23;
    struct s_14529f360_0 *v29;
    struct class_1465c1168 *v31;
    struct s_141812930_36 *v32;
    bool v37;
    void *v40, *v41, *v42;
    v256_t v43;
    struct s_140e5b910_1 *v45, *v50;
    struct s_141812930_37 *v46;
    uint8_t local_698[16];
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[756];
    uint8_t local_2d8[84];
    uint8_t local_278[180];
    uint8_t local_1b8[20];
    uint8_t local_198[164];
    uint8_t local_e8[144];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141812930_32 *)a1->f0x20_64;
    }
    if (a1->f0xb8_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141812930_32 *)a1->f0x70_64;
    }
    v3 = a1->f0x5f0_64;
    v4 = v1 != NULL ? v1 : v2;
    if ((uint8_t)sub_1418124c0(a1) != 0) {
        if ((uint8_t)sub_143457210(a1) != 0) {
            v6 = a1->f0x60d_8 & 1;
            v5 = a1->f0x5f4_8 & 1;
            *(uint64_u *)local_2d8 = a1->f0x10_64;
            *(uint8_t *)&local_2d8[8] = v5;
            *(uint8_t *)&local_2d8[9] = v6;
            *(ptr_u *)local_638 = local_2d8;
            *(ptr_u *)&local_638[8] = (void *)sub_142cc3120;
            *(ptr_u *)&local_638[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_638[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_638)));
            v7 = a1->f0x5f0_64;
            if ((v7 >> 34) & 1) {
                return;
            }
            a1->f0x5f0_64 = v7 | 0x400000000;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1418125c0(a1, 0) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1418124f0(a1) == 0), 0)) {
            if ((uint8_t)sub_141812550(a1) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_143454c10(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 1)) {
                    sub_143457390(((struct s_140afc100_0 *)(a1)), 0);
                }
            }
            sub_142025420(a1); return;
        }
        if (v4 != NULL) {
            if ((v4->f0xd0_32 & 0x7ff) == 18) {
                return;
            }
        }
        if ((uint8_t)sub_145d59ac0(a1) == 0) {
            return;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_145d59b00(a1, (uint8_t)((uint32_t)(v3 >> 32) & 1)))), 0); return;
    }
    v8 = (struct s_141812930_33 *)a1->f0x10_64;
    local_648 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_648, local_638);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_658 = *(uint128_t *)(v9->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v9->f0x8_32 + 112);
    sub_144dc3790(&local_658, &local_688);
    if (__builtin_expect(!!((a1->f0x5f3_8 & 0x40) == 0), 1)) {
        v10 = 0;
    } else {
        v11 = v_fsub32x4(*(uint128_t *)local_638, local_688);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_1417b9ca0)(a1,   &v14);
        if (!(as_f32((uint32_t)v14) * as_f32((uint32_t)v14) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
            v10 = 0;
        } else {
            v10 = sub_1417b9d30(a1);
        }
    }
    if ((a1->f0x60c_8 & 2) != 0) {
        v15 = 1;
    } else {
        v16 = a1->f0xd0_32 & 0x1fc0000;
        v15 = (v16 == 0) | (v16 == 0xc0000);
    }
    if ((uint8_t)v10 == 0) {
        if (v4 == NULL) {
            if (v15 == 0) {
                return;
            }
        } else {
            v17 = v4->f0xd0_32;
            if (__builtin_expect(!!((v15 & ((v17 & 0x7ff) != 343)) == 0), 1)) {
                v18 = v17;
                goto L_b29;
            }
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_145d598d0(a1, (uint8_t)((uint32_t)(v3 >> 32) & 1)))), 0);
        v19 = a1->f0x5f0_64;
        if ((v19 >> 30) & 1) {
            a1->f0x5f0_64 = v19 & 0xffffffffbfffffff;
        }
        a1->f0x52c_32 = *(uint32_u *)&g_14abbef40 + 3000;
        return;
    }
    if (v4 == NULL) {
        return;
    }
    v18 = v4->f0xd0_32;
L_b29:
    if ((v18 & 0x7ff) != 343) {
        return;
    }
    if ((uint8_t)sub_141811630(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    v20 = v4->f0x598_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (__builtin_expect(!!(v21 == 0x1ffff), 0)) {
        v22 = (struct s_141415b40_1 *)sub_1420251c0(a1);
    } else {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v22 = (struct s_141415b40_1 *)sub_1420251c0(a1);
        } else {
            v24 = v23->f0x30_32;
            v25 = v20 >> 22;
            v26 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
            v27 = v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64;
            v28 = (v26 >> 17) & 0x3ff;
            v22 = (struct s_141415b40_1 *)((void * (*)(FD_ANYARGS))sub_1420251c0)(a1, 17);
            if (v28 == v25) {
                if ((v26 & v24) == v24) {
                    if (v27 == (uint64_t)v22) {
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_143457240(a1, v22) == 0) {
        return;
    }
    sub_1405c30c0(v4, v22);
    v29 = (struct s_14529f360_0 *)sub_144dd79f0(v8->f0x9c_32);
    if (v29 != NULL) {
        *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_198)));
        *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_1b8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_198)));
        v30 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_198[112] = 0;
        *(uint64_u *)&local_198[136] = v30;
        *(uint64_u *)&local_198[120] = 0;
        *(uint32_u *)&local_198[160] = 0xbf800000;
        *(uint32_u *)&local_198[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_1b8)), v22);
        sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 0);
        sub_141816190(a1, ((struct class_1466e16e8 *)(local_1b8)));
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_2d8))->ctor(((struct s_140003340_34 *)(local_1b8)), 0xffffffff);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_638))->ctor_3();
        v31 = ((struct class_1465c1168 *)(*(ptr_u *)&local_638[72]));
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            v31->vt->vf0_deleting_dtor(v31, 1);
            *(uint64_u *)&local_638[72] = 0;
        }
        if (*(uint32_u *)&local_638[752] != 2) {
            *(uint32_u *)&local_638[752] = 2;
        }
        v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v33 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v33 == 0xfffffe) break;
            v34 = (uint64_t)(uint32_t)v33 << 2;
            v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0xffffff) | (v33 & 0xffffffff00000000);
            v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
            v37 = v33 == v36;
            if (__builtin_expect(!!(v33 == v36), 0)) {
                v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                v39 = v32->f0x28_64 + v34;
                *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                v40 = (void *)v32->f0x0_64;
                if (v40 == NULL) break;
                v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v41);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v41))->ctor();
                *(ptr_u *)v41 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v41)) + 48) = *(uint128_t *)&local_2d8[48];
                v42 = ((char *)(v41)) + 64;
                *(ptr_u *)v42 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v41)) + 80) = *(uint32_u *)&local_2d8[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v41)) + 96)), ((struct s_1411e4d50_1 *)(local_278)));
                v43 = *(v256_u *)&local_278[132];
                *(v256_u *)(((char *)(v41)) + 208) = *(v256_u *)&local_278[112];
                *(v256_u *)(((char *)(v41)) + 228) = v43;
                *(ptr_u *)v42 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v41)) + 272) = *(uint32_u *)&local_278[176];
                if (*(uint64_u *)&local_638[72] != (uint64_t)v41) {
                    *(ptr_u *)&local_638[72] = v41;
                    *(uint8_t *)&local_638[80] = 0;
                }
                sub_140f20540(v29, ((struct class_1461bf888 *)(local_e8)), ((struct class_14641c458 *)(local_638)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)), ((struct class_1461bf888 *)(local_e8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_638))->dtor();
                goto L_141812f4b;
            }
            v33 = v37 ? v33 : v36;
        }
        __trap("bp");
    }
L_141812f4b:
    v44 = a1->f0x418_32;
    if (__builtin_expect(!!(v44 == 0x1ffff), 0)) {
        local_678 = *(uint128_t *)112;
        sub_144dc3790(&local_678, local_698);
        v45 = NULL;
    } else {
        v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v47 = v44 & 0x1ffff;
        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
        v49 = ~v48 & v46->f0x30_32;
        local_668 = *(uint128_t *)(v46->f0x0_64 + v46->f0x8_32 * v47 + 112);
        sub_144dc3790(&local_668, local_698);
        if (v49 != 0) {
            v50 = NULL;
            sub_145cbe8e0(v8, 1, v50, local_698);
            a1->f0x52c_32 = *(uint32_u *)&g_14abbef40 + 3000;
            return;
        }
        if ((v48 & 0x7fe0000) != (v44 & 0xfffe0000)) {
            v45 = NULL;
        } else {
            v45 = (struct s_140e5b910_1 *)(v47 * v46->f0x8_32 + v46->f0x0_64);
        }
    }
    sub_145cbe8e0(v8, 1, v45, local_698);
    a1->f0x52c_32 = *(uint32_u *)&g_14abbef40 + 3000;
    return;
}

void sub_141813040(struct s_141813040_0 *a1, struct s_141813040_1 *a2, uint8_t a3)
{
    struct s_1453a7e30_0 *v1;
    struct s_141813040_35 *v2;
    void *v3;
    uint32_t v4, v8;
    uint8_t v5, v6, v7, v9, v10, v11;
    uint8_t local_1c8[15];
    uint8_t local_1b8[15];
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
    uint8_t local_178[144];
    uint8_t local_e8[64];

    local_198 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    sub_140eda650(((struct s_140eda650_0 *)(local_e8)), a2, &local_1a8, &local_198);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_1c8[7] = 0;
        *(uint64_u *)local_1c8 = 0;
    }
    v1 = (struct s_1453a7e30_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141813040_35 *)sub_1453a7e30(v1, 1);
        memcpy(local_178, ((char *)((void *)v2)) + 8, 136);
        local_180 = (uint64_t)&g_1465f67f8;
        *(uint64_u *)&local_178[136] = v2->f0x90_64;
        if (a1->f0x130_32 != 0xf853cacd) {
            sub_140a8fd70(((struct s_140a8fd70_0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465f67f8 *)(&local_180)));
        }
        sub_1453a7f50(((struct s_1453a7f50_0 *)(&local_180)), ((struct s_1453a7f50_1 *)(local_1c8)));
        v3 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(a2->f0x9c_32))));
        if (v3 != NULL) {
            VCALL(v3, 148)(v3, local_1b8);
            v4 = *(uint32_u *)&local_1b8[8];
            v5 = *(uint8_t *)&local_1b8[12];
            v6 = *(uint8_t *)&local_1b8[13];
            *(uint64_u *)local_1c8 = *(uint64_u *)local_1c8 | *(uint64_u *)local_1b8;
            *(uint32_u *)&local_1c8[8] = *(uint32_u *)&local_1c8[8] | v4;
            *(uint8_t *)&local_1c8[12] = *(uint8_t *)&local_1c8[12] | v5;
            v7 = *(uint8_t *)&local_1b8[14];
            *(uint8_t *)&local_1c8[13] = *(uint8_t *)&local_1c8[13] | v6;
            *(uint8_t *)&local_1c8[14] = *(uint8_t *)&local_1c8[14] | v7;
        }
        sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v1)) + 160)), local_1c8);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((struct class_1465f67f8 *)(&local_180))->sub_1443ba430();
        v8 = *(uint32_u *)local_178;
        v9 = *(uint8_t *)&local_178[4];
        v10 = *(uint8_t *)&local_178[5];
        *(uint64_u *)local_1c8 = *(uint64_u *)local_1c8 | local_180;
        *(uint32_u *)&local_1c8[8] = *(uint32_u *)&local_1c8[8] | v8;
        *(uint8_t *)&local_1c8[12] = *(uint8_t *)&local_1c8[12] | v9;
        v11 = *(uint8_t *)&local_178[6];
        *(uint8_t *)&local_1c8[13] = *(uint8_t *)&local_1c8[13] | v10;
        *(uint8_t *)&local_1c8[14] = *(uint8_t *)&local_1c8[14] | v11;
    }
    a1->f0x142_8 = a3;
    *(ptr_u *)&local_e8[56] = local_1c8;
    sub_140edb250(a1, ((struct s_140edb250_1 *)(local_e8)));
    return;
}

int32_t sub_141813230(struct class_146404350 *a1)
{
    uint64_t v1, v11, v12, v13, v18, v19, v20, v23, v30, v32, v38;
    uint8_t v2, v26;
    float v3, v7, v8;
    uint128_t v4, v5, v6;
    uint32_t v9, v10, v14, v15, v16, v17, v21, v22, v24, v25, v27, v28, v29, v31, v33, v35, v36, v37;
    bool v34;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint8_t local_f38[3828];

    local_f78 = 0;
    v1 = sub_141813620(a1, &local_f78);
    v2 = a1->f0x23c_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 & 4) != 0) {
            *(uint64_u *)local_f38 = 0xffffffff;
            *(uint32_u *)&local_f38[8] = 0;
            *(uint128_t *)&local_f38[16] = 0;
            *(uint32_u *)&local_f38[1568] = 64;
            *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_f38[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(uint32_u *)&local_f38[1584] = 1;
            *(uint32_u *)&local_f38[1716] = 0;
            *(uint32_u *)&local_f38[3824] = 0;
            if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 544)), ((struct s_1411dd820_1 *)(local_f38))) == 0 || *(uint32_u *)&local_f38[4] != 1) {
                return 0;
            }
            v3 = *(float_u *)&local_f38[8];
            local_f68 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_f68, &local_f58);
            v4 = v_fsub32x4(local_f78, local_f58);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (v3 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) > 4.0f) {
                return 0;
            }
            v9 = a1->f0x520_32;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d48)));
            v10 = v9 & 0x3fffff;
            if (__builtin_expect(!!(v10 > 31), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
            } else {
                v11 = (uint64_t)v10 * 24;
                v12 = v11 + (uint64_t)g_1487611c0;
                v13 = v11 + (uint64_t)g_1487611cc;
                v14 = *(uint32_u *)v13;
                if (v14 != -1) {
                    if (v14 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                        goto L_b14;
                    }
                    if (v14 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v13 = 0;
                        *(uint64_u *)v12 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                        goto L_b14;
                    }
                }
                v15 = *(uint32_u *)(g_1487611c8 + v11);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                if (v15 == v9) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d48)));
                    v16 = a1->f0x520_32;
                    v17 = v16 & 0x3fffff;
                    if (!(v17 > 31)) {
                        v18 = (uint64_t)v17 * 24;
                        v19 = v18 + (uint64_t)g_1487611c0;
                        v20 = v18 + (uint64_t)g_1487611cc;
                        v21 = *(uint32_u *)v20;
                        if (__builtin_expect(!!(v21 != -1), 0)) {
                            if (v21 == 0) {
                                a1->f0x520_32 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                                v22 = a1->f0x520_32;
                                v23 = v9;
                                return (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                            }
                            if (v21 <= *(uint32_u *)&g_14abbef40) {
                                *(uint32_u *)v20 = 0;
                                *(uint64_u *)v19 = 0;
                                a1->f0x520_32 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                                v22 = a1->f0x520_32;
                                v23 = v9;
                                return (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                            }
                        }
                        if (*(uint32_u *)(g_1487611c8 + v18) != v16) {
                            a1->f0x520_32 = 0;
                        } else {
                            *(uint32_u *)v20 = 0xffffffff;
                        }
                    } else {
                        a1->f0x520_32 = 0;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                    v22 = a1->f0x520_32;
                    v23 = v9;
                    return (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                }
            }
        L_b14:
            v23 = ((uint64_t)(sub_141813a20(a1->f0x418_32)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d48)));
            v24 = *(uint32_u *)&g_14abbef40;
            v25 = *(uint32_u *)g_1487611cc;
            if (v25 == -1) {
                v26 = 0;
                v27 = 0;
                v28 = 1;
                v29 = *(uint64_u *)g_1487611c0 == v23;
                v30 = 36;
                v31 = 1;
            } else {
                v26 = 1;
                if (v25 != 0) {
                    if (v25 <= v24) {
                        *(uint32_u *)g_1487611cc = 0;
                        *(uint64_u *)g_1487611c0 = 0;
                        v27 = 0;
                        v28 = 0;
                        v29 = 0;
                        v30 = 36;
                        v31 = 1;
                    } else {
                        v26 = 0;
                        v27 = 0;
                        v28 = 1;
                        v29 = *(uint64_u *)g_1487611c0 == v23;
                        v30 = 36;
                        v31 = 1;
                    }
                } else {
                    v27 = v25;
                    v28 = v25;
                    v29 = v25;
                    v30 = 36;
                    v31 = 1;
                }
            }
            do {
                v32 = v30 + (uint64_t)g_1487611c0;
                v33 = *(uint32_u *)v32;
                if (v33 == -1) {
                    v28 = v28 + 1;
                    v29 = v29 + (*(uint64_u *)(g_1487611b4 + v30) == v23);
                } else {
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        if (v33 > v24) {
                            v28 = v28 + 1;
                            v29 = v29 + (*(uint64_u *)(g_1487611b4 + v30) == v23);
                            goto continue_b25;
                        }
                        *(uint32_u *)v32 = 0;
                        *(uint64_u *)(g_1487611b4 + v30) = 0;
                    }
                    v34 = (v26 & 1) == 0;
                    v26 = v34 ? 1 : (uint32_t)v26;
                    v27 = v34 ? v31 : v27;
                }
            continue_b25:
                v30 = v30 + 24;
                v31 = v31 + 1;
            } while (v30 != 780);
            if ((v26 & 1) == 0) {
                v22 = 0;
            } else if (((v28 < 8) & (v29 == 0)) != 1) {
                v22 = 0;
            } else {
                v35 = *(uint32_u *)&g_1487614c0;
                v36 = v35 + 1 + (v35 == -1);
                *(uint32_u *)&g_1487614c0 = v36;
                v37 = (v36 << 22) | v27;
                v38 = (uint64_t)v27 * 24;
                *(uint32_u *)(g_1487611cc + v38) = 0xffffffff;
                *(uint64_u *)(g_1487611c0 + v38) = v23;
                *(uint32_u *)(g_1487611c8 + v38) = v37;
                v22 = v37;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
            a1->f0x520_32 = v22;
            return (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
        }
        local_f48 = local_f78;
        sub_143456760(a1, &local_f48);
    } else if ((v2 & 4) != 0) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 544)));
    }
    return 0;
}

int32_t sub_141813620(struct class_146404350 *a1, void *a2)
{
    uint32_t v1, v20, v21, v26, v27, v28, v31, v32, v34, v46;
    struct s_141813620_32 *v2;
    struct s_141813620_33 *v3;
    uint128_t v4, v10, v13, v14, v15, v16, v17, v19, v37, v38, v39, v40, v43, v44;
    struct s_144f02e30_0 *v5;
    struct s_141813620_34 *v6;
    struct s_141813620_35 *v7;
    struct s_141813620_36 *v8;
    struct s_141813620_37 *v9;
    struct s_141813620_38 *v11;
    float v12, v18, v41, v42, v45;
    uint64_t v22, v23, v24, v25, v29, v33;
    uint8_t v30, v35;
    struct s_144e40a00_0 *v36;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x60c_8 & 8) != 0) {
        return 0;
    }
    v1 = a1->f0x418_32;
    v2 = (struct s_141813620_32 *)a1->f0x10_64;
    v3 = (struct s_141813620_33 *)sub_141813a20(v1);
    if (v3 == NULL) {
        return 0;
    }
    sub_141813ad0(v1, &local_c8, v3);
    v4 = local_c8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141813620_34 *)sub_144f02e30(v5, 0);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141813620_35 *)sub_144f3a220(v6->f0xe80_32);
    if (v7 != NULL) {
        v8 = (struct s_141813620_36 *)sub_144da10f0(v7->f0x9c_32);
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_141813620_37 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 361);
        if (v9 == NULL) {
            return 0;
        }
        local_88 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_88, &local_d8);
        if (!((uint8_t)sub_140065eb0(v9->f0x5f0_64) != 0)) {
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9->f0x574_f32;
            local_98 = *(uint128_t *)(v11->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v11->f0x8_32 + 112);
            sub_144dc3790(&local_98, &local_68);
            v10 = local_d8;
            v13 = v_fsub32x4(v10, local_68);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v12 * v12) {
                return 0;
            }
        } else {
            v10 = local_d8;
        }
        v16 = v_fsub32x4(v10, v4);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = *(float_u *)&g_1487610c0;
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (v18 * v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v20 = a1->f0x520_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d48)));
    v21 = v20 & 0x3fffff;
    if (v21 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
        v22 = 0;
    } else {
        v23 = (uint64_t)v21 * 24;
        v24 = v23 + (uint64_t)g_1487611c0;
        v25 = v23 + (uint64_t)g_1487611cc;
        v26 = *(uint32_u *)v25;
        if (__builtin_expect(!!(v26 != -1), 1)) {
            if (v26 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                v22 = 0;
                goto L_b18;
            }
            if (v26 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v25 = 0;
                *(uint64_u *)v24 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
                v22 = 0;
                goto L_b18;
            }
        }
        v27 = *(uint32_u *)(g_1487611c8 + v23);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
        if (__builtin_expect(!!(v27 == v20), 1)) {
            v22 = v27;
            goto L_b32;
        }
        v22 = v27;
    }
L_b18:
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d48)));
    v28 = *(uint32_u *)&g_14abbef40;
    v29 = 12;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    do {
        v33 = v29 + (uint64_t)g_1487611c0;
        v34 = *(uint32_u *)v33;
        if (__builtin_expect(!!(v34 == -1), 1)) {
            v31 = v31 + 1;
            v32 = v32 + (*(uint64_u *)(g_1487611b4 + v29) == (uint64_t)v3);
        } else {
            if (__builtin_expect(!!(v34 != 0), 0)) {
                if (v34 > v28) {
                    v31 = v31 + 1;
                    v32 = v32 + (*(uint64_u *)(g_1487611b4 + v29) == (uint64_t)v3);
                    goto continue_b24;
                }
                *(uint32_u *)v33 = 0;
                *(uint64_u *)(g_1487611b4 + v29) = 0;
            }
            v30 = (v30 & 1) == 0 ? 1 : (uint32_t)v30;
        }
    continue_b24:
        v29 = v29 + 24;
    } while (v29 != 780);
    if ((v30 & 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
        return 0;
    }
    v35 = (v31 < 8) & (v32 == 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d48)));
    if (v35 != 1) {
        return 0;
    }
L_b32:
    v36 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v36 != NULL) {
        sub_144e40a00(v36, &local_d8);
        v37 = local_d8;
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.122499995f)) {
            local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_a8, &local_d8);
            local_b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_b8, &local_78);
            v40 = local_78;
            v41 = v3->f0x54_f32;
            v42 = v3->f0x50_f32;
            v43 = v_fsub32x4(local_d8, v40);
            v44 = v_fsub32x4(v4, v40);
            v45 = f32_fma(-v42, as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)), v41 * as_f32((uint32_t)v43)) * f32_fma(as_f32((uint32_t)v44), v41, -(as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) * v42));
            v46 = (v22 & 0xffffffffffffff00) | (uint8_t)(v45 >= 0.0f);
            if (!(v45 >= 0.0f)) {
                return v46;
            }
            *(uint128_t *)a2 = local_c8;
            return v46;
        }
    }
    return 0;
}

void *sub_141813a20(uint32_t a1)
{
    void *v1, *v5;
    struct s_141813a20_32 *v2;
    uint32_t v3, v4, v7;
    struct s_141813a20_33 *v6;
    struct s_141813a20_34 *v8;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = NULL;
            } else {
                v6 = (struct s_141813a20_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                if (v6 == NULL) {
                    v1 = NULL;
                } else {
                    v7 = v6->f0x10_32;
                    if ((v7 >> 21) & 1) {
                        v1 = NULL;
                    } else if ((uint8_t)sub_14145c4e0(v6->f0x8_64, 0) != 0) {
                        v1 = NULL;
                    } else if (((uint8_t)v7 & 0x20) == 0) {
                        v1 = NULL;
                    } else {
                        v8 = (struct s_141813a20_34 *)v6->f0x898_64;
                        if (v8 == NULL) {
                            v1 = NULL;
                        } else {
                            v1 = v8->f0xfa_8 == 0 ? (void *)v8 : NULL;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

void sub_141813ad0(uint32_t a1, void *a2, struct s_141813ad0_2 *a3)
{
    struct s_141813ad0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7;
    bool v6;
    uint8_t local_68[64];

    if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            v5 = sub_140565290(a3->f0x9c_32, 0);
            v6 = v5 == v4 + v2 * v1->f0x8_32;
            v7 = sub_1450e1670(a3, v6, 0);
            if (__builtin_expect(!!((int32_t)v7 >= 0), 0)) {
                sub_14096c770(local_68, a3, (uint32_t)v7, 0, 0);
                *(uint128_t *)a2 = *(uint128_t *)&local_68[48];
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_141813b90(struct class_146404350 *a1)
{
    uint32_t v1, v9, v19;
    struct s_141813f20_0 *v2;
    uint64_t v3, v4, v6, v7, v8, v13, v15, v17, v21, v22, v23;
    uint8_t v5;
    struct s_141813b90_33 *v10;
    struct s_141813b90_34 *v11;
    struct s_141813b90_35 *v12;
    uint32_t v14, v16, v20;
    struct s_141813b90_36 *v18;
    uint8_t local_148[32];
    uint8_t local_128[92];

    v1 = a1->f0x500_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_141813f20_0 *)sub_141813e80(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_141815360(v2, v1);
            sub_141813f20(v2, a1->f0x500_32);
        }
    }
    sub_141812930(a1);
    if (__builtin_expect(!!((uint8_t)sub_141814a30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_64) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1418149c0(a1) != 0), 0)) {
            *(uint8_t *)local_128 = 0;
            if ((uint8_t)sub_1434577a0(a1, local_128) == 0) {
                v3 = a1->f0x5f0_64;
                if (!((v3 >> 27) & 1)) {
                    a1->f0x5f0_64 = v3 | 0x8000000;
                }
            } else {
                v5 = *(uint8_t *)local_128;
                v4 = a1->f0x5f0_64;
                if ((uint8_t)((uint32_t)(v4 >> 33) & 1) != v5) {
                    a1->f0x5f0_64 = (v5 != 0 ? (uint64_t)0x200000000 : 0) | (v4 & 0xfffffffdffffffff);
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
            }
        } else {
            if ((uint8_t)sub_1418123f0(a1) == 0) {
                v6 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            } else {
                v7 = a1->f0x5f0_64;
                if ((v7 >> 18) & 1) {
                    v8 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
                }
                if (__builtin_expect(!!(a1->f0x534_f32 > a1->f0x538_f32), 0)) {
                    sub_1457c78d0(a1);
                } else {
                    v9 = *(uint32_u *)(a1->f0x10_64 + 156);
                    v10 = (struct s_141813b90_33 *)sub_144d9f7c0(v9);
                    v11 = (struct s_141813b90_34 *)sub_144dd79f0(v9);
                    if (v11 == NULL) {
                        v12 = NULL;
                    } else {
                        v12 = (struct s_141813b90_35 *)v11->f0x11e8_64;
                    }
                    if (__builtin_expect(!!(v10 != NULL && v12 != NULL), 1)) {
                        if (v10->f0x1490_f32 > 0.0f) {
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_128))->ctor_5();
                            if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_128[64], *(uint32_u *)&local_128[88]) != 0) {
                                v13 = 1;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                                a1->f0xca_8 = a1->f0xca_8 | 2;
                                return;
                            }
                        }
                    }
                    v14 = a1->f0x68_32;
                    if (__builtin_expect(!!(v14 > 0), 0)) {
                        v15 = (int64_t)v14 + 1;
                        v16 = 0;
                        do {
                            v17 = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) + 16);
                            if (v17 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)v16 << 3) + 32) = v17;
                                v16 = v16 + 1;
                            }
                            v15 = v15 - 1;
                        } while (v15 > 1);
                        for (;;) {
                            if (v16 == 0) break;
                            v18 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v16 << 3) + 24)));
                            v19 = v18->f0xd0_32;
                            if ((v19 & 0x7ff) == 18) {
                                if ((!((v7 >> 10) & 1) | ((v19 & 0x1fc0000) == 0)) != 0) {
                                    return;
                                }
                                goto L_b14;
                            }
                            v20 = v18->f0x68_32;
                            v16 = v16 - 1;
                            if (v20 < 1) continue;
                            v21 = (int64_t)v20 + 1;
                            do {
                                v22 = *(uint64_u *)(((char *)((void *)v18)) + (v21 << 3) + 16);
                                if (v22 != 0) {
                                    *(uint64_u *)(local_148 + ((int64_t)v16 << 3) + 32) = v22;
                                    v16 = v16 + 1;
                                }
                                v21 = v21 - 1;
                            } while (v21 > 1);
                        }
                    }
                    if (__builtin_expect(!!(!((v7 >> 10) & 1)), 0)) {
                        return;
                    }
                L_b14:
                    a1->f0x5f0_64 = v7 & 0xfffffffffffbfbff;
                    if ((v7 >> 11) & 1) {
                        a1->f0x5f0_64 = v7 & 0xfffffffffffbf3ff;
                        sub_1457c78d0(a1);
                    } else {
                        v23 = 1;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v23);
                    }
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
        return;
    }
    v8 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
}

void *sub_141813e80(struct s_141813e80_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1403e6780_0 *v2;
    struct s_141813e80_32 *v3;
    uint64_t v4;
    struct s_141813e80_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_141813e80_32 *)sub_1403e6780(v2, 0);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = ((uint64_t)(sub_144f3a220(v3->f0xe80_32)));
    if (a2 == 0) {
        if (__builtin_expect(!!(v4 == (uint64_t)a1), 1)) {
            return NULL;
        }
    } else if (v4 != (uint64_t)a1) {
        return NULL;
    }
    v5 = (struct s_141813e80_33 *)v3->f0x1250_64;
    if (v5 != NULL && v5->f0x480_32 == 13) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x9aa_8) == 0) {
            if (sub_14529f5b0(v1) == 0) {
                return (void *)v5;
            }
        }
    }
    return NULL;
}

void sub_141813f20(struct s_141813f20_0 *a1, uint32_t a2)
{
    uint16_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;
    uint32_t v13;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1499fd228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fd220;
        v3 = (uint64_t)v1 * 208;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4) == a2) goto L_141813fbb;
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    v5 = *(uint16_u *)&g_1499fd238;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1499fd230;
        v7 = (uint64_t)v5 * 208;
        v8 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v8) == a2) goto L_141813fbb;
            v8 = v8 + 208;
        } while (v7 != v8);
    }
    v9 = *(uint16_u *)&g_1499fd248;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_1499fd240;
    v11 = (uint64_t)v9 * 208;
    v12 = 0;
    while (*(uint32_u *)(((char *)(v10)) + v12) != a2) {
        v12 = v12 + 208;
        if (v11 == v12) {
            return;
        }
    }
L_141813fbb:
    v13 = atomic_xchg32((uint64_t)&a1->f0x4c0_32, a2);
    if (v13 != a2) {
        a1->f0x901_8 = 1;
        return;
    }
    return;
}

void sub_141813fd0(struct class_146404350 *a1)
{
    struct s_141813fd0_32 *v1;
    struct s_141813fd0_33 *v2;
    uint128_t v3, v4, v5, v8;
    float v6, v7, v12;
    struct s_141813fd0_34 *v9;
    uint32_t v10;
    struct s_141813fd0_35 *v11;
    uint64_t v13, v14, v15, v17, v19;
    struct s_1405cc550_0 *v16;
    struct s_141813fd0_36 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141813fd0_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_78);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_68 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v2->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = v_fsub32x4(local_78, local_48);
    if ((a1->f0x5f0_8 & 0x10) == 0 || a1->f0x621_8 == 1) {
        a1->f0x621_8 = 0;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        sub_1451b9ca0(((char *)((void *)a1)) + 384, &local_78);
        a1->f0x534_32 = v8;
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v10 = a1->f0x418_32 & 0x1ffff;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v9->f0x0_64 + v9->f0x8_32 * v10 + 156)) != 0) {
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_1414029f0(v1, 107, ((struct s_1400016d0_33 *)(v10 * v11->f0x8_32 + v11->f0x0_64)));
        }
        if ((a1->f0x5f0_8 & 0x10) == 0) {
            sub_141812690(a1, v8);
        }
    }
    v12 = a1->f0x55c_f32;
    if (__builtin_expect(!!(v12 > 0.0f), 0)) {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v15 = a1->f0x5f0_64;
        if ((!((v15 >> 13) & 1) & (v12 >= (float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f)) == 1) {
            v15 = v15 | 0x2000;
            a1->f0x5f0_64 = v15;
        }
    } else {
        v15 = a1->f0x5f0_64;
    }
    if (__builtin_expect(!!((v15 >> 14) & 1), 0)) {
        v15 = v15 & 0xffffffffffffbfff;
        a1->f0x5f0_64 = v15;
    }
    if ((a1->f0x60a_8 & 0x10) != 0) {
        if (sub_141811030(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v16 = (struct s_1405cc550_0 *)sub_144f02de0(v1->f0x9c_32);
            if (v16 != NULL) {
                v17 = sub_1405cc550(v16);
                if (!((v15 >> 18) & 1) && (uint8_t)v17 == 0) {
                    a1->f0x5f0_64 = v15 | 0x40000;
                }
            }
        }
    }
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v18->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v18->f0x8_32 + 156)) != 0) {
        v19 = ((uint64_t)(sub_144fdf400(v1->f0x9c_32)));
        if (v19 != 0) {
            sub_14100fa10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1128))), ((void *)(v19))); return;
        }
    }
    return;
}

void sub_141814290(struct class_146404350 *a1)
{
    void *r15;
    float v1;
    struct s_141814290_32 *v2;
    uint64_t v3, v9, v12, v13, v16, v20, v24, v32, v33, v35, v37, v38, v44, v48, v50, v51, v52, v54, v55,
        v56;
    uint32_t v4, v6, v7, v8, v10, v11, v14, v15, v26, v27, v36, v42, v43, v47;
    struct s_141814290_33 *v5;
    struct s_141814290_34 *v17;
    uint8_t v18, v23, v25, v28, v30, v53;
    struct s_141814290_37 *v19;
    struct s_1403e5eb0_0 *v21;
    bool v22, v49;
    struct s_141814290_38 *v29;
    uint128_t v31;
    int32_t v34;
    struct s_141814290_35 *v39, *v40, *v41, *v45, *v46;
    uint128_t local_c8;
    uint8_t local_b8;

    v1 = a1->f0xd4_f32;
    v2 = (struct s_141814290_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        if ((uint8_t)sub_1418118d0(a1) != 0) {
            sub_1434565c0(a1);
        }
    }
    v3 = a1->f0x5f0_64;
    if ((v3 >> 10) & 1) {
        a1->f0x5f0_64 = v3 & 0xfffffffffffffbff;
        if ((v3 >> 11) & 1) {
            a1->f0x5f0_64 = v3 & 0xfffffffffffff3ff;
            sub_1457c78d0(a1); return;
        }
    }
    v4 = a1->f0x418_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        r15 = (void *)v5->f0x28_64;
        v7 = v5->f0x30_32;
        v8 = *(uint32_u *)(((char *)(r15)) + ((uint64_t)v6 << 2));
        if (__builtin_expect(!!((~v8 & v7) == 0), 1)) {
            if ((v8 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v9 = v5->f0x0_64;
                if (v9 != 0) {
                    v10 = v5->f0x8_32;
                    if ((uint8_t)sub_141814950(a1) == 0) {
                        v11 = a1->f0x430_32;
                        v12 = v6 * v10 + v9;
                        if (!(v11 == 0x1ffff)) {
                            v14 = v11 & 0x1ffff;
                            v15 = *(uint32_u *)(((char *)(r15)) + ((uint64_t)v14 << 2));
                            if ((~v15 & v7) != 0) {
                                v13 = 0;
                            } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                                v13 = 0;
                            } else {
                                v13 = v9 + v10 * v14;
                            }
                        } else {
                            v13 = 0;
                        }
                        if (v13 != v12) {
                            v16 = 0;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                            a1->f0xca_8 = a1->f0xca_8 | 2;
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_141812930(a1);
    sub_141814b80(a1);
    v17 = (struct s_141814290_34 *)sub_140d49190(v2->f0x9c_32, 1);
    if (v17 == NULL) {
        v18 = 0;
    } else if ((v17->f0xd0_32 & 0x7ff) != 251) {
        v18 = 0;
    } else {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)v17))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)a1)) + 1080)));
        if ((uint8_t)sub_141814950(a1) != 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 432);
            sub_141814b40(((struct s_141814b40_0 *)(&local_b8)), &local_c8);
            sub_141814ce0(((struct s_1409f59d0_0 *)(v17)), ((struct s_140052c00_37 *)(&local_b8)));
        }
        if ((v17->f0xd0_32 & 0x1fc0000) == 0x180000) {
            a1->f0x528_32 = 0;
            v19 = (struct s_141814290_37 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1632))), 201);
            if (v19 != NULL && v19->f0x218_8 != 1) {
                v18 = 0;
                sub_141814d60(a1, v17);
            } else {
                v20 = sub_1418120b0(v2);
                v18 = (uint8_t)v20 ^ 1;
                sub_141814d60(a1, v17);
            }
        } else if (a1->f0x528_32 == 0) {
            a1->f0x528_32 = *(uint32_u *)&g_14abbef40;
            v18 = 0;
            sub_141814d60(a1, v17);
        } else {
            v18 = 0;
            sub_141814d60(a1, v17);
        }
    }
    v21 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v22 = v21 == NULL;
    if (v22) {
        v23 = 0;
    } else {
        v23 = (uint8_t)sub_1403e5eb0(v21, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)));
    }
    v24 = a1->f0x5f0_64;
    v25 = v18 | v23;
    if (v25 != (uint8_t)!((v24 >> 9) & 1)) {
        v24 = (v24 & 0xfffffffffffffdff) | ((uint32_t)(v25 ^ 1) << 9);
        a1->f0x5f0_64 = v24;
    }
    if (__builtin_expect(!!(v25 != 0), 0)) {
        if (a1->f0x524_32 == 0) {
            v26 = *(uint32_u *)&g_14abbef40;
            a1->f0x524_32 = v26;
        }
    } else {
        v27 = 0;
        a1->f0x524_32 = v27;
    }
    if (v22) {
        v28 = 0;
    } else {
        v28 = v23 | (uint8_t)sub_1407fb410(v21, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)));
    }
    if ((v24 >> 21) & 1) {
        v29 = (struct s_141814290_38 *)sub_143454750(a1);
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v31 = a1->f0x574_32;
            if ((uint8_t)sub_143457120(a1, v29) == 0) {
                v30 = (int8_t)a1->f0x5f2_8 > -1;
            } else if ((uint8_t)sub_143454c50(a1, v29) != 0) {
                v30 = (int8_t)a1->f0x5f2_8 > -1;
            } else if ((uint8_t)sub_143457490(((void *)(a1->f0x10_64)), a1->f0x418_32, ((void *)(v29->f0x18_64)), v31) == 0) {
                v30 = 0;
            } else {
                v30 = (int8_t)a1->f0x5f2_8 > -1;
            }
        }
    } else {
        v30 = 0;
    }
    v32 = sub_141814ab0(a1);
    if ((uint8_t)sub_1418113e0(a1) != 0) {
        v33 = 6;
    } else if ((uint8_t)sub_1418114a0(a1) != 0) {
        sub_143456ad0(a1);
        v33 = 3;
    } else {
        if (a1->f0x400_64 == 0) {
            v34 = a1->f0x4d0_32;
            v35 = a1->f0x5f0_64;
            if ((uint8_t)sub_1418123d0((uint32_t)v34, v35) != 0 || (a1->f0x608_8 & 2) != 0) {
                v36 = a1->f0x524_32;
                if (v36 != 0) {
                    v37 = sub_144dc06d0(v36, *(uint32_u *)&g_14abbef40);
                    if ((uint32_t)v37 > *(uint32_u *)&g_148761128) {
                        if ((a1->f0x608_8 & 2) != 0) {
                            v33 = 11;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
                            return;
                        }
                        v38 = (int64_t)v34 << 2;
                        if (__builtin_expect(!!((v35 >> 24) & 1), 0)) {
                            v39 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 1172));
                            v40 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + v38 + 1172));
                            if (__builtin_expect(!!(v34 == 0), 1)) {
                                v41 = v40;
                                v40 = v39;
                                goto L_b95;
                            }
                            v42 = *(uint32_u *)&g_148761134;
                        } else {
                            if (v34 == 0) {
                                sub_1457c78d0(a1);
                                return;
                            }
                            v43 = *(uint32_u *)&g_148761134;
                            v40 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + v38 + 1172));
                            v39 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 1172));
                            v44 = 0;
                            while (*(uint32_u *)(((char *)((void *)v39)) + v44) != v43) {
                                v44 = v44 + 4;
                                if (v38 == v44) {
                                    sub_1457c78d0(a1);
                                    return;
                                }
                            }
                            v42 = v43;
                        }
                        v45 = v39;
                        for (;;) {
                            v46 = ((struct s_14006aff0_33 *)(((char *)((void *)v45)) + 4));
                            if (v42 == v45->f0x0_32) break;
                            if (__builtin_expect(!!(v46 == v40), 1)) {
                                v41 = v40;
                                goto L_b95;
                            }
                            v45 = v46;
                        }
                        for (; v46 != v40; v46 = ((struct s_14006aff0_33 *)((uint64_t)v46 + 4))) {
                            v47 = v46->f0x0_32;
                            if (v42 != v47) {
                                v45->f0x0_32 = v47;
                                v45 = ((struct s_14006aff0_33 *)(((char *)((void *)v45)) + 4));
                                v42 = *(uint32_u *)&g_148761134;
                            }
                        }
                        v41 = v40;
                        v40 = v45;
                    L_b95:
                        sub_143457750(((struct s_140036d30_32 *)(v39)), v40, v41);
                        v48 = a1->f0x5f0_64;
                        v49 = a1->f0x4d0_32 == 0;
                        if ((uint8_t)v49 == ((uint8_t)v48 & 1)) {
                            sub_1457c78d0(a1);
                            return;
                        }
                        a1->f0x5f0_64 = v49 | (v48 & 0xfffffffffffffffe);
                        sub_1457c78d0(a1);
                        return;
                    }
                }
            }
            if ((uint8_t)sub_141814a30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_64) != 0) {
                v50 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v50);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return;
            }
            if ((uint8_t)sub_1418149c0(a1) != 0) {
                local_b8 = 0;
                if ((uint8_t)sub_1434577a0(a1, &local_b8) == 0) {
                    v51 = a1->f0x5f0_64;
                    if ((v51 >> 27) & 1) {
                        return;
                    }
                    a1->f0x5f0_64 = v51 | 0x8000000;
                    return;
                }
                v53 = local_b8;
                v52 = a1->f0x5f0_64;
                if ((uint8_t)((uint32_t)(v52 >> 33) & 1) == v53) {
                    v54 = 10;
                } else {
                    a1->f0x5f0_64 = (v53 != 0 ? (uint64_t)0x200000000 : 0) | (v52 & 0xfffffffdffffffff);
                    v54 = 10;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v54);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return;
            }
            if ((v28 | (uint8_t)v32) == 1 && (a1->f0x608_8 & 2) != 0) {
                if (v28 != 0) {
                    sub_1457c78d0(a1);
                }
                v33 = 11;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
                return;
            }
            if (__builtin_expect(!!((uint8_t)v32 != 0), 0)) {
                v55 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v55);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return;
            }
            if (v30 != 0) {
                v56 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v56);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return;
            }
            if (v28 != 0) {
                sub_1457c78d0(a1);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return;
            }
            if (a1->f0x620_8 == 1) {
                v33 = 11;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
            }
            return;
        }
        v33 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
    return;
}

int32_t sub_141814950(struct class_146404350 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141814950_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int8_t)a1->f0x5f2_8 < 0), 1)) {
        return v1;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (sub_144dd7510(*(uint32_u *)(v2->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v2->f0x8_32 + 156)) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 432))) & 7) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_1418149c0(struct class_146404350 *a1)
{
    uint64_t rsi;
    struct s_144fc0770_0 *v1;
    uint32_t v2;

    if ((a1->f0x5f3_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_144fc0770_0 *)sub_144f3f020(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fc0770(v1, 1) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141812020(((struct s_140afc100_0 *)(a1)), 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1418125c0(a1, 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1418124f0(a1) != 0) {
        return v2;
    }
    return 0;
}

int32_t sub_141814a30(struct s_141814a30_0 *a1, uint16_t a2)
{
    uint64_t rsi;
    struct s_141814a30_32 *v1;
    uint8_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(!((a2 >> 8) & 1)), 1)) {
        return 0;
    }
    v1 = (struct s_141814a30_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == 3), 1)) {
        return v3;
    }
    if (v2 != 2) {
        return 0;
    }
    v4 = v1->f0xfa_8;
    if (v4 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v4 & 0x1f)) & 1 && v4 <= 11) {
        if ((uint8_t)sub_14147a440(v1, a1, 0, 0, 0) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_141814ab0(struct class_146404350 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_141814ab0_32 *v4;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1418123f0(a1) == 0), 0)) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x528_32;
        if (v2 != 0) {
            if ((uint32_t)sub_144dc06c0(v2) <= 1999) {
                return 0;
            }
        }
        v3 = a1->f0x5f0_64;
        if (__builtin_expect(!!((uint8_t)sub_1418124b0(v3, a1->f0x608_64) != 0), 0)) {
            v4 = (struct s_141814ab0_32 *)a1->f0x10_64;
            v5 = v4->f0x9c_32;
            local_28 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            if (__builtin_expect(!!((uint8_t)sub_141815480(&local_28, v5) != 0), 1)) {
                return 0;
            }
            v3 = a1->f0x5f0_64;
        }
        v1 = ((uint32_t)v3 & 0x40) >> 6;
    }
    return v1;
}

struct s_141814b40_0 *sub_141814b40(struct s_141814b40_0 *a1, void *a2)
{
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    local_18 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(((char *)((void *)a1)) + 32)), &local_18);
    a1->f0x60_8 = 0;
    return a1;
}

void sub_141814b80(struct class_146404350 *a1)
{
    void *v1, *v7, *v8;
    struct s_141814b80_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_141814b80_34 *v4;
    uint128_t v10;
    uint128_t local_58;
    uint8_t local_48[16];

    if (a1->f0x3f0_16 >= 2048) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 976;
    v2 = (struct s_141814b80_33 *)sub_145226dc0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        sub_140c3b8c0(((struct s_14067fcb0_0 *)(v1))); return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        sub_140c3b8c0(((struct s_14067fcb0_0 *)(v1))); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_140c3b8c0(((struct s_14067fcb0_0 *)(v1))); return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            if (((uint64_t)(sub_144f3a220(a1->f0x418_32))) != (uint64_t)v8) {
                v9 = a1->f0xd8_32;
                v10 = atan2f(*(uint32_u *)(((char *)(v8)) + 68), *(uint32_u *)(((char *)(v8)) + 84));
                local_58 = *(uint128_t *)(((char *)(v8)) + 112);
                sub_144dc3790(&local_58, local_48);
                sub_14067fcb0(((struct s_14067fcb0_0 *)(v1)), ((struct s_1400016d0_33 *)(v8)), local_48, v10, 2, 0x20000, v9, 0);
                return;
            }
        }
    }
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(v1))); return;
}

void sub_141814ce0(struct s_14188a180_0 *a1, struct s_141814ce0_1 *a2)
{
    void *v1;
    uint128_t local_28;

    if ((uint8_t)sub_145311e60(a2) == 0) {
        return;
    }
    if ((a2->f0x30_32 & 0x7f) == 4) {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_28, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 944) = local_28;
    }
    v1 = ((char *)((void *)a1)) + 800;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(v1))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(v1)), ((struct s_140792d60_1 *)(a2)));
    }
    sub_14188a180(a1); return;
}

void sub_141814d60(struct class_146404350 *a1, struct s_141814d60_1 *a2)
{
    uint64_t r15;
    struct s_141814d60_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_141814d60_33 *v3;
    struct s_141814d60_34 *v4;
    uint64_t v5, v11, v39, v40, v41, v42, v44, v45, v46, v47;
    uint16_t v6;
    uint8_t v7, v8, v20, v48;
    bool v9, v28;
    struct s_141814d60_35 *v10;
    float v12, v13, v17, v18, v24, v27, v29, v33;
    struct s_141814d60_36 *v14;
    struct s_141814d60_37 *v15;
    uint32_t v16, v32, v43;
    struct s_141814d60_38 *v19;
    struct s_141814d60_39 *v21;
    uint128_t v22, v23, v25, v26, v34, v37;
    struct s_141814d60_40 *v30;
    struct s_141814d60_41 *v31;
    struct s_141814d60_42 *v35;
    void *v36, *v38;
    uint8_t local_b8[16];
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141814d60_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL || (a2->f0xd0_32 & 0x7ff) != 251) {
        return;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_141814d60_34 *)sub_144dd7540(*(uint32_u *)(v3->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v3->f0x8_32 + 156));
    if (v4 == NULL) {
        v5 = sub_1418118d0(a1);
    } else {
        v6 = v4->f0x10_32;
        r15 = v4->f0x8e8_64;
        v5 = sub_1418118d0(a1);
        if ((v6 >> 11) & 1 && r15 != 0) {
            v7 = 0;
            goto L_b10;
        }
    }
    if ((uint8_t)v5 == 0) {
        v7 = (uint8_t)sub_141811e30(((struct s_140afc100_0 *)(a1)));
    } else if (a1->f0x400_64 != 0) {
        v7 = 1;
    } else {
        v7 = (uint8_t)sub_141811e30(((struct s_140afc100_0 *)(a1)));
    }
L_b10:
    sub_142025bc0(((struct s_1409f59d0_0 *)(a2)));
    v8 = (uint8_t)sub_141816620(a1);
    v9 = v8 != 0;
    if (!v9) {
        v10 = (struct s_141814d60_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | ((v10->f0x8e8_64 != 0) & (v10->f0x11_8 >> 3));
        }
        a2->f0x609_8 = v11;
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a2))->vf136(v11);
    }
    sub_1418166b0(a1, v1, a2->f0xd8_32, v7, ((uint64_t)(&local_9c)), ((uint64_t)(&local_a0)));
    v12 = as_f32(local_9c);
    sub_14160f7f0(((struct s_1409f59d0_0 *)(a2)), v12);
    sub_14160f820(((struct s_1409f59d0_0 *)(a2)), v12);
    v13 = as_f32(local_a0);
    sub_14160f850(((struct s_1409f59d0_0 *)(a2)), v13);
    v14 = (struct s_141814d60_36 *)sub_145418c10(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)));
    if (v14 == NULL || v14->f0x2f0_32 != 11) {
        return;
    }
    v15 = (struct s_141814d60_37 *)sub_14047f650(((struct class_14641c458 *)(v14)), 0xffffffff);
    if (v15 == NULL) {
        return;
    }
    v15->f0x54a_8 = 1;
    if (!(v8 == 0)) {
        v16 = 0;
        v17 = f32_min_x86(2.5f, v12);
        v18 = -1.0f;
    } else {
        v16 = 2 - (uint32_t)!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1080)), v1, local_b8, 0, 0)) >= 1.501f);
        v17 = f32_min_x86(2.5f, v12);
        v18 = f32_max_x86(0.0f, v13 + -0.5f);
    }
    v15->f0x5d8_32 = v16;
    v15->f0x504_32 = as_u32(v17);
    v15->f0x500_32 = as_u32(v18);
    v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v20 = (uint8_t)sub_1401ef030(*(uint32_u *)(v19->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v19->f0x8_32 + 156), 0, 0);
    v15->f0x527_8 = v20 ^ 1;
    v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_88 = *(uint128_t *)(v21->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v21->f0x8_32 + 112);
    sub_144dc3790(&local_88, local_b8);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v22 = v_fsub32x4(*(uint128_t *)local_b8, local_78);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v12 + *(float_u *)&g_148761104;
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v24 * v24;
    v28 = v20 == 0;
    if (v28) {
        if (v9) {
            v29 = 0.0f;
        } else {
            v29 = v13 + 0.75f;
        }
        v15->f0x510_32 = as_u32(v29);
        v15->f0x539_8 = v8;
        v15->f0x5f8_8 = 0;
        if ((a1->f0x608_32 & 0xc000000) == 0x4000000) {
            if (__builtin_expect(!!((uint64_t)v15 != 0x14aaf3a84), 0)) {
                v15->f0x514_64 = *(uint64_u *)&g_14aaf3f98;
                v15->f0x51c_64 = *(uint64_u *)&g_14aaf3fa0;
            }
            if (!v9 && !(as_f32((uint32_t)v26) > v27)) {
                return;
            }
            v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            *(uint128_u *)local_b8 = *(uint128_t *)&g_14a954e40;
            v31 = (struct s_141814d60_41 *)sub_144d9f7c0(*(uint32_u *)(v30->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v30->f0x8_32 + 156));
            if (v31 != NULL) {
                v32 = v31->f0x149c_32;
                if (v32 != 0) {
                    if (v32 != 5) {
                        v33 = v31->f0x1490_f32;
                    } else {
                        v33 = v31->f0x1490_f32;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33)) goto L_b50;
                    }
                    *(float_u *)local_b8 = v33;
                    *(uint32_u *)&local_b8[4] = v31->f0x1494_32;
                    *(uint32_u *)&local_b8[12] = v32;
                    *(uint32_u *)&local_b8[8] = v31->f0x1498_32;
                }
            }
        L_b50:
            v34 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1080)), v1, local_a4, 2, 0);
            v35 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v36 = (void *)((a1->f0x418_32 & 0x1ffff) * v35->f0x8_32 + v35->f0x0_64);
            v37 = sub_144e2d5a0(((struct s_140341340_1 *)(local_b8)), ((struct s_1400016d0_33 *)(v36)), local_a4, 2, 0);
            if ((void *)&a1->f0x438_32 == &v15->f0x514_64 || !(as_f32((uint32_t)v34) > as_f32((uint32_t)v37))) {
                return;
            }
            v15->f0x514_64 = a1->f0x438_64;
            v15->f0x51c_64 = a1->f0x440_64;
            return;
        }
        if ((void *)&a1->f0x438_32 == &v15->f0x514_64) goto L_b39;
        v38 = ((char *)((void *)v15)) + 1300;
        v39 = 1304;
        v40 = 1312;
        v41 = 1308;
    } else {
        v15->f0x5f8_8 = 1;
        v38 = ((char *)((void *)v15)) + 1512;
        if ((void *)v38 == &a1->f0x438_32) goto L_b39;
        v39 = 1516;
        v40 = 1524;
        v41 = 1520;
    }
    *(uint32_u *)v38 = a1->f0x438_32;
    *(uint32_u *)(((char *)((void *)v15)) + v39) = a1->f0x43c_32;
    *(uint32_u *)(((char *)((void *)v15)) + v40) = a1->f0x444_32;
    *(uint32_u *)(((char *)((void *)v15)) + v41) = a1->f0x440_32;
L_b39:
    if (!v9 && !(as_f32((uint32_t)v26) > v27)) {
        v42 = sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1080)), v1);
        v43 = *(uint32_u *)&g_14876112c;
        if ((uint32_t)v42 > v43) {
            if (!(v28)) {
                v15->f0x5f8_8 = 1;
                v44 = 1512;
                v45 = 1516;
                v46 = 1524;
                v47 = 1520;
            } else {
                v44 = 1300;
                v45 = 1304;
                v46 = 1312;
                v47 = 1308;
            }
            *(uint32_u *)(((char *)((void *)v15)) + v44) = 0x3f800000;
            *(uint32_u *)(((char *)((void *)v15)) + v45) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v15)) + v46) = v43;
            *(uint32_u *)(((char *)((void *)v15)) + v47) = 1;
        }
    }
    v48 = (uint8_t)sub_1418124b0(a1->f0x5f0_64, a1->f0x608_64);
    v15->f0x5d1_8 = v48;
    v15->f0x54e_8 = v48;
    return;
}

void sub_141815360(struct s_141815360_0 *a1, uint32_t a2)
{
    uint16_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;
    uint32_t v13;
    struct s_140785000_2 *v14;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1499fd258;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fd250;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4) == a2) goto L_b14;
            v4 = v4 + 64;
        } while (v3 != v4);
    }
    v5 = *(uint16_u *)&g_1499fd268;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1499fd260;
        v7 = (uint32_t)v5 << 6;
        v8 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v8) == a2) goto L_b14;
            v8 = v8 + 64;
        } while (v7 != v8);
    }
    v9 = *(uint16_u *)&g_1499fd278;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_1499fd270;
    v11 = (uint32_t)v9 << 6;
    v12 = 0;
    while (*(uint32_u *)(((char *)(v10)) + v12) != a2) {
        v12 = v12 + 64;
        if (v11 == v12) {
            return;
        }
    }
L_b14:
    v13 = atomic_xchg32((uint64_t)&a1->f0x4b0_32, a2);
    if (v13 != a2) {
        v14 = (struct s_140785000_2 *)sub_145264c40(((struct class_1465ad8c0 *)(a1->f0x3d0_64 + 32)), 0);
        if (v14 != NULL) {
            a1->f0x96a_8 = 1;
            sub_140785000(a1, *(uint32_u *)(a1->f0x478_64 + 24), v14, 0);
            a1->f0x901_8 = 1;
            sub_140784830(a1, *(uint32_u *)(a1->f0x478_64 + 24));
            VCALL(a1, 45)(a1, *(uint32_u *)&g_14abbef4c); return;
        }
    }
    return;
}

int32_t sub_141815480(void *a1, uint32_t a2)
{
    uint64_t rdi;
    uint128_t v1, v5, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    uint64_t v2, v4, v6, v8;
    int32_t v3;
    uint32_t v7, v10, v11;
    struct s_141815480_32 *v9;
    void *v12, *v13, *v18;
    struct s_141815480_33 *v14;
    struct s_141815480_34 *v15;
    float v21;
    struct s_145310bd0_0 *v22;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];

    v1 = *(uint128_t *)a1;
    v2 = sub_144fa1860(a2);
    v3 = *(uint32_u *)(v2 + 168);
    local_138 = v1;
    sub_144dc3790(&local_138, &local_158);
    if (__builtin_expect(!!(v3 < 1), 1)) {
        v4 = 0;
    } else {
        v5 = local_158;
        v6 = 0;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        do {
            v7 = *(uint32_u *)(v2 + (v6 << 2) + 72);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b11;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b11;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b11;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b11;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b11;
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            v14 = (struct s_141815480_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v13)) + 156));
            if (v14 == NULL) goto continue_b11;
            v15 = (struct s_141815480_34 *)v14->f0x40_64;
            __unknown("unlifted vcvtph2ps",   v15->f0xea_16,   &v16);
            if (0.0f > as_f32((uint32_t)v16)) {
                v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(as_f32((uint32_t)v16) >= 0.3f) || *(uint8_t *)(v14->f0x50_64 + 13) == 20) goto continue_b11;
            if (v15->f0x20_16 != 1) goto continue_b11;
            v17 = *(uint128_t *)(((char *)(v13)) + 112);
            local_170 = (uint64_t)v14;
            local_148 = v17;
            sub_144dc3790(&local_148, &local_168);
            v18 = *(ptr_u *)(((char *)(v13)) + 32);
            v19 = *(uint128_t *)(((char *)(v18)) + 48);
            v20 = *(uint128_t *)(((char *)(v18)) + 64);
            v21 = as_f32((uint32_t)v20) - as_f32((uint32_t)v19);
            if (v21 > 1.5f) goto continue_b11;
            v22 = (struct s_145310bd0_0 *)local_170;
            v23 = v_shuffle32x4(v20, v19, 0, 4, -1, -1);
            v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
            v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
            sub_145310bd0(v22, local_118);
            sub_145310a50(v22, local_128);
            v26 = *(uint128_t *)local_128;
            v27 = v_fadd32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v29 = sub_144f7b090(f32_fma(-as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)), *(float_u *)&local_128[12], as_f32((uint32_t)v27) * *(float_u *)&local_128[4]), v_shuffle32x4(v28, v28, 1, 1, 3, 3));
            v30 = cosf(v29);
            v31 = as_u128(sinf(v29)) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v31, v30, 0, 4, -1, -1), v31, 0, 1, -1, 4);
            sub_1403180d0(((struct s_140008a30_3 *)(local_118)), v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < as_f32((uint32_t)v24)), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
            v32 = atan2f(*(uint128_u *)local_118 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[4]);
            v33 = cosf(v32);
            v34 = as_u128(sinf(v32)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v35 = (uint128_t)as_u32(v21 * 0.5f);
            v36 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v33, 0, 4, -1, -1), v34, 0, 1, -1, 4), v_shuffle32x4(v35, v35, 0, 0, 0, 0), local_168), v5);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 2.5600002f)) break;
        continue_b11:
            v6 = v6 + 1;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint64_t)v3);
        } while (v6 != (uint64_t)v3);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

struct class_1466e16e8 *class_1466e16e8::ctor_2(struct s_1401013c0_1 *a2, uint32_t a3, uint64_t x1)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(this)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(this)), a2);
    sub_14087ac80(((struct class_1466e16d8 *)(this)), a3);
    return this;
}

struct class_1466e16d8 *class_1466e16d8::ctor_4()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0x3f800000;
    this->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x4234000041a00000;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xe0_8 = 0;
    sub_14087ac80(this, 1);
    sub_1411f2b40(this, 40000.0f);
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_64 = 0xffffffffffffffff;
    this->f0x11c_32 = 0;
    this->f0x118_8 = 0;
    this->f0x119_8 = 0;
    this->f0x11a_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_64 = 0xffffffffffffffff;
    this->f0x140_16 = 1;
    this->f0x168_64 = 0;
    sub_1418159e0(((struct s_1418159e0_0 *)(this)));
    return this;
}

uint64_t sub_1418159e0(struct s_1418159e0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;

    a1->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x90_8 = 0;
    a1->f0xa8_64 = *(uint64_u *)&g_14a955128;
    a1->f0x98_64 = 0;
    a1->f0xc0_32 = 0xbf800000;
    a1->f0xb8_32 = 0;
    a1->f0xd0_8 = 0;
    a1->f0xe0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(a1)), 1);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x110_64 = 0xffffffffffffffff;
    a1->f0x11c_32 = 0;
    a1->f0x118_16 = 0;
    a1->f0x11a_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x130_64 = 0xffffffff00000000;
    a1->f0x138_64 = 0xffffffffffffffff;
    a1->f0x140_16 = 1;
    a1->f0x15c_64 = 0;
    a1->f0x150_64 = 0xbf800000ffffffff;
    a1->f0x158_16 = 0;
    if (__builtin_expect(!!(a1->f0x168_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x168_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 360);
        }
        a1->f0x168_64 = 0;
        v2 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    } else {
        v2 = 0xffffffffffffffff;
    }
    a1->f0x178_16 = 0;
    a1->f0x170_64 = 0;
    return v2;
}

void sub_141815b20(struct class_146404350 *a1)
{
    uint64_t v1, v2, v3, v12, v18, v26;
    struct s_141815b20_32 *v4;
    int32_t v5, v7, v9, v10, v14, v17, v20, v21, v22, v24, v25, v27, v29, v31;
    struct s_141815b20_33 *v6;
    struct s_141815b20_34 *v8;
    uint128_t v11, v30;
    struct s_141815b20_35 *v13;
    struct s_145224ba0_1 *v15;
    void *v16;
    struct s_141815b20_36 *v19;
    struct s_141815b20_38 *v23;
    struct s_141815b20_37 *v28;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[21];
    uint8_t local_60[32];

    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 544)));
    v1 = a1->f0x5f0_64;
    v2 = v1 & 0x400;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v1 = v1 & 0xfffffffffffffbff;
    }
    v3 = v1 & 0x800;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v1 = v1 & 0xfffffffffffff7ff;
    }
    if ((v2 | v3) != 0) {
        a1->f0x5f0_64 = v1;
    }
    v4 = (struct s_141815b20_32 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_98, &local_f8);
    v5 = a1->f0x418_32;
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    local_a8 = *(uint128_t *)(v6->f0x0_64 + v7 * v6->f0x8_32 + 112);
    sub_144dc3790(&local_a8, &local_108);
    v8 = (struct s_141815b20_34 *)sub_144dd7540(v4->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL && (v8->f0x11_8 & 8) != 0 && v8->f0x8e8_64 != 0), 0)) {
        v9 = *(uint32_u *)&g_1487610f4;
        v10 = *(uint32_u *)&g_1487610f0;
        v11 = local_f8;
        local_c8 = local_108;
        local_b8 = v11;
        sub_1443bfc90(local_88, &local_b8, &local_c8, v10, v9);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), local_88);
        v12 = (uint64_t)local_78;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v14 & v13->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v15 = NULL;
        } else {
            v15 = (struct s_145224ba0_1 *)(v7 * v13->f0x8_32 + v13->f0x0_64);
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v15);
        v12 = (uint64_t)local_78;
    }
    v16 = ((char *)((void *)a1)) + 320;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v12)), ((struct s_1401013c0_1 *)(v16)), 1.1920929e-7f) == 0) {
        a1->f0x14d_64 = *(uint64_u *)&local_78[13];
        *(uint128_t *)v16 = *(uint128_t *)local_78;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 344)), ((struct s_1400028d0_0 *)(local_60)));
        a1->f0x170_64 = *(uint64_u *)&local_60[24];
    }
    v17 = a1->f0x418_32;
    if (v17 == 0x1ffff) {
        v18 = 0;
    } else {
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v20 = v17 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v18 = 0;
        } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v18 = 0;
        } else {
            v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
        }
    }
    v22 = a1->f0x430_32;
    if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) != 0) {
            v26 = 0;
        } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v26 = 0;
        } else {
            v26 = v24 * v23->f0x8_32 + v23->f0x0_64;
        }
    } else {
        v26 = 0;
    }
    if (__builtin_expect(!!(v26 != v18), 0)) {
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v27 = 0x1ffff;
        } else {
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v29 = (uint32_t)((v18 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        }
        a1->f0x430_32 = v27;
    }
    v30 = a1->f0x434_32;
    v31 = a1->f0x41c_32;
    local_e8 = v31;
    local_d8 = v30;
    if ((uint8_t)sub_144fdb170(&local_d8, &local_e8) != 0) {
        a1->f0x434_32 = v31;
    }
    sub_141815eb0(a1, v4->f0x9c_32);
    sub_141811860(a1);
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 0)) {
        sub_1411b96e0(v4->f0x9c_32, 8, 1);
    }
    return;
}

void sub_141815eb0(struct class_146404350 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    void *v2, *v13, *v14, *v15;
    uint64_t v3, v6, v7, v8, v9, v12;
    struct class_1465c1168 *v4;
    struct s_141815eb0_32 *v5;
    bool v10;
    uint32_t v11;
    v256_t v16;
    uint8_t local_618[84];
    uint8_t local_5b8[180];
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_420[756];
    uint8_t local_c0[144];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 320;
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4d8[112] = 0;
    *(uint64_u *)&local_4d8[136] = v3;
    *(uint64_u *)&local_4d8[120] = 0;
    *(uint32_u *)&local_4d8[160] = 0xbf800000;
    *(uint32_u *)&local_4d8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_4f8)), ((struct s_1401013c0_1 *)(v2)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_141816190(a1, ((struct class_1466e16e8 *)(local_4f8)));
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_618))->ctor(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
    if ((uint8_t)sub_141816170(((struct s_140afc100_0 *)(a1))) != 0) {
        if ((uint8_t)sub_1418124f0(a1) != 0) goto L_14181613b;
    }
    if ((a1->f0x5f3_8 & 0x10) != 0) {
    L_14181613b:
        *(uint32_u *)&local_618[60] = 1;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_420))->ctor_3();
    v4 = ((struct class_1465c1168 *)(*(ptr_u *)&local_420[72]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        *(uint64_u *)&local_420[72] = 0;
    }
    if (*(uint32_u *)&local_420[752] != 2) {
        *(uint32_u *)&local_420[752] = 2;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v14))->ctor();
            *(ptr_u *)v14 = (void *)&g_1466dffe0;
            *(uint128_t *)(((char *)(v14)) + 48) = *(uint128_t *)&local_618[48];
            v15 = ((char *)(v14)) + 64;
            *(ptr_u *)v15 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v14)) + 80) = *(uint32_u *)&local_618[80];
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v14)) + 96)), ((struct s_1411e4d50_1 *)(local_5b8)));
            v16 = *(v256_u *)&local_5b8[132];
            *(v256_u *)(((char *)(v14)) + 208) = *(v256_u *)&local_5b8[112];
            *(v256_u *)(((char *)(v14)) + 228) = v16;
            *(ptr_u *)v15 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v14)) + 272) = *(uint32_u *)&local_5b8[176];
            if (*(uint64_u *)&local_420[72] != (uint64_t)v14) {
                *(ptr_u *)&local_420[72] = v14;
                *(uint8_t *)&local_420[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_c0)), ((struct class_14641c458 *)(local_420)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1576)), ((struct class_1461bf888 *)(local_c0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_420))->dtor();
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int8_t sub_141816170(struct s_141816170_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x60c_8 & 2) != 0) {
        v1 = a1->f0xd0_32;
        return sub_140afc880(v1, a1->f0x5f0_64);
    }
    return 1;
}

void sub_141816190(struct class_146404350 *a1, struct class_1466e16e8 *a2)
{
    uint128_t v1, v2;
    float v3, v4, v6, v7;
    struct s_141816190_33 *v5;

    v1 = *(uint32_u *)&g_1487610cc;
    v2 = *(uint32_u *)&g_1487610d0;
    v3 = *(float_u *)&g_1487610d4;
    v4 = *(float_u *)&g_1487610d8;
    v5 = (struct s_141816190_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL && (v5->f0x11_8 & 8) != 0 && v5->f0x8e8_64 != 0) {
        v4 = *(float_u *)&g_1487610dc;
    } else {
        v6 = a1->f0x54c_f32;
        if (v6 > 0.0f) {
            v7 = a1->f0x550_f32;
            if (v7 > 0.0f) {
                v1 = (uint128_t)as_u32(v6);
                v2 = (uint128_t)as_u32(v7);
                v4 = a1->f0x558_f32;
                v3 = a1->f0x554_f32;
            }
        }
    }
    sub_1418b3140(((struct class_1466e16d8 *)(a2)), 1, v1, v2, v3 * 0.017453292f, v4 * 0.017453292f);
    sub_14092a020(((struct class_1466e16d8 *)(a2)), *(uint32_u *)&g_1487610f8);
    ((struct class_1466e16e8 *)(a2))->sub_1403f4270(*(uint32_u *)&g_1487610fc);
    sub_14125bda0(((struct class_1466e16d8 *)(a2)), 1); return;
}

struct class_1466d89c0 *class_1466d89c0::ctor()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d89c0_vtbl *)((void *)&g_1466d89c0));
    this->f0x100_64 = 0;
    this->f0x108_32 = 0x3ebae148;
    *(uint128_u *)(((char *)((void *)this)) + 268) = 0;
    this->f0x11c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x130_64 = 0xbf800000;
    this->f0x138_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 332) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_64 = 0x8451f94f8451f94f;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 392)))->ctor_5();
    v1 = ((char *)((void *)this)) + 656;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0xffffffff3f800000;
    this->f0x230_32 = 0;
    this->f0x234_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 588) = v256(0, 0, 0, 0);
    this->f0x270_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->f0x270_64 = (uint64_t)&g_1466e16e8;
    this->f0x280_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x300_8 = 0;
    this->f0x318_64 = *(uint64_u *)&g_14a955128;
    this->f0x308_64 = 0;
    this->f0x330_32 = 0xbf800000;
    this->f0x328_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 624)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(((char *)((void *)this)) + 624)), 40000.0f);
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 624)), 0);
    this->f0x340_8 = 0;
    this->f0x344_32 = 0;
    this->f0x348_16 = 257;
    this->f0x34b_16 = 0;
    this->f0x350_64 = *(uint64_u *)&g_14aaf3f98;
    this->f0x358_64 = *(uint64_u *)&g_14aaf3fa0;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 908) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xdc;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a95502b & 0x10) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 0x10000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 0x10000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_141816500(struct class_146404350 *a1)
{
    struct s_141816500_32 *v1;
    struct s_141816500_33 *v2;
    uint32_t v3, v5, v6, v8;
    struct s_141816500_34 *v4;
    void *v7, *v9;
    uint64_t v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_141816500_32 *)sub_144edcc30(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141816500_33 *)v1->f0x10_64;
    if ((v2->f0x348_8 & 0x10) == 0 && (v2->f0x34c_8 & 0x20) == 0) {
        return;
    }
    v3 = a1->f0x418_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x30_32;
    v9 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if (v8 > 4) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)(g_14647a77c + ((uint64_t)v8 << 2));
    }
    ((struct class_146289450 *)((struct class_146289450 *)&local_168))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(v9)), v10);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
    a1->f0x623_8 = 0;
    local_168 = (uint64_t)&g_1467149b0;
    v11 = (struct s_1450cb0e0_0 *)local_68;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_68);
    }
    local_68 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}

int8_t sub_141816620(struct class_146404350 *a1)
{
    struct s_141816620_32 *v1;
    struct s_141816620_33 *v2;
    uint64_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_141816620_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418120b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        return 0;
    }
    v3 = sub_1418118d0(a1);
    if (__builtin_expect(!!((uint8_t)v3 == 0 || a1->f0x400_64 == 0), 1)) {
        v3 = sub_141811e30(((struct s_140afc100_0 *)(a1)));
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return 0;
        }
    }
    return (a1->f0x5f3_8 & 1) == 0;
}

void sub_1418166b0(struct class_146404350 *a1, struct s_1418166b0_1 *a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_1418166b0_32 *v4;
    struct s_1418166b0_33 *v5;
    struct s_1418166b0_34 *v6;
    float v7, v8, v9, v10;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x574_32;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint32_u *)v2 = v1;
    *(uint32_u *)v3 = v1;
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_48 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x418_32 & 0x1ffff) * v4->f0x8_32 + 112);
    sub_144dc3790(&local_48, local_78);
    v5 = (struct s_1418166b0_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_1418166b0_34 *)v5->f0x11e8_64;
        if (v6 != NULL && a3 > 0.0f && v6->f0x24a0_8 != 0) {
            sub_14022bfc0(((char *)((void *)v6)) + 9104, local_68);
            v7 = *(float_u *)&local_78[8] - *(float_u *)&local_68[8];
            if (!(v7 > *(float_u *)v2)) {
                v8 = v7;
                goto L_b5;
            }
            *(float_u *)v2 = v7;
            v8 = v7;
            goto L_b5;
        }
    }
    v9 = *(float_u *)&local_78[8];
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v8 = v9 - *(float_u *)&local_68[8];
L_b5:
    if (__builtin_expect(!!(((a4 ^ 1) | !(v8 > 0.75f)) == 0), 0)) {
        v10 = f32_max_x86(*(float_u *)&g_1487610a4, *(float_u *)v2);
        *(float_u *)v2 = v10;
        *(float_u *)v3 = v10;
    }
    if (a4 == 0) {
        *(float_u *)v3 = f32_max_x86(0.0f, f32_fma(a1->f0x6bc_f32, -0.4f, *(float_u *)v3));
        *(float_u *)v2 = f32_fma(a1->f0x6bc_f32, 0.6f, *(float_u *)v2);
    }
    return;
}
