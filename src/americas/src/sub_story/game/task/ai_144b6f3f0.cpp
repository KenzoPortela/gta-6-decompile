#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140650390.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14078bea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_1409dd570.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f80.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14267e530.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/task/ai_142837f30.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab2300.h"
#include "americas/src/sub_story/game/peds/peds_142d6e080.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_142d6f080.h"
#include "americas/src/sub_story/game/peds/peds_142d6f0b0.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143545ff0.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14399b2f0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_1440f1df0.h"
#include "americas/src/sub_story/game/task/ai_14415a840.h"
#include "americas/src/sub_story/game/task/ai_14415a860.h"
#include "americas/src/sub_story/game/task/ai_14415a8c0.h"
#include "americas/src/sub_story/game/task/ai_14415a8f0.h"
#include "americas/src/sub_story/game/animation/animation_14415a940.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/network/network_144b05230.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/task/ai_144b6edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5790.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456eb320.h"
#include "americas/src/sub_story/game/task/ai_14589a4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

struct class_1466dd8b0 *class_1466dd8b0::deleting_dtor(uint32_t a2)
{
    struct s_144b6f3f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b78810(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466dd8b0 *class_1466dd8b0::vf4()
{
    struct s_144b6f4c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v18;
    bool v6, v26, v31;
    uint32_t v7, v11, v12, v15, v16, v17, v21, v22, v27, v28, v32, v33;
    void *v9, *v24;
    struct class_1466dd8b0 *v10;
    struct s_144b6f4c0_33 *v14;
    struct s_144b6f4c0_34 *v19;
    struct s_144b786a0_1 *v20;
    float v23, v25, v29, v30;
    uint8_t local_228[525];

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
            v10 = ((struct class_1466dd8b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_228))->ctor();
            *(ptr_u *)local_228 = (void *)&g_14666b770;
            *(uint32_u *)&local_228[64] = this->f0x2e0_32;
            *(uint128_t *)&local_228[48] = 0;
            *(uint128_t *)&local_228[80] = 0;
            *(uint128_t *)&local_228[96] = *(uint128_t *)(((char *)((void *)this)) + 768);
            v11 = this->f0x320_32;
            *(uint128_t *)&local_228[112] = 0;
            *(uint32_u *)&local_228[128] = v11;
            *(uint128_u *)&local_228[136] = 0;
            *(uint32_u *)&local_228[152] = this->f0x338_32;
            *(uint128_t *)&local_228[160] = 0;
            *(uint32_u *)&local_228[176] = this->f0x350_32;
            *(uint32_u *)&local_228[200] = 0;
            *(uint128_u *)&local_228[184] = 0;
            *(uint32_u *)&local_228[204] = this->f0x36c_32;
            *(uint32_u *)&local_228[208] = 0;
            *(uint8_t *)&local_228[212] = 0;
            *(uint32_u *)&local_228[232] = 0;
            *(uint128_u *)&local_228[216] = 0;
            *(uint32_u *)&local_228[236] = this->f0x38c_32;
            *(uint32_u *)&local_228[240] = 0;
            *(uint8_t *)&local_228[244] = 0;
            *(uint128_u *)&local_228[248] = 0;
            *(uint8_t *)&local_228[264] = this->f0x3a8_8;
            *(uint128_t *)&local_228[272] = 0;
            *(uint32_u *)&local_228[288] = this->f0x3c0_32;
            *(uint128_u *)&local_228[296] = 0;
            *(uint8_t *)&local_228[312] = this->f0x3d8_8;
            *(uint128_t *)&local_228[320] = 0;
            *(uint8_t *)&local_228[336] = this->f0x3f0_8;
            *(uint128_u *)&local_228[344] = 0;
            *(uint8_t *)&local_228[360] = this->f0x408_8;
            *(uint128_t *)&local_228[368] = 0;
            *(uint8_t *)&local_228[384] = this->f0x420_8;
            *(uint128_u *)&local_228[392] = 0;
            *(uint8_t *)&local_228[408] = this->f0x438_8;
            *(uint128_t *)&local_228[416] = 0;
            *(uint8_t *)&local_228[432] = this->f0x450_8;
            *(uint128_u *)&local_228[440] = 0;
            *(uint8_t *)&local_228[456] = this->f0x468_8;
            *(uint128_t *)&local_228[464] = 0;
            *(uint128_t *)&local_228[480] = *(uint128_t *)(((char *)((void *)this)) + 1152);
            *(uint32_u *)&local_228[512] = 0;
            *(uint128_t *)&local_228[496] = 0;
            *(uint32_u *)&local_228[516] = this->f0x4a4_32;
            *(uint32_u *)&local_228[520] = 0;
            *(uint8_t *)&local_228[524] = 0;
            v12 = this->f0x128_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            ((struct class_1466dd8b0 *)(v10))->ctor(v13, ((struct class_14666b770 *)(local_228)));
            v17 = this->f0x718_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 != 0x1ffff) {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) {
                    v20 = NULL;
                } else {
                    v21 = v19->f0x30_32;
                    v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    v20 = (struct s_144b786a0_1 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0);
                }
            } else {
                v20 = NULL;
            }
            sub_144b786a0(v10, v20);
            sub_144b78800(v10, this->f0x240_32);
            *(uint32_u *)(((char *)((void *)v10)) + 1268) = this->f0x4f4_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1300) = this->f0x514_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1332) = this->f0x534_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1364) = this->f0x554_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1396) = this->f0x574_32;
            v23 = this->f0x590_f32;
            v24 = ((char *)((void *)v10)) + 1424;
            v25 = *(float_u *)v24;
            v26 = f32_unordered(v23, v25);
            if (!f32_lessgreater(v23, v25) && !v26) {
                v27 = this->f0x59c_32;
                if (v27 == *(uint32_u *)(((char *)((void *)v10)) + 1436)) {
                    v28 = this->f0x598_32;
                    if (v28 == *(uint32_u *)(((char *)((void *)v10)) + 1432)) {
                        if ((void *)v10 == this) {
                            return v10;
                        }
                        v29 = this->f0x594_f32;
                        v30 = *(float_u *)(((char *)((void *)v10)) + 1428);
                        v31 = f32_unordered(v29, v30);
                        if (f32_lessgreater(v29, v30) || v31) {
                            v32 = v27;
                            v33 = v28;
                            goto L_b24;
                        }
                        return v10;
                    }
                }
            }
            if ((void *)v10 == this) {
                return v10;
            }
            v29 = this->f0x594_f32;
            v32 = this->f0x59c_32;
            v33 = this->f0x598_32;
        L_b24:
            *(float_u *)v24 = v23;
            *(float_u *)(((char *)((void *)v10)) + 1428) = v29;
            *(uint32_u *)(((char *)((void *)v10)) + 1436) = v32;
            *(uint32_u *)(((char *)((void *)v10)) + 1432) = v33;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466dd8b0::vf21()
{
    uint32_t v1, v3, v9, v11, v13, v14, v15, v17, v18;
    struct s_144b6f8d0_32 *v2;
    uint128_t v4, v21, v23;
    float v5, v6;
    struct s_144b6f8d0_33 *v7;
    uint64_t v8, v22;
    struct s_144b6f8d0_34 *v10;
    struct s_144b6f8d0_35 *v12;
    struct s_144b6f8d0_36 *v16;
    void *v19;
    struct s_140d498f0_0 *v20;
    uint8_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x128_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0();
        return 1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        sub_144ecf9b0();
        return 1;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144ecf9b0();
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        sub_144ecf9b0();
        return 1;
    }
    v4 = sub_144b2fb60(this);
    v5 = this->f0x164_f32;
    v6 = as_f32((uint32_t)v4) - v5;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 0.05f) {
        this->f0x164_f32 = f32_fma(v6, 0.1f, v5);
        sub_144b783a0(this);
    }
    v7 = (struct s_144b6f8d0_33 *)this->f0x10_64;
    v8 = ((uint64_t)(sub_144e371c0(v7->f0x9c_32)));
    if ((*(uint8_t *)(v8 + 99) & 2) != 0) {
        sub_144ecf9b0();
        return 1;
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        sub_144ecf9b0();
        return 1;
    }
    v9 = this->f0x128_32;
    if (v9 == 0x1ffff) {
        sub_144ecf9b0();
        return 1;
    }
    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v11 & v10->f0x30_32) != 0) {
        sub_144ecf9b0();
        return 1;
    }
    if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0) {
        sub_144ecf9b0();
        return 1;
    }
    sub_144b75050(this, v7);
    sub_144b761a0(this, v7);
    if (__builtin_expect(!!(this->f0x2e0_32 != 2), 0)) {
        v12 = NULL;
    } else if (this->f0x1f4_32 == -1 || this->f0x1f8_32 == -1) {
        v12 = NULL;
    } else {
        v12 = (struct s_144b6f8d0_35 *)sub_144b72060(this);
        if (v12 != NULL) {
            v13 = v12->f0xd0_32;
            if ((v13 & 0x7ff) != 252) {
                v12 = NULL;
            } else if ((v13 & 0x1fc0000) != 0x140000) {
                sub_144b43e80(v12);
            } else {
                sub_144b52e20(v12);
            }
        }
    }
    if ((uint8_t)sub_144b763e0(this) != 0) {
        *(uint8_t *)(v8 + 98) = 1;
    }
    v14 = this->f0x128_32;
    if (v14 == 0x1ffff) {
        v15 = 80;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = v14 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) {
            v15 = 80;
        } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v15 = 80;
        } else {
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) {
                v15 = 80;
            } else {
                v15 = (uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156)) != 0 ? (uint32_t)20 : 80;
            }
        }
    }
    if ((uint32_t)sub_144dc06c0(this->f0x730_32) <= v15) {
        sub_144ecf9b0();
        return 1;
    }
    sub_144b74ee0(this);
    sub_144b70160(this);
    this->f0x730_32 = *(uint32_u *)&g_14abbef40;
    sub_144b721a0(this, ((struct s_140007b80_0 *)(&local_e8)));
    if (v12 == NULL) {
        v12 = (struct s_144b6f8d0_35 *)sub_144b72060(this);
        if (v12 == NULL) {
            sub_144ecf9b0();
            return 1;
        }
        if ((v12->f0xd0_32 & 0x7ff) != 252) {
            v20 = (struct s_140d498f0_0 *)sub_144dd79f0(v7->f0x9c_32);
            if (v20 == NULL) {
                sub_144ecf9b0();
                return 1;
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            sub_140d498f0(v20, ((struct s_14040bfb0_1 *)(&local_e8)), ((struct class_1461bf888 *)(local_b8)));
            sub_144ecf9b0();
            return 1;
        }
        v21 = local_e8;
        local_f8 = 0;
        v22 = (uint64_t)local_d8;
        v23 = 0;
    } else {
        v21 = local_e8;
        local_f8 = 0;
        v22 = (uint64_t)local_c8;
        v23 = 0;
    }
    *(uint128_u *)v22 = v21;
    sub_144b41170(v12, ((struct s_144b41170_1 *)(v22)), 1, v23, local_f8);
    sub_144ecf9b0();
    return 1;
}

int32_t class_1466dd8b0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x735_8 != 1) {
        if ((int32_t)a2 >= 0) {
            if (__builtin_expect(!!(a2 > 4), 0)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 1) {
                    sub_144b70a00(this);
                    return 0;
                }
                break;
            case 1:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_144b70d00(this);
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b70cc0(this);
                return 0;
            case 2:
                if (a3 == 2) {
                    sub_144b71700(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b71350(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b71330(this);
                return 0;
            case 3:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b71840(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b71730(this);
                return 0;
            case 4:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b71900(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b71890(this);
                return 0;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        this->f0x735_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        v1 = 0;
    }
    return v1;
}

int32_t class_1466dd8b0::vf28()
{
    uint32_t v1, v3, v4, v8, v11, v12, v13, v15, v20, v23, v24;
    struct s_144b6fd00_32 *v2;
    void *v5, *v7;
    struct s_144b6fd00_33 *v6;
    struct s_142d6e7d0_2 *v9;
    struct s_144b6fd00_34 *v10;
    struct s_140392f60_0 *v14;
    v256_t v16;
    uint64_t v17, v18, v21;
    struct s_140ba7ac0_0 *v19;
    struct s_144b6fd00_37 *v22;
    uint8_t local_58[52];

    v1 = this->f0x128_32;
    if (v1 == 0x1ffff) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        return 0;
    }
    v6 = (struct s_144b6fd00_33 *)this->f0x10_64;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        this->f0x290_8 = 0;
    }
    v7 = ((char *)((void *)this)) + 576;
    sub_142d6e090(((struct s_140f1b110_0 *)(v7)), v6, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
    v8 = this->f0x128_32;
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
            v9 = (struct s_142d6e7d0_2 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    sub_142d6e7d0(v7, v6, v9);
    v13 = v6->f0x9c_32;
    v14 = (struct s_140392f60_0 *)sub_144f664d0(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v16 = *(v256_u *)(((char *)((void *)v14)) + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v14)) + 56);
        *(v256_u *)local_58 = v16;
        sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), v6);
        sub_14062fb00(v14, 0, 1, local_58);
        v15 = v6->f0x9c_32;
    }
    v17 = sub_144fa1860(v15) + 3686;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
    v18 = sub_144fa1860(v6->f0x9c_32) + 3657;
    *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
    sub_144b70160(this);
    sub_144b70230(this);
    sub_144b70390(this, v6);
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v19 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        return 0;
    }
    v20 = this->f0x128_32;
    if (v20 == 0x1ffff) {
        v21 = 0;
    } else {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v23 = v20 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v21 = 0;
        } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
            v21 = 0;
        } else {
            v21 = v23 * v22->f0x8_32 + v22->f0x0_64;
        }
    }
    if ((uint8_t)sub_140ba7ac0(v19, ((void *)(v21))) != 0) {
        sub_1428377f0(v19, v6);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    return 0;
}

void class_1466dd8b0::vf31()
{
    struct s_144b6ff10_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_144b6ff10_34 *v4;
    void *v7;
    struct s_144b6ff10_35 *v8;
    struct s_1440f2080_0 *v9;
    struct s_144b6ff10_36 *v10;
    struct s_144b6ff10_37 *v11;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144b6ff10_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3656;
        *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfbfffeff;
        v3 = this->f0x128_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (struct s_144b6ff10_35 *)sub_144da6540(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                        if (v8 != NULL) {
                            v9 = (struct s_1440f2080_0 *)v8->f0x1070_64;
                            if (v9 != NULL) {
                                sub_1440f2080(v9, v1);
                            }
                        }
                    }
                }
            }
        }
        if ((this->f0x351_8 & 8) == 0) {
            sub_142d6f080(v1->f0x9c_32);
        }
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[8] = (void *)sub_144b17570;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        v10 = (struct s_144b6ff10_36 *)sub_144dd79f0(v1->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_144b6ff10_37 *)v10->f0x11e8_64;
            if (v11 != NULL) {
                v11->f0x2a90_32 = 0;
                v11->f0x2a94_64 = 0xbf800000bf800000;
                v11->f0x2a9c_32 = 0xbf800000;
                *(uint64_u *)(((char *)((void *)v11)) + 0x2aa0) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)((void *)v11)) + 0x2aa8) = 0xffffffff;
                v11->f0x2ab0_32 = 256;
                v11->f0x2ab4_16 = 0;
            }
        }
    }
    this->f0xdc_8 = this->f0xdc_8 + 1;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_144b70100;
    local_40 = (uint64_t)this;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)this;
    *(ptr_u *)&local_38[8] = (void *)sub_144b70120;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 528)));
    return;
}

void sub_144b70100(void *a1)
{
    struct s_144b70100_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_140a8efa0(((struct s_140a8efa0_0 *)(((char *)((void *)v1)) + 1504))); return;
}

uint64_t sub_144b70120(void *a1)
{
    struct s_144b70120_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1414a8b20_43 *)(*(ptr_u *)a1));
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x65c_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_14415a8c0(((struct s_14402e340_39 *)(((char *)((void *)v1)) + 1536)));
}

void sub_144b70160(struct class_1466dd8b0 *a1)
{
    struct s_144b70160_32 *v1;
    uint64_t v2, v4, v5, v9;
    uint32_t v3;
    struct s_144b70160_35 *v6;
    struct s_144b70160_36 *v7;
    struct s_144b70160_37 *v8;

    v1 = (struct s_144b70160_32 *)a1->f0x10_64;
    v2 = sub_144b707d0(a1);
    v3 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v4 = sub_1401ef030(v3, 0, 0);
        v5 = sub_144fa1860(v1->f0x9c_32) + 3656;
        *(uint64_u *)v5 = (*(uint64_u *)v5 & 0xfffffffffbffffff) | ((uint32_t)((uint8_t)v4 ^ 1) << 26);
        v6 = (struct s_144b70160_35 *)sub_144f01260(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v8 = (struct s_144b70160_37 *)sub_144f01260(*(uint32_u *)(v7->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v7->f0x8_32 + 156));
            if (v8 != NULL) {
                sub_140424490((uint16_t)v6->f0x10_32, (uint16_t)v8->f0x10_32, 0.7f); return;
            }
        }
    } else {
        v9 = sub_144fa1860(v3) + 3659;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfb;
    }
    return;
}

void sub_144b70230(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v7;
    struct s_144b70230_33 *v2;
    uint64_t v4, v5, v6;
    uint8_t local_60[24];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = ((uint64_t)(sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0)));
    local_48 = *(uint128_t *)(v4 + 112);
    if ((uint8_t)sub_144b70530(v1, &local_48) == 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x65c_8) == 0) {
            return;
        }
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)local_38 = local_60;
        *(ptr_u *)&local_38[8] = (void *)sub_144b70710;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)local_38;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)local_38 = local_60;
        *(ptr_u *)&local_38[8] = (void *)sub_144b705c0;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_60[8] = v7;
        *(uint64_u *)&local_60[16] = v4;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)local_38;
    }
    *(uint64_u *)(v6 + 24) = v5;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v6)));
    return;
}

void sub_144b70390(struct class_1466dd8b0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_144b70390_32 *v2;
    void *v5, *v7, *v8;
    struct s_144b70390_33 *v6;
    uint32_t local_2c;

    v1 = a1->f0x128_32;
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
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return;
    }
    v6 = (struct s_144b70390_33 *)sub_144da6540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (void *)v6->f0x10c0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + 32;
            if ((uint8_t)sub_144b70460(a1, ((uint64_t)(a2)), ((struct s_144b70460_2 *)(v8))) != 0) {
                local_2c = a1->f0x240_32;
                sub_142837f30(((struct s_142837830_0 *)(v8)), &local_2c);
            }
        }
    }
    return;
}

int32_t sub_144b70460(struct s_144b70460_0 *a1, uint64_t a2, struct s_144b70460_2 *a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v7;
    struct s_144b70460_32 *v3;

    if (((a3 == NULL) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 576;
    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(v1))) != 2) {
        v2 = a1->f0x128_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_143624a80(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a3->f0xc_8 == 1 && a3->f0x0_64 == a2), 0)) {
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (a3->f0x698_8 != 1) {
            return v7;
        }
        if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(v1))) != 2) {
            return v7;
        }
    }
    return 0;
}

int8_t sub_144b70530(uint32_t a1, void *a2)
{
    struct s_144b70530_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_28);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return *(float_u *)&g_14a950cc0 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

uint64_t sub_144b705c0(struct s_144b705c0_0 *a1)
{
    struct s_144b705c0_32 *v1;
    void *v2;
    uint64_t v3, v9, v12;
    v256_t v4;
    uint128_t v5, v6;
    struct s_144b705c0_33 *v7;
    struct s_144b705c0_34 *v8;
    struct s_144b705c0_35 *v10;
    struct s_144b705c0_36 *v11;
    uint8_t local_80[20];
    uint8_t local_68[64];

    v1 = (struct s_144b705c0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = ((char *)((void *)v1)) + 1536;
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x65c_8) == 0) {
        sub_14415a860(((struct s_14415a860_0 *)(v2)), 64);
    }
    *(uint32_u *)&local_80[16] = 0;
    sub_144b70730(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140003340_34 *)(local_80)));
    v3 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0)));
    v4 = *(v256_u *)(v3 + 64);
    *(v256_u *)&local_68[16] = *(v256_u *)(v3 + 80);
    *(v256_u *)local_68 = v4;
    v5 = *(uint128_t *)(v3 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_14415a940(((struct s_14415a860_0 *)(v2)), a1->f0x8_32, ((struct s_140c91f00_32 *)(local_80)), ((struct s_140050480_35 *)(local_68)));
    v7 = (struct s_144b705c0_33 *)a1->f0x10_64;
    v8 = (struct s_144b705c0_34 *)sub_144f01260(v7->f0x9c_32);
    if (v8 != NULL) {
        v9 = sub_14415a8f0(((struct s_14415a860_0 *)(v2)), v7);
        sub_14399b2f0((uint16_t)v8->f0x10_32, v1->f0x658_32, (uint8_t)v9);
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v11 = (struct s_144b705c0_36 *)sub_144f01260(*(uint32_u *)(v10->f0x0_64 + (v1->f0x128_32 & 0x1ffff) * v10->f0x8_32 + 156));
    if (__builtin_expect(!!(v11 != NULL), 1)) {
        v12 = sub_14415a8f0(((struct s_14415a860_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v11 = (struct s_144b705c0_36 *)sub_14399b2f0((uint16_t)v11->f0x10_32, v1->f0x658_32, (uint8_t)v12);
    }
    return (uint64_t)v11;
}

uint64_t sub_144b70710(void *a1)
{
    struct s_144b70710_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return sub_14415a8c0(((struct s_14402e340_39 *)(((char *)((void *)v1)) + 1536)));
}

void sub_144b70730(struct s_144b70730_0 *a1, struct s_145478e80_0 *a2, struct s_144b70730_2 *a3)
{
    uint64_t v1, v9;
    int32_t v2;
    void *v3;
    uint32_t v4, v7, v8;
    struct s_145478e80_0 *v5;
    struct s_144b70730_32 *v6;

    v1 = ((uint64_t)(sub_145478e80(a2, 0, 0)));
    v2 = a3->f0x10_32;
    a3->f0x10_32 = v2 + 1;
    v3 = ((char *)((void *)a3)) + ((int64_t)v2 << 3);
    *(uint64_u *)v3 = v1;
    v4 = a1->f0x128_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_145478e80_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = ((uint64_t)(sub_145478e80(v5, 0, 0)));
    a3->f0x10_32 = v2 + 2;
    *(uint64_u *)(((char *)(v3)) + 8) = v9;
    return;
}

int8_t sub_144b707d0(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v4, v11, v18;
    struct s_144b707d0_32 *v2;
    void *v5;
    struct s_144b707d0_33 *v6;
    uint128_t v7, v8, v9, v10, v13, v14, v16, v19, v22, v24;
    uint8_t v12;
    uint64_t v15;
    struct s_144b707d0_34 *v17;
    float v20, v21, v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x128_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_144b707d0_33 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v7 = v_fsub32x4(local_78, local_88);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) && (a1->f0x298_32 & 0xfffffffb) != 0) {
        return 0;
    }
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    v11 = movemask32x4(v_fcmp_oeq32x4(v10, 0));
    v12 = ~(uint8_t)v11;
    if ((v12 & 7) != 0) {
        v13 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
            v15 = ((uint64_t)(sub_144d9f7c0(v6->f0x9c_32)));
            if (v15 == 0) {
                return 0;
            }
            v16 = atan2f(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = (struct s_144b707d0_34 *)sub_144edcb10(((void *)(v15)));
            local_b8 = *(uint128_t *)v17;
            v18 = v17->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v18, 1,   &v19);
            v20 = as_f32((uint32_t)v16) - as_f32((uint32_t)v19);
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v22 = fmodf(v21 + v20, 6.2831855f);
            v23 = as_f32((uint32_t)v22) - v21;
            v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
            if (!(1.0f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)))) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_144b70a00(struct class_1466dd8b0 *a1)
{
    struct s_144b70a00_33 *v1;
    struct s_140f204e0_0 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v13;
    struct s_143857350_0 *v5;
    struct s_144b70a00_35 *v7;
    uint64_t v10;
    struct s_144b70a00_36 *v11;
    void *v14;
    struct s_144b70a00_37 *v15;
    struct s_144b70a00_38 *v16;
    struct s_1440f1df0_0 *v17;

    a1->f0x1f0_8 = 1;
    v1 = (struct s_144b70a00_33 *)a1->f0x10_64;
    sub_144b781c0(a1);
    v2 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140f204e0(v2);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a950d08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a950d08);
        if (*(uint32_u *)&g_14a950d08 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a950cd0))->ctor(0xd3937c9a);
            *(ptr_u *)&g_14a950cd0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_14a950d00 = 1;
            v3 = *(uint32_u *)&g_14a950cdc;
            if ((*(uint64_u *)&g_14a950cf0 | *(uint64_u *)&g_14a950ce0) == 0) {
                v4 = *(uint32_u *)&g_14a950cd8;
            } else {
                v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a950cf8))(&g_14a950ce0);
            }
            *(uint8_t *)&g_14a950d00 = (uint8_t)sub_1409d3e70(v4 + v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_144b78390);
            sub_1455db934(&g_14a950d08);
        }
    }
    if (*(uint8_t *)&g_14a950d00 == 1) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0 && (a1->f0xd0_32 & 0xfe000000) != 0x8000000) {
            v5 = (struct s_143857350_0 *)sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            if (v5 != NULL) {
                if ((uint8_t)sub_143857350(v5) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
                }
            }
        }
    }
    v6 = a1->f0x128_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                sub_144b783a0(a1);
                v9 = a1->f0x128_32;
                if (v9 == 0x1ffff) {
                    v10 = 0;
                } else {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v12 = v9 & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v11->f0x30_32) != 0) {
                        v10 = 0;
                    } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                        v10 = 0;
                    } else {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) {
                            v10 = 0;
                        } else {
                            v10 = (uint32_t)sub_144da28f0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                        }
                    }
                }
                sub_142837930(v1, v10);
                v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v16 = (struct s_144b70a00_38 *)sub_144da6540(*(uint32_u *)(v15->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v15->f0x8_32 + 156));
                if (v16 != NULL) {
                    v17 = (struct s_1440f1df0_0 *)v16->f0x1070_64;
                    if (v17 != NULL) {
                        sub_1440f1df0(v17, v1);
                        sub_144b78500(a1);
                    }
                }
            }
        }
    }
    sub_144b78600((uint16_t)a1->f0x350_32, v1);
    a1->f0x1a4_32 = (uint32_t)sub_144b78650(a1);
    if (0.5f > a1->f0xd8_f32) {
        a1->f0x164_32 = (uint32_t)sub_144b2fb60(a1);
    }
    a1->f0x6f0_32 = 0xbf800000;
    return;
}

void sub_144b70cc0(struct class_1466dd8b0 *a1)
{
    if (a1->f0x6a0_32 != -1) {
        a1->f0x6a0_32 = 0xffffffff;
    }
    if ((uint8_t)sub_144b776e0(a1) == 0) {
        sub_144b77b50(a1);
    }
    a1->f0x1f0_8 = 0;
    return;
}

int32_t sub_144b70d00(struct class_1466dd8b0 *a1)
{
    struct s_144b70d00_32 *v1;
    struct s_144b70d00_33 *v2;
    bool v3, v12;
    struct s_144b70d00_34 *v4, *v34;
    struct s_144b70d00_35 *v5, *v35;
    struct class_1465f6180 *v6;
    struct s_144b70d00_37 *v7;
    uint64_t v8, v9, v10, v11, v14, v19, v26, v32;
    uint32_t v13, v17, v18, v21, v22, v24, v27, v29, v30, v37, v38, v39;
    void *v15, *v31;
    struct s_144b70d00_36 *v16;
    struct s_144b70d00_39 *v20;
    struct s_144b70d00_38 *v23;
    uint8_t v25;
    struct s_144b70d00_40 *v28;
    struct s_144b70d00_41 *v33;
    struct s_144b70d00_42 *v36;
    uint128_t v40;
    uint8_t local_138[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_144b70d00_32 *)a1->f0x10_64;
    sub_144b74ee0(a1);
    if (__builtin_expect(!!((uint8_t)sub_144b74fd0(a1) != 0), 0)) {
        return 1;
    }
    v2 = (struct s_144b70d00_33 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 1)) {
        v4 = (struct s_144b70d00_34 *)v2->f0x11e8_64;
        if (v4 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0 && a1->f0x2e0_32 != 2) {
                v5 = (struct s_144b70d00_35 *)v2->f0x13b0_64;
                if (v5 != NULL) {
                    v6 = (struct class_1465f6180 *)a1->f0x720_64;
                    if (v6 == NULL) {
                        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
                        v8 = v7->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v8 == 0xfffffe) break;
                            v9 = (uint64_t)(uint32_t)v8 << 2;
                            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
                            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                            v12 = v8 == v11;
                            if (v8 == v11) {
                                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                                v14 = v7->f0x28_64 + v9;
                                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                                v15 = (void *)v7->f0x0_64;
                                if (v15 == NULL) break;
                                v6 = ((struct class_1465f6180 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                                if (v7->f0x18_64 != 0) {
                                    sub_14004c030(v7, v6);
                                }
                                ((struct class_1465f6180 *)(v6))->ctor();
                                a1->f0x720_64 = (uint64_t)v6;
                                goto L_b20;
                            }
                            v8 = v12 ? v8 : v11;
                        }
                        __trap("bp");
                    }
                    if (v6->f0x2034_32 == v5->f0x2034_32) goto L_b21;
                    v16 = (struct s_144b70d00_36 *)sub_144b72060(a1);
                    if (v16 == NULL) goto L_b21;
                    v17 = v16->f0xd0_32;
                    if ((v17 & 0x7ff) == 238) {
                        if ((v17 & 0x1fc0000) != 0x1c0000 || v16->f0x2d8_32 != 0) goto L_b21;
                    }
                L_b20:
                    sub_1405bc390(((struct s_14047f840_33 *)(v6)), v5, 0, 0xffffffff, 0);
                }
            }
        }
    }
L_b21:
    sub_144b75050(a1, v1);
    sub_144b721a0(a1, ((struct s_140007b80_0 *)(&local_118)));
    if (a1->f0x2e0_32 != 2) {
        if (!v3) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(&local_118)), ((struct class_1461bf888 *)(local_c8)));
            v18 = a1->f0x718_32;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_14183eea0_39 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 != NULL) {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                        v22 = v20->f0x30_32;
                        if ((v21 & v22) == v22 && v20->f0x0_64 != 0) {
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                            sub_144b75ef0(a1, local_e8);
                            sub_1405bd470(v2, local_e8, 0, ((struct class_1461bf888 *)(local_c8)));
                        }
                    }
                }
            }
        }
    } else {
        v23 = (struct s_144b70d00_38 *)sub_144b72060(a1);
        if (v23 != NULL) {
            if ((v23->f0xd0_32 & 0x7ff) == 252) {
                local_d8 = local_118;
                sub_144b41170(((struct s_14183eea0_39 *)(v23)), ((struct s_144b41170_1 *)(&local_d8)), 1, 0.0, 0);
                if (a1->f0x200_8 != 0 || a1->f0x201_8 == 1) {
                    v24 = v23->f0x4a8_32;
                    v25 = v24 == a1->f0x1f4_32;
                } else {
                    v25 = 0;
                }
                if (v23->f0x508_8 != v25) {
                    v23->f0x508_8 = v25;
                }
                sub_144b75c70(a1, v23);
                if ((uint8_t)sub_144b43950(v23) != 0 && v23->f0x5e3_8 == 0) {
                    sub_144b43d90(((struct s_14183eea0_39 *)(v23)), 0, 0xffffffff, 0);
                }
                v26 = sub_144b75d90(a1, v1, v2);
                sub_144b531c0(((struct s_14183eea0_39 *)(v23)), sub_144b75e70(a1, (uint8_t)v26));
            }
        }
    }
    v27 = a1->f0x128_32;
    if (v27 != 0x1ffff) {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = v27 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) == 0) {
            if ((v30 & 0x7fe0000) == (v27 & 0xfffe0000)) {
                v31 = (void *)v28->f0x0_64;
                if (((v31 == NULL) | v3) == 0) {
                    v32 = v29 * v28->f0x8_32;
                    if (a1->f0x2e0_32 == 2) {
                        v33 = (struct s_144b70d00_41 *)sub_144b72060(a1);
                        if (v33 == NULL || (v33->f0xd0_32 & 0x1fc07ff) != 0x400fc) goto L_b52;
                    }
                    v34 = (struct s_144b70d00_34 *)v2->f0x11e8_64;
                    if (v34 != NULL) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                        if ((uint8_t)sub_145156580(v34->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v34->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
                            v35 = (struct s_144b70d00_35 *)v2->f0x13b0_64;
                            if (v35 != NULL) {
                                local_108 = *(uint128_t *)(((char *)(v31)) + v32 + 112);
                                sub_144dc3790(&local_108, local_f8);
                                *(uint128_u *)local_138 = 0;
                                sub_145419b90(v35, ((struct s_140642130_1 *)(local_f8)), 0, local_c8, *(uint64_u *)local_138, __unset(stack_30), 0xffffffff, 0);
                                sub_1451b9ca0(((char *)((void *)a1)) + 464, local_c8);
                            }
                        }
                    }
                }
            }
        }
    }
L_b52:
    sub_144b72c20(a1);
    sub_144b761a0(a1, v1);
    if ((uint8_t)sub_144b763e0(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144b74d40(a1) != 0) {
        a1->f0x734_8 = 1;
    }
    v36 = (struct s_144b70d00_42 *)sub_144b72060(a1);
    if (v36 == NULL) {
        return 0;
    }
    v37 = v36->f0xd0_32;
    v38 = v37 & 0x7ff;
    if (v38 != 252) {
        v39 = a1->f0x2e0_32;
        if (v39 > 1) {
            if (v39 != 4) {
                return 0;
            }
            if (!v3) {
                sub_1419f18e0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1632)));
            }
        } else {
            if (v38 != 238) {
                if ((int32_t)(v37 << 21) >> 21 != 199) {
                    return 0;
                }
            }
            if ((v37 & 0x1fc0000) != 0x1c0000 && v38 == 238 && a1->f0xd0_32 < 0x2000000) {
                return 0;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144b76430)(a1, v1,   &v40);
            VCALL(v36, 143)(v36, v1, v40, 0, 0);
        }
    } else {
        if ((uint8_t)sub_144b43950(v36) != 0 && v36->f0x5e3_8 != 0) {
            return 0;
        }
        if ((uint8_t)sub_144b72ba0(a1, v36) == 0) {
            sub_144b71db0(a1);
        } else {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return 0;
}

void sub_144b71330(struct class_1466dd8b0 *a1)
{
    if ((a1->f0xd0_32 & 0xfe000000) == 0x2000000) {
        a1->f0x72c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_144b71350(struct class_1466dd8b0 *a1)
{
    struct s_144b71350_32 *v1;
    struct s_144b71350_33 *v2;
    uint8_t v3, v8;
    uint64_t v4, v5, v6, v10;
    uint32_t v7, v12;
    struct s_144b71350_34 *v9;
    struct s_144b71350_35 *v11;
    struct s_144b71350_36 *v13, *v15;
    struct s_144b71350_37 *v14;
    bool v16;
    uint8_t local_d8[16];
    uint8_t local_c8[92];

    v1 = (struct s_144b71350_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144b71930(a1, v1) == 0), 0)) {
        v2 = (struct s_144b71350_33 *)sub_144dd79f0(v1->f0x9c_32);
        v3 = (uint8_t)sub_1451565c0(a1->f0x6a0_32, a1->f0x6b8_32);
        if (__builtin_expect(!!(v3 == 0 || v2 == NULL), 0)) {
            v4 = __clobbered_rcx;
        } else {
            v5 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1632)));
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) goto L_b10;
        }
        if (v3 == 0) {
            v6 = (v4 & 0xffffffffffffff00) | 1;
            if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
                v4 = v6;
            } else {
                v4 = (v4 & 0xffffffffffffff00) | (a1->f0xca_8 & 1);
            }
        L_b10:
            v7 = (int32_t)a1->f0xd0_32 >> 25;
            if (__builtin_expect(!!(v7 != 1), 0)) {
                v8 = (uint8_t)v4 & (v7 == 3);
            } else {
                v8 = v4;
            }
            if (v8 != 0) {
                if ((uint8_t)sub_140005970((v4 & 0xffffffffffffff00) | a1->f0x3f0_8) == 0) {
                    if (a1->f0xd4_f32 > *(float_u *)&g_14a950ccc) {
                        if ((uint8_t)sub_144b71bc0(a1) != 0) {
                            sub_144b71db0(a1);
                        }
                    }
                } else {
                    sub_144b71db0(a1);
                }
            }
        }
        if ((a1->f0xd0_32 & 0xfe000000) == 0x6000000 || a1->f0xd4_f32 > 0.25f) {
            if ((uint8_t)sub_144b72050(a1) != 0) {
                if ((a1->f0xd0_32 & 0xfe000000) == 0x2000000 && a1->f0x2e0_32 == 2) {
                    v9 = (struct s_144b71350_34 *)sub_144b72060(a1);
                    if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 252) {
                        sub_144b43d90(v9, 0, 0xffffffff, 0);
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                    }
                }
                v10 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
            }
        }
        if (a1->f0x2e0_32 == 2) {
            v11 = (struct s_144b71350_35 *)sub_144b72060(a1);
            if (v11 != NULL) {
                v12 = v11->f0xd0_32;
                if ((v12 & 0x7ff) == 252) {
                    if ((v12 & 0x1fc0000) == 0x200000 && v2 != NULL && v11->f0x3c8_32 != -1) {
                        v13 = (struct s_144b71350_36 *)v2->f0x11e8_64;
                        if (v13 != NULL) {
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                            if ((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
                                v14 = (struct s_144b71350_37 *)v2->f0x13b0_64;
                                if (v14 != NULL && (v14->f0x2030_8 & 0x10) != 0) {
                                    sub_144b720e0(a1, v11);
                                }
                            }
                        }
                    }
                    v15 = (struct s_144b71350_36 *)v2->f0x11e8_64;
                    v16 = v15 == NULL;
                    if (!v16) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                        if ((uint8_t)sub_145156580(v15->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
                            if (v15->f0x2a70_8 == 1) {
                                if (((int32_t)v15->f0x2a20_32 < 0 || v15->f0x2a28_8 == 1) && ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 0x2a30))) & 7) == 0 || (int32_t)v15->f0x2a4c_32 < 0 || (int32_t)v15->f0x2a44_32 < 0 || v15->f0x2a50_8 != 0)) goto L_b47;
                            }
                            sub_144b721a0(a1, ((struct s_140007b80_0 *)(local_d8)));
                            sub_144b41170(v11, ((struct s_144b41170_1 *)(local_d8)), 1, 0.0, 0);
                        }
                    }
                L_b47:
                    sub_144b72b70(a1, v11);
                    if ((uint8_t)sub_144b43950(((struct class_146628a10 *)(v11))) == 0) {
                        sub_144b72ba0(a1, ((struct class_146628a10 *)(v11)));
                    } else if (!v16) {
                        if (v15->f0x2a28_8 == 1 && v15->f0x2a29_8 == 1) {
                            sub_144b43d90(v11, 0, 0xffffffff, 0);
                            a1->f0xca_8 = a1->f0xca_8 | 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                        }
                    }
                }
            }
        }
        sub_144b72c20(a1);
        a1->f0x290_8 = (uint8_t)sub_144b72eb0(v1, v2);
        sub_144b72f30(a1->f0x734_8, v1);
        sub_144b72f80(a1, v1);
        return;
    }
    v10 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_144b71700(struct class_1466dd8b0 *a1)
{
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 528)));
    a1->f0x734_8 = 0;
    return;
}

void sub_144b71730(struct class_1466dd8b0 *a1)
{
    struct s_144b71730_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9, *v10;
    struct s_144b71730_33 *v13;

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
            v11 = a1->f0x128_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v10))->ctor(((void *)(v12)), 0x1000002, 1.5f);
            sub_144b34870(((struct class_1466d7400 *)(v10)), a1->f0x240_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b71840(struct class_1466dd8b0 *a1)
{
    struct s_140f204e0_0 *v1;

    if ((uint8_t)sub_144b71930(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return;
    }
    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140f204e0(v1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_144b71890(struct class_1466dd8b0 *a1)
{
    uint32_t v1;
    uint8_t local_228[392];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    *(uint32_u *)&local_228[388] = 0x40a00000;
    v1 = *(uint32_u *)&local_228[184];
    if ((~v1 & 0x1000010) != 0) {
        *(uint32_u *)&local_228[184] = v1 | 0x1000010;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_144b71900(struct class_1466dd8b0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

int32_t sub_144b71930(struct class_1466dd8b0 *a1, struct s_144b71930_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10, v18;
    struct s_144b71930_32 *v2;
    void *v5;
    struct s_144b71930_33 *v6;
    struct s_144e2d5a0_0 *v8;
    struct s_144b71930_34 *v9;
    uint128_t v11, v14, v16, v19, v20, v21;
    float v12, v13, v15, v22, v23;
    struct s_144b71930_35 *v17;
    struct s_144b71930_36 *v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) != 2) {
        return 0;
    }
    v6 = (struct s_144b71930_33 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        v7 = v1;
    } else {
        v8 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v6);
        if (as_f32((uint32_t)sub_144e2d5a0(v8, ((struct s_1400016d0_33 *)(v6->f0x8_64 & 0xfffffffffffffff0)), &local_98, 0, 0)) > 0.101f) {
            return 0;
        }
        v7 = a1->f0x128_32;
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = v7 & 0x1ffff;
    v11 = sub_140a00000(*(uint32_u *)(v9->f0x0_64 + v9->f0x8_32 * v10 + 156));
    v12 = as_f32((uint32_t)sub_144f7b090(a1->f0x140_32, a1->f0x144_32)) - as_f32((uint32_t)v11);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    if (0.523f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
        v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_78 = *(uint128_t *)(v17->f0x0_64 + v17->f0x8_32 * v10 + 112);
        sub_144dc3790(&local_78, &local_98);
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v18 = ((uint64_t)&local_98 & 0xffffffffffffff00) | 1;
        v19 = v_fsub32x4(local_98, local_68);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        if (0.75f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)))) {
            return v18;
        }
        v24 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_14589a4e0(a2->f0x9c_32, ((void *)(v10 * v24->f0x8_32 + v24->f0x0_64))) != 0) {
            return v18;
        }
    }
    return 0;
}

int8_t sub_144b71bc0(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v4, v13;
    struct s_144b71bc0_32 *v2;
    void *v5;
    struct s_140e8d610_0 *v6;
    uint128_t v7, v8, v9, v12, v14;
    float v10, v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL || (a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        return 0;
    }
    if (a1->f0x734_8 != 0 || (a1->f0x351_8 & 0x10) != 0) {
        return 0;
    }
    v6 = (struct s_140e8d610_0 *)a1->f0x10_64;
    local_78 = *(uint128_t *)(((char *)(v5)) + v2->f0x8_32 * v3 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v7 = v_fsub32x4(local_58, local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    if ((uint8_t)sub_144b74ea0(a1) != 0) {
        if (1.75f > as_f32((uint32_t)v12)) {
            return 0;
        }
    }
    if ((uint8_t)sub_140e8d610(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))) == 0) {
        v13 = 0x41000000;
    } else if ((uint8_t)sub_140e8d610(v6) != 0) {
        v13 = 0x41c80000;
    } else {
        v13 = 0x41000000;
    }
    v14 = sub_14541e760(v12, 7.0f, 25.0f, 7.0f, v13, 1);
    return a1->f0xd4_f32 > as_f32((uint32_t)v14);
}

void sub_144b71db0(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v5, v9, v12, v13;
    struct s_14529f360_0 *v2;
    uint64_t v3, v7, v8, v14;
    struct s_144b71db0_33 *v4;
    uint128_t v6;
    struct s_145224ba0_1 *v10;
    struct s_144b71db0_34 *v11;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x351_8 & 0x10) != 0) {
        v3 = ((uint64_t)(sub_144d9f7c0(v1)));
        if (v3 != 0) {
            v4 = (struct s_144b71db0_33 *)sub_144ecfea0(((void *)(v3)));
            local_508 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_508, v5, 1,   &v6);
            *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
            *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_4f8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
            v7 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_4d8[112] = 0;
            *(uint64_u *)&local_4d8[136] = v7;
            *(uint64_u *)&local_4d8[120] = 0;
            *(uint32_u *)&local_4d8[160] = 0xbf800000;
            *(uint32_u *)&local_4d8[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v6);
            sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1632)), ((struct class_1461bf888 *)(local_428)));
            v8 = (uint64_t)local_398;
            ((struct class_14641c458 *)((struct class_14641c458 *)v8))->dtor();
            return;
        }
    }
    v9 = a1->f0x128_32;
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
            v10 = (struct s_145224ba0_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
    v14 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4d8[112] = 0;
    *(uint64_u *)&local_4d8[136] = v14;
    *(uint64_u *)&local_4d8[120] = 0;
    *(uint32_u *)&local_4d8[160] = 0xbf800000;
    *(uint32_u *)&local_4d8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), v10);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_4f8)), 0.65449846f);
    sub_14092a020(((struct class_1466e16d8 *)(local_4f8)), 0.5f);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1632)), ((struct class_1461bf888 *)(local_428)));
    v8 = (uint64_t)local_398;
    ((struct class_14641c458 *)((struct class_14641c458 *)v8))->dtor();
    return;
}

int8_t sub_144b72050(struct class_1466dd8b0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144b74170(a1) ^ 1;
    return v1;
}

void *sub_144b72060(struct class_1466dd8b0 *a1)
{
    struct s_144b72060_32 *v1;

    if (a1->f0x2e0_32 != 2) {
        v1 = (struct s_144b72060_32 *)sub_140d49190(*(uint32_u *)(a1->f0x10_64 + 156), 1);
        if (v1 != NULL) {
            if ((uint8_t)sub_1406d3bd0(*(uint32_u *)(((char *)((void *)v1)) + 376), a1->f0x6a0_32) != 0) {
                return (void *)v1;
            }
        }
    } else {
        v1 = (struct s_144b72060_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 252) {
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_144b720e0(struct class_1466dd8b0 *a1, struct s_144b720e0_1 *a2)
{
    int32_t v1;
    struct s_144b720e0_32 *v2;
    void *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    uint64_t v5;

    v1 = a2->f0x3c8_32;
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_144b720e0_32 *)a2->f0x528_64;
    if (v2 != NULL && v1 < (int32_t)((uint32_t)v2->f0x8_16 - 1)) {
        v3 = ((char *)((void *)a1)) + 320;
        v4 = *(uint128_t *)v3;
        v5 = v2->f0x0_64 + (int64_t)v1 * 80;
        v6 = v_fsub32x4(*(uint128_t *)(v5 + 80), *(uint128_u *)v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, v4)) & 7) != 0) {
            *(uint128_t *)v3 = v11;
        }
    }
    return;
}

uint64_t sub_144b721a0(struct class_1466dd8b0 *a1, struct s_144b721a0_1 *a2)
{
    uint64_t rbp;
    int32_t v1, v3, v14, v42, v48, v50, v58, v59, v60, v62, v64, v67, v68, v69, v72, v73, v81;
    struct s_144b721a0_32 *v2;
    struct s_144b721a0_33 *v4;
    struct s_144b721a0_34 *v5;
    uint64_t v6, v8, v18, v46, v49, v63, v65;
    struct s_144b721a0_36 *v7;
    int8_t v9, v10, v51, v74, v75, v77, v84, v88, v89, v90, v91;
    struct s_144b721a0_35 *v11;
    uint128_t v12, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v41, v47, v52, v53, v54, v80, v86, v87;
    struct s_144b721a0_37 *v13;
    struct s_144b721a0_38 *v15;
    bool v16;
    struct s_144b721a0_39 *v17, *v19;
    struct s_144b721a0_40 *v20;
    struct s_140079270_0 *v21;
    void *v23, *v40, *v79;
    struct s_144b721a0_41 *v43;
    struct s_144b721a0_42 *v44, *v45;
    float v55, v56, v57;
    struct s_144b721a0_43 *v61;
    struct s_144b721a0_44 *v66;
    struct s_140e8d610_0 *v70;
    struct s_144b721a0_45 *v71;
    struct s_144b721a0_46 *v76;
    struct s_144b721a0_47 *v78;
    v256_t v82, v83, v85;
    struct s_14091a020_0 *v92;
    uint8_t local_2de;
    uint8_t local_2dd;
    uint8_t local_2dc;
    uint8_t local_2db;
    uint8_t local_2da;
    uint8_t local_2d9;
    uint8_t local_2d8;
    uint8_t local_2d7;
    uint8_t local_2d6;
    uint8_t local_2d5[25];
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint8_t local_2a8[80];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[92];
    uint8_t local_178[168];

    v1 = a1->f0x128_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0), 1)) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (__builtin_expect(!!(v2->f0x0_64 != 0), 1)) {
                    v4 = (struct s_144b721a0_33 *)a1->f0x10_64;
                    *(ptr_u *)&local_2d5[5] = a2;
                    v5 = (struct s_144b721a0_34 *)sub_144dd79f0(v4->f0x9c_32);
                    if (__builtin_expect(!!(v5 == NULL), 0)) {
                        v6 = *(uint64_u *)&g_14a954e40;
                        v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_2d5[5]));
                        v8 = *(uint64_u *)&g_14a954e48;
                    } else {
                        sub_144b73830(a1, local_2d5, &local_2d6, &local_2d7, ((uint64_t)(&local_2d8)));
                        v9 = local_2d6;
                        v10 = *(uint8_t *)local_2d5;
                        sub_144b739e0(a1, ((struct s_140341340_1 *)(local_2a8)), (uint32_t)(((uint64_t)local_2d5 & 0xffffffffffffff00) | v10), (uint32_t)((rbp & 0xffffffffffffff00) | v9), ((uint64_t)(&local_2bc)));
                        if (__builtin_expect(!!((int8_t)a1->f0x350_8 >= 0), 1)) {
                            v11 = (struct s_144b721a0_35 *)v5->f0x11e8_64;
                            if (v11 == NULL) {
                                v12 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                            } else {
                                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_208))->ctor_5();
                                if ((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_208[64], *(uint32_u *)&local_208[88]) == 0) {
                                    v12 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                                } else {
                                    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 5712), *(uint128_u *)(((char *)((void *)v11)) + 0x27a0));
                                }
                            }
                            v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v14 = a1->f0x128_32 & 0x1ffff;
                            v15 = (struct s_144b721a0_38 *)sub_144dd7540(*(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * v14 + 156));
                            v16 = v15 == NULL;
                            if (v16) {
                                v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v18 = v17->f0x8_32 * v14 + v17->f0x0_64;
                            } else {
                                v18 = v15->f0x8e8_64;
                                if (((v18 == 0) | ((v15->f0x11_8 & 8) == 0)) == 1) {
                                    v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v18 = v19->f0x8_32 * v14 + v19->f0x0_64;
                                }
                            }
                            v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v21 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * v14 + 156));
                            local_238 = *(uint128_t *)(v18 + 112);
                            sub_144dc3790(&local_238, &local_2b8);
                            if (v16) {
                                v22 = local_2b8;
                            } else {
                                v23 = (void *)v15->f0x898_64;
                                v22 = local_2b8;
                                if (((v23 != NULL) & (v15->f0x10_8 >> 5)) == 1) {
                                    local_248 = *(uint128_t *)(((char *)(v23)) + 112);
                                    sub_144dc3790(&local_248, local_208);
                                    v24 = *(uint128_t *)(((char *)(v23)) + 80);
                                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                    v28 = rsqrtps(v27);
                                    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                                    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v29);
                                    v31 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v29);
                                    v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
                                    v33 = v_fadd32x4(v31, v32);
                                    v34 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v29, v33, 2, 1, 5, 7), 2, 1, 4, 6);
                                    v35 = v_shuffle32x4(v_fmul32x4(v34, v_fsub32x4(v22, *(uint128_u *)local_208)), 0, 0, 1, 2, 7);
                                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    v38 = (uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) == 0.0f), 0, 32) & 0x3f800000);
                                    v22 = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v22);
                                    local_2b8 = v22;
                                }
                            }
                            v39 = sub_144b73c50(a1, v10, v9);
                            a1->f0x1a4_32 = v39;
                            v40 = ((char *)((void *)a1)) + 576;
                            v41 = *(uint64_u *)&g_14a954e48;
                            *(v256_u *)&local_2a8[48] = zext256_64(*(uint64_u *)&g_14a954e40);
                            v42 = (uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(v40)));
                            local_2d9 = v42 == 1;
                            local_2da = v42 == 2;
                            if (__builtin_expect(!!(local_2d7 == 1), 1)) {
                                if (v42 != 2) {
                                    v39 = insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), 0.5f)), 0, 32);
                                } else {
                                    v39 = insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), 0.25f)), 0, 32);
                                }
                            }
                            v43 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v44 = (struct s_144b721a0_42 *)sub_144da10f0(*(uint32_u *)(v43->f0x0_64 + v14 * v43->f0x8_32 + 156));
                            if (v44 != NULL) {
                                v45 = (struct s_144b721a0_42 *)sub_144f3ea40(((struct class_146628a10 *)(v44->f0x650_64)), 221);
                                if (v45 != NULL) {
                                    v39 = (uint128_t)as_u32(f32_max_x86(v45->f0x178_f32, as_f32((uint32_t)v39)));
                                }
                            }
                            *(uint128_u *)&local_208[12] = local_2b8;
                            local_2db = a1->f0x3a8_8;
                            if (v21 == NULL) {
                                local_2de = 1;
                            } else {
                                local_2de = (uint8_t)sub_144eea730(v21, 1, 0);
                            }
                            v46 = sub_144ead8e0(v4, 0);
                            v47 = *(uint64_u *)&local_2a8[8];
                            v48 = a1->f0x350_32;
                            *(v256_u *)&local_2a8[16] = zext256_64(*(uint64_u *)local_2a8);
                            v49 = sub_140005970(v48);
                            v50 = local_2bc;
                            local_2dd = v49;
                            v51 = (uint8_t)sub_140a422f0(v50);
                            local_258 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                            sub_144dc3790(&local_258, &local_218);
                            sub_144b73cd0(a1, &local_228);
                            v52 = v_fsub32x4(local_228, local_218);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                            v56 = as_f32(rsqrtss(as_u32(v55)));
                            v57 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32)));
                            if (!(v57 > as_f32((uint32_t)sub_144b73100(a1)))) {
                                v58 = 0;
                            } else if (a1->f0x408_8 != 1) {
                                v58 = 0;
                            } else {
                                v58 = (uint32_t)sub_1403fbfb0(v4, 1);
                            }
                            v59 = v4->f0x9c_32;
                            *(uint32_u *)&local_2d5[21] = v58;
                            local_2dc = v46;
                            v60 = (uint8_t)v46 == 0 ? (uint32_t)v51 : (v51 != 1 ? (uint32_t)v51 : 2);
                            v61 = (struct s_144b721a0_43 *)sub_144d9f7c0(v59);
                            if (v61 == NULL) {
                                v62 = v51;
                            } else {
                                v62 = (uint8_t)sub_144f14c70(v61->f0x14_32, 1) == 0 ? (uint32_t)v51 : 5;
                            }
                            v63 = sub_142d6f0b0(((struct s_140f1b110_0 *)(v40)));
                            *(uint32_u *)&local_2d5[17] = v63;
                            v64 = a1->f0x128_32;
                            if (v64 == 0x1ffff) {
                                v65 = 0;
                            } else {
                                v66 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v67 = v64 & 0x1ffff;
                                v68 = *(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2));
                                if ((~v68 & v66->f0x30_32) != 0) {
                                    v65 = 0;
                                } else if ((v68 & 0x7fe0000) != (v64 & 0xfffe0000)) {
                                    v65 = 0;
                                } else {
                                    v65 = v67 * v66->f0x8_32 + v66->f0x0_64;
                                }
                            }
                            if ((uint32_t)((uint64_t)v51 - 1) > 1) {
                                *(uint32_u *)&local_2d5[1] = 0;
                            } else {
                                *(uint32_u *)&local_2d5[1] = (uint32_t)sub_1451a5790(v4);
                            }
                            if ((uint8_t)sub_140e8d610(v4) != 0) {
                                v69 = a1->f0x128_32;
                                if (v69 == 0x1ffff) {
                                    v70 = NULL;
                                } else {
                                    v71 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v72 = v69 & 0x1ffff;
                                    v73 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2));
                                    if ((~v73 & v71->f0x30_32) != 0) {
                                        v70 = NULL;
                                    } else if ((v73 & 0x7fe0000) != (v69 & 0xfffe0000)) {
                                        v70 = NULL;
                                    } else {
                                        v70 = (struct s_140e8d610_0 *)(v72 * v71->f0x8_32 + v71->f0x0_64);
                                    }
                                }
                                if ((uint8_t)sub_140e8d610(v70) != 0) {
                                    v74 = 1;
                                    v75 = 1;
                                    goto L_b56;
                                }
                            }
                            if ((uint8_t)sub_144e725b0(v4->f0x9c_32) == 0) {
                                v74 = 0;
                                v75 = 0;
                            } else {
                                v76 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v74 = (uint8_t)sub_144e52860(*(uint32_u *)(v76->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v76->f0x8_32 + 156));
                                v75 = 0;
                            }
                        L_b56:
                            if ((uint8_t)sub_140efffe0(v4) != 0) {
                                v77 = 1;
                            } else {
                                v78 = (struct s_144b721a0_47 *)sub_144dd79f0(v4->f0x9c_32);
                                if (v78 == NULL) {
                                    v77 = 0;
                                } else {
                                    v79 = (void *)v78->f0x11e8_64;
                                    if (v79 == NULL) {
                                        v77 = 0;
                                    } else {
                                        v80 = *(uint128_t *)(((char *)(v79)) + 144);
                                        v81 = (uint32_t)v_fcmp_ole32x4(0, v80) & (uint32_t)v_fcmp_olt32x4(v80, 0x3fa00000);
                                        v77 = (uint8_t)v81 & 1;
                                    }
                                }
                            }
                            v82 = *(v256_u *)&local_2a8[48];
                            v83 = *(v256_u *)&local_2a8[16];
                            v84 = *(uint32_u *)&local_2d5[21];
                            *(uint32_u *)local_178 = *(uint32_u *)&local_2d5[17];
                            v85 = v_shuffle64x4(concat256_128(v47, trunc128_256(v83)), concat256_128(v41, trunc128_256(v82)), 0, 4, 2, 6);
                            v86 = *(uint128_u *)&local_208[12];
                            *(v256_u *)&local_178[4] = v_shuffle64x4(v85, v85, 0, 2, 1, 3);
                            v87 = *(uint128_u *)local_208;
                            *(uint32_u *)&local_178[36] = v51;
                            *(uint32_u *)&local_178[40] = v60;
                            *(uint32_u *)&local_178[44] = 4;
                            *(uint32_u *)&local_178[48] = v62;
                            *(uint128_u *)&local_178[52] = v87;
                            *(uint128_u *)&local_178[64] = v86;
                            *(uint128_t *)&local_178[80] = v_fadd32x4(v22, v12);
                            *(uint8_t *)&local_178[108] = 0;
                            *(uint32_u *)&local_178[96] = v39;
                            *(uint64_u *)&local_178[100] = 0xbf80000000000000;
                            *(uint32_u *)&local_178[109] = 0;
                            *(uint16_u *)&local_178[113] = 257;
                            *(uint8_t *)&local_178[115] = v84;
                            *(uint8_t *)&local_178[116] = local_2dd;
                            *(uint8_t *)&local_178[117] = local_2db;
                            v88 = local_2de;
                            *(uint8_t *)&local_178[118] = 0;
                            *(uint8_t *)&local_178[119] = v88;
                            *(uint8_t *)&local_178[120] = 1;
                            *(uint8_t *)&local_178[125] = 0;
                            *(uint32_u *)&local_178[121] = 0;
                            v89 = local_2d8;
                            *(uint8_t *)&local_178[126] = local_2d9;
                            *(uint8_t *)&local_178[127] = local_2da;
                            v90 = *(uint32_u *)&local_2d5[1];
                            *(uint8_t *)&local_178[128] = v74;
                            *(uint8_t *)&local_178[129] = v75;
                            *(uint8_t *)&local_178[130] = v90;
                            *(uint8_t *)&local_178[131] = v77;
                            v91 = local_2dc;
                            *(uint16_u *)&local_178[132] = 0;
                            *(uint8_t *)&local_178[134] = v89;
                            *(uint8_t *)&local_178[135] = v91;
                            v92 = ((struct s_14091a020_0 *)(*(ptr_u *)&local_2d5[5]));
                            *(uint64_u *)&local_178[136] = 0;
                            *(uint64_u *)&local_178[144] = v65;
                            *(uint128_u *)&local_178[152] = 0;
                            v7 = (struct s_144b721a0_36 *)sub_14091a020(v92, v4, ((struct s_14091a020_2 *)(local_178)), ((char *)((void *)a1)) + 1832);
                            return (uint64_t)v7;
                        }
                        v6 = *(uint64_u *)local_2a8;
                        v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_2d5[5]));
                        v8 = *(uint64_u *)&local_2a8[8];
                    }
                    v7->f0x0_64 = v6;
                    v7->f0x8_64 = v8;
                    return (uint64_t)v7;
                }
            }
        }
    }
    v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_14aaf3fa0));
    a2->f0x0_64 = *(uint64_u *)&g_14aaf3f98;
    a2->f0x8_64 = (uint64_t)v7;
    return (uint64_t)v7;
}

uint64_t sub_144b72b70(struct class_1466dd8b0 *a1, struct s_144b72b70_1 *a2)
{
    uint8_t v1, v2;

    v1 = a2->f0x2d0_8 & 0x10;
    v2 = v1 | ((uint8_t)sub_144b71bc0(a1) << 5) | 0xc;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144b52e50)(a2, v2)));
}

int8_t sub_144b72ba0(struct class_1466dd8b0 *a1, struct s_144b72ba0_1 *a2)
{
    uint32_t v1, v2;
    uint8_t local_88[104];

    v1 = a2->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 <= 13 && ((uint32_t)8238 >> (v2 & 0x1f)) & 1) {
        sub_144b73200(a1, ((struct s_144b73200_1 *)(local_88)), a2);
        sub_144b43ad0(((struct s_14183eea0_39 *)(a2)), ((struct s_144b43ad0_1 *)(local_88)));
    }
    return (v2 == 13) | (((v1 & 0x1f80000) == 0x80000) | ((v1 & 0x1ec0000) == 0x40000));
}

void sub_144b72c20(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b72c20_32 *v2;
    void *v5, *v6, *v11;
    uint128_t v7, v9, v10, v13, v14, v15;
    float v8, v12;
    struct s_144b72c20_33 *v16;
    struct s_142ab2300_2 *v17;
    struct s_144b72c20_34 *v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    if ((a1->f0x350_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x128_32;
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
    v6 = (void *)a1->f0x10_64;
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return;
    }
    v7 = sub_144b73100(a1);
    v8 = f32_max_x86(*(float_u *)&g_14a950cb8, as_f32((uint32_t)v7));
    v9 = sub_144b73100(a1);
    v10 = *(uint128_t *)(((char *)(v6)) + 112);
    v11 = ((char *)((void *)a1)) + 1440;
    v12 = f32_max_x86(*(float_u *)&g_14a950cbc, as_f32((uint32_t)v9));
    local_c8 = v10;
    sub_144dc3790(&local_c8, &local_88);
    local_d8 = *(uint128_t *)(((char *)(v5)) + v2->f0x8_32 * v3 + 112);
    sub_144dc3790(&local_d8, &local_98);
    v13 = v_fsub32x4(local_98, local_88);
    local_e8 = v10;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    sub_144dc3790(&local_e8, local_a8);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    sub_142aa76d0(((struct s_1402b1050_0 *)(v11)), ((char *)(v5)) + v3 * v2->f0x8_32, &local_b8, local_a8, (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v8, v12);
    if (a1->f0x2e0_32 != 2) {
        return;
    }
    v16 = (struct s_144b72c20_33 *)sub_144b72060(a1);
    if (v16 != NULL && (v16->f0xd0_32 & 0x7ff) == 252) {
        v17 = (struct s_142ab2300_2 *)v16->f0x528_64;
        if (v17 != NULL) {
            v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_142ab2300(((struct s_1403785b0_1 *)(((char *)((void *)a1)) + 1472)), ((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v18->f0x8_32 + v18->f0x0_64)), v17); return;
        }
    }
    return;
}

int8_t sub_144b72eb0(struct s_144b72eb0_0 *a1, struct s_14529f360_0 *a2)
{
    struct s_144b72eb0_32 *v1;
    struct s_144b72eb0_33 *v2;
    uint8_t local_a8[144];

    sub_141b8a400(a2, ((struct class_1461bf888 *)(local_a8)));
    if ((uint32_t)sub_141059680(a2, ((struct class_1461bf888 *)(local_a8))) == 2) {
        v1 = (struct s_144b72eb0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144b72eb0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 201);
            if (v2 != NULL) {
                if (v2->f0x218_8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_144b72f30(uint8_t a1, struct s_144b72f30_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    if ((a1 & 1) != 0) {
        v1 = sub_144e6ea40(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_1 = 1;
            sub_140264ac0(v2, 0x73d61d0b, &local_1, 2);
        }
    }
    return;
}

void sub_144b72f80(struct class_1466dd8b0 *a1, struct s_144b72f80_1 *a2)
{
    uint128_t v1, v2, v4;
    void *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[36];

    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.1f)) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_98);
        v2 = sub_140a00000(a2->f0x9c_32);
        v3 = ((char *)((void *)a1)) + 528;
        if (a1->f0x230_16 >= 2048) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            v4 = local_98;
            *(ptr_u *)local_78 = local_58;
            *(ptr_u *)&local_78[8] = (void *)sub_144b73090;
            *(ptr_u *)local_58 = a1;
            *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            *(uint128_t *)&local_58[16] = v4;
            *(uint32_u *)&local_58[32] = v2;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
        a1->f0x234_32 = 1000;
        sub_14067fcb0(((struct s_14067fcb0_0 *)(v3)), a2, &local_98, v2, 0, 16, a1->f0xd8_32, 0);
    }
    return;
}

void sub_144b73090(struct s_144b73090_0 *a1)
{
    struct s_144b73090_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = (struct s_144b73090_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x230_16 >= 2048) {
        v2 = a1->f0x20_32;
        v3 = v1->f0xd8_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_140681030(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 528)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v2, 0, 16, v3, 0);
    }
    return;
}

float sub_144b73100(struct s_144b73100_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x164_f32;
    if ((uint8_t)sub_144b73170(a1->f0x128_32) == 0) {
        v2 = as_u32(v1);
    } else {
        v2 = as_u32(v1 * *(float_u *)&g_14a950cc4);
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) != 2) {
            v2 = as_u32(as_f32(v2) + *(float_u *)&g_14a950cc8);
        }
    }
    return as_f32(v2);
}

int32_t sub_144b73170(uint32_t a1)
{
    struct s_144b73170_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v4)) + v1->f0x8_32 * v2 + 156)) != 0) {
                return sub_14527f5c0(((char *)(v4)) + v2 * v1->f0x8_32, 0, 0, 1);
            }
        }
    }
    return 0;
}

uint64_t sub_144b73200(struct class_1466dd8b0 *a1, struct s_144b73200_1 *a2, struct s_144b73200_2 *a3)
{
    void *v1;
    uint32_t v2, v5, v6, v7, v8, v19, v20, v24, v26, v29, v33, v36;
    uint64_t v3, v9, v16, v22, v27, v35;
    struct s_144b73200_32 *v4;
    uint8_t v10, v13, v14, v15, v28, v30, v32;
    struct s_144b73200_33 *v11;
    struct s_144b73200_34 *v12;
    float v17, v18, v31;
    bool v21;
    struct s_144b73200_36 *v23;
    uint128_t v25, v34;
    uint128_t local_68;

    a2->f0x8_32 = 0xbf800000;
    a2->f0x10_32 = 0x471c4000;
    v1 = ((char *)((void *)a2)) + 32;
    *(uint128_t *)v1 = 0;
    a2->f0x30_64 = 0xffffffff00000000;
    a2->f0x38_64 = 0xffffffffffffffff;
    a2->f0x40_16 = 1;
    a2->f0x54_32 = 2;
    v2 = a1->f0x128_32;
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
    a2->f0x0_64 = v3;
    v7 = *(uint32_u *)&g_14a950ccc;
    v8 = a1->f0x1f4_32;
    a2->f0x58_32 = v8;
    a2->f0xc_32 = v7;
    v9 = sub_144b71bc0(a1);
    a2->f0x5c_32 = 0xffffffff;
    v10 = v9;
    v11 = (struct s_144b73200_33 *)a3->f0x528_64;
    v12 = (struct s_144b73200_34 *)sub_144b4d7b0(v11, v8);
    if (v12 == NULL) {
        if (v8 == -1) {
            v13 = 1;
            v14 = 0;
            v15 = 0;
        } else {
            v16 = v11->f0x0_64 + (uint64_t)v8 * 80;
            v17 = *(float_u *)(v16 + 36);
            if (v17 >= 0.0f) {
                a2->f0x10_f32 = v17;
                if ((uint8_t)sub_144b73540(a1, ((void *)(a1->f0x10_64))) == 0) {
                    a2->f0x50_8 = 32;
                    v18 = v17;
                    v13 = 1;
                    v14 = 32;
                    v15 = 1;
                } else {
                    a2->f0xc_32 = 0;
                    v18 = v17;
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                }
            } else {
                v13 = 1;
                if (a1->f0x734_8 != 1) {
                    v18 = 40000.0f;
                } else {
                    a2->f0xc_32 = 0;
                    v19 = *(uint32_u *)(v16 + 16);
                    a2->f0x10_32 = v19;
                    v18 = as_f32(v19);
                }
                v14 = 0;
                v15 = 0;
            }
            v20 = a1->f0x1f4_32;
            v11 = (struct s_144b73200_33 *)v11->f0x0_64;
            v10 = (*(uint32_u *)(((char *)((void *)v11)) + (uint64_t)v20 * 80 + 44) >> 23) & 1;
            v21 = f32_unordered(v18, 40000.0f);
            a2->f0x5c_32 = v20;
            if (f32_lessgreater(v18, 40000.0f) || v21) goto L_b28;
        }
        if ((a1->f0x351_8 & 0x10) != 0) {
            v22 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v22 == 0) {
                v11 = (struct s_144b73200_33 *)__clobbered_rcx;
            } else {
                v23 = (struct s_144b73200_36 *)sub_144ecfea0(((void *)(v22)));
                local_68 = *(uint128_t *)v23;
                v24 = v23->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v24, 1,   &v25);
                a2->f0x10_32 = v25;
                a2->f0xc_32 = 0;
                v13 = 0;
                v11 = (struct s_144b73200_33 *)__clobbered_rcx;
            }
        }
    L_b28:
        v26 = a3->f0xd0_32 & 0x1fc0000;
        if (v26 != 0x140000) {
            v27 = v26;
            v14 = v14 | 0x10;
            v28 = v10;
        } else {
            sub_144b73660(a1, ((struct s_140af0db0_1 *)(v1)), a3);
            v29 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
            v30 = ~(uint8_t)v29;
            v27 = ((uint64_t)v29 & 0xffffffffffffff00) | v30;
            if ((v30 & 7) == 0) {
                v11 = (struct s_144b73200_33 *)__clobbered_rcx;
                v14 = v14 | 0x10;
            } else if ((int32_t)a2->f0x3c_32 < 0) {
                v11 = (struct s_144b73200_33 *)__clobbered_rcx;
                v14 = v14 | 0x10;
            } else if ((int32_t)a2->f0x34_32 > -1) {
                v11 = (struct s_144b73200_33 *)__clobbered_rcx;
            } else {
                v11 = (struct s_144b73200_33 *)__clobbered_rcx;
                v14 = v14 | 0x10;
            }
            v28 = v10;
        }
    } else {
        if ((a3->f0xd0_32 & 0x1fc0000) == 0x340000) {
            v13 = 1;
        } else {
            v31 = v12->f0x10_f32;
            v10 = v12->f0x1c_8;
            a2->f0x10_f32 = v31;
            v13 = 0.0f > v31;
        }
        v27 = sub_144b73540(a1, ((void *)(a1->f0x10_64)));
        if ((uint8_t)v27 == 0) {
            v14 = 32;
            v15 = 1;
        } else {
            a2->f0xc_32 = 0;
            v14 = 0;
            v15 = 0;
        }
        v28 = v10 & 1;
        v11 = (struct s_144b73200_33 *)__clobbered_rcx;
    }
    if (v28 == 0) {
        v32 = v14 | 0xc;
    } else {
        v32 = v14 | 0x2c;
    }
    a2->f0x50_8 = v32;
    if (v13 == 0) {
        a2->f0x41_8 = 1;
        return v27;
    }
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v27 = sub_140005970(((uint64_t)v11 & 0xffffffffffffff00) | a1->f0x3f0_8);
        if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
            a2->f0x41_8 = 1;
            return v27;
        }
    }
    v33 = (uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576)));
    v27 = sub_140e8d610(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v33 != 5) {
        v34 = ((uint128_t (*)(FD_ANYARGS))sub_144b737d0)(a1,   &v35);
        if (as_f32((uint32_t)v34) >= 2.0f || (uint8_t)v27 == 0) {
            v36 = 0x3ff5be0b;
            v27 = v35;
        } else {
            v36 = 0x4011361e;
            v27 = v35;
        }
    } else {
        v36 = 0x3e32b8c2;
    }
    a2->f0x8_32 = v36;
    a2->f0x41_8 = 1;
    return v27;
}

int8_t sub_144b73540(struct class_1466dd8b0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v12;
    uint8_t v2;
    struct s_144b73540_32 *v3;
    uint32_t v4;
    float v8, v9, v10;
    struct s_144b73540_33 *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144b737d0(a1);
    if (1.501f > as_f32((uint32_t)v1)) {
        v2 = 1;
    } else {
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = a1->f0x128_32 & 0x1ffff;
        local_68 = *(uint128_t *)(v3->f0x0_64 + v3->f0x8_32 * v4 + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
        if (!(1.5f > v10)) {
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v4 * v11->f0x8_32 + v11->f0x0_64,   &v12);
            v2 = !(2.0f > v10 / as_f32((uint32_t)v12));
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_144b73660(struct class_1466dd8b0 *a1, struct s_144b73660_1 *a2, struct s_144b73660_2 *a3)
{
    int32_t v1, v3;
    struct s_144b73660_32 *v2;
    struct s_144b73660_34 *v4;
    struct s_144b73660_35 *v5;
    float v6;
    void *v7;
    uint128_t v8, v9, v10;

    v1 = a1->f0x1f4_32;
    if (v1 != -1) {
        v2 = (struct s_144b73660_32 *)a3->f0x528_64;
        if (sub_144b4d7b0(v2, (uint32_t)v1) == 0) {
            v3 = a3->f0x178_32;
            v4 = (struct s_144b73660_34 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v4 != NULL) {
                v5 = (struct s_144b73660_35 *)v4->f0x11e8_64;
                if (v5 != NULL) {
                    v6 = v5->f0x27e0_f32;
                    v7 = ((char *)((void *)v5)) + 2400;
                    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40200000, as_u32(f32_min_x86(2.5f, v6)), 0, 32));
                    *(uint128_t *)a2 = 0;
                    a2->f0x10_64 = 0xffffffff00000000;
                    a2->f0x18_64 = 0xffffffffffffffff;
                    a2->f0x20_16 = 1;
                    if (a1->f0x200_8 != 0 || v3 < v1) {
                        if (v2 == NULL) {
                            return;
                        }
                        v9 = sub_1455b0d40(((void *)(v2->f0x0_64)), v2->f0x8_16, (uint32_t)v1);
                        v10 = insert128(v9, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v9) - f32_max_x86(0.0f, a3->f0x56c_f32), as_f32((uint32_t)v8)), a1->f0x1fc_f32)), 0, 32);
                    } else {
                        v10 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), a1->f0x1fc_f32)), 0, 32);
                    }
                    sub_140af0db0(((struct s_140513ef0_0 *)(v7)), a2, v10); return;
                }
            }
        }
    }
    *(uint128_t *)a2 = 0;
    a2->f0x10_64 = 0xffffffff00000000;
    a2->f0x18_64 = 0xffffffffffffffff;
    a2->f0x20_16 = 1;
    return;
}

uint128_t sub_144b737d0(struct s_144b737d0_0 *a1)
{
    float v1;
    uint128_t v2;
    uint8_t local_1c[20];

    if (a1->f0x59c_32 == 0) {
        v1 = a1->f0x574_f32;
        if (v1 >= 0.0f) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            sub_144b2fcd0(a1, ((struct s_140003340_34 *)(local_1c)));
            v2 = *(uint32_u *)&local_1c[16];
        }
    } else {
        v2 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1424)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_1c, 0, 0);
    }
    return v2;
}

void sub_144b73830(struct class_1466dd8b0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v15;
    uint32_t v2, v4, v5, v7;
    struct s_144b73830_32 *v3;
    struct s_144b73830_33 *v8;
    struct s_144b73830_34 *v9;
    struct s_140079270_0 *v10;
    uint8_t v11, v19;
    struct s_144b73830_35 *v12;
    struct s_140be9bd0_0 *v13;
    struct s_144b73830_36 *v14;
    struct s_144b73830_37 *v16;
    struct s_144b73830_38 *v17;
    uint64_t v18;

    v1 = (void *)a5;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = a1->f0x128_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156);
    if ((uint8_t)sub_144e238f0(v7) == 0) {
        return;
    }
    v8 = (struct s_144b73830_33 *)sub_144da6540(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144b73830_34 *)v8->f0x10b8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_140079270_0 *)sub_144d9f7c0(v7);
    if (v10 == NULL) {
        return;
    }
    v11 = 1;
    *(uint8_t *)a3 = (uint8_t)sub_144eea730(v10, 1, 0);
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = (struct s_140be9bd0_0 *)sub_1450718b0(((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v12->f0x8_32 + v12->f0x0_64)), 1);
    if (v13 == NULL) {
        v11 = v9->f0xe0e_8 > 3;
    } else if ((uint8_t)sub_140be9bd0(v13) == 0) {
        v11 = v9->f0xe0e_8 > 3;
    }
    *(uint8_t *)a2 = v11;
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v15 = (void *)v14->f0x0_64;
    v16 = (struct s_144b73830_37 *)sub_144da6540(*(uint32_u *)(((char *)(v15)) + (a1->f0x128_32 & 0x1ffff) * v14->f0x8_32 + 156));
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_144b73830_38 *)v16->f0x10c0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = a1->f0x10_64;
    if (__builtin_expect(!!(v17->f0x2c_8 != 1 || v17->f0x20_64 != v18), 0)) {
        v19 = 0;
    } else {
        v19 = v17->f0x150_8;
    }
    *(uint8_t *)a4 = v19;
    if (v17->f0x2c_8 == 1) {
        v19 = 1;
        if (v17->f0x20_64 != v18) {
            *(uint8_t *)v1 = v19;
            return;
        }
    }
    if (v17->f0x181_8 != 1) {
        v19 = 0;
        *(uint8_t *)v1 = v19;
        return;
    }
    v19 = v17->f0x160_64 != v18;
    *(uint8_t *)v1 = v19;
    return;
}

void sub_144b739e0(struct class_1466dd8b0 *a1, struct s_144b739e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v7, *v8;
    uint128_t v2, v11, v16, v21;
    uint32_t v3, v5, v6, v9, v15;
    struct s_144b739e0_32 *v4;
    struct s_144b739e0_33 *v10;
    struct s_144b739e0_34 *v12;
    uint8_t v13, v14;
    struct s_144b739e0_35 *v17;
    struct s_144b739e0_36 *v18;
    struct s_144b739e0_37 *v19;
    struct s_144b739e0_38 *v20;
    uint8_t local_6c[4];

    v1 = (void *)a5;
    v2 = sub_144b737d0(a1);
    v3 = a1->f0x128_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                    v9 = *(uint32_u *)(((char *)(v8)) + 156);
                    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v9) != 0), 1)) {
                        v10 = (struct s_144b739e0_33 *)sub_144da6540(v9);
                        if (v10 == NULL) {
                            v11 = 0xbf800000;
                        } else {
                            v12 = (struct s_144b739e0_34 *)v10->f0x10c0_64;
                            if (v12 == NULL) {
                                v11 = 0xbf800000;
                            } else {
                                v13 = v12->f0x4b_8;
                                if (__builtin_expect(!!(((((uint8_t)a3 & v13) ^ 1) | (uint8_t)a4) == 0), 0)) {
                                    v11 = v12->f0x3c_32;
                                } else {
                                    v11 = 0xbf800000;
                                }
                                if (v13 != 0) goto L_b19;
                            }
                        }
                        v14 = a1->f0x350_32;
                        if ((v14 & 6) != 0) {
                            if ((v14 & 4) == 0) {
                                v15 = v3;
                            } else {
                                ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v8, 0,   &v16);
                                if (!(as_f32((uint32_t)v16) > as_f32((uint32_t)v2))) goto L_b19;
                                v15 = a1->f0x128_32;
                            }
                            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            if (__builtin_expect(!!((uint8_t)sub_1401ef030(*(uint32_u *)(v17->f0x0_64 + (v15 & 0x1ffff) * v17->f0x8_32 + 156), 0, 0) == 0), 1)) {
                                v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                v19 = (struct s_144b739e0_37 *)sub_144d9f7c0(*(uint32_u *)(v18->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v18->f0x8_32 + 156));
                                if (v19 != NULL) {
                                    *(uint32_u *)v1 = v19->f0x14a0_32;
                                    v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)v19)) + 5264)), a2, ((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v20->f0x8_32 + v20->f0x0_64)), 2, 0);
                                    return;
                                }
                            } else {
                                v2 = 0x3f0ccccd;
                            }
                        }
                    L_b19:
                        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), v11, v2);
                    }
                }
            }
        }
    }
    *(uint32_u *)v1 = v2;
    a2->f0x0_32 = v2;
    a2->f0x8_64 = 0x500000000;
    sub_1409c7a60(a2, v2);
    a2->f0x4_32 = 0x3f000000;
    if ((int8_t)a1->f0x350_8 < 0) {
        return;
    }
    v21 = sub_144e2d5a0(a2, ((struct s_1400016d0_33 *)(sub_144b74010(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))))), local_6c, 2, 0);
    a2->f0x8_64 = 0x500000002;
    a2->f0x0_32 = v21;
    return;
}

float sub_144b73c50(struct class_1466dd8b0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_144b73c50_32 *v1;
    struct s_144b73c50_33 *v2;
    struct s_144b73c50_34 *v3;
    float v4;

    if (__builtin_expect(!!(((a2 ^ 1) | a3) != 0), 0)) {
        return as_f32(a1->f0x1a4_32);
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b73c50_33 *)sub_144da6540(*(uint32_u *)(v1->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return as_f32(a1->f0x1a4_32);
    }
    v3 = (struct s_144b73c50_34 *)v2->f0x10c0_64;
    if (v3 != NULL && v3->f0x20_64 == a1->f0x10_64) {
        if (v3->f0x40_f32 >= 0.0f) {
            v4 = v3->f0x90_f32;
            if (v4 >= 0.0f) {
                return v4;
            }
        }
    }
    return as_f32(a1->f0x1a4_32);
}

void sub_144b73cd0(struct class_1466dd8b0 *a1, void *a2)
{
    float v1;
    struct s_144b73cd0_32 *v2;
    struct s_144b73cd0_33 *v3;
    struct s_144b73cd0_34 *v4;
    struct s_144b73cd0_35 *v5;
    uint32_t v6;
    uint128_t v7, v8, v9, v12, v13, v15;
    struct s_144b73cd0_36 *v10;
    void *v11;
    struct s_144b73cd0_37 *v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) != 2) {
        v1 = 0.8f;
    } else {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (struct s_144b73cd0_33 *)sub_144d9f7c0(*(uint32_u *)(v2->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v2->f0x8_32 + 156));
        if (v3 == NULL) {
            v1 = 0.8f;
        } else {
            if ((uint8_t)sub_14094e5d0(v3->f0x8_64) != 0) {
                v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_78 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v4->f0x8_32 + 112);
                sub_144dc3790(&local_78, a2);
                return;
            }
            v1 = 0.0f;
        }
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = a1->f0x128_32 & 0x1ffff;
    v7 = sub_1406d8a90(*(uint32_u *)(v5->f0x0_64 + v5->f0x8_32 * v6 + 156));
    v8 = cosf(v7);
    v9 = sinf(v7);
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v11 = (void *)(v6 * v10->f0x8_32 + v10->f0x0_64);
    v12 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(v11,   &v13);
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v15 = (uint128_t)as_u32(f32_min_x86(2.0f, f32_max_x86(v1, as_f32((uint32_t)v13))));
    local_88 = *(uint128_t *)(v14->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v14->f0x8_32 + 112);
    sub_144dc3790(&local_88, &local_68);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v8, 0, 4, -1, -1), v12, 0, 1, -1, 4), v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_68);
    return;
}

int8_t sub_144b73e60(struct s_144b73e60_0 *a1, struct s_14091cbb0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    struct s_144b73e60_32 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_144b73e60_33 *v4;
    struct s_144b73e60_34 *v5;
    struct s_14267e530_0 *v6;
    struct s_144b73e60_35 *v7;
    uint128_t v8, v9, v10, v11;
    void *v12;
    struct s_144b73e60_36 *v13;
    struct s_144b73e60_37 *v14;
    uint8_t local_159[1];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144b73e60_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, &local_148);
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_144b73e60_33 *)sub_144f3ea40(v3, 252);
    local_e8 = *(uint128_t *)a3;
    sub_14091cbb0(&local_158, a2, &local_e8, 0, ((uint64_t)(local_159)));
    v5 = (struct s_144b73e60_34 *)sub_144dd79f0(v1);
    if (v4 != NULL) {
        v6 = (struct s_14267e530_0 *)v4->f0x528_64;
        if (v6 != NULL) {
            v7 = (struct s_144b73e60_35 *)v5->f0x13b0_64;
            if (v7 != NULL && (v7->f0x2030_8 & 0x10) != 0) goto L_144b73f80;
            v8 = local_148;
            local_118 = 0;
            local_108 = v8;
            ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v6, &local_108, &local_118,   &v9);
            *(uint32_u *)a4 = v9;
            v10 = local_158;
            local_138 = 0;
            local_128 = v10;
            ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v6, &local_128, &local_138,   &v11);
            v12 = (void *)a5;
            *(uint32_u *)v12 = v11;
            return 1;
        }
    }
    if (v5 == NULL) {
        return 0;
    }
L_144b73f80:
    v13 = (struct s_144b73e60_36 *)v5->f0x11e8_64;
    if (v13 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            v14 = (struct s_144b73e60_37 *)sub_144f3ea40(v3, 222);
            if (v14 != NULL) {
                *(uint32_u *)a4 = v14->f0x204_32;
                v11 = v14->f0x208_32;
                v12 = (void *)a5;
                *(uint32_u *)v12 = v11;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_144b74010(struct class_1466dd8b0 *a1, struct s_144e2d5a0_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11;
    struct s_144b74010_32 *v2;
    void *v5;
    uint128_t v6;
    struct s_144b74010_34 *v7;
    struct s_144b74010_35 *v9;
    uint8_t local_4c[4];
    uint128_t local_48;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return (void *)a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return (void *)a2;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return (void *)a2;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return (void *)a2;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) == 0) {
        return (void *)a2;
    }
    if ((*(uint8_t *)(((char *)(sub_140f1b110(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))))) + 48) & 1) == 0) {
        return (void *)a2;
    }
    local_48 = *(uint128_t *)&g_14a954e40;
    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_48)), a2, local_4c, 2, 0);
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&local_48)), ((struct s_1400016d0_33 *)((a1->f0x128_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)), local_4c, 2, 0)) > as_f32((uint32_t)v6)) {
        return (void *)a2;
    }
    v8 = a1->f0x128_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            a2 = (struct s_144e2d5a0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            return (void *)a2;
        }
    }
    a2 = NULL;
    return (void *)a2;
}

int8_t sub_144b74170(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v13, v15, v16, v19, v27;
    struct s_144b74170_32 *v2;
    void *v4, *v7, *v9, *v10, *v14;
    struct s_144b74170_33 *v11;
    struct s_144b74170_34 *v12;
    uint128_t v17, v20, v21, v22, v23, v24, v25, v26, v30, v33, v34, v38;
    struct s_144b74170_35 *v18;
    uint8_t v28;
    uint64_t v29, v40;
    float v31, v32, v35, v36, v37, v39;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x1c0_8 == 1) {
        if (a1->f0x200_8 != 1) {
            return 1;
        }
    }
    if (a1->f0x468_8 != 1) {
        return 0;
    }
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v2->f0x8_32;
    v9 = (void *)a1->f0x10_64;
    v10 = ((char *)(v7)) + v3 * v8;
    v11 = (struct s_144b74170_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v10)) + 156));
    if (v11 != NULL) {
        v12 = (struct s_144b74170_34 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 222);
        if (v12 != NULL && (v12->f0xd0_32 & 0x1fc0000) == 0x80000) {
            v13 = v12->f0x128_32;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v15 << 2));
                if ((~v16 & v5) != 0) {
                    v14 = NULL;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v14 = ((char *)(v7)) + v8 * v15;
                }
            }
            if (v14 == v9) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) == 2) {
        if (0.0f >= as_f32((uint32_t)sub_144b73100(a1))) {
            ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v10, 0,   &v17);
            v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if ((uint8_t)sub_1401ef030(*(uint32_u *)(v18->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v18->f0x8_32 + 156), 0, 0) != 0) {
                v19 = v_select32x4(insert128(0x3dced917, (uint32_t)-(int32_t)!(0.101f < as_f32((uint32_t)v17)), 0, 32), u128(0x3fa78d503fa78d50, 0x3fa78d503fa78d50), u128(0x3fe7ced93fe7ced9, 0x3fe7ced93fe7ced9));
            } else {
                v19 = 0x3fe7ced9;
            }
            a1->f0x534_32 = v19;
        }
    }
    local_c8 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_c8, &local_a8);
    sub_144b73cd0(a1, &local_b8);
    v20 = v_fsub32x4(local_b8, local_a8);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v25;
    if ((v_fcmp_une32x4(v26, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v27 = 1;
        v28 = 0;
        a1->f0x298_32 = v27;
        return v28;
    }
    v29 = *(uint64_u *)atan2f;
    v30 = ((fn_t)v29)(*(uint128_u *)(((char *)((void *)a1)) + 320) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x144_32, v25, u128(0x80000000800000, 0x80000000800000));
    v31 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v29))(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3))) - as_f32((uint32_t)v30);
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = v_shuffle64x2(v20, v20, 1, 2);
    v35 = a1->f0x38c_f32;
    v36 = f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34));
    if (v35 > v36) {
        v37 = as_f32((uint32_t)v33) - v32;
        v38 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v37), 0, 32));
        v39 = f32_max_x86(as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v38));
        if (a1->f0x184_f32 >= v39) {
            v27 = 0;
            v28 = 0;
            a1->f0x298_32 = v27;
            return v28;
        }
        if (as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_144b74580)(a1, 0)) >= v39) {
            if (as_f32((uint32_t)sub_144b745c0(a1)) > as_f32((uint32_t)v26)) {
                v27 = 1;
                v28 = 0;
                a1->f0x298_32 = v27;
                return v28;
            }
        }
    }
    if (!(as_f32((uint32_t)v26) > as_f32((uint32_t)sub_144b73100(a1)))) {
        if (a1->f0x200_8 == 0) {
            v40 = sub_144b74d40(a1);
            v28 = 1;
            if ((uint8_t)v40 != 0 || !(v35 > v36)) {
                v27 = 3;
                a1->f0x298_32 = v27;
                return v28;
            }
            v27 = 1;
            v28 = 0;
            a1->f0x298_32 = v27;
            return v28;
        }
    } else {
        if ((uint8_t)sub_144b745f0(a1) != 0) {
            v27 = 4;
            v28 = 0;
            a1->f0x298_32 = v27;
            return v28;
        }
        if (a1->f0x200_8 == 0) {
            sub_144b74d40(a1);
            v27 = 3;
            v28 = 1;
            a1->f0x298_32 = v27;
            return v28;
        }
    }
    v27 = 5;
    v28 = 0;
    a1->f0x298_32 = v27;
    return v28;
}

float sub_144b74580(struct class_1466dd8b0 *a1)
{
    float v1;
    uint32_t v2;
    uint8_t local_1c[12];

    v1 = a1->f0x534_f32;
    if (!(v1 >= 0.0f) || !(3.1415927f >= v1)) {
        sub_144b2fcd0(a1, ((struct s_140003340_34 *)(local_1c)));
        v2 = *(uint32_u *)&local_1c[8];
    } else {
        v2 = as_u32(v1);
    }
    return as_f32(v2);
}

float sub_144b745c0(struct class_1466dd8b0 *a1)
{
    float v1;
    uint32_t v2;
    uint8_t local_1c[8];

    v1 = a1->f0x514_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        sub_144b2fcd0(a1, ((struct s_140003340_34 *)(local_1c)));
        v2 = *(uint32_u *)&local_1c[4];
    }
    return as_f32(v2);
}

int32_t sub_144b745f0(struct class_1466dd8b0 *a1)
{
    uint64_t rbp;
    struct s_144b745f0_32 *rbx;
    uint32_t v1, v3, v4, v5, v6, v11, v12, v17, v28, v41, v47, v48, v50;
    struct s_14091cbb0_1 *v2;
    struct s_144b745f0_33 *v7;
    uint8_t v8, v10;
    float v9, v22, v23, v24, v26, v42, v45;
    struct s_144b745f0_34 *v13;
    uint128_t v14, v15, v20, v21, v25, v29, v31, v35, v36, v39, v44, v51, v52, v56, v57, v58, v59, v60,
        v61, v62;
    struct s_144b745f0_36 *v16;
    uint64_t v18, v33, v53;
    struct s_144b745f0_37 *v19;
    struct s_144b745f0_38 *v27;
    struct s_14091cbb0_1 *v30;
    struct s_144b745f0_39 *v32;
    struct s_144b745f0_40 *v34;
    struct s_144b745f0_35 *v37;
    struct s_144b745f0_41 *v38;
    struct s_144b745f0_43 *v40;
    struct class_1465f6180 *v43;
    struct s_144b745f0_44 *v46;
    struct s_14091cbb0_1 *v49;
    bool v54;
    struct s_144b745f0_42 *v55;
    uint8_t local_288[16];
    uint8_t local_25d[5];
    uint8_t local_258[16];
    uint128_t local_248;
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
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
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = a1->f0x128_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        local_118 = *(uint128_t *)112;
        sub_144dc3790(&local_118, local_238);
        v2 = NULL;
    } else {
        rbx = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(rbx->f0x28_64 + ((uint64_t)v3 << 2));
        v5 = ~v4 & rbx->f0x30_32;
        local_128 = *(uint128_t *)(rbx->f0x0_64 + rbx->f0x8_32 * v3 + 112);
        sub_144dc3790(&local_128, local_238);
        if (v5 != 0) {
            rbp = v4;
            v2 = NULL;
        } else {
            v6 = v4 & 0x7fe0000;
            if (v6 != (v1 & 0xfffe0000)) {
                rbp = v6;
                v2 = NULL;
            } else {
                v2 = (struct s_14091cbb0_1 *)(v3 * rbx->f0x8_32 + rbx->f0x0_64);
                rbp = v6;
            }
        }
    }
    sub_14091cbb0(&local_248, v2, local_238, 0, ((uint64_t)(local_25d)));
    if (a1->f0x2e0_32 == 2) {
        v7 = (struct s_144b745f0_33 *)sub_144b72060(a1);
        if (v7 == NULL) {
            v8 = 0;
            v9 = -1.0f;
            v10 = 0;
        } else {
            v11 = v7->f0xd0_32;
            if ((v11 & 0x7ff) != 252) {
                v8 = 0;
                v9 = -1.0f;
                v10 = 0;
            } else {
                v12 = v11 & 0x1fc0000;
                v8 = v12 == 0;
                v9 = v7->f0x56c_f32;
                v10 = v12 == 0x40000;
            }
        }
        v13 = (struct s_144b745f0_34 *)sub_144b74e80(2, a1->f0x320_32);
        if (v13 == NULL) {
            return 0;
        }
        if (!((~v8 & !(0.0f >= v9)) != 0)) {
            local_138 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_138, local_258);
            v15 = *(uint128_t *)local_258;
            local_158 = 0;
            local_148 = v15;
            ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v13, &local_148, &local_158,   &v14);
            v9 = as_f32((uint32_t)v14);
        } else {
            v14 = 0;
        }
        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v17 = v1 & 0x1ffff;
        v18 = v16->f0x0_64 + v17 * v16->f0x8_32;
        v19 = (struct s_144b745f0_37 *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(v18 + 32))), *(uint32_u *)(v18 + 156));
        v20 = v_fsub32x4(local_248, v_shuffle32x4(v14, (uint128_t)v19->f0x28_32, -1, -1, 4, -1));
        local_78 = v20;
        sub_141f96150(((void *)(v13->f0x0_64)), v13->f0x8_16, local_258, &local_78, 0, 0xffffffff);
        v21 = v_shuffle64x2(v20, v20, 1, 2);
        v22 = as_f32((uint32_t)v21) - *(float_u *)&local_258[8];
        v23 = f32_max_x86(as_f32((uint32_t)(insert128(v21, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v22);
        if (a1->f0x1f2_8 != 0) {
            v24 = 4.2f;
        } else {
            v24 = 1.5f;
        }
        if (v24 > v23) {
            local_178 = 0;
            local_168 = v20;
            ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v13, &local_168, &local_178,   &v25);
            v26 = v9 + 1.5f;
            if (as_f32((uint32_t)v25) > v26) {
                a1->f0x1f2_8 = 1;
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
            if (*(uint8_t *)local_25d == 1) {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v17 << 2));
                v29 = *(uint128_t *)(v27->f0x0_64 + v27->f0x8_32 * v17 + 112);
                local_188 = v29;
                *(uint32_u *)&local_25d[1] = ~v28 & v27->f0x30_32;
                sub_144dc3790(&local_188, local_208);
                if (__builtin_expect(!!(*(uint32_u *)&local_25d[1] != 0 || (v28 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
                    v30 = NULL;
                } else {
                    v30 = (struct s_14091cbb0_1 *)(v17 * v27->f0x8_32 + v27->f0x0_64);
                }
                ((void (*)(FD_ANYARGS))sub_14091cbb0)(&local_248, v30, local_208, 1, local_25d,   &v31);
                v32 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v33 = v32->f0x0_64 + v17 * v32->f0x8_32;
                v34 = (struct s_144b745f0_40 *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(v33 + 32))), *(uint32_u *)(v33 + 156));
                v35 = v_fsub32x4(local_248, v_shuffle32x4(v31, (uint128_t)v34->f0x28_32, -1, -1, 4, -1));
                local_1a8 = 0;
                local_198 = v35;
                ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v13, &local_198, &local_1a8,   &v36);
                if (as_f32((uint32_t)v36) > v26) {
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (v10 == 0) {
            return 0;
        }
    }
    v37 = (struct s_144b745f0_35 *)a1->f0x10_64;
    v38 = (struct s_144b745f0_41 *)sub_144dd79f0(v37->f0x9c_32);
    if (v38 == NULL) {
        return 0;
    }
    v39 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) {
        local_1b8 = *(uint128_t *)(((char *)((void *)v37)) + 112);
        sub_144dc3790(&local_1b8, local_258);
        v40 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v41 = v1 & 0x1ffff;
        local_1c8 = *(uint128_t *)(v40->f0x0_64 + v41 * v40->f0x8_32 + 112);
        sub_144dc3790(&local_1c8, local_88);
        v42 = *(float_u *)&local_88[8] - as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
        if (!(1.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000))), v42))) {
            return 0;
        }
        v43 = (struct class_1465f6180 *)a1->f0x720_64;
        if (v43 == NULL) {
            v43 = (struct class_1465f6180 *)v38->f0x13b0_64;
            if (v43 == NULL) {
                return 0;
            }
        }
        local_a8 = *(uint128_t *)local_258;
        *(uint128_u *)local_288 = 0;
        sub_145419b90(((struct s_14047f840_33 *)(v43)), ((struct s_140642130_1 *)(&local_a8)), 0, &local_98, *(uint64_u *)local_288, *(uint64_u *)&local_288[8], 0xffffffff, 0);
        local_b8 = local_98;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v43, &local_b8,   &v44);
        if (*(uint8_t *)local_25d == 0) {
            v45 = as_f32((uint32_t)v44) + 1.5f;
        } else {
            v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v47 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v41 << 2));
            v48 = ~v47 & v46->f0x30_32;
            local_1d8 = *(uint128_t *)(v46->f0x0_64 + v46->f0x8_32 * v41 + 112);
            sub_144dc3790(&local_1d8, local_218);
            if (__builtin_expect(!!(v48 != 0 || (v47 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
                v49 = NULL;
            } else {
                v49 = (struct s_14091cbb0_1 *)(v41 * v46->f0x8_32 + v46->f0x0_64);
            }
            v50 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
            sub_14091cbb0(local_c8, v49, local_218, 1, ((uint64_t)(local_25d)));
            *(uint128_u *)local_288 = 0;
            sub_145419b90(((struct s_14047f840_33 *)(v43)), ((struct s_140642130_1 *)(local_c8)), 0, &local_228, *(uint64_u *)local_288, *(uint64_u *)&local_288[8], 0xffffffff, 0);
            local_d8 = local_228;
            ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v43, &local_d8,   &v51);
            v45 = as_f32((uint32_t)v44) + 1.5f;
            if (as_f32((uint32_t)v51) > v45) {
                return v50;
            }
        }
        local_e8 = local_248;
        *(uint128_u *)local_288 = 0;
        sub_145419b90(((struct s_14047f840_33 *)(v43)), ((struct s_140642130_1 *)(&local_e8)), 0, &local_228, *(uint64_u *)local_288, *(uint64_u *)&local_288[8], 0xffffffff, 0);
        local_f8 = local_228;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v43, &local_f8,   &v52);
        v53 = (uint64_t)&local_228;
        v54 = !(as_f32((uint32_t)v52) > v45);
    } else {
        v55 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_1e8 = *(uint128_t *)(v55->f0x0_64 + (v1 & 0x1ffff) * v55->f0x8_32 + 112);
        sub_144dc3790(&local_1e8, local_258);
        local_1f8 = *(uint128_t *)(((char *)((void *)v37)) + 112);
        sub_144dc3790(&local_1f8, &local_108);
        v56 = v_fsub32x4(*(uint128_t *)local_258, local_108);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), *(uint128_u *)(((char *)((void *)a1)) + 320)), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v53 = (uint64_t)local_258;
        v54 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 0.0f);
    }
    return (v53 & 0xffffffffffffff00) | (uint8_t)!v54;
}

int8_t sub_144b74d40(struct class_1466dd8b0 *a1)
{
    struct s_144b74d40_32 *v1;
    uint8_t v2;
    struct s_144b74d40_33 *v3;
    struct s_144b74d40_34 *v4;
    struct s_144b74d40_35 *v5;
    uint32_t v6;
    uint64_t v7;

    v1 = (struct s_144b74d40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    L_b13:
        return v2;
    }
    if ((uint8_t)sub_144b74df0(a1, v1) == 0) {
        return 0;
    }
    v3 = (struct s_144b74d40_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144b74d40_34 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x2b0_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_14353f3d0(((struct s_14353f3d0_0 *)(((char *)((void *)v4)) + 384))) == 0) {
        return 0;
    }
    v5 = (struct s_144b74d40_35 *)sub_1409dd570(v1);
    if (v5 == NULL || (v5->f0x500_8 & 1) != 0) {
        return 0;
    }
    v6 = (int32_t)(v5->f0xd0_32 << 7) >> 25;
    if (v6 == 4 || v6 == 2) {
        if ((uint8_t)sub_141667fb0(v5) != 0) {
            v7 = sub_1430af4e0(v5, 1, __noarg, __noarg);
            v2 = (uint8_t)v7 ^ 1;
            goto L_b13;
        }
    }
    return 0;
}

int8_t sub_144b74df0(struct class_1466dd8b0 *a1, struct s_140e8d610_0 *a2)
{
    uint32_t v1, v4, v5;
    struct s_140e8d610_0 *v2;
    struct s_144b74df0_32 *v3;
    uint128_t v6;

    if ((uint8_t)sub_140e8d610(a2) == 0) {
        return 0;
    }
    v1 = a1->f0x128_32;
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
            v2 = (struct s_140e8d610_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_140e8d610(v2) != 0) {
        v6 = sub_144b737d0(a1);
        return 1.501f > as_f32((uint32_t)v6);
    }
    return 0;
}

uint64_t sub_144b74e80(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a2 == 0) | (a1 != 2)) == 0), 0)) {
        return ((uint64_t)(sub_141ca4760(a2)));
    }
    return 0;
}

int8_t sub_144b74ea0(struct class_1466dd8b0 *a1)
{
    uint128_t v1;

    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) == 2) {
        v1 = sub_144b73100(a1);
        if (0.0f >= as_f32((uint32_t)v1)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144b74ee0(struct class_1466dd8b0 *a1)
{
    struct s_144b74ee0_32 *v1;
    struct s_144b74ee0_33 *v2;
    struct s_144b74ee0_34 *v3;
    uint128_t v4, v5;
    void *v6;
    uint32_t v7;
    uint8_t v8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_144b74ee0_32 *)a1->f0x10_64;
    v2 = (struct s_144b74ee0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144b74ee0_34 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    v2 = (struct s_144b74ee0_33 *)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    if (!(0.5f > a1->f0xd8_f32)) {
        v4 = *(uint128_t *)(((char *)((void *)v3)) + 0x27a0);
        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e8, &local_d8);
        v5 = v_fsub32x4(v4, local_d8);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 0x27c0);
    }
    v6 = ((char *)((void *)a1)) + 320;
    v7 = movemask32x4(v_fcmp_oeq32x4(v5, *(uint128_u *)v6));
    v8 = ~(uint8_t)v7;
    v2 = (struct s_144b74ee0_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | v8);
    if ((v8 & 7) != 0) {
        *(uint128_t *)v6 = v5;
    }
    return (uint64_t)v2;
}

int8_t sub_144b74fd0(struct class_1466dd8b0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14529f360_0 *v3;

    v1 = sub_1451565c0(a1->f0x6a0_32, a1->f0x6b8_32);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
            return v2;
        }
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!((((uint8_t)v1 ^ 1) | (v3 == NULL)) == 0), 1)) {
        v4 = sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1632)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144b75050(struct class_1466dd8b0 *a1, struct s_144b75050_1 *a2)
{
    struct s_144b75050_32 *v1;
    struct s_144b75050_33 *v2;
    uint32_t v3, v6, v11, v14, v19, v24, v31, v92, v94, v98, v138, v140;
    struct s_144b75050_34 *v4;
    uint64_t v5, v9, v17, v89;
    struct s_144b75050_35 *v7;
    uint128_t v8, v12, v16, v25, v26, v27, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v68, v69, v70, v71, v72, v73, v79, v80, v81, v82, v83, v84, v85, v86, v88,
        v97, v99, v102, v103, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v122, v127, v128, v131, v134;
    struct s_144b75050_36 *v10;
    void *v13, *v87;
    struct s_144b75050_37 *v15;
    struct s_144b75050_38 *v18;
    struct s_144b75050_40 *v20;
    uint8_t v21, v23, v67, v90, v104, v105, v135, v136, v141;
    struct s_144b75050_39 *v22;
    struct s_144b75050_41 *v29;
    uint16_t v32;
    float v63, v74, v75, v76, v77, v78, v91, v93, v96, v100, v101, v120, v121, v123, v124, v125, v126,
        v129, v130, v132, v133, v137, v139;
    bool v95;
    uint8_t local_1f1;
    uint32_t local_1f0;
    uint8_t local_1e9;
    uint8_t local_1e8[4];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc[36];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[38];

    v1 = (struct s_144b75050_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b75050_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    if (!((uint8_t)sub_144b75d90(a1, a2, v1) == 0)) {
        *(ptr_u *)&local_1dc[20] = v2;
        a1->f0x704_8 = 1;
        v3 = (uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576)));
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 == 2;
        v6 = a1->f0x128_32 & 0x1ffff;
        local_138 = *(uint128_t *)(v4->f0x0_64 + v4->f0x8_32 * v6 + 112);
        sub_144dc3790(&local_138, &local_168);
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v8 = local_168;
        v9 = sub_1401ef030(*(uint32_u *)(v7->f0x0_64 + v6 * v7->f0x8_32 + 156), 0, 0);
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v11 = a1->f0x128_32 & 0x1ffff;
        sub_1406d8a30(local_1b8, *(uint32_u *)(v10->f0x0_64 + v10->f0x8_32 * v11 + 156));
        local_1f1 = v9;
        if ((uint8_t)v9 != 0) {
            v12 = v8;
        } else {
            v12 = v_fadd32x4(v8, *(uint128_u *)local_1b8);
        }
        v13 = ((char *)((void *)a2)) + 112;
        v14 = *(uint32_u *)(g_146184768 + (v5 << 2));
        local_148 = *(uint128_t *)v13;
        sub_144dc3790(&local_148, &local_128);
        v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v16 = v_fsub32x4(v8, local_128);
        v17 = v11 * v15->f0x8_32;
        v18 = (struct s_144b75050_38 *)sub_144da6540(*(uint32_u *)(v15->f0x0_64 + v17 + 156));
        if (v18 == NULL) {
            v19 = v3;
            v20 = ((struct s_140280e60_34 *)(*(ptr_u *)&local_1dc[20]));
            local_1f0 = 0;
            v21 = 0;
        } else {
            v22 = (struct s_144b75050_39 *)v18->f0x10c0_64;
            if (v22 == NULL) {
                v19 = v3;
                v20 = ((struct s_140280e60_34 *)(*(ptr_u *)&local_1dc[20]));
                local_1f0 = 0;
                v21 = 0;
            } else {
                v20 = ((struct s_140280e60_34 *)(*(ptr_u *)&local_1dc[20]));
                if (v22->f0x2c_8 != 1) {
                    v19 = v3;
                    local_1f0 = 0;
                    v21 = 0;
                } else if (v22->f0x20_64 != (uint64_t)a2) {
                    v19 = v3;
                    local_1f0 = 0;
                    v21 = 0;
                } else {
                    v23 = (v22->f0x96_8 ^ 1) | local_1f1;
                    if (__builtin_expect(!!(v23 == 0), 0)) {
                        v24 = v22->f0x74_32;
                        v25 = cosf(v24);
                        v26 = as_u128(sinf(v24)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v27 = v_shuffle32x4(v_shuffle32x4(v26, v25, 0, 4, -1, -1), v26, 0, 1, -1, 4);
                        if (v3 != 2) {
                            local_1f0 = 0;
                            v12 = v_fadd32x4(v8, v27);
                        } else {
                            if (!(v22->f0x9a_8 != 0 || v22->f0x98_8 == 1)) {
                                v28 = v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                local_1f0 = 0;
                            } else {
                                local_1f0 = (__clobbered_rax & 0xffffffffffffff00) | 1;
                                v28 = v_fmul32x4(v27, u128(0x3fe000003fe00000, 0x3fe000003fe00000));
                            }
                            v12 = v_fadd32x4(v8, v28);
                        }
                    } else {
                        local_1f0 = 0;
                    }
                    v14 = v22->f0x7c_32;
                    v19 = v3;
                    v21 = v23 ^ 1;
                }
            }
        }
        v29 = (struct s_144b75050_41 *)v1->f0x13b0_64;
        if (v29 == NULL) {
            return;
        }
        *(uint32_u *)local_1e8 = v14;
        *(uint128_t *)&local_1dc[4] = v16;
        v30 = sub_144b75e70(a1, 1);
        v31 = (uint32_t)sub_144b773c0(a1, a2, ((struct s_1403ed6b0_33 *)(v1->f0x11e8_64)), ((struct s_140050480_35 *)(v29)));
        *(uint128_t *)&local_1dc[20] = v12;
        v32 = *(uint16_u *)(((char *)((void *)v29)) + ((uint64_t)v31 << 6) + 78);
        v33 = *(uint128_t *)(((char *)((void *)v20)) + 0x27c0);
        *(uint64_u *)&local_1b8[32] = 0xbf800000bf800000;
        *(uint64_u *)&local_1b8[40] = 0xbf800000bf800000;
        *(uint64_u *)&local_1b8[16] = 0xb33bbd2eb33bbd2e;
        *(uint64_u *)&local_1b8[24] = 0xb33bbd2eb33bbd2e;
        *(uint128_t *)&local_1b8[48] = v33;
        v34 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v32)), u128(0x3d8000003d800000, 0x3d8000003d800000));
        v35 = (uint32_t)v30;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_fcmp_olt32x4(v36, v34);
        v38 = as_f32((uint32_t)v30) > 0.0f;
        v39 = *(uint128_t *)(((char *)((void *)v20)) + 0x27b0);
        v40 = v_select32x4(v_shl32x4(v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & v_shuffle32x4(v37, v37, 0, 1, 5, 5), 31), v36, v34);
        v41 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v33);
        v46 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v45);
        v47 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v45);
        v48 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
        v49 = v_fadd32x4(v47, v48);
        v50 = (uint32_t)v34;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v48, v47), v49, 0, 4, 1, 5), v_shuffle32x4(v45, v49, 2, 1, 5, 7), 2, 1, 4, 6);
        v53 = v_fmuladd32x4(v_fneg32x4(v52), v51, v39);
        v54 = v_fsub32x4(v_fmuladd32x4(v52, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v39), v53);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rcpps(v57);
        v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
        v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v12, v53), v54), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v57) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v59, v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v64 = (uint128_t)as_u32(1.0f / v63);
        v65 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v34, v40), v_fadd32x4(v51, v40), 0, 5, 2, 3), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
        v66 = v_fcmp_olt32x4(v65, 0);
        v67 = movemask64x2(v_shuffle32x4(v66, v66, 0, 0, 5, 5));
        if ((v67 & 1) != 0) {
            v68 = 0;
        } else {
            v68 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v65))), 0, 32);
        }
        if ((v67 & 2) != 0) {
            v69 = 0;
        } else {
            v69 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3)))), 0, 32);
        }
        v70 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v54), v62, v_fneg32x4(v53)), *(uint128_u *)&local_1dc[20]);
        v71 = v_shuffle32x4(0, *(uint128_u *)&local_1dc[4], 4, 5, 2, 7);
        *(uint64_u *)&local_1dc[4] = 0x8000000080000000;
        *(uint64_u *)&local_1dc[12] = 0x8000000080000000;
        v72 = v_shuffle32x4(v_fmul32x4(v70, v52), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        v75 = f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74);
        v76 = *(float_u *)local_1e8;
        if (__builtin_expect(!!(v76 > v75), 0)) {
            if (v63 != 0.0f) {
                v77 = v76 - v75;
                if (v77 != 0.0f) {
                    v78 = v77 / v63;
                    v79 = ~(uint128_t)(uint32_t)-(int32_t)(v78 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v78)), 0, 32);
                } else {
                    v79 = 0;
                }
            } else {
                v79 = 0;
            }
            v80 = *(uint128_t *)(((char *)((void *)a1)) + 320);
            v81 = v_fmul32x4(v80, *(uint128_u *)&local_1b8[16]);
            v82 = v_fmul32x4(v80, *(uint128_u *)&local_1b8[32]);
            v83 = v_shuffle32x4(v81, v81, 1, 0, 7, 7);
            v84 = a1->f0x148_32;
            v85 = v_shuffle32x4(v_fmul32x4(v71, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v83, v82), v_fadd32x4(v83, v82), 0, 4, 1, 5), v_shuffle32x4(v84, v84, 0, 0, 0, 0), 2, 1, 4, 7)), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v62 = insert128(v62, as_u32(as_f32((uint32_t)v62) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)))), v79 ^ *(uint128_u *)&local_1dc[4], v79))), 0, 32);
        }
        v87 = ((char *)((void *)v20)) + 704;
        *(uint32_u *)local_1e8 = 0;
        v88 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < as_f32((uint32_t)v68)), 0, 32), v68, insert128(v69, as_u32(f32_min_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v62))), 0, 32));
        v89 = sub_14092b160(((struct s_1405aedd0_0 *)(v87)), 0, local_1dc, &local_1e0);
        v90 = 1;
        if ((uint8_t)v89 != 0) {
            v91 = v20->f0x498_f32;
            if (v19 != 2) {
                v92 = ~a2->f0xa4_32;
                if (__builtin_expect(!!((v92 & 0x7ffe) == 0), 0)) {
                    v89 = v92;
                    v93 = 14.0f;
                } else {
                    v94 = a2->f0xa0_32;
                    v89 = sub_144d9d7a0((uint16_t)v94, v94 >> 16);
                    if ((uint8_t)v89 != 0) {
                        v93 = 20.0f;
                        v90 = __clobbered_rcx;
                    } else {
                        v90 = __clobbered_rcx;
                        v93 = 14.0f;
                    }
                }
            } else {
                v93 = 8.0f;
            }
            *(uint32_u *)local_1e8 = (v89 & 0xffffffffffffff00) | (uint8_t)(v93 > v91);
            v95 = !(v93 > v91);
            if (!v95) {
                v96 = *(float_u *)local_1dc;
                v88 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < v96), 0, 32), (uint128_t)as_u32(v96), (uint128_t)as_u32(f32_min_x86(as_f32(local_1e0), as_f32((uint32_t)v88))));
            }
            v90 = v95;
        }
        v97 = insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 0.15f), 0, 32);
        v98 = a1->f0x2e0_32;
        local_1e9 = v90;
        local_1e4 = v98;
        v99 = insert128(0x3f59999a, as_u32(f32_min_x86(0.85f, as_f32((uint32_t)v88))), 0, 32);
        if (v98 == 0 && v29->f0x2034_32 != a1->f0x6fc_32) {
            a1->f0x6f0_32 = 0xbf800000;
        }
        v100 = a1->f0x6f0_f32;
        if (!(0.0f > v100)) {
            v101 = v100;
        } else {
            local_158 = *(uint128_t *)v13;
            sub_144dc3790(&local_158, &local_178);
            v102 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_178, v53), v54), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v90 = (uint8_t)(uint64_t)&local_158;
            v101 = as_f32((uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v57)) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v59) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))), 0.0f), 1.0f)));
        }
        v104 = (uint8_t)local_1f0 | *(uint8_t *)local_1e8;
        v105 = local_1f1 | v104;
        local_1f1 = v105;
        if (v105 == 0) {
            v106 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = rsqrtps(v109);
            v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106);
            v112 = v_fmul32x4(v111, *(uint128_u *)&local_1b8[16]);
            v113 = v_fmul32x4(v111, *(uint128_u *)&local_1b8[32]);
            v114 = v_shuffle32x4(v112, v112, 1, 0, 7, 7);
            v115 = v_shuffle32x4(v_fmul32x4(v71, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v114, v113), v_fadd32x4(v114, v113), 0, 4, 1, 5), v111, 2, 1, 6, 7)), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fsub32x4(*(uint128_t *)&local_1dc[20], local_168);
            v118 = sub_144f7b090(v117, v_shuffle32x4(v117, v117, 1, 1, 3, 3));
            v119 = v71 ^ *(uint128_u *)&local_1dc[4];
            v120 = as_f32((uint32_t)v118) - as_f32((uint32_t)sub_144f7b090(v119, v_shuffle32x4(v119, v119, 1, 1, 7, 7)));
            v121 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v120), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v122 = fmodf(v121 + v120, 6.2831855f);
            v123 = as_f32((uint32_t)v122) - v121;
            v124 = as_f32((uint32_t)v_select32x4(insert128(v122, (uint32_t)-(int32_t)(v123 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v122, as_u32(v123), 0, 32)));
            if ((uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))) > 0.0f ? (uint32_t)!(v124 > 0.0f) : (uint32_t)!(0.0f > v124)) == 0) {
                v125 = 0.15f;
                v126 = *(float_u *)&g_14abbef4c;
            } else {
                v127 = sub_144f7b090(*(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[4]);
                v128 = *(uint128_t *)&local_1b8[48];
                v129 = as_f32((uint32_t)v127) - as_f32((uint32_t)sub_144f7b090(v128, v_shuffle32x4(v128, v128, 1, 1, 3, 3)));
                v130 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v129), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v131 = fmodf(v130 + v129, 6.2831855f);
                if (v21 != 0) {
                    v132 = 0.95f;
                } else {
                    v132 = 0.52f;
                }
                v133 = as_f32((uint32_t)v131) - v130;
                v134 = v_select32x4(insert128(v131, (uint32_t)-(int32_t)(v133 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v131, as_u32(v133), 0, 32));
                v135 = v19 == 2;
                if (v19 == 2) {
                    v132 = 1.3f;
                }
                v126 = *(float_u *)&g_14abbef4c;
                if (v21 != 0) {
                    v125 = *(float_u *)(g_146184770 + ((uint64_t)v135 << 2));
                } else {
                    v125 = 0.15f;
                }
            }
        } else {
            v126 = *(float_u *)&g_14abbef4c;
            if (v104 == 0) {
                v125 = 0.15f;
            } else {
                v136 = v19 == 2;
                v125 = *(float_u *)(g_146184770 + ((uint64_t)v136 << 2));
            }
        }
        v137 = as_f32((uint32_t)v_select32x4(v97, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), v99));
        if (!(v137 > v101)) {
            if (v101 > v137) {
                v101 = f32_fma(-v125, v126, v101);
                if (v137 > v101) {
                    v101 = v137;
                }
            }
        } else {
            v101 = f32_fma(v125, v126, v101);
            if (v101 > v137) {
                v101 = v137;
            }
        }
        if (!(0.0f > v100) && v31 == a1->f0x700_32) {
            v138 = a1->f0x6f4_32;
            if ((uint32_t)sub_144dc06c0(v138) <= (v19 == 2 ? (uint32_t)100 : 200) || (v139 = a1->f0x6f8_f32 - v101, !(f32_max_x86(as_f32(as_u32(v139) ^ (uint32_t)*(uint128_u *)&local_1dc[4]), v139) > 0.01f))) {
                if ((uint32_t)sub_144dc06c0(v138) < 3001) goto L_144b75b15;
            }
        }
        v1->f0x10_8 = v1->f0x10_8 | 1;
        a1->f0x6f4_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x6f0_f32 = v101;
        a1->f0x6f8_f32 = v101;
        a1->f0x700_32 = v31;
    L_144b75b15:
        v140 = local_1e4;
        v141 = local_1e9;
        *(uint64_u *)&local_110[8] = 0xbf800000bf800000;
        *(uint8_t *)&local_110[37] = v140 == 0;
        *(uint32_u *)&local_110[32] = 0x1000000;
        *(uint8_t *)&local_110[36] = v141;
        *(float_u *)&local_110[4] = v101;
        *(uint64_u *)&local_110[24] = 100;
        *(uint32_u *)&local_110[20] = v29->f0x2034_32;
        *(uint32_u *)&local_110[16] = v31;
        *(uint32_u *)local_110 = 6;
        sub_1409188d0(v20, ((struct s_1400095e0_35 *)(local_110)));
        a1->f0x6f0_f32 = v101;
        a1->f0x6fc_32 = v29->f0x2034_32;
    } else {
        if (a1->f0x704_8 == 1) {
            v2->f0x2a90_32 = 0;
            v2->f0x2a94_64 = 0xbf800000bf800000;
            v2->f0x2a9c_32 = 0xbf800000;
            *(uint64_u *)(((char *)((void *)v2)) + 0x2aa0) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)v2)) + 0x2aa8) = 0xffffffff;
            v2->f0x2ab0_32 = 256;
            v2->f0x2ab4_16 = 0;
            v1->f0x10_8 = v1->f0x10_8 | 1;
            a1->f0x704_8 = 0;
        }
    }
    return;
}

void sub_144b75c70(struct class_1466dd8b0 *a1, struct s_144b75c70_1 *a2)
{
    struct s_144b75c70_33 *v1;
    struct s_144b75c70_34 *v2;
    uint8_t local_a8[32];
    uint8_t local_78[65];

    if ((a2->f0xd0_32 & 0x1fc0000) != 0x140000) {
        return;
    }
    sub_144b73660(a1, ((struct s_140af0db0_1 *)(local_a8)), a2);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_a8)) & 7) == 0), 0)) {
        sub_144b52ff0(((struct s_144b52ff0_0 *)(a2)));
        return;
    }
    if (*(int32_u *)&local_a8[28] < 0 || *(int32_u *)&local_a8[20] < 0) {
        sub_144b52ff0(((struct s_144b52ff0_0 *)(a2)));
        return;
    }
    v1 = (struct s_144b75c70_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144b75c70_34 *)v1->f0x11e8_64;
        if (v2 != NULL && 1.5f > v2->f0x2810_f32) {
            if (v2->f0x2a70_8 != 1 || ((int32_t)v2->f0x2a20_32 >= 0 && v2->f0x2a28_8 != 1) || ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) != 0 && (int32_t)v2->f0x2a4c_32 >= 0 && (int32_t)v2->f0x2a44_32 >= 0 && v2->f0x2a50_8 == 0)) {
                sub_144b52ff0(((struct s_144b52ff0_0 *)(a2)));
                return;
            }
        }
    }
    sub_144b73200(a1, ((struct s_144b73200_1 *)(local_78)), a2);
    *(uint8_t *)&local_78[64] = 0;
    sub_144b52e60(a2, ((struct s_144b52e60_1 *)(local_78)));
    return;
}

int32_t sub_144b75d90(struct class_1466dd8b0 *a1, struct s_1450a0e20_0 *a2, struct s_144b75d90_2 *a3)
{
    struct s_144b75d90_32 *v1;
    struct s_144b75d90_33 *v2;
    uint64_t v3;
    uint8_t local_b8[92];

    if (((a3 == NULL) | ((uint8_t)sub_144b77280(a1) ^ 1)) != 0) {
        return 0;
    }
    v1 = (struct s_144b75d90_32 *)a3->f0x11e8_64;
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if (__builtin_expect(!!((uint8_t)sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0), 1)) {
        return 0;
    }
    if (v1->f0x2790_32 == 2) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v2 = (struct s_144b75d90_33 *)a3->f0x13b0_64;
    if (v2 != NULL && (int8_t)v2->f0x2030_8 <= -1) {
        v3 = sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576)));
        if (*(float_u *)(g_146184778 + ((uint64_t)((uint32_t)v3 == 2) << 2)) > v1->f0x2810_f32) {
            return 0;
        }
    }
    return 1;
}

float sub_144b75e70(struct class_1466dd8b0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        return 0.75f;
    }
    v1 = (uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576)));
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0.75f;
    }
    switch ((uint64_t)v1) {
    case 0:
        break;
    case 1:
        return 1.1f;
    case 2:
        return -1.0f;
    case 3:
        return *(float_u *)(g_146168338 + ((uint64_t)(a1->f0x2e0_32 == 2) << 2));
    default:
        __unreachable();
    }
    return 0.75f;
}

void sub_144b75ef0(struct s_144b75ef0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144b75ef0_32 *v3;
    void *v6, *v8;
    uint8_t v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v19;
    struct s_144b75ef0_33 *v20;
    uint128_t local_88;

    v1 = a1->f0x718_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        return;
    }
    local_88 = *(uint128_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 112);
    sub_144dc3790(&local_88, a2);
    v7 = a1->f0x350_32;
    if ((v7 & 0x18) == 0) {
        return;
    }
    v8 = ((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2;
    v9 = *(uint128_t *)(((char *)(v8)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v15 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v14);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v14);
    v17 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
    v18 = v_fadd32x4(v15, v17);
    if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
        v19 = 1.0f;
    } else {
        v20 = ((struct s_1410b52d0_34 *)(*(ptr_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 32)));
        v19 = (v20->f0x40_f32 - v20->f0x30_f32) * 0.5f;
    }
    if ((v7 & 8) != 0) {
        v19 = as_f32(as_u32(v19) ^ 0x80000000);
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v15), v18, 0, 4, 1, 5), v_shuffle32x4(v14, v18, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    return;
}

void sub_144b761a0(struct class_1466dd8b0 *a1, struct s_144b761a0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144b761a0_32 *v2;
    void *v5;
    struct s_144b761a0_33 *v6;
    struct s_144b761a0_34 *v7;
    struct s_1453110b0_0 *v8;
    uint128_t v9, v10;
    uint8_t local_1a8[16];
    uint8_t local_179[1];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[92];

    v1 = a1->f0x128_32;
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
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return;
    }
    v6 = (struct s_144b761a0_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144b761a0_34 *)v6->f0x11e8_64;
    if (v7 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
        if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
            local_168 = *(uint128_t *)(((char *)(v5)) + v2->f0x8_32 * v3 + 112);
            sub_144dc3790(&local_168, local_f8);
            sub_14091cbb0(local_e8, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), local_f8, 0, ((uint64_t)(local_179)));
            v8 = (struct s_1453110b0_0 *)v6->f0x13b0_64;
            if (v8 != NULL) {
                local_178 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_178, local_118);
                *(uint128_u *)local_1a8 = 0;
                sub_145419b90(v8, ((struct s_140642130_1 *)(local_118)), 0, &local_108, *(uint64_u *)local_1a8, __unset(stack_30), 0xffffffff, 0);
                local_128 = local_108;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v8, &local_128,   &v9);
                local_148 = *(uint128_t *)local_e8;
                a1->f0x204_32 = v9;
                *(uint128_u *)local_1a8 = 0;
                sub_145419b90(v8, ((struct s_140642130_1 *)(&local_148)), 0, &local_138, *(uint64_u *)local_1a8, __unset(stack_30), 0xffffffff, 0);
                local_158 = local_138;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v8, &local_158,   &v10);
                a1->f0x208_32 = v10;
            }
        }
    }
    return;
}

int8_t sub_144b763e0(struct class_1466dd8b0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    a1->f0x200_8 = (uint8_t)sub_144b76650(a1);
    if ((uint8_t)sub_144b76a60(a1) != 0) {
        v1 = sub_144b74170(a1);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
            if (a1->f0x298_32 == 4) {
                return v2;
            }
            a1->f0x1f2_8 = 0;
            return v2;
        }
    }
    return 0;
}

__regs_t sub_144b76430(struct class_1466dd8b0 *a1, struct s_144b76430_1 *a2)
{
    uint64_t v1, v4;
    struct s_144b76430_32 *v2;
    uint32_t v3, v9;
    uint128_t v5, v7, v10, v13, v15, v16;
    struct s_144b76430_33 *v6;
    struct s_144b76430_34 *v8;
    float v11, v12, v14, v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a1->f0x351_8 & 0x10) != 0) {
        v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v1 != 0) {
            v2 = (struct s_144b76430_32 *)sub_144ecfea0(((void *)(v1)));
            local_a8 = *(uint128_t *)v2;
            v3 = v2->f0x10_32;
            v4 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v3, 1,   &v5)).reg[0]);
            return __regs(  v4,   v5);
        }
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_b8 = *(uint128_t *)(v6->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v6->f0x8_32 + 112);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v7 = v_fsub32x4(local_88, local_98);
    v5 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x3f0_8);
    if ((uint8_t)v4 == 0) {
        v4 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v4 != 0) {
            v8 = (struct s_144b76430_34 *)sub_144ecfea0(((void *)(v4)));
            local_d8 = *(uint128_t *)v8;
            v9 = v8->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v9, 1,   &v10);
            v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v5);
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            ((float (*)(FD_ANYARGS))fmodf)(v12 + v11, 6.2831855f,   &v13);
            v14 = as_f32((uint32_t)v13) - v12;
            v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
            v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < -1.7453293f), 0, 32), u128(0xbfdf66f3bfdf66f3, 0xbfdf66f3bfdf66f3), insert128(0x3fdf66f3, as_u32(f32_min_x86(1.7453293f, as_f32((uint32_t)v15))), 0, 32));
            v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)v5);
            v5 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v17), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v16, as_u32(v17 + -6.2831855f), 0, 32));
            v4 = __clobbered_rax;
        }
    }
    return __regs(  v4,   v5);
}

int32_t sub_144b76650(struct class_1466dd8b0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v12, v13, v17, v19, v23, v24, v26, v38;
    struct s_144b77160_0 *v2;
    struct s_144b76650_32 *v3;
    struct s_144b76650_33 *v4;
    uint16_t v5, v15, v33;
    void *v6, *v18, *v35;
    int32_t v7, v9, v16, v25, v28, v34;
    uint8_t v8, v11, v37;
    bool v10, v14;
    int64_t v20;
    int64_t v21, v22, v27, v29, v30;
    uint128_t v31, v32, v36;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x201_8 = 0;
    v1 = a1->f0x320_32;
    if (__builtin_expect(!!(((v1 == 0) | ((a1->f0x2e0_32 != 2) | a1->f0x202_8)) != 0), 0)) {
        rbp = 0;
        return rbp;
    }
    v2 = (struct s_144b77160_0 *)a1->f0x10_64;
    v3 = (struct s_144b76650_32 *)sub_144b72060(a1);
    if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) != 252) {
        v4 = (struct s_144b76650_33 *)sub_144b74e80(2, v1);
        if (v4 == NULL) {
            rbp = 0;
            return rbp;
        }
        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v5 = v4->f0x8_16;
        v6 = (void *)v4->f0x0_64;
        local_a8 = local_78;
        v7 = (uint32_t)sub_1453532e0(v6, v5, &local_a8, 0, 0xffffffff);
        v8 = 1;
        v3 = NULL;
    } else {
        v4 = (struct s_144b76650_33 *)v3->f0x528_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            rbp = 0;
            return rbp;
        }
        v7 = v3->f0x178_32;
        v8 = 0;
    }
    v9 = a1->f0x1f8_32;
    if (__builtin_expect(!!(v7 >= v9), 0)) {
        if (v9 != -1 && (a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            a1->f0x201_8 = 1;
            rbp = 0;
            return rbp;
        }
        a1->f0x1f4_64 = 0xffffffffffffffff;
        a1->f0x1fc_32 = 0xbf800000;
    }
    if ((uint8_t)sub_144b74d40(a1) != 0) {
        rbp = 0;
        return rbp;
    }
    v10 = v8 == 0;
    if (v10) {
        v11 = (((v3->f0xd0_32 & 0x1fc0000) + 0xfffc0000) & 0xfff80000) == 0;
    } else {
        v11 = 0;
    }
    v12 = a1->f0x1f4_32;
    if (__builtin_expect(!!(v12 == -1), 0)) {
        v13 = a1->f0x1f8_32;
        v14 = (a1->f0xd0_32 & 0x1fc0000) != 0x80000;
        v15 = v4->f0x8_16;
        v16 = ((~v11 & v14) | ((uint32_t)v7 != v13)) + (uint32_t)v7;
        if (v16 >= v15) {
            v17 = v13;
        } else {
            v18 = (void *)v4->f0x0_64;
            if (__builtin_expect(!!(v13 == -1), 0)) {
                v19 = v16;
                v20 = 0xffffffff;
                do {
                    v21 = v19;
                    v22 = (uint64_t)v18 + v21 * 80 + 44;
                    v23 = *(uint32_u *)v22;
                    if ((v23 >> 21) & 1 && (uint32_t)v20 == -1) {
                        v24 = *(uint32_u *)v22;
                        a1->f0x1f4_32 = v19;
                        v20 = v21;
                    } else {
                        v24 = v23;
                    }
                    if ((v24 >> 22) & 1) {
                        a1->f0x1f8_32 = v19;
                        goto L_b39;
                    }
                    v25 = v19 + 1;
                    v19 = v25;
                } while ((int32_t)v19 < v15);
            } else {
                v26 = v16;
                v20 = 0xffffffff;
                do {
                    v27 = v26;
                    if ((*(uint8_t *)(((char *)(v18)) + v27 * 80 + 46) & 0x20) != 0 && (uint32_t)v20 == -1) {
                        a1->f0x1f4_32 = v26;
                        v20 = v27;
                    }
                    v28 = v26 + 1;
                    v26 = v28;
                } while ((int32_t)v26 < v15);
            }
            v19 = v13;
        L_b39:
            if ((uint32_t)v20 != -1) goto L_b19;
            v17 = v19;
        }
        if (__builtin_expect(!!(!v14 && (uint32_t)v7 == v17), 1)) {
            a1->f0x201_8 = 1;
            rbp = 0;
            return rbp;
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((int32_t)v17 < 1) {
            return rbp;
        }
        v29 = v17;
        v30 = v29 * 80 - 36;
        for (;;) {
            v20 = v29 - 1;
            if (v29 > v15) goto continue_144b769c8;
            if ((*(uint8_t *)(v4->f0x0_64 + v30 + 2) & 0x20) != 0 && v20 <= v7) {
                a1->f0x1f4_32 = v20;
                goto L_b19;
            }
        continue_144b769c8:
            if (v29 > 1) {
                v29 = v20;
                v30 = v30 - 80;
            } else {
                break;
            }
        }
        return rbp;
    }
    v20 = v12;
L_b19:
    if (v10) {
        v31 = v3->f0x56c_32;
    } else {
        local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_b8, &local_88);
        v32 = local_88;
        local_d8 = 0;
        local_c8 = v32;
        ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v4, &local_c8, &local_d8,   &v31);
    }
    v33 = v4->f0x8_16;
    v34 = a1->f0x1f8_32;
    if (v7 >= (int32_t)v20 && ((uint32_t)v7 != (uint32_t)v20 || (uint32_t)v20 != (uint32_t)v34)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v7 >= v34 || v34 >= v33) {
            return rbp;
        }
        a1->f0x1fc_f32 = as_f32((uint32_t)sub_1455b0d40(((void *)(v4->f0x0_64)), v33, (uint32_t)v34)) - as_f32((uint32_t)v31);
        a1->f0x201_8 = 1;
        rbp = 0;
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((int32_t)v20 >= v33 || v34 >= v33) {
        return rbp;
    }
    v35 = (void *)v4->f0x0_64;
    v36 = sub_1455b0d40(v35, v33, (uint32_t)v20);
    v37 = (uint8_t)sub_144b77160(((struct s_1400016d0_33 *)(a1->f0x10_64)), v31, v36, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v35)) + (uint64_t)(uint32_t)v20 * 80 + 52) != -1));
    if (v37 != 0) {
        v38 = a1->f0x1f8_32;
        if (a1->f0x1f4_32 != v38) {
            v36 = sub_1455b0d40(((void *)(v4->f0x0_64)), v4->f0x8_16, v38);
        }
    }
    a1->f0x1fc_f32 = as_f32((uint32_t)v36) - as_f32((uint32_t)v31);
    if (v37 == 0) {
        return rbp;
    }
    a1->f0x201_8 = 1;
    rbp = 0;
    return rbp;
}

int8_t sub_144b76a60(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v5, v8, v16, v19, v20;
    struct s_144b76a60_32 *v2;
    struct s_144b76a60_33 *v4;
    struct s_144b76a60_35 *v6;
    struct s_144b76a60_36 *v7;
    struct s_144b76a60_37 *v9;
    bool v10, v21;
    uint32_t v11;
    float v12, v13, v14;
    struct s_144b76a60_38 *v15, *v23;
    uint8_t v17, v18, v28;
    uint128_t v22, v24, v25, v26, v27, v29;
    uint64_t v30, v31;
    uint128_t local_e8;
    uint8_t local_d8[92];

    if (a1->f0x468_8 != 1) {
        return 0;
    }
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = (struct s_144b76a60_33 *)a1->f0x10_64;
    if ((*(uint64_u *)(sub_144fa1860(v4->f0x9c_32) + 3648) & 0x40000000030) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401e84d0(v4, 1) != 0) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_144b76a60_35 *)sub_144dd79f0(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = (struct s_144b76a60_36 *)v6->f0x11e8_64;
    if (v7 == NULL) {
        return 1;
    }
    if (v7->f0x150_8 != 0) {
        return 0;
    }
    if (((uint8_t)~v7->f0x108_32 & 6) == 0 && v7->f0x276b_8 == 1) {
        if (v7->f0x2a70_8 != 1 || ((int32_t)v7->f0x2a20_32 >= 0 && v7->f0x2a28_8 != 1)) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 0x2a30))) & 7) != 0 && (int32_t)v7->f0x2a4c_32 >= 0 && (int32_t)v7->f0x2a44_32 >= 0 && v7->f0x2a50_8 != 1) {
            return 0;
        }
    }
    if (a1->f0x201_8 == 0) {
        if ((uint8_t)sub_140efffe0(v4) != 0) {
            return 0;
        }
        if (a1->f0x408_8 == 1) {
            if ((uint8_t)sub_1403fbfb0(v4, 1) != 0) {
                return 0;
            }
        }
        if (v6->f0x440_8 != 0) {
            return 0;
        }
        v8 = v4->f0x9c_32;
    } else {
        v8 = v5;
    }
    v9 = (struct s_144b76a60_37 *)sub_144d9f7c0(v8);
    v10 = v9 == NULL;
    if (!v10) {
        v11 = v9->f0x16f0_32;
        if (v11 < -530524) {
            if (v11 > -668482598) {
                if (v11 == -668482597 || v11 == -590717633) {
                    return 0;
                }
            } else if (v11 == -1115154469 || v11 == -762290521) {
                return 0;
            }
        } else if (v11 < 834330132) {
            if (v11 == -530524 || v11 == 147004056) {
                return 0;
            }
        } else if (v11 == 834330132 || v11 == 898879241 || v11 == 1687431867) {
            return 0;
        }
    }
    if ((uint32_t)sub_144dc06c0(v7->f0x154_32) < 150) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
    if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
        *(uint32_u *)local_d8 = 0;
        *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_1405293b0(((struct s_1405293b0_0 *)(((char *)((void *)v7)) + 32)), ((struct s_140005030_32 *)(local_d8))) != 0) {
            if ((*(uint8_t *)local_d8 & 0x10) != 0) {
                if (a1->f0x3d8_8 == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144b74df0(a1, v4) == 0 && a1->f0x201_8 == 0 && v7->f0x287_8 == 1), 1)) {
                        v12 = v7->f0x250_f32;
                        if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) > 0.75f && v7->f0x27a_8 == 0), 1)) {
                            if (v7->f0x26a_8 != 0) goto L_b63;
                            if (v7->f0x1c0_f32 > 1.5f) goto L_b63;
                        }
                        v13 = *(float_u *)&local_d8[16];
                        if (v7->f0x278_8 != 1) {
                            v14 = 1.5f;
                        } else {
                            v14 = 0.25f;
                        }
                        if (v14 > v13) {
                            return 0;
                        }
                    }
                }
            } else if (3.0f > *(float_u *)&local_d8[16]) {
                return 0;
            }
        }
    L_b63:
        if (a1->f0x201_8 == 0) {
            v15 = (struct s_144b76a60_38 *)v6->f0x13b0_64;
            if (v15 == NULL) {
                v16 = v7->f0x108_32;
                if ((v16 & 0xc) != 4) {
                    v17 = v16;
                    v18 = 0;
                    goto L_b88;
                }
                v17 = v16;
                v18 = 0;
            } else {
                v19 = v15->f0x2030_32;
                v20 = v7->f0x108_32;
                if ((v20 & 0xc) != 4) {
                    if (__builtin_expect(!!(((uint8_t)v19 & 2) == 0), 0)) {
                        v17 = v20;
                        v18 = 0;
                        goto L_b88;
                    }
                    if (((uint8_t)v20 & 1) == 0) goto L_b91;
                    v17 = v20;
                    v18 = 1;
                } else {
                    v17 = v20;
                    v18 = (v19 & 2) >> 1;
                }
            }
            if (3.0f > v7->f0x2820_f32) {
                return 0;
            }
        L_b88:
            v21 = a1->f0x2e0_32 != 2;
            if ((v17 & 1) != 0) {
                if ((v18 | v21) != 0) {
                    if (4.0f > v7->f0x2820_f32) {
                        return 0;
                    }
                }
            }
        L_b91:
            if (!v10) {
                if ((uint8_t)sub_14078bea0(((void *)(v9->f0x1d70_64)), v9->f0x1d78_16, 2.0f, 0) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        if (a1->f0xd4_f32 > 0.0f) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v4,   &v22);
            if (0.1f > as_f32((uint32_t)v22)) {
                v23 = (struct s_144b76a60_38 *)v6->f0x13b0_64;
                if (v23 != NULL && (int8_t)v23->f0x2030_8 <= -1) {
                    v24 = *(uint128_t *)(((char *)((void *)v23)) + 8224);
                    local_e8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_e8, local_d8);
                    v25 = v_fsub32x4(*(uint128_t *)local_d8, v24);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) != 2) {
        v28 = 0;
    } else {
        v29 = sub_144b73100(a1);
        v28 = 0.0f >= as_f32((uint32_t)v29);
    }
    if (__builtin_expect(!!(v28 == 0 && a1->f0x201_8 == 0), 1)) {
        v30 = sub_144e6ea40(v4->f0x9c_32);
        if (v30 != 0) {
            if ((uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v30))))), 0x6e2a4a53) == 4096) {
                return 0;
            }
        }
    }
    v31 = sub_144b77030(a1, v4);
    return (uint8_t)v31 ^ 1;
}

int8_t sub_144b77030(struct class_1466dd8b0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_144b77030_32 *v2;
    void *v5, *v8;
    struct s_144b77030_34 *v6;
    uint16_t v7;
    uint64_t v9, v13;
    struct s_144b77030_35 *v10;
    struct s_144b77030_36 *v11;
    struct s_144b77030_37 *v12;

    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576))) == 2) {
        return 0;
    }
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return 0;
    }
    v6 = ((struct s_1405af910_44 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)))) + 4288)));
    v7 = v6->f0x6e0_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)v6->f0x6d8_64;
    v9 = 0;
    do {
        v10 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
        if (((v10 == a2) | (v10 == NULL)) != 0) goto continue_b12;
        v11 = (struct s_144b77030_36 *)sub_144da10f0(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b12;
        v12 = (struct s_144b77030_37 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 222);
        if (v12 == NULL) goto continue_b12;
        v13 = sub_144dc06c0(v12->f0x72c_32);
        if ((uint32_t)v13 < 350) {
            return 1;
        }
    continue_b12:
        v9 = v9 + 1;
    } while (v7 != v9);
    return 0;
}

int32_t sub_144b77160(struct s_144b77160_0 *a1, float a2, uint128_t a3, uint32_t a4)
{
    uint64_t rdi;
    float v1, v6, v9;
    uint128_t v2, v8;
    struct s_144b77160_32 *v3;
    uint8_t v4;
    struct s_144b77160_33 *v5;
    uint64_t v7, v10;
    uint8_t local_59;

    v1 = as_f32((uint32_t)a3) - a2;
    v2 = insert128(a3, as_u32(v1), 0, 32);
    if (!(-1.0f > v1)) {
        v3 = (struct s_144b77160_32 *)sub_144dd79f0(a1->f0x9c_32);
        v4 = 1;
        if (v3 == NULL) {
            v5 = NULL;
            v6 = 0.0f;
        } else {
            v5 = (struct s_144b77160_33 *)v3->f0x11e8_64;
            if (v5 == NULL) {
                v6 = 0.0f;
            } else {
                v4 = 0;
                v6 = as_f32(v5->f0x27e0_32);
            }
        }
        if ((uint8_t)a4 == 0) {
            v7 = (uint32_t)(v_fcmp_uge32x4(0x3f266666, v2) | v_fcmp_uge32x4(insert128(0x41200000, as_u32(f32_min_x86(10.0f, v6) + 0.15f), 0, 32), v2));
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1,   &v8);
        v7 = (rdi & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v8) * 0.75f > v1) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v9 = as_f32((uint32_t)v8) * 1.2f;
        if (v4 == 0 && v9 > v1 && v5->f0x2790_32 == 2) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        local_59 = 0;
        v10 = sub_140913820(a1->f0x9c_32, &local_59);
        if (v9 > v1 && (uint8_t)v10 != 0) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v7 = (uint32_t)(v_fcmp_uge32x4(0x3f266666, v2) | v_fcmp_uge32x4(insert128(0x41200000, as_u32(f32_min_x86(10.0f, v6) + 0.15f), 0, 32), v2));
    } else {
        v7 = 0;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_144b77280(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b77280_32 *v2;
    void *v5, *v8;
    uint64_t v6;
    uint128_t v7, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) != 0 && (a1->f0x350_8 & 0x40) == 0) {
        v6 = sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 576)));
        if ((uint32_t)v6 != 4) {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 320);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                return 1;
            }
            v8 = (void *)a1->f0x10_64;
            local_78 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
            sub_144dc3790(&local_88, &local_68);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(local_58, local_68)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            return !(-1.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
        }
    }
    return 0;
}

int32_t sub_144b773c0(struct class_1466dd8b0 *a1, struct s_145418ed0_0 *a2, struct s_144b773c0_2 *a3, struct s_144b773c0_3 *a4)
{
    uint32_t v1, v2;
    int32_t v3, v4, v14, v30;
    void *v5, *v9, *v16;
    uint64_t v6, v15, v17;
    uint128_t v7, v8, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29;
    float v10, v11, v12, v26, v27;
    uint8_t v13;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a3 == NULL) {
        v1 = 1;
    } else {
        v1 = (int32_t)(int16_t)a3->f0x28f8_16 + 1;
    }
    if (a4 == NULL) {
        v2 = 0;
    } else {
        v3 = a4->f0x14_32;
        v4 = v3 - 1;
        if ((int32_t)v1 >= v4) {
            return v4;
        }
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v5 = ((char *)((void *)a1)) + 576;
        v6 = (uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(v5))) == 2;
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v7);
        v8 = local_b8;
        v9 = ((char *)((void *)a4)) + 32;
        v10 = f32_fma(f32_max_x86(0.7f, as_f32((uint32_t)v7)), *(float_u *)(g_146184788 + (v6 << 2)), 0.15f);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.25f), u128(0x3e8000003e800000, 0x3e8000003e800000), (uint128_t)as_u32(f32_min_x86(*(float_u *)(g_146184790 + ((uint64_t)((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(v5))) == 2) << 2)), v10))));
        v12 = v11 * v11;
        v13 = 1;
        v14 = v1;
        for (;;) {
            v15 = v1;
            v16 = ((char *)(v9)) + (v15 << 6);
            v17 = (uint32_t)*(uint8_t *)(((char *)(v16)) + 50) << 4;
            v18 = *(uint128_t *)(g_1466dea90 + v17);
            v19 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v18);
            v20 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
            v22 = *(uint32_u *)(g_1466dea98 + v17);
            v23 = v_fsub32x4(v8, *(uint128_u *)v16);
            v24 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v21, v20), v_fadd32x4(v20, v21), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0), 2, 1, 4, 7), v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(as_u32(v26) ^ 0x80000000);
            if (v27 > v26 && v27 >= v11) break;
            if (0.0f > v26 && v11 > v27 && (v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
                v14 = v15;
            }
            v30 = v1 + 1;
            v13 = v30 < v3;
            if (__builtin_expect(!!(v30 == v3), 1)) {
                v1 = v4;
                break;
            }
            v1 = v30;
        }
        v2 = (v13 & 1) != 0 ? v1 : (uint32_t)(v14 < v4 ? v14 : v4);
    }
    return v2;
}

int8_t sub_144b776e0(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v2, v9, v10, v12, v21, v41;
    struct s_144b776e0_34 *v3;
    struct s_144b776e0_32 *v4;
    uint16_t v5;
    void *v6, *v23, *v24, *v32, *v43, *v44;
    uint64_t v7, v8, v14, v16, v17, v18, v19, v22, v36, v37, v38, v39, v42;
    uint128_t v11, v27, v28, v29, v31, v45;
    struct s_144b776e0_35 *v13;
    struct s_144b776e0_36 *v15;
    bool v20, v40;
    v256_t v25;
    struct s_1450caf90_0 *v26;
    struct s_1450caf90_0 *v30;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_144b776e0_33 *v35;
    uint8_t local_158[40];
    uint8_t local_130[78];
    uint64_t local_e0;
    uint8_t local_d8[40];
    uint8_t local_b0[78];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x2e0_32;
    v2 = a1->f0x320_32;
    if (((v2 != 0) & (v1 == 2)) == 1) {
        if (a1->f0x1f0_8 == 0) {
            v3 = (struct s_144b776e0_34 *)sub_144b72060(a1);
            if (v3 != NULL) {
                if ((v3->f0xd0_32 & 0x7ff) == 252) {
                    return 1;
                }
            }
            v4 = (struct s_144b776e0_32 *)sub_144b74e80(2, v2);
        } else {
            v4 = (struct s_144b776e0_32 *)sub_144b74e80(2, v2);
            a1->f0x202_8 = 1;
            if (v4 != NULL) {
                v5 = v4->f0x8_16;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x0_64;
                    v7 = (uint64_t)((uint32_t)v5 << 4) * 5;
                    v8 = 0;
                    while ((*(uint8_t *)(((char *)(v6)) + v8 + 46) & 0x20) == 0) {
                        v8 = v8 + 80;
                        if (v7 == v8) goto L_b22;
                    }
                    a1->f0x202_8 = 0;
                }
            }
        }
    L_b22:
        sub_144a9a410(((struct s_144a9a410_0 *)(local_158)));
        *(ptr_u *)local_158 = v4;
        *(uint32_u *)&local_158[12] = 0;
        v9 = a1->f0x338_32;
        *(uint8_t *)&local_130[70] = a1->f0x420_8;
        *(uint8_t *)&local_130[71] = a1->f0x438_8;
        *(uint8_t *)&local_130[72] = a1->f0x450_8;
        v10 = (a1->f0x1f0_8 != 0 ? v9 : v9 | 2) | 0x80;
        *(uint32_u *)&local_158[20] = v10;
        v11 = ((uint128_t (*)(FD_ANYARGS))sub_144b737d0)(a1, (uint8_t)v10);
        v12 = *(uint32_u *)&local_158[20];
        *(uint32_u *)&local_158[20] = (!(1.501f >= as_f32((uint32_t)v11)) ? v12 : v12 | 0x8000) | 0x10000000;
        v13 = (struct s_144b776e0_35 *)a1->f0x10_64;
        v14 = sub_144b75d90(a1, v13, ((struct s_1403e5eb0_0 *)(sub_144dd79f0(v13->f0x9c_32))));
        *(uint32_u *)&local_130[60] = (uint32_t)sub_144b75e70(a1, (uint8_t)v14);
        sub_144b721a0(a1, ((struct s_140007b80_0 *)(&local_48)));
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint128_u *)&local_130[32] = local_48;
        *(uint8_t *)&local_130[77] = 1;
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 == v19) {
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                v23 = (void *)v15->f0x0_64;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                if (v23 == NULL) break;
                v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v24);
                }
                v25 = *(v256_u *)local_158;
                v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
                *(uint64_u *)&local_d8[32] = *(uint64_u *)&local_158[32];
                *(v256_u *)local_d8 = v25;
                *(ptr_u *)local_b0 = v26;
                if (v26 != NULL) {
                    sub_1450caf90(v26, local_b0);
                }
                v27 = *(uint128_t *)&local_130[8];
                v28 = *(uint128_u *)&local_130[32];
                v29 = *(uint128_u *)&local_130[48];
                v30 = (struct s_1450caf90_0 *)local_e0;
                *(uint64_u *)&local_b0[24] = *(uint64_u *)&local_130[24];
                *(uint128_t *)&local_b0[8] = v27;
                *(uint128_u *)&local_b0[32] = v28;
                v31 = *(uint128_u *)&local_130[62];
                *(uint128_u *)&local_b0[62] = v31;
                *(uint128_u *)&local_b0[48] = v29;
                local_60 = (uint64_t)v30;
                if (v30 != NULL) {
                    sub_1450caf90(v30, &local_60);
                }
                ((struct class_1466d8e00 *)((struct class_1466d8e00 *)v24))->ctor(((struct s_144b40130_1 *)(local_d8)));
                if ((a1->f0x351_8 & 2) != 0) {
                    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
                    sub_1451b9ca0(((char *)(v24)) + 560, &local_58);
                }
                if (1.501f > as_f32((uint32_t)sub_144b737d0(a1))) {
                    v32 = ((char *)(v24)) + 1096;
                    if (*(uint32_u *)v32 != 0xaa51d95d) {
                        *(uint32_u *)v32 = 0xaa51d95d;
                    }
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
                v33 = (struct s_1450cb0e0_0 *)local_e0;
                if (v33 != NULL) {
                    sub_1450cb0e0(v33, &local_e0);
                }
                local_e0 = 0;
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
                if (v34 == NULL) {
                    return 1;
                }
                sub_1450cb0e0(v34, local_130);
                return 1;
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    }
    if (v1 == 3) {
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v36 = v35->f0x20_64;
        for (;;) {
            if ((uint32_t)v36 == 0x1fffe) break;
            v37 = (uint64_t)(uint32_t)v36 << 2;
            v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
            v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
            v40 = v36 == v39;
            if (v36 == v39) {
                v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                v42 = v35->f0x28_64 + v37;
                *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
                v43 = (void *)v35->f0x0_64;
                if (v43 == NULL) break;
                v44 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
                if (v35->f0x18_64 != 0) {
                    sub_14004c030(v35, v44);
                }
                v45 = a1->f0x36c_32;
                sub_144b721a0(a1, ((struct s_140007b80_0 *)(local_158)));
                ((struct class_14651ad40 *)((struct class_14651ad40 *)v44))->ctor(((struct s_14040bfb0_1 *)(local_158)), v45, 1, 0x3f000000, 1, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v44)), 0);
                return 1;
            }
            v36 = v40 ? v36 : v39;
        }
        __trap("bp");
    }
    return 0;
}

void sub_144b77b50(struct class_1466dd8b0 *a1)
{
    struct s_144b77b50_32 *v1;
    struct s_144b75d90_2 *v2;
    uint32_t v3, v4, v7, v8, v9, v22, v25, v26, v27;
    uint64_t v5, v12, v18, v19, v23, v30, v31, v36, v38, v39, v44;
    struct s_144b77b50_33 *v6;
    bool v10, v28;
    uint128_t v11;
    v256_t v13, v14, v15;
    uint16_t v16, v29, v37;
    void *v17, *v20, *v32, *v40;
    struct s_1450cb0e0_0 *v21;
    struct s_144b77b50_34 *v24;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35, *v43;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    uint8_t local_9c8[16];
    uint8_t local_9b8[16];
    uint8_t local_9a8[16];
    uint8_t local_998[16];
    uint8_t local_988[516];
    uint8_t local_778[236];
    uint64_t local_678;
    uint8_t local_670[116];
    uint64_t local_5d8;
    uint8_t local_5d0[29];
    uint8_t local_4a8[20];
    uint8_t local_488[224];
    uint8_t local_3a8[864];

    v1 = (struct s_144b77b50_32 *)a1->f0x10_64;
    v2 = (struct s_144b75d90_2 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    v3 = a1->f0x2e0_32;
    if (v3 == 0) {
        sub_144b75ef0(a1, local_998);
        sub_144b721a0(a1, ((struct s_140007b80_0 *)(local_4a8)));
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_988))->ctor(((struct s_140007b80_0 *)(local_4a8)), local_998);
        *(uint32_u *)&local_670[112] = a1->f0x3c0_32;
        v4 = a1->f0x718_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = 0x40000000;
            } else {
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = v6->f0x30_32;
                v10 = v6->f0x0_64 == 0;
                if ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0) {
                    v7 = 0x40000000;
                } else {
                    v7 = *(uint32_u *)(g_14617a5c0 + ((uint64_t)v10 << 2));
                }
            }
        } else {
            v7 = 0x40000000;
        }
        *(uint32_u *)&local_670[72] = v7;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_988)), 0x6182d08e);
        *(uint8_t *)&local_5d0[24] = *(uint8_t *)&local_5d0[24] | 0x10;
        if (a1->f0xd0_32 <= 0x1ffffff) {
            if ((uint8_t)sub_144b763e0(a1) != 0) {
                if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0) != 0) {
                    *(uint8_t *)&local_5d0[28] = *(uint8_t *)&local_5d0[28] | 0x10;
                    *(uint32_u *)&local_778[232] = 0;
                }
            }
        }
        if ((uint8_t)sub_144b75d90(a1, v1, v2) != 0) {
            *(uint32_u *)&local_670[104] = 0x3f800000;
        }
        if ((a1->f0x351_8 & 4) != 0) {
            v11 = a1->f0x4a4_32;
            *(ptr_u *)local_4a8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_488)));
            *(ptr_u *)local_4a8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_488[176] = 0;
            *(uint32_u *)&local_488[180] = 0x3f800000;
            *(uint8_t *)&local_488[192] = 0;
            *(uint64_u *)&local_488[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_488[216] = 0x4234000041a00000;
            *(uint32_u *)&local_4a8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_488)));
            v12 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_488[112] = 0;
            *(uint64_u *)&local_488[136] = v12;
            *(uint64_u *)&local_488[120] = 0;
            *(uint32_u *)&local_488[160] = 0xbf800000;
            *(uint32_u *)&local_488[152] = 0;
            *(uint8_t *)&local_488[176] = 0;
            *(uint8_t *)&local_488[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_4a8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_4a8)), v11);
            *(uint32_u *)&local_988[512] = *(uint32_u *)&local_4a8[16];
            sub_140792d60(((struct class_1464029b0 *)(local_778)), ((struct s_140792d60_1 *)(local_488)));
            v13 = *(v256_u *)&local_488[132];
            v14 = *(v256_u *)&local_488[176];
            v15 = *(v256_u *)&local_488[192];
            *(v256_u *)&local_778[112] = *(v256_u *)&local_488[112];
            *(v256_u *)&local_778[132] = v13;
            *(v256_u *)&local_778[176] = v14;
            *(v256_u *)&local_778[192] = v15;
        }
        sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(local_988)));
        *(ptr_u *)local_988 = (void *)&g_1466e1680;
        v16 = *(uint16_u *)&local_5d0[18];
        if (v16 == 0) goto L_b34;
        v17 = *(ptr_u *)&local_5d0[8];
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
    } else if (v3 == 4) {
        sub_144b75ef0(a1, local_9b8);
        sub_144b721a0(a1, ((struct s_140007b80_0 *)(local_4a8)));
        ((struct class_1466e0190 *)((struct class_1466e0190 *)local_988))->ctor(((struct s_140007b80_0 *)(local_4a8)), local_9b8);
        v22 = a1->f0x718_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) {
                v25 = 0x40000000;
            } else {
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                v27 = v24->f0x30_32;
                v28 = v24->f0x0_64 == 0;
                if ((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v27) ^ v27)) != 0) {
                    v25 = 0x40000000;
                } else {
                    v25 = *(uint32_u *)(g_14617a5c0 + ((uint64_t)v28 << 2));
                }
            }
        } else {
            v25 = 0x40000000;
        }
        *(uint32_u *)&local_670[72] = v25;
        sub_1418bdee0(((struct class_14641c458 *)(local_3a8)), 7, ((struct s_1418bdee0_2 *)(local_988)));
        *(ptr_u *)local_988 = (void *)&g_1466e1680;
        v29 = *(uint16_u *)&local_5d0[18];
        if (v29 == 0) goto L_b34;
        v17 = *(ptr_u *)&local_5d0[8];
        v30 = (uint32_t)v29 << 3;
        v31 = 0;
        do {
            v32 = ((char *)(v17)) + v31;
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, v32);
            }
            v31 = v31 + 8;
            *(uint64_u *)v32 = 0;
        } while (v30 != v31);
    } else {
        if (v3 == 1) {
            sub_144b75ef0(a1, local_9a8);
            sub_144b721a0(a1, ((struct s_140007b80_0 *)(local_4a8)));
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_988))->ctor(((struct s_140007b80_0 *)(local_4a8)), local_9a8);
            sub_145d257f0(((struct class_14641c458 *)(local_3a8)), 4, ((struct s_1411f3b50_1 *)(local_988)));
            *(ptr_u *)local_988 = (void *)&g_1466e5460;
            v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_670));
            if (v34 != NULL) {
                sub_1450cb0e0(v34, local_670);
            }
            *(uint64_u *)local_670 = 0;
            v35 = (struct s_1450cb0e0_0 *)local_678;
            if (v35 == NULL) goto L_144b77ffe;
            v36 = (uint64_t)&local_678;
            sub_1450cb0e0(v35, ((void *)(v36)));
            goto L_144b77ffe;
        }
        sub_144b75ef0(a1, local_9c8);
        sub_144b721a0(a1, ((struct s_140007b80_0 *)(local_4a8)));
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_988))->ctor(((struct s_140007b80_0 *)(local_4a8)), local_9c8);
        sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(local_988)));
        *(ptr_u *)local_988 = (void *)&g_1466e1680;
        v37 = *(uint16_u *)&local_5d0[18];
        if (v37 == 0) goto L_b34;
        v17 = *(ptr_u *)&local_5d0[8];
        v38 = (uint32_t)v37 << 3;
        v39 = 0;
        do {
            v40 = ((char *)(v17)) + v39;
            v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)v40));
            if (v41 != NULL) {
                sub_1450cb0e0(v41, v40);
            }
            v39 = v39 + 8;
            *(uint64_u *)v40 = 0;
        } while (v38 != v39);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
L_b34:
    v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5d0));
    if (v42 != NULL) {
        sub_1450cb0e0(v42, local_5d0);
    }
    *(uint64_u *)local_5d0 = 0;
    v43 = (struct s_1450cb0e0_0 *)local_5d8;
    if (v43 != NULL) {
        v44 = (uint64_t)&local_5d8;
        sub_1450cb0e0(v43, ((void *)(v44)));
    }
L_144b77ffe:
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_988)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1632)), ((struct class_1461bf888 *)(local_988)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    return;
}

void sub_144b781c0(struct class_1466dd8b0 *a1)
{
    int32_t v1, v2, v3;
    uint128_t v4, v5, v6, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_144b781c0_32 *v7;
    int32_t v8;
    void *v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_78);
    sub_144b75ef0(a1, &local_88);
    v1 = a1->f0x2e0_32;
    v2 = a1->f0x320_32;
    if (!(((v2 != 0) & (v1 == 2)) != 1)) {
        v7 = (struct s_144b781c0_32 *)sub_144b74e80(2, v2);
        if (v7 != NULL) {
            if (__builtin_expect(!!((a1->f0x338_8 & 2) == 0), 0)) {
                v8 = 0;
            } else {
                local_48 = local_78;
                local_68 = 0;
                v8 = (uint32_t)sub_140650390(&local_48, &local_68, v7, 3.4028235e38f);
            }
            v9 = *(uint128_t *)(v7->f0x0_64 + (uint64_t)((v8 < (int32_t)((uint32_t)v7->f0x8_16 - 1)) + (uint32_t)v8) * 80);
            local_88 = v9;
        }
    } else {
        if (v1 == 3) {
            v3 = a1->f0x36c_32;
            v4 = cosf(v3);
            v5 = as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v6 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4), local_78);
            local_88 = v6;
        }
    }
    v10 = v_fsub32x4(local_88, local_78);
    v11 = ((char *)((void *)a1)) + 320;
    v12 = *(uint128_t *)v11;
    v13 = v_fcmp_oeq32x4(v10, v12);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v13) & 7) != 0), 0)) {
        v12 = v10;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
    v19 = v_fcmp_oeq32x4(v18, v12);
    if ((~(uint8_t)movemask32x4(v13 & v19) & 7) != 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v19) & 7) != 0), 0)) {
            v12 = v18;
        }
        *(uint128_t *)v11 = v12;
    }
    return;
}

uint64_t sub_144b78390(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a950cd0))->dtor();
}

void sub_144b783a0(struct s_144b783a0_0 *a1)
{
    uint32_t v1, v3, v4, v8, v9;
    struct s_144b783a0_32 *v2;
    void *v5;
    struct s_144b783a0_33 *v6;
    struct s_144b783a0_34 *v7;

    v1 = a1->f0x128_32;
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
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return;
    }
    v6 = (struct s_144b783a0_33 *)sub_144da6540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_144b783a0_34 *)v6->f0x10c0_64;
    }
    if ((uint8_t)sub_144b70460(a1, a1->f0x10_64, ((struct s_144b70460_2 *)(((char *)((void *)v7)) + 32))) != 0) {
        v7->f0x4b_8 = 1;
        v7->f0x90_f32 = f32_max_x86(as_f32((uint32_t)sub_144b78650(a1)), 0.0f);
        v8 = v7->f0x34_32;
        v7->f0x7c_32 = v8;
        v7->f0x80_32 = v8;
        v7->f0x84_32 = (uint32_t)sub_144b737d0(a1);
        v9 = (uint32_t)sub_144b78650(a1);
        v7->f0x88_32 = v9;
        v7->f0x90_32 = v9;
        v7->f0x8c_32 = (uint32_t)sub_144b73100(a1);
        v7->f0x70_32 = (uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)a1)) + 320) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x144_32));
        v7->f0x94_8 = a1->f0x3a8_8;
    }
    return;
}

void sub_144b78500(struct class_1466dd8b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b78500_32 *v2;
    void *v5;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((a1->f0x350_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 1)) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
            if (a1->f0x1f1_8 == 0) {
                sub_1456eb320(((struct s_140a8efa0_0 *)(((char *)((void *)a1)) + 1504)), ((struct s_140038110_0 *)(&g_14a950ca8)));
                a1->f0xdc_8 = a1->f0xdc_8 + 1;
                local_30 = (uint64_t)a1;
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_144b78680;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 1440)), 3, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                a1->f0x1f1_8 = 1;
            }
        }
    }
    return;
}

void sub_144b78600(uint16_t a1, struct s_144b78600_1 *a2)
{
    struct s_144b78600_32 *v1;
    struct s_144b78600_33 *v2;

    if ((a1 >> 8) & 1) {
        v1 = (struct s_144b78600_32 *)sub_145418fa0(a2->f0x9c_32, 1);
        if (v1 != NULL) {
            sub_143545ff0(v1);
            v2 = (struct s_144b78600_33 *)sub_1408a1820(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x11_8 = v2->f0x11_8 | 8;
            }
        }
    }
    return;
}

float sub_144b78650(struct s_144b78650_0 *a1)
{
    float v1;
    uint32_t v2;
    uint8_t local_1c[16];

    v1 = a1->f0x554_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        sub_144b2fcd0(a1, ((struct s_140003340_34 *)(local_1c)));
        v2 = *(uint32_u *)&local_1c[12];
    }
    return as_f32(v2);
}

void sub_144b78680(void *a1)
{
    struct s_144b78680_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_141977760(((struct s_140a8efa0_0 *)(((char *)((void *)v1)) + 1504))); return;
}

void sub_144b786a0(struct s_144b786a0_0 *a1, struct s_144b786a0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v11, v12, v13, v16;
    uint64_t v2, v4, v10;
    struct s_144b786a0_32 *v3;
    struct s_144b786a0_34 *v9;
    uint8_t v14;
    struct s_144b786a0_33 *v15;

    v1 = a1->f0x718_32;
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
    if (v4 == (uint64_t)a2) {
        v7 = v1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        v8 = a1->f0x718_32;
        v2 = v8 & 0x1ffff;
        v7 = v8;
    }
    if ((uint32_t)v2 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? (uint32_t)v2 * v9->f0x8_32 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = a2->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x718_32 = v13;
    return;
}

void sub_144b78800(void *a1, uint32_t a2)
{
    sub_142d6e080(((struct s_140f1b110_0 *)(((char *)(a1)) + 576)), a2); return;
}

void sub_144b78810(struct class_1466dd8b0 *a1)
{
    struct class_1465f6180 *v1;

    v1 = (struct class_1465f6180 *)a1->f0x720_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x720_64 = 0;
    }
    sub_14415a840(((char *)((void *)a1)) + 1536);
    sub_141ca67a0(((struct s_140a8efa0_0 *)(((char *)((void *)a1)) + 1504)));
    sub_141983f80(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 1440)));
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 528)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
