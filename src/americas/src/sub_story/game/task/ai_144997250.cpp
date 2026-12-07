#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_14028b690.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dc50.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_140ee23a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130c490.h"
#include "americas/src/sub_story/game/scene/scene_141349cf0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1413d9830.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/network/network_141633150.h"
#include "americas/src/sub_story/game/task/ai_1416708e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f8420.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ea30.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/control/control_141973e90.h"
#include "americas/src/sub_story/game/control/control_141973fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419818f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141981a80.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ff00.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fb60.h"
#include "americas/src/sub_story/game/scene/scene_141fde7d0.h"
#include "americas/src/sub_story/game/scene/scene_141fde980.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/scene/scene_142e51280.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121050.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/peds/peds_143804580.h"
#include "americas/src/sub_story/game/scene/scene_143832bc0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_143c7bbe0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/scene/scene_144555f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"
#include "americas/src/sub_story/game/peds/peds_1457487f0.h"
#include "americas/src/sub_story/game/stats/stats_145764120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"
#include "americas/src/sub_story/game/network/network_145811e20.h"
#include "americas/src/sub_story/game/stats/stats_145897d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"

uint64_t class_1466b6db0::vf4()
{
    uint8_t v1;
    struct s_144997250_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19, v22, v23, v24, v25, v28, v30, v31, v32, v35;
    bool v7, v17, v26, v33;
    uint32_t v8, v18, v27, v34;
    void *v10, *v11, *v20, *v29, *v36;
    struct s_144997250_34 *v12;
    struct s_144997250_32 *v21;

    v1 = this->f0x340_16;
    if ((v1 & 2) != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v11))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), ((struct s_1408a4aa0_1 *)(((char *)((void *)this)) + 672)), this->f0x344_32, this->f0x340_16, this->f0x38c_8);
    } else if ((v1 & 4) != 0) {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v13 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v11);
        }
        ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v11))->ctor_3(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), ((char *)((void *)this)) + 704, this->f0x344_32, this->f0x340_16, this->f0x38c_8);
    } else {
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v22 = v21->f0x20_64;
        if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) {
                    __trap("bp");
                }
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 != v25) {
                    v22 = v26 ? v22 : v25;
                } else {
                    break;
                }
            }
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) {
                __trap("bp");
            }
            v11 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v11);
            }
            ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v11))->ctor_2(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), ((struct s_1407f8fb0_32 *)(((char *)((void *)this)) + 800)), this->f0x344_32, this->f0x340_16, this->f0x38c_8, 0);
        } else {
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v22 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v30 = (uint64_t)(uint32_t)v22 << 2;
                v31 = (*(uint32_u *)(v21->f0x28_64 + v30) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v32 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v31);
                v33 = v22 == v32;
                if (v22 != v32) {
                    v22 = v33 ? v22 : v32;
                } else {
                    break;
                }
            }
            v34 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v35 = v21->f0x28_64 + v30;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v21->f0x30_32;
            v36 = (void *)v21->f0x0_64;
            if (v36 == NULL) {
                __trap("bp");
            }
            v11 = ((char *)(v36)) + v21->f0x8_32 * (uint32_t)v22;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v11);
            }
            ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v11))->ctor_4(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), ((struct s_1402b1050_0 *)(((char *)((void *)this)) + 592)), this->f0x344_32, this->f0x340_16, this->f0x38c_8);
        }
    }
    return (uint64_t)v11;
}

struct class_1466c1590 *class_1466c1590::vf4()
{
    struct s_144997540_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466c1590 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c1590 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1590 *)(v10))->ctor_2(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x260_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466beff0 *class_1466beff0::vf4()
{
    struct s_1449975f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466beff0 *v10;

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
            v10 = ((struct class_1466beff0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466beff0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x296_16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466a92e0 *class_1466a92e0::vf4()
{
    struct s_1449976a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a92e0 *v10;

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
            v10 = ((struct class_1466a92e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a92e0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x310_16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144997750(struct class_1466a92e0 *a1)
{
    a1->f0x2d4_32 = 0;
    return;
}

void sub_144997760(struct class_1466a92e0 *a1, struct s_144997760_1 *a2)
{
    uint64_t v1, v2, v8, v9, v30, v32, v50;
    uint128_t v3, v4, v7, v14, v16, v20, v21, v24, v25, v26, v27, v28, v29, v37, v38, v43, v45, v47, v48;
    float v5, v6, v10, v11, v12, v15, v17, v18, v42, v44;
    bool v13, v19, v31, v39, v40;
    uint32_t v22, v34, v35, v36, v49;
    uint8_t v23, v41, v46;
    struct s_144ec2da0_0 *v33;
    uint8_t local_f8[29];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[21];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_14505a950(((void *)(v1 + 128)), 21);
    }
    if ((a1->f0x312_8 & 8) != 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_c8);
        v3 = local_c8;
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        v8 = sub_1402f49e0(a2->f0x30_8, a2->f0x9c_32, 12.0f);
        v9 = (a1->f0x140_32 >> 10) & 1;
        VCALL(a2, 142)(a2, local_d8, v9);
        v10 = *(float_u *)&local_d8[4];
        v11 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v10) & 0x40c90fdb)) + as_f32((uint32_t)as_u128(atan2f(v10, *(uint32_u *)local_d8)));
        v12 = a1->f0x3e0_f32;
        v13 = f32_unordered(v12, 3.4028235e38f);
        if (f32_lessgreater(v12, 3.4028235e38f) || v13) {
            v14 = (uint128_t)as_u32(v12);
        } else {
            VCALL(a2, 138)(a2, local_f8, v9);
            v15 = a1->f0x214_f32 - *(float_u *)&local_f8[4];
            v16 = atan2f(v15, a1->f0x210_f32 - *(float_u *)local_f8);
            v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v15) & 0x40c90fdb);
            v14 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v16, as_u32(v17 + -6.2831855f), 0, 32));
        }
        v18 = as_f32((uint32_t)v14) - v11;
        v19 = (a1->f0x312_8 & 2) == 0;
        v20 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), insert128(v14, as_u32(v18), 0, 32), insert128(v14, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v14, as_u32(v18 + -6.2831855f), 0, 32));
        v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_fcmp_olt32x4(insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v20))), 0, 32), 0x3fa78d36) | v_fcmp_uge32x4(0x40a00000, v7);
        v23 = v22;
        if (((uint8_t)v8 & (uint8_t)v22) != 1) {
            if (__builtin_expect(!!((uint8_t)sub_1402f6f70(a2, v14, v11, 0) == 0), 1)) {
                v24 = local_c8;
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_fmul32x4(v_fmul32x4(v24, *(uint128_u *)local_d8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
                if (__builtin_expect(!!(!(0.966f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))), 0)) {
                    v30 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v30);
                    sub_144ecf9b0();
                    return;
                }
                v23 = 1;
            } else {
                v31 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !v31) {
                    v32 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v32);
                    sub_144ecf9b0();
                    return;
                }
            }
            v33 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
            v34 = *(uint32_u *)&g_14abbef40;
            v35 = a1->f0x2d4_32;
            if (v35 != 0) {
                v36 = v35;
            } else {
                a1->f0x2d4_32 = v34;
                v37 = sub_144fe3410(v33);
                if ((((uint8_t)v8 ^ 1) | (f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)) > 0.075f)) != 0) {
                    a1->f0x2d4_32 = 1;
                    v36 = 1;
                } else {
                    v36 = a1->f0x2d4_32;
                }
            }
            v38 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)v19 << 2));
            v39 = as_f32((uint32_t)v7) > 5.0f;
            v40 = v36 + 200 <= v34;
            if (__builtin_expect(!!(!v40), 0)) {
                v38 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v23 & 1) == 0) {
                v41 = v39 & v40;
            } else {
                v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v43 = fmodf(v42 + v18, 6.2831855f);
                v44 = as_f32((uint32_t)v43) - v42;
                v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
                v38 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45) + 3.1415927f), v45, insert128(v45, as_u32(as_f32((uint32_t)v45) + 6.2831855f), 0, 32)), insert128(v45, as_u32(as_f32((uint32_t)v45) + -6.2831855f), 0, 32));
                ((struct class_1462a87e0 *)((struct class_1462a87e0 *)sub_145056860(a2->f0x9c_32)))->vf100();
                v41 = 0;
            }
            *(uint128_t *)local_b8 = 0;
            *(uint32_u *)&local_b8[16] = 0;
            *(uint8_t *)&local_b8[20] = 1;
            sub_1454155c0(a2, local_b8, v38, 0.0, 1, 1, 1);
            sub_145415720(v33, *(uint32_u *)local_b8);
            v46 = v41 & 1;
            if (v46 != 0) {
                v47 = 0;
                v48 = 0x3f800000;
            } else {
                v47 = 0x3f800000;
                v48 = 0;
            }
            sub_145415650(v33, v47, 0);
            sub_145299b70(v33, v48, 0);
            sub_145299b00(v33, v46);
            if ((a1->f0x310_8 & 0x40) == 0) {
                sub_144ecf9b0();
                return;
            }
            *(uint128_u *)&local_f8[13] = 0;
            *(uint128_t *)local_f8 = 0;
            if (v46 == 0) {
                *(uint64_u *)local_f8 = 0x3f8000003e99999a;
                v49 = 0x3f800000;
            } else {
                v49 = 0x3ecccccd;
            }
            *(uint32_u *)&local_f8[8] = v49;
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v33)) + 120)), local_f8);
        } else {
            ((struct class_1462a87e0 *)((struct class_1462a87e0 *)sub_145056860(a2->f0x9c_32)))->vf100();
            v50 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v50);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144997cd0(struct class_1466a92e0 *a1, struct s_144997cd0_1 *a2)
{
    struct s_144997cd0_32 *v1;
    uint32_t v2;

    a1->f0x2dc_32 = 1;
    a1->f0x2d8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x312_8 = a1->f0x312_8 | 0x20;
    v1 = (struct s_144997cd0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 0x10) == 0) {
        v1->f0x10_32 = v2 | 0x10;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 4);
        }
        a1->f0x2e0_8 = 1;
    }
    return;
}

void sub_144997d40(struct class_1466a92e0 *a1, struct s_144997d40_1 *a2)
{
    uint64_t v1, v2, v4, v7, v8, v25, v37, v39, v49, v50, v51;
    float v3, v9, v12, v14, v17, v18, v19, v21, v26, v29, v30, v31, v33, v45, v47;
    uint32_t v5, v24, v38, v43;
    struct s_1402895d0_0 *v6;
    uint128_t v10, v11, v13, v15, v16, v20, v22, v23, v27, v28, v32, v34, v35, v46, v48;
    struct s_144997d40_37 *v36;
    struct s_1454e8ad0_0 *v40;
    struct s_144997d40_33 *v41;
    struct s_144997d40_35 *v42;
    struct s_144997d40_36 *v44;
    uint8_t local_d8[8];
    uint8_t local_c8[29];
    uint128_t local_a8;
    uint8_t local_98[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_14505a950(((void *)(v1 + 128)), 21);
    }
    if ((a1->f0x312_8 & 8) != 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    } else {
        v3 = a1->f0xd4_f32;
        if (v3 > 5.0f) {
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        } else {
            v5 = a2->f0x9c_32;
            v6 = (struct s_1402895d0_0 *)sub_144da0df0(v5);
            if (v6 != NULL) {
                if ((uint32_t)sub_144e2a3b0(v5) != 1) {
                    v7 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                    sub_144ecf9b0();
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   == 0) {
                    v8 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                    sub_144ecf9b0();
                    return;
                }
                sub_1402895d0(v6);
                sub_1403dd6f0(v6);
            }
            VCALL(a2, 142)(a2, local_98, 0);
            v9 = *(float_u *)&local_98[4];
            v10 = atan2f(v9, *(uint32_u *)local_98);
            v11 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v9) & 0x40c90fdb;
            v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)v10);
            v13 = insert128(v11, as_u32(v12), 0, 32);
            VCALL(a2, 138)(a2, local_d8, 0);
            if (__builtin_expect(!!(0.3f > v3), 1)) {
                v14 = a1->f0x214_f32 - *(float_u *)&local_d8[4];
                v15 = atan2f(v14, a1->f0x210_f32 - *(float_u *)local_d8);
                v16 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v14) & 0x40c90fdb;
                v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)v15);
                v18 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v17), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(v17 + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v17), 0, 32))) - v12;
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v20 = fmodf(v19 + v18, 6.2831855f);
                v21 = as_f32((uint32_t)v20) - v19;
                v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
                v23 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v22)), v22, insert128(v22, as_u32(as_f32((uint32_t)v22) + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v22)), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)) > 0.1f) {
                    a1->f0x312_8 = ((0.0f > as_f32((uint32_t)v23)) << 1) | (a1->f0x312_8 & 0xfd);
                }
            }
            v24 = a1->f0x2dc_32;
            if (__builtin_expect(!!(v24 == 3), 0)) {
                if (*(uint32_u *)&g_14abbef40 - a1->f0x2d8_32 > 2000) {
                    v25 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                } else {
                    v26 = a1->f0x214_f32 - *(float_u *)&local_d8[4];
                    v27 = atan2f(v26, a1->f0x210_f32 - *(float_u *)local_d8);
                    v28 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v26) & 0x40c90fdb;
                    v29 = as_f32((uint32_t)v28) + as_f32((uint32_t)v27);
                    v30 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v29), insert128(v28, as_u32(v29), 0, 32), insert128(v28, as_u32(v29 + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v29), 0, 32))) - v12;
                    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v32 = fmodf(v31 + v30, 6.2831855f);
                    v33 = as_f32((uint32_t)v32) - v31;
                    v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
                    v35 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v34)), v34, insert128(v34, as_u32(as_f32((uint32_t)v34) + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v34)), 0, 32));
                    v36 = (struct s_144997d40_37 *)sub_144ec2d10(a2->f0x9c_32);
                    sub_145299b70(v36, 0.0f, 0);
                    sub_145415650(v36, 1.0f, 0);
                    sub_145415720(v36, v35);
                    sub_1402edd00(v36, 0.0f);
                    v36->f0xfc_8 = v36->f0xfc_8 & 0xfb;
                    if ((a1->f0x310_8 & 0x40) != 0) {
                        *(uint128_u *)&local_c8[13] = 0;
                        *(uint128_u *)&local_c8[4] = 0;
                        *(uint32_u *)local_c8 = 0x3e99999a;
                        sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v36)) + 120)), local_c8);
                    }
                }
            } else if (v24 == 2) {
                if ((uint8_t)sub_144999890(a2, (a1->f0x312_8 & 2) >> 1, (uint8_t)(((uint32_t)a1->f0x310_16 & 0x40) >> 6)) == 0) {
                    v37 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v37);
                } else {
                    v38 = *(uint32_u *)&g_14abbef40;
                    if (v38 - a1->f0x2d8_32 >= 201) {
                        a1->f0x2dc_32 = 3;
                        a1->f0x2d8_32 = v38;
                    }
                }
            } else if (v24 != 1) {
                v39 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v39);
            } else {
                if (__builtin_expect(!!((a1->f0x312_8 & 0x40) == 0), 0)) {
                    v40 = (struct s_1454e8ad0_0 *)sub_14515d910(a2->f0x9c_32);
                    if (v40 != NULL) {
                        v41 = (struct s_144997d40_33 *)sub_1454e8ad0(v40);
                        if (v41 != NULL) {
                            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v42 = (struct s_144997d40_35 *)v41->f0x1188_64;
                            if (v42 == NULL) {
                                v42 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
                            }
                            if (v42->f0x14_f32 > 2.0f) {
                                sub_1404f0ed0(a2, 0x11b84735, 0, 0);
                                a1->f0x312_8 = a1->f0x312_8 | 0x40;
                            }
                        }
                    }
                }
                v43 = a2->f0x9c_32;
                v44 = (struct s_144997d40_36 *)sub_144fe39f0(v43);
                if (v44 == NULL || (v44->f0x60_8 & 2) != 0) {
                    *(uint128_t *)local_c8 = *(uint128_t *)&a1->f0x210_32;
                } else {
                    sub_1452fe1d0(((struct class_1463ca1c0 *)(sub_1451a56d0(((struct class_146628a10 *)(v44->f0x78_64))))), local_c8);
                }
                v45 = *(float_u *)&local_c8[4] - *(float_u *)&local_d8[4];
                v46 = atan2f(v45, *(float_u *)local_c8 - *(float_u *)local_d8);
                v47 = as_f32((uint32_t)v46) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v45) & 0x40c90fdb);
                v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47 + 3.1415927f), insert128(v46, as_u32(v47), 0, 32), insert128(v46, as_u32(v47 + 6.2831855f), 0, 32)), insert128(v46, as_u32(v47 + -6.2831855f), 0, 32));
                v49 = sub_1402f49e0(a2->f0x30_8, v43, 12.0f);
                if ((uint8_t)sub_144999340(a2, v48, v13, (uint8_t)v49) != 0) {
                    local_a8 = *(uint128_t *)local_c8;
                    if ((uint8_t)sub_144999680(a1, a2, &local_a8) == 0) {
                        v50 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v50);
                        sub_144ecf9b0();
                        return;
                    }
                    a1->f0x2dc_32 = 2;
                    a1->f0x2d8_32 = *(uint32_u *)&g_14abbef40;
                }
                if ((uint8_t)sub_144999890(a2, (a1->f0x312_8 & 2) >> 1, (uint8_t)(((uint32_t)a1->f0x310_16 & 0x40) >> 6)) == 0) {
                    v51 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v51);
                }
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1449983e0(struct class_1466a92e0 *a1, struct s_1449983e0_1 *a2)
{
    struct s_1449983e0_32 *v1;
    struct s_1449983e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1449983e0_32 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140647fe0(((struct s_140647fe0_0 *)(((char *)((void *)v1)) + 120)));
        v1->f0xfc_8 = v1->f0xfc_8 & 0xfb;
    }
    if (a1->f0x2e0_8 != 1) {
        return;
    }
    v2 = (struct s_1449983e0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 0x10) != 0) {
        v2->f0x10_32 = v3 & 0xffffffef;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 4);
        }
    }
    a1->f0x2e0_8 = 0;
    return;
}

void sub_144998470(struct class_1466a92e0 *a1, struct s_144998470_1 *a2)
{
    uint128_t xmm1;
    struct s_144998470_32 *v1;
    void *v2;
    uint32_t v3, v5, v32, v34;
    uint16_t v4;
    uint64_t v6, v7;
    struct s_144998470_33 *v8;
    struct s_144998470_34 *v9;
    float v10, v12, v16, v28, v29, v30, v31;
    uint128_t v11, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t v14, v15, v33;
    uint128_t local_b8;

    a1->f0x2ec_32 = 0;
    a1->f0x312_8 = a1->f0x312_8 & 0xfb;
    v1 = (struct s_144998470_32 *)sub_144e24670(a2->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 1488;
    if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v2))) >= 2) {
        v3 = v1->f0x6e8_32;
        v4 = (int16_t)v3 > 1 ? v3 : 1;
        v5 = (uint64_t)v4 - 1;
        v6 = sub_144eb7050(v2, v5);
        v7 = sub_144eb7050(v2, v4);
        if (v6 != 0 && v7 != 0) {
            v8 = (struct s_144998470_33 *)sub_14509acd0(v2, v5);
            if (v8 != NULL) {
                v9 = (struct s_144998470_34 *)v1->f0x700_64;
                v10 = v8->f0x8_f32;
                v11 = (uint128_t)as_u32(v8->f0xc_f32 * 0.5f);
                v12 = (float)(int32_t)(int8_t)sub_1402f4710(v9, insert128(xmm1, as_u32((float)(int32_t)v9->f0x1684_32 + v9->f0x1690_f32), 0, 32));
                if ((v8->f0x14_8 & 0x20) != 0) {
                    v13 = (uint128_t)as_u32(v10 * v12);
                } else {
                    v14 = v8->f0x1a_8;
                    v15 = v8->f0x1b_8;
                    if (__builtin_expect(!!(v15 == 0), 0)) {
                        v13 = insert128(__clobbered_xmm2, as_u32(f32_fma((float)(int32_t)(uint32_t)v14, -0.5f, v12 + 0.5f) * v10), 0, 32);
                    } else if (v14 == 0) {
                        v16 = f32_fma((float)(int32_t)(uint32_t)v15, -0.5f, v12 + 0.5f);
                        v13 = (uint128_t)as_u32(v10 * v16);
                    } else {
                        v17 = v_fmul32x4((uint128_t)v8->f0x8_64, v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v12 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    }
                }
                v18 = v_fsub32x4(*(uint128_u *)v7, *(uint128_u *)v6);
                v19 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
                VCALL(a2, 138)(a2, &local_b8, 1, 1.0f);
                v25 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0x3f800000)), v_fsub32x4(local_b8, *(uint128_u *)v6)), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32), v11, v19)) + as_f32((uint32_t)v27);
                v29 = (as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), v19, v11)) - as_f32((uint32_t)v13) + v28) / v10;
                v30 = v29 - f32_round_trunc(v29);
                v31 = as_f32(as_u32(v30) ^ 0x80000000);
                v32 = (!(f32_max_x86(v31, v30) > 0.5f) ? 0 : (uint32_t)(((uint64_t)!(v31 > v30) << 1) - 1)) + f32_to_i32_trunc(v29);
                a1->f0x2ec_32 = v32;
                if (v8->f0x1b_8 == 0 || (0.0f > v28 && v8->f0x1a_8 != 0)) {
                    v33 = a1->f0x312_8 | 4;
                } else {
                    v33 = a1->f0x312_8 & 0xfb;
                }
                a1->f0x312_8 = v33;
            }
        }
    }
    a1->f0x2e8_32 = 0;
    v34 = a1->f0x140_32;
    if (!((v34 >> 10) & 1)) {
        a1->f0x140_32 = v34 | 0x400;
    }
    a1->f0x312_8 = a1->f0x312_8 | 1;
    a1->f0x2e4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1449987a0(struct class_1466a92e0 *a1, struct s_1449987a0_1 *a2)
{
    uint64_t v1, v2, v32, v33, v39, v43, v44, v49, v50, v51, v76, v88, v90, v91, v105, v118;
    float v3, v6, v7, v10, v13, v14, v16, v19, v20, v22, v26, v27, v58, v59, v60, v61, v66, v67, v69,
        v77, v78, v79, v84, v86, v100, v101;
    uint128_t v4, v5, v9, v11, v12, v15, v17, v21, v24, v25, v28, v31, v36, v38, v40, v41, v42, v47, v57,
        v62, v63, v68, v70, v71, v72, v73, v74, v75, v81, v82, v85, v87, v92, v93, v94, v97, v98, v99,
        v106, v109, v111, v112, v113, v114, v115, v116;
    bool v8;
    uint32_t v18, v56, v64, v80, v89, v95, v104, v110, v117;
    uint8_t v23, v107;
    struct s_1449987a0_36 *v29;
    int32_t v30;
    v256_t v34, v35, v37, v45, v46, v48, v52, v53, v54, v55;
    struct s_1449987a0_34 *v65;
    struct s_1449987a0_32 *v83;
    struct s_1449987a0_38 *v96;
    struct s_1449987a0_39 *v102, *v103;
    struct s_144ec2da0_0 *v108;
    uint8_t local_12d[1];
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[29];
    uint8_t local_e8[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_14505a950(((void *)(v1 + 128)), 21);
    }
    if (__builtin_expect(!!((a1->f0x312_8 & 8) != 0), 1)) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    } else {
        VCALL(a2, 142)(a2, local_e8, (a1->f0x140_32 >> 10) & 1);
        v3 = *(float_u *)&local_e8[4];
        v4 = atan2f(v3, *(uint32_u *)local_e8);
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v3) & 0x40c90fdb;
        v6 = as_f32((uint32_t)v5) + as_f32((uint32_t)v4);
        VCALL(a2, 138)(a2, local_118, 0);
        v7 = a1->f0x3e0_f32;
        v8 = f32_unordered(v7, 3.4028235e38f);
        if (f32_lessgreater(v7, 3.4028235e38f) || v8) {
            v9 = (uint128_t)as_u32(v7);
        } else {
            v10 = a1->f0x214_f32 - *(float_u *)&local_118[4];
            v11 = atan2f(v10, a1->f0x210_f32 - *(float_u *)local_118);
            v12 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v10) & 0x40c90fdb;
            v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)v11);
            v9 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v12, as_u32(v13 + -6.2831855f), 0, 32));
        }
        v14 = as_f32((uint32_t)v9) - v6;
        v15 = insert128(v9, as_u32(v14), 0, 32);
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v14, 6.2831855f);
        *(uint128_u *)&local_108[13] = 0;
        *(uint128_t *)local_108 = 0;
        v18 = a1->f0x2e8_32;
        if (v18 == 1) {
            v19 = *(float_u *)(g_14615d3c8 + ((uint64_t)((a1->f0x312_8 & 2) == 0) << 2));
            v20 = as_f32((uint32_t)v9) + (as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 < 3.1415927f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))) - v6);
            v21 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), insert128(v9, as_u32(v20), 0, 32), insert128(v9, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v20 + -6.2831855f), 0, 32));
            v22 = f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21));
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_128);
            v23 = 2.6179938f >= v22;
            if (__builtin_expect(!!(!(1.6580628f > v22)), 1)) {
                v24 = *(uint128_t *)local_128;
                v25 = v_fmul32x4(v24, v24);
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                if (!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32))))) {
                    if (!(1.8325957f > v22)) {
                        v28 = 0xbf800000;
                        goto L_b42;
                    }
                    v28 = 0;
                    goto L_b42;
                }
            }
            v29 = ((struct s_140803e20_52 *)(*(ptr_u *)(sub_144e24670(a2->f0x9c_32) + 1792)));
            v30 = v29->f0x15f0_32;
            if (v30 >= 1) {
                v31 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                v32 = (uint32_t)(v30 + 7) >> 3;
                v33 = (v32 << 8) + (v32 << 10);
                v34 = zext256_64((uint64_t)((int64_t)v30 - 1));
                v35 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
                v36 = trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000);
                v37 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v38 = u128(0x1, 0x0);
                v39 = 0;
                v40 = u128(0x3, 0x2);
                v41 = u128(0x5, 0x4);
                v42 = u128(0x7, 0x6);
                do {
                    v43 = v_truncsats32to16x4(v_sgt64x2(v38 ^ u128(0x8000000000000000, 0x8000000000000000), v36));
                    v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v31);
                    if (((uint8_t)v44 & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 164) = 0;
                    }
                    if (((uint8_t)(v44 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 324) = 0;
                    }
                    v45 = concat256_128(v40, v38);
                    v46 = concat256_128(v42, v41);
                    v47 = v_truncsats32to16x8(v46);
                    v48 = concat256_128(v47, v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                    v49 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v31);
                    if (((uint8_t)v49 & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 484) = 0;
                    }
                    if (((uint8_t)(v49 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 644) = 0;
                    }
                    v50 = v_truncsats32to16x4(v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v36));
                    v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v31);
                    if (((uint8_t)(v51 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 804) = 0;
                    }
                    if (((uint8_t)(v51 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 964) = 0;
                    }
                    v52 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37);
                    v53 = concat256_128(v_truncsats32to16x8(v52), v47);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v31) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 1124) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v31) >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)((void *)v29)) + v39 + 1284) = 0;
                    }
                    v54 = v_add64x4(v45, v256(0x8, 0x8, 0x8, 0x8));
                    v55 = v_add64x4(v46, v256(0x8, 0x8, 0x8, 0x8));
                    v39 = v39 + 1280;
                    v38 = trunc128_256(v54);
                    v40 = extract128_256(v54, 128);
                    v41 = trunc128_256(v55);
                    v42 = extract128_256(v55, 128);
                } while (v33 != v39);
            }
            VCALL(v29, 13)(v29, a2);
            v56 = a1->f0x140_32;
            if ((v56 >> 10) & 1) {
                a1->f0x140_32 = v56 & 0xfffffbff;
            }
            *(uint128_t *)(((char *)((void *)a1)) + 752) = *(uint128_t *)local_118;
            a1->f0x2e4_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x2e8_32 = 2;
            v28 = 0xbf800000;
        L_b42:
            v57 = sub_144fe3410(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))));
            v58 = *(float_u *)&g_14abbef4c;
            if (!(v19 > as_f32((uint32_t)v57))) {
                if (as_f32((uint32_t)v57) > v19) {
                    v59 = f32_fma(v58, -5.0f, as_f32((uint32_t)v57));
                    if (v19 > v59) {
                        v57 = (uint128_t)as_u32(v19);
                    } else {
                        v57 = insert128(v57, as_u32(v59), 0, 32);
                    }
                }
            } else {
                v60 = f32_fma(v58, 5.0f, as_f32((uint32_t)v57));
                if (!(v60 > v19)) {
                    v57 = insert128(v57, as_u32(v60), 0, 32);
                } else {
                    v57 = (uint128_t)as_u32(v19);
                }
            }
        } else {
            v61 = as_f32((uint32_t)v17) - v16;
            v62 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v61), 0, 32));
            v63 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v62)), v62, insert128(v62, as_u32(as_f32((uint32_t)v62) + 6.2831855f), 0, 32)), insert128(v62, as_u32(as_f32((uint32_t)v62) + -6.2831855f), 0, 32));
            if (v18 != 0) {
                v64 = a2->f0x9c_32;
                *(uint32_u *)local_108 = 0x3e99999a;
                v65 = (struct s_1449987a0_34 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v64) + 120))));
                v66 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), v15, insert128(v9, as_u32(v14 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v14 + -6.2831855f), 0, 32)));
                v67 = f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66);
                sub_1452fe1d0(v65, local_128);
                if (0.2617994f >= v67) {
                    v68 = *(uint128_t *)local_118;
                    v69 = v65->f0x15c_f32;
                    v70 = v_fsub32x4(*(uint128_t *)local_128, v68);
                    v71 = v_fsub32x4(v68, *(uint128_u *)(((char *)((void *)a1)) + 752));
                    v72 = v_fmul32x4(v70, v70);
                    v73 = v_fmul32x4(v71, v71);
                    v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    if (((uint8_t)(v_fcmp_uge32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), (uint128_t)as_u32(v69 * v69)) & v_fcmp_uge32x4(0x43100000, v_shuffle32x4(v75, v75, 0, 0, 0, 0))) & 1) == 0) {
                        v76 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v76);
                        sub_144ecf9b0();
                        return;
                    }
                }
                v57 = sub_144fe3410(((struct s_14006d010_1 *)(sub_144ec2d10(v64))));
                v77 = *(float_u *)&g_14abbef4c;
                if (__builtin_expect(!!(!(as_f32((uint32_t)v63) > as_f32((uint32_t)v57))), 0)) {
                    if (!(as_f32((uint32_t)v57) > as_f32((uint32_t)v63))) {
                        v28 = 0x3f800000;
                        v23 = 0;
                        goto L_b69;
                    }
                    v78 = f32_fma(v77, -5.0f, as_f32((uint32_t)v57));
                    if (!(as_f32((uint32_t)v63) > v78)) {
                        v57 = insert128(v57, as_u32(v78), 0, 32);
                        v28 = 0x3f800000;
                        v23 = 0;
                        goto L_b69;
                    }
                    v57 = v63;
                    v28 = 0x3f800000;
                } else {
                    v79 = f32_fma(v77, 5.0f, as_f32((uint32_t)v57));
                    v57 = insert128(v57, as_u32(v79), 0, 32);
                    if (v79 > as_f32((uint32_t)v63)) {
                        v28 = 0x3f800000;
                        v57 = v63;
                        v23 = 0;
                        goto L_b69;
                    }
                    v28 = 0x3f800000;
                }
                v23 = 0;
            } else {
                v80 = a2->f0x9c_32;
                v81 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 < 3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v82 = insert128(v81, as_u32(as_f32((uint32_t)v81) + v6), 0, 32);
                v83 = (struct s_1449987a0_32 *)sub_144fe39f0(v80);
                if (v83 == NULL) {
                    *(uint128_t *)local_128 = *(uint128_t *)&a1->f0x210_32;
                } else {
                    sub_1452fe1d0(((struct class_1463ca1c0 *)(sub_1451a56d0(((struct class_146628a10 *)(v83->f0x78_64))))), local_128);
                }
                v84 = *(float_u *)&local_128[4] - *(float_u *)&local_118[4];
                v85 = atan2f(v84, *(float_u *)local_128 - *(float_u *)local_118);
                v86 = as_f32((uint32_t)v85) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v84) & 0x40c90fdb);
                v87 = v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v86), insert128(v85, as_u32(v86), 0, 32), insert128(v85, as_u32(v86 + 6.2831855f), 0, 32)), insert128(v85, as_u32(v86 + -6.2831855f), 0, 32));
                v88 = sub_1402f49e0(a2->f0x30_8, v80, 12.0f);
                if ((uint8_t)sub_144999340(a2, v87, v82, (uint8_t)v88) != 0) {
                    v89 = a1->f0x140_32;
                    if (!((v89 >> 10) & 1)) {
                        v90 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v90);
                        sub_144ecf9b0();
                        return;
                    }
                    a1->f0x140_32 = v89 & 0xfffffbff;
                    v91 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v91);
                    sub_144ecf9b0();
                    return;
                }
                *(uint64_u *)local_108 = 0x3f0000003e99999a;
                *(uint64_u *)&local_108[8] = 0x3f8000003f800000;
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_b8);
                v92 = local_b8;
                v93 = *(uint64_u *)local_e8;
                v94 = v_fmul32x4(v92, v92);
                sub_144999480(a1, a2);
                v95 = a2->f0x9c_32;
                v96 = ((struct s_143c7bbe0_39 *)(*(ptr_u *)(sub_144e24670(v95) + 1792)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) >= 225.0f) {
                    v97 = v_fmul32x4(v92, v93);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))) > 0.0f) {
                        v98 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v96)) + 5712), *(uint128_u *)(((char *)((void *)v96)) + 5792));
                        v99 = v_fmul32x4(v98, v98);
                        v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                        v101 = as_f32(rsqrtss(as_u32(v100)));
                        if (2.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v100) & as_u32(f32_fma(f32_fma(v101 * v101 * v100, -0.5f, 0.5f), v101, v101) * v100))) {
                            v102 = (struct s_1449987a0_39 *)a1->f0x308_64;
                            local_12c = 0;
                            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_145811e20(v102, &local_d8, &local_12c, local_12d);
                            v103 = (struct s_1449987a0_39 *)a1->f0x308_64;
                            v104 = v103->f0x11c_32;
                            v105 = ((uint64_t)(sub_14509acd0(((char *)((void *)v103)) + 4, (uint16_t)((int16_t)v104 > 0 ? v104 : 0))));
                            if (v105 == 0 || ((*(uint8_t *)(v105 + 27) != 0) & (*(uint8_t *)(v105 + 26) != 0)) != 0) {
                                v106 = local_12c;
                                v107 = (uint32_t)v_fcmp_olt32x4(v106, 0) & (uint32_t)v_fcmp_olt32x4(v106, 0xbf000000);
                            } else {
                                v107 = 0.0f > as_f32(local_12c);
                            }
                            a1->f0x312_8 = ((v107 & 1) << 1) | (a1->f0x312_8 & 0xfc);
                            a1->f0x2e4_32 = *(uint32_u *)&g_14abbef40;
                            a1->f0x2e8_32 = 1;
                            v57 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v28 = 0xbf800000;
                            v23 = 0;
                            goto L_b69;
                        }
                    }
                }
                if ((int32_t)v96->f0x1684_32 <= 1) {
                    v108 = (struct s_144ec2da0_0 *)sub_144ec2d10(v95);
                    goto L_b76;
                }
                v57 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = 0xbf800000;
                v23 = 0;
            }
        }
    L_b69:
        VCALL(a2, 142)(a2, local_128, 0);
        v109 = *(uint128_t *)local_128;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_c8);
        v110 = a2->f0x9c_32;
        v111 = v_shuffle32x4(v_fmul32x4(v109, local_c8), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = sub_1408ee460(v110, a2->f0xfa_8, v113);
        v115 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
        v116 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < as_f32((uint32_t)v115)), 0, 32), v115, insert128(v114, as_u32(f32_min_x86(as_f32((uint32_t)v114), as_f32((uint32_t)v57))), 0, 32));
        if ((a1->f0x312_8 & 1) != 0 && (uint8_t)((a1->f0x141_8 & 4) == 0 ? (uint32_t)(-0.5f > as_f32((uint32_t)v113)) : (uint32_t)(as_f32((uint32_t)v113) > 0.5f)) != 0) {
            v116 = v116 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v108 = (struct s_144ec2da0_0 *)sub_144ec2d10(v110);
        sub_145415720(v108, v116);
        sub_145299b70(v108, 0.0f, 0);
        sub_145415650(v108, v28, 0);
        sub_145299b00(v108, v23);
        if ((a1->f0x310_8 & 0x40) != 0) {
            sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v108)) + 120)), local_108);
        }
        if (*(uint32_u *)&g_14abbef40 - a1->f0x2e4_32 < 4501) {
            sub_144ecf9b0();
            return;
        }
    L_b76:
        sub_145299b00(v108, 0);
        v117 = a1->f0x140_32;
        if ((v117 >> 10) & 1) {
            a1->f0x140_32 = v117 & 0xfffffbff;
        }
        v118 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v118);
    }
    sub_144ecf9b0();
    return;
}

int8_t sub_144999340(struct s_144999340_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v5;
    bool v3;
    uint8_t v4, v14;
    float v6, v8, v9, v10, v12;
    uint128_t v7, v11, v13;

    if ((uint8_t)sub_141973fe0(a1) == 0) {
        v1 = a1->f0x9c_32;
        v2 = sub_144e24670(v1);
        v3 = v2 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)(v2 + 18) & 1;
        }
        v5 = sub_144e2a3b0(v1);
        if (a4 != 0) {
            v6 = 0.61086524f;
        } else {
            v6 = 1.2217305f;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v1, a1->f0xfa_8,   &v7);
        v8 = f32_max_x86(v6, as_f32((uint32_t)v7));
        if (v3 || *(int8_t *)(v2 + 16) >= 0) {
            if ((uint32_t)v5 == 3) {
                v8 = 0.17453292f;
            }
            if (v4 != 0) {
                v8 = 0.43633232f;
            }
        } else {
            v8 = v8 * 0.65f;
        }
        v9 = a2 - a3;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        v14 = v8 >= f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13));
    } else {
        v14 = 0;
    }
    return v14;
}

void sub_144999480(struct class_1466a92e0 *a1, struct s_144999480_1 *a2)
{
    uint32_t v1, v21, v22;
    struct s_144999480_32 *v2;
    struct s_144999480_33 *v3;
    int32_t v4, v17, v18;
    void *v5, *v7;
    uint8_t v6, v12, v14, v15, v20, v23;
    float v8, v24, v25, v27, v28, v29;
    uint64_t v9, v11, v16;
    struct s_144999480_34 *v10;
    struct s_144999480_35 *v13;
    bool v19;
    uint128_t v26;
    uint8_t local_b4[20];
    uint8_t local_9c[4];

    sub_144fe3300(a2, local_b4, local_9c);
    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_b4[12] = a2;
    v2 = (struct s_144999480_32 *)sub_144e24670(v1);
    v3 = (struct s_144999480_33 *)v2->f0x700_64;
    v4 = v3->f0x15f0_32;
    *(ptr_u *)&local_b4[4] = v3;
    if (__builtin_expect(!!(v4 < 1), 1)) {
        v5 = *(ptr_u *)&local_b4[4];
        VCALL(v5, 13)(v5, *(uint64_u *)&local_b4[12]); return;
    }
    v6 = a1->f0x312_8;
    v7 = ((char *)((void *)v2)) + 1488;
    v8 = -1.0f - *(float_u *)local_b4;
    v9 = 0;
    v10 = (struct s_144999480_34 *)(*(uint64_u *)&local_b4[4] + 164);
    v11 = a1->f0x2ec_32;
    v12 = v6;
    do {
        v13 = (struct s_144999480_35 *)sub_14509acd0(v7, (uint32_t)v9);
        if (v13 == NULL) break;
        v14 = v10->f0x9_8;
        v15 = v14 << 4;
        v16 = v11 + (uint32_t)((int8_t)(v15 == 240 ? (uint32_t)v14 : (uint32_t)v15) >> 4);
        v17 = -(uint32_t)v16;
        v18 = (int32_t)v16 < 0 ? (v17 < 0 ? (uint32_t)v16 : (uint32_t)v17) : (uint32_t)(v16 + 1);
        v19 = (v12 & 4) == 0;
        v20 = *(uint8_t *)(((char *)((void *)v13)) + 26 + v19);
        v21 = v18 - (uint32_t)v20;
        if (v18 > v20) {
            v22 = (uint32_t)v11 + ((int32_t)v11 < 0 ? v21 : v20 - (uint32_t)v18);
            a1->f0x2ec_32 = v22;
            if (((v20 != 0) | v19) != 0) {
                v11 = v22;
            } else {
                v23 = v12 & 0xfb;
                a1->f0x312_8 = v23;
                v11 = v22;
                v12 = v23;
            }
        }
        v24 = v13->f0x8_f32;
        v25 = v24 * 0.5f;
        v26 = insert128(0xbf800000, as_u32((v8 + v25) / v25), 0, 32);
        if ((v6 & 2) == 0) {
            v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v27 = f32_fma((float)(int32_t)v11, 2.0f, as_f32((uint32_t)v26));
        v28 = v27;
        if ((int32_t)v16 > -1) goto continue_b11;
        v29 = v13->f0xc_f32;
        if (v29 > 0.0f) {
            v28 = v27 - v29 / v24;
        }
    continue_b11:
        v10->f0x0_32 = as_u32(v28);
        v9 = v9 + 1;
        v10 = ((struct s_1409189d0_33 *)(((char *)((void *)v10)) + 160));
    } while ((uint64_t)v4 != v9);
    v5 = *(ptr_u *)&local_b4[4];
    VCALL(v5, 13)(v5, *(uint64_u *)&local_b4[12]); return;
}

int32_t sub_144999680(struct class_1466a92e0 *a1, struct s_144999680_1 *a2, void *a3)
{
    struct s_144999680_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v7, v17, v18;
    struct s_144999680_33 *v4;
    struct s_144999680_34 *v6;
    uint128_t v8, v9, v11, v12, v13, v14, v15;
    struct s_1407e7cc0_0 *v10;
    int32_t v16;
    uint8_t local_d8[72];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_144999680_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_144e72580(v1->f0x9c_32);
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, local_48);
    v3 = sub_1416905f0(a1, a2, local_48);
    v4 = (struct s_144999680_33 *)sub_144e24670(a2->f0x9c_32);
    v5 = 1;
    if (v4 != NULL) {
        if ((uint8_t)sub_144eb5740(v4->f0x5d0_16, v4->f0x5d8_16) != 0) {
            v6 = (struct s_144999680_34 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v4)) + 1488)));
            if (v6 != NULL) {
                v5 = v6->f0x2b_8 < 5;
            }
        }
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        if (((uint8_t)v3 & v5) != 1 || (uint8_t)(a2->f0xfa_8 - 9) > 253) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        VCALL(a2, 138)(a2, &local_58, 0);
        v9 = local_58;
        v8 = *(uint128_t *)a3;
        v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        local_8c = 0;
        local_90 = 0;
        v11 = v_fsub32x4(v8, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        local_68 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmul32x4(v11, u128(0x40a0000040a00000, 0x40a0000040a00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), v9);
        v16 = (uint32_t)sub_1453e2820(v10, &local_68, 5.0f, ((uint64_t)(local_88)), 2, ((uint64_t)(&local_90)), ((uint64_t)(&local_8c)), 0);
        if (v16 < 1) {
            v7 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        } else {
            v17 = 1;
            v7 = 0;
            for (;;) {
                v18 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_d8 + (v17 << 3) + 72) - 1780))));
                if (((v18 == (uint64_t)a2) | (v18 == 0)) == 0) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v17 >= (uint32_t)v16);
                if (v17 != (uint32_t)v16) {
                    v17 = v17 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int32_t sub_144999890(struct s_144999890_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14519bff0_0 *v1;
    uint64_t v2, v8, v13;
    uint128_t v3, v6, v7, v9;
    struct s_140ee23a0_0 *v4;
    uint8_t v5, v12;
    float v10, v11, v14;
    uint32_t v15;
    uint8_t local_68[29];

    v1 = (struct s_14519bff0_0 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14519bff0(v1, 0);
    if ((int32_t)v2 < 1) {
        return 0;
    }
    if (a2 != 0) {
        v3 = 0xbf800000;
    } else {
        v3 = 0x3f800000;
    }
    v4 = (struct s_140ee23a0_0 *)sub_144ec2d10(a1->f0x9c_32);
    sub_145299b70(((struct s_14006d010_1 *)(v4)), 1.0f, 0);
    sub_145415650(((struct s_14006d010_1 *)(v4)), 1.0f, 0);
    sub_1402edd00(((struct s_14006d010_1 *)(v4)), 0.0f);
    v5 = a1->f0xfa_8;
    if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) - 7) > 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1->f0x9c_32, v5,   &v6);
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v3)), 0, 32);
        v8 = 0;
    } else {
        *(uint32_u *)&local_68[8] = 0;
        *(uint8_t *)&local_68[20] = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1->f0x9c_32, v5,   &v9);
        v10 = as_f32((uint32_t)v9) * as_f32((uint32_t)v3);
        *(float_u *)&local_68[4] = v10;
        *(float_u *)local_68 = v10;
        *(uint64_u *)&local_68[12] = 0x3f8000003f800000;
        sub_1408eeb30(a1, ((struct s_1408edd50_32 *)(local_68)), 0);
        v7 = *(uint32_u *)local_68;
        v8 = (uint64_t)local_68;
    }
    sub_145415720(((struct s_14006d010_1 *)(v4)), v7);
    sub_143d1f3e0(((struct s_141284f30_0 *)(v4)), 1.0f, 1.0f, 0, 0, 0);
    v11 = *(float_u *)&g_14abbef4c;
    v12 = a1->f0xfa_8;
    if (!(v12 > 6)) {
        sub_143d1f570(((struct s_14006d010_1 *)(v4)), v11, v3, (uint32_t)v2);
    } else {
        if ((uint8_t)(v12 - 7) > 1) {
            return 0;
        }
        v8 = ((uint64_t)(sub_145504340(a1->f0x9c_32)));
        if (v8 == 0) {
            return 0;
        }
        sub_140ee23a0(v4, as_f32((uint32_t)v3) * 1.5f);
        v13 = v8 + 84;
        v14 = f32_fma(-as_f32((uint32_t)v3), v11, *(float_u *)v13);
        *(uint32_u *)v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < -0.35f), u128(0xbeb33333beb33333, 0xbeb33333beb33333), insert128(0x3eb33333, as_u32(f32_min_x86(0.35f, v14)), 0, 32));
    }
    sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a1->f0x9c_32))));
    v15 = (v8 & 0xffffffffffffff00) | 1;
    if (a3 == 0 || (uint8_t)(a1->f0xfa_8 - 7) < 2) {
        return v15;
    }
    *(uint128_u *)&local_68[13] = 0;
    *(uint32_u *)local_68 = 0x3dcccccd;
    *(uint128_u *)&local_68[4] = 0;
    sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v4)) + 120)), local_68);
    return v15;
}

int32_t sub_144999ac0(struct class_1466a92e0 *a1, struct s_144999ac0_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    void *v1, *v4, *v23, *v56, *v81, *v82;
    uint64_t v2, v3, v19, v58, v60, v61, v62, v63, v64, v65, v66, v68, v76, v77, v78, v87, v89, v98, v99,
        v100, v101;
    uint128_t v5, v6, v7, v10, v12, v13, v14, v15, v35, v36, v38, v39, v43, v53, v54, v69, v70, v71, v83,
        v84;
    float v8, v9, v11, v16, v17, v44, v46, v57, v79, v85;
    uint32_t v18, v20, v29, v37, v45, v51, v52, v59, v67, v80, v88, v90, v93, v94, v95, v96, v97;
    struct s_144999ac0_32 *v21;
    bool v22, v55, v86, v92;
    struct s_144999ac0_33 *v24, *v27;
    struct s_144999ac0_34 *v25;
    struct s_144999ac0_35 *v26;
    int32_t v28, v30, v31, v32, v33, v34;
    v256_t v40, v41, v42, v48, v49, v50;
    uint8_t v47, v73, v74, v75, v91;
    struct s_144999ac0_36 *v72;
    uint8_t local_18b;
    uint8_t local_18a;
    uint8_t local_189;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[112];

    v1 = (void *)a6;
    v2 = a5;
    v3 = sub_1402f49e0(a2->f0x30_8, a2->f0x9c_32, 6.0f);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_118);
    v4 = ((char *)((void *)a2)) + 80;
    v5 = v_shuffle32x4(v_fmul32x4(local_118, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((uint8_t)sub_144999340(a2, a3, a4, 1) == 0) {
        v8 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v13, insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32));
        v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v14));
        v17 = v16 + -3.1415927f;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v15, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
            v18 = a1->f0x298_32 - 1;
            if (v18 <= 4 && ((uint32_t)27 >> (v18 & 0x1f)) & 1) {
                v14 = *(uint32_u *)(g_1466c80b0 + ((uint64_t)v18 << 2));
            }
        }
        if ((a1->f0x141_8 & 4) != 0) {
            v19 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v19 = (uint32_t)sub_141690830(a1->f0x298_32);
        }
        v20 = a2->f0x9c_32;
        v21 = (struct s_144999ac0_32 *)sub_144e24670(v20);
        v22 = v21 == NULL;
        if (v22) {
            if (a1->f0x298_32 == 0) {
                v23 = ((char *)((void *)a1)) + 664;
                goto L_b38;
            }
            v24 = NULL;
            v23 = ((char *)((void *)a1)) + 664;
        } else {
            v24 = (struct s_144999ac0_33 *)v21->f0x700_64;
            if (a1->f0x298_32 == 0) {
                v25 = (struct s_144999ac0_34 *)sub_144fe39f0(v20);
                if (v25 != NULL) {
                    v26 = (struct s_144999ac0_35 *)sub_144eb7510(((struct class_146628a10 *)(v25->f0x78_64)), 479);
                    if (v26 != NULL) {
                        v27 = (struct s_144999ac0_33 *)v26->f0x500_64;
                        v28 = v27->f0x15f0_32;
                        if (v28 > 0) {
                            v29 = v28;
                            goto L_b18;
                        }
                    }
                }
                if (v24 == NULL) {
                    v23 = ((char *)((void *)a1)) + 664;
                    goto L_b38;
                }
                v30 = v24->f0x15f0_32;
                if (v30 < 1) {
                    v23 = ((char *)((void *)a1)) + 664;
                    goto L_b38;
                }
                v27 = v24;
                v29 = v30;
            L_b18:
                if (v27->f0x1730_8 != 1 || (v21->f0x19_8 & 2) != 0) {
                    v23 = ((char *)((void *)a1)) + 664;
                    goto L_b38;
                }
                v31 = v27->f0x15f4_32;
                v32 = v29 - 1;
                v33 = v31 + 1;
                v34 = v31 > -2 ? (v33 < v32 ? v33 : v32) : 0;
                VCALL(a2, 138)(a2, &local_128, (uint32_t)v19, v13);
                v35 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v36 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v27)) + (int64_t)v34 * 160 + 48), local_128);
                v37 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (__builtin_expect(!!((uint8_t)(as_f32((uint32_t)v14) > as_f32(v37)) != (uint8_t)v19), 0)) {
                    v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v38 = v_fmul32x4(v35, v36);
                v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v37 = v14;
                }
                v40 = *(v256_u *)(((char *)((void *)v27)) + 5712);
                v41 = *(v256_u *)(((char *)((void *)v27)) + 5744);
                v42 = *(v256_u *)(((char *)((void *)v27)) + 5776);
                *(v256_u *)&local_108[80] = *(v256_u *)(((char *)((void *)v27)) + 5792);
                *(v256_u *)&local_108[64] = v42;
                *(v256_u *)&local_108[32] = v41;
                *(v256_u *)local_108 = v40;
                sub_14000bae0(v27, local_188, ((struct s_14000bae0_2 *)(local_108)));
                *(uint128_t *)(((char *)((void *)a1)) + 704) = *(uint128_t *)local_188;
                v14 = v37;
                v23 = ((char *)((void *)a1)) + 664;
                goto L_b38;
            }
            v23 = ((char *)((void *)a1)) + 664;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v20, a2->f0xfa_8,   &v43);
        if ((uint8_t)v3 != 0) {
            v44 = 0.0106616095f;
        } else {
            v44 = 0.021323219f;
        }
        v45 = *(uint32_u *)&g_14abbef40 - a1->f0x2a4_32;
        v46 = f32_max_x86(v44, as_f32((uint32_t)v43));
        if (v24 == NULL) {
            v47 = 0;
        } else if (v24->f0x1730_8 != 1) {
            v47 = 0;
        } else {
            v48 = *(v256_u *)(((char *)((void *)v24)) + 5712);
            v49 = *(v256_u *)(((char *)((void *)v24)) + 5744);
            v50 = *(v256_u *)(((char *)((void *)v24)) + 5776);
            v51 = v24->f0x1610_32;
            v52 = *(uint32_u *)&g_14abbef44;
            *(v256_u *)&local_108[80] = *(v256_u *)(((char *)((void *)v24)) + 5792);
            *(v256_u *)&local_108[64] = v50;
            *(v256_u *)&local_108[32] = v49;
            *(v256_u *)local_108 = v48;
            sub_14000bae0(v24, local_188, ((struct s_14000bae0_2 *)(local_108)));
            if (v51 != v52) {
                v47 = 0;
                *(uint128_t *)(((char *)((void *)a1)) + 704) = *(uint128_t *)local_188;
            } else {
                v53 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v53, 0)) & 7) != 0) {
                    v54 = v_fmul32x4((uint128_t)*(uint64_u *)local_188, v53);
                    v47 = 0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                    *(uint128_t *)(((char *)((void *)a1)) + 704) = *(uint128_t *)local_188;
                } else {
                    v47 = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 704) = *(uint128_t *)local_188;
                }
            }
        }
        if (!(v46 * 0.5f >= v16)) {
            v55 = v45 > 299;
            if ((v47 | ((uint8_t)sub_14499a830(a1->f0x298_32) & v55)) != 1) {
                v56 = (void *)a6;
                goto L_b64;
            }
            v57 = as_f32((uint32_t)v14);
            v58 = (uint8_t)v19;
            v56 = (void *)a6;
            goto L_b112;
        }
        v59 = *(uint32_u *)v23;
        if (v59 - 1 < 2) {
            v60 = 3;
            v56 = (void *)a6;
            sub_141981a80(a1, v60);
            goto L_b64;
        }
        v56 = (void *)a6;
        if (v59 - 4 <= 1) {
            v61 = 6;
            sub_141981a80(a1, v61);
            goto L_b64;
        L_b38:
            a1->f0x2bc_32 = 0;
            if ((uint8_t)sub_141973fe0(a2) != 0) {
                a1->f0x2bc_32 = 1;
                if ((uint8_t)v19 == 0) {
                    v56 = (void *)a6;
                    if (1.3089969f > v16) {
                        v62 = 6;
                        sub_141981a80(a1, v62);
                        goto L_b64;
                    }
                    v63 = (uint32_t)(0.0f > as_f32((uint32_t)v14)) ^ 5;
                    sub_141981a80(a1, v63);
                    goto L_b64;
                }
                v56 = (void *)a6;
                if (1.3089969f > v16) {
                    v64 = 3;
                    sub_141981a80(a1, v64);
                    goto L_b64;
                }
                v65 = (uint32_t)(0.0f > as_f32((uint32_t)v14)) + 1;
                sub_141981a80(a1, v65);
                goto L_b64;
            }
            local_158 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_158, local_138);
            v66 = sub_1416905f0(a1, a2, local_138);
            v67 = a2->f0x9c_32;
            v68 = sub_144e24590(v67);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v67))), &local_148);
            v69 = v_shuffle32x4(v_fmul32x4(local_148, *(uint128_u *)v4), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = (struct s_144999ac0_36 *)sub_144fe39f0(a2->f0x9c_32);
            if (__builtin_expect(!!(v72 == NULL || !(0.5f > as_f32((uint32_t)v71 & 0x7fffffff))), 0)) {
                v73 = 0;
            } else {
                v73 = (v72->f0x60_8 & 2) >> 1;
            }
            if (v22) {
                v74 = 0;
            } else {
                v74 = (v21->f0x18_8 & 0x20) >> 5;
            }
            v75 = (uint8_t)v19 | v74 | (-0.5f > as_f32((uint32_t)v71)) | v73;
            v57 = as_f32((uint32_t)v14);
            v58 = ((uint8_t)v66 | ((uint8_t)v68 ^ 1)) & v75;
            v56 = (void *)a6;
            v19 = (v19 & 0xffffffffffffff00) | v75;
        L_b112:
            if (!(v57 > 0.0f)) {
                v76 = (uint32_t)(v58 * 3 + 1);
                sub_141981a80(a1, v76);
            } else {
                v77 = (uint32_t)(v58 * 3 + 2);
                sub_141981a80(a1, v77);
            }
        }
    L_b64:
        if ((uint8_t)sub_14499a840(a1->f0x2a8_32, (uint8_t)a1->f0x310_16, v7) != 0) {
            v78 = a5;
            a1->f0x2a4_32 = *(uint32_u *)&g_14abbef40;
            sub_14499a650(a1, a2, v7, v56, v78);
            v79 = *(float_u *)v56;
            v80 = (v19 & 0xffffffffffffff00) | 1;
            if (v79 == 0.0f || *(uint8_t *)&g_146dc49b2 != 1) {
                return v80;
            }
        }
        v81 = ((char *)((void *)a2)) + 112;
        local_168 = *(uint128_t *)v81;
        sub_144dc3790(&local_168, local_108);
        v82 = ((char *)((void *)a1)) + 640;
        v83 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)v82);
        v84 = v_fmul32x4(v83, v83);
        v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
        v86 = !(v85 > 0.0625f);
        if (!v86) {
            a1->f0x2ac_32 = *(uint32_u *)&g_14abbef40;
        }
        local_18b = 0;
        local_18a = 0;
        *(uint8_t *)local_188 = 0;
        local_189 = 0;
        v87 = sub_14499a890(a1, a2, local_188, &local_189, ((uint64_t)(&local_18a)), ((uint64_t)(&local_18b)));
        v80 = v87;
        if ((uint8_t)v87 == 0) {
            return v80;
        }
        if (*(uint8_t *)local_188 != 0 || local_189 != 0 || local_18a == 1) {
            if (*(uint8_t *)&g_146dc49b2 == 1) {
                *(uint32_u *)v56 = 0;
            }
            v88 = *(uint32_u *)v23 - 1;
            if (v88 <= 5) {
                switch ((uint64_t)v88) {
                case 0:
                    v89 = 4;
                    break;
                case 1:
                    v89 = 5;
                    break;
                case 2:
                    if (1.3089969f > v16) {
                        v89 = 6;
                    } else {
                        v89 = (uint32_t)(as_f32((uint32_t)v14) > 0.0f) ^ 5;
                    }
                    break;
                case 3:
                    v89 = 1;
                    break;
                case 4:
                    v89 = 2;
                    break;
                case 5:
                    if (__builtin_expect(!!(1.3089969f > v16), 0)) {
                        v89 = 3;
                    } else {
                        v89 = (uint32_t)(as_f32((uint32_t)v14) > 0.0f) + 1;
                    }
                    break;
                default:
                    __unreachable();
                }
                sub_141981a80(a1, v89);
            }
            v90 = *(uint32_u *)&g_14abbef40;
            v91 = (v90 - a1->f0x2ac_32 < 3500) & local_18b;
            if (v91 == 0) {
                if (__builtin_expect(!!(a1->f0x2d0_8 == 0), 1)) {
                    a1->f0x2d0_8 = v91;
                    goto L_14499a39c;
                }
            }
            v92 = (a1->f0x140_32 >> 27) & 1;
            a1->f0x2d0_8 = v91;
            if (__builtin_expect(!!(!v92), 0)) {
                a1->f0x2a8_32 = v90;
                if (v85 > 0.0625f) {
                    a1->f0x2a0_32 = 0;
                    goto L_b107;
                }
                v93 = a1->f0x2a0_32;
                goto L_b98;
            }
        L_14499a39c:
            v94 = a1->f0x2b0_32 + 1;
            a1->f0x2b0_32 = v94;
            if (v94 >= 8) {
                a1->f0x310_8 = a1->f0x310_8 | 4;
            }
            a1->f0x2a8_32 = v90;
            if (__builtin_expect(!!(!v86), 0)) {
                a1->f0x2a0_32 = 0;
                goto L_b107;
            }
            v95 = a1->f0x2a0_32 + 1;
            a1->f0x2a0_32 = v95;
            v93 = v95;
        L_b98:
            if (v93 >= 2) {
                v96 = a1->f0x310_32;
                a1->f0x310_16 = ((a1->f0x2b8_8 & a1->f0x2b9_8) != 0 ? v96 : v96 | 4) | 0x400;
                if (v93 >= 4) {
                    a1->f0x2a0_32 = 0;
                    a1->f0x2b4_32 = a1->f0x2b4_32 + 1;
                    v97 = a1->f0x298_32 - 1;
                    if (v97 <= 5) {
                        switch ((uint64_t)v97) {
                        case 0: case 2:
                            v98 = 2;
                            sub_141981a80(a1, v98);
                            break;
                        case 1:
                            v99 = 1;
                            sub_141981a80(a1, v99);
                            break;
                        case 3: case 5:
                            v100 = 5;
                            sub_141981a80(a1, v100);
                            break;
                        case 4:
                            v101 = 4;
                            sub_141981a80(a1, v101);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        L_b107:
            local_178 = *(uint128_t *)v81;
            sub_144dc3790(&local_178, local_108);
            *(uint128_t *)v82 = *(uint128_t *)local_108;
            v56 = (void *)a6;
        }
        sub_14499a650(a1, a2, v7, v56, a5);
    } else if (!(-0.5f > as_f32((uint32_t)v7))) {
        v80 = 0;
    } else {
        if ((uint8_t)sub_140f28cd0(a1->f0x298_32) == 0) {
            a1->f0x298_32 = 3;
        }
        sub_14499a650(a1, a2, v7, v1, v2);
        *(uint32_u *)v1 = 0;
        v80 = (rbp & 0xffffffffffffff00) | 1;
    }
    return v80;
}

void sub_14499a510(struct s_14499a510_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v10, v11, v14, v16;
    struct s_14499a510_32 *v2;
    void *v7, *v8, *v9;
    uint8_t v12;
    struct s_14499a510_33 *v13;
    uint64_t v15;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    v6 = v4 & 0x7fe0000;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
    VCALL(v8, 48)(v8, v2, v5, v6);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    VCALL(v8, 47)(v8, &local_38, 1, 1, 0);
    v9 = ((char *)(v8)) + 156;
    v10 = *(uint32_u *)v9;
    if ((uint32_t)sub_144e2a3b0(v10) == 3) {
        v11 = v10;
    } else {
        sub_141cc8570(((struct s_1400016d0_33 *)(v8)));
        v11 = *(uint32_u *)v9;
    }
    local_48 = 0;
    sub_14028b690(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v8)) + 56))), v11, &local_48, 1);
    v12 = *(uint8_t *)(((char *)(v8)) + 48);
    if ((uint8_t)sub_144dd12a0(v12, *(uint32_u *)v9, &local_4c) != 0) {
        v13 = ((struct s_140002c80_32 *)(*(ptr_u *)(g_14a951468 + ((uint64_t)v12 << 3))));
        v14 = local_4c;
        v15 = v13->f0x10_64 + ((uint64_t)(v14 >> 5) << 2);
        v16 = atomic_and32(v15, rol32(0xfffffffe, (uint8_t)v14 & 0x1f));
        *(uint128_t *)(v13->f0x8_64 + ((uint64_t)v14 << 4)) = 0;
    }
    return;
}

void sub_14499a650(struct class_1466a92e0 *a1, struct s_14499a650_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v7, v8;
    bool v2;
    float v3, v4;
    void *v6;
    uint32_t local_70;

    v1 = a1->f0x298_32;
    v2 = (a1->f0x140_32 >> 27) & 1;
    if (v2) {
        if ((uint8_t)sub_141690830(v1) == 0) {
            v3 = *(float_u *)(g_1461830d8 + ((uint64_t)((uint8_t)(a2->f0xfa_8 - 7) < 2) << 2));
            v4 = 0.3f;
        } else {
            v3 = 6.0f;
            v4 = 0.3f;
        }
    } else {
        v3 = f32_min_x86(*(float_u *)a4, 3.0f);
        v4 = 0.1f;
    }
    *(float_u *)a4 = v3;
    if (__builtin_expect(!!((uint8_t)sub_140f28cd0(v1) == 0), 0)) {
        if (!(as_f32((uint32_t)a3) > v4)) {
            v5 = v1;
        } else {
            v5 = a1->f0x29c_32;
            *(uint32_u *)a4 = 0;
            v3 = 0.0f;
        }
    } else if (as_f32(as_u32(v4) ^ 0x80000000) > as_f32((uint32_t)a3)) {
        v5 = a1->f0x29c_32;
        *(uint32_u *)a4 = 0;
        v3 = 0.0f;
    } else {
        v5 = v1;
    }
    v6 = (void *)a5;
    v7 = v5 - 1;
    if (v7 <= 5) {
        switch ((uint64_t)v7) {
        case 4:
            *(uint32_u *)a4 = as_u32(v3) ^ 0x80000000;
        case 0:
            v8 = 0xbf800000;
            break;
        case 1:
            v8 = 0x3f800000;
            break;
        case 5:
            *(uint32_u *)a4 = as_u32(v3) ^ 0x80000000;
        case 2:
            v8 = 0;
            break;
        case 3:
            *(uint32_u *)a4 = as_u32(v3) ^ 0x80000000;
            v8 = 0x3f800000;
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)v6 = v8;
    }
    if (v2) {
        if ((uint8_t)sub_1408ed6f0(((struct s_1408ed6f0_0 *)(sub_144e24670(a2->f0x9c_32) + 3272))) == 0) {
            return;
        }
    }
    if (!(0.5f > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)))) {
        return;
    }
    sub_144fcf970(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), ((struct s_142357a50_3 *)(&local_70)));
    if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)local_70) ^ v_fcmp_uge32x4(0, (uint128_t)*(uint32_u *)v6)) & 1) != 0) {
        return;
    }
    *(uint32_u *)a4 = 0;
    return;
}

int8_t sub_14499a830(uint32_t a1)
{
    return (a1 == 3) | (a1 == 6);
}

int8_t sub_14499a840(uint32_t a1, int8_t a2, uint128_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(((v1 < 501) | (v1 >= a1 + 500)) == 0), 0)) {
            if (f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)) > 0.1f) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14499a890(struct class_1466a92e0 *a1, struct s_14499a890_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v6, v13, v19, v20;
    uint64_t v4, v5, v8, v9, v14, v15, v17;
    float v7;
    struct s_14499a890_32 *v10;
    uint8_t v11, v12, v22;
    int32_t v16, v21;
    uint32_t v18;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_68);
    v2 = v_shuffle32x4(v_fmul32x4(v1, local_68), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = sub_140f28cd0(a1->f0x298_32);
    v5 = (uint32_t)v4;
    if (*(uint8_t *)&g_146dc49b2 != 0) {
        v6 = 0x3dcccccd;
    } else {
        v6 = 0;
    }
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!((uint8_t)((uint8_t)v4 == 0 ? (uint32_t)(as_f32((uint32_t)v6) >= v7) : (uint32_t)(v7 >= as_f32((uint32_t)(v6 | u128(0x8000000080000000, 0x8000000080000000))))) == 1), 1)) {
        v8 = a6;
        local_128 = 0;
        local_98 = v1;
        sub_1416909b0(a1, a2, &local_98, (uint8_t)v4, ((uint64_t)(&local_128)), ((uint64_t)(local_88)), 0);
        if (a1->f0x3d0_8 != 1 || (a1->f0x311_8 & 2) != 0) {
            local_b8 = local_128;
            v9 = sub_14499abd0(a1, a2, (uint32_t)v4, &local_b8, v8);
        } else {
            local_a8 = local_128;
            v9 = sub_1416708e0(a1, a2, (uint8_t)v4, &local_a8, v8);
        }
        *(uint8_t *)a3 = v9;
        v10 = (struct s_14499a890_32 *)sub_144e24670(a2->f0x9c_32);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = ((v10->f0x14_32 & 0x20000000) | (v10->f0x10_32 & 0x80)) != 0;
        }
        if ((uint8_t)v9 == 0) {
            if (__builtin_expect(!!((v11 | ((a1->f0x310_8 & 4) >> 2)) != 0), 0)) {
                v12 = v9;
            } else {
                v13 = local_128;
                local_d8 = v1;
                local_c8 = v13;
                v14 = sub_1416902e0(a1, a2, &local_d8, (uint32_t)v4, ((uint64_t)(&local_c8)), ((uint64_t)(local_88)));
                v12 = v14;
                *(uint8_t *)a3 = v14;
                if ((uint8_t)v14 != 0) goto L_b16;
            }
            if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
                local_e8 = local_128;
                v15 = sub_141349cf0(a1, a2, &local_e8, local_88);
                *(uint8_t *)a3 = v15;
                v12 = v15;
            }
        L_b16:
            if (v12 == 0) goto L_b19;
        }
        v16 = a1->f0x2bc_32;
        if (v16 >= 1) {
            a1->f0x2bc_32 = v16 - 1;
        }
    }
L_b19:
    if (*(uint32_u *)&g_14abbef40 > a1->f0x2a4_32 + 3000) {
        local_f8 = v1;
        *(uint8_t *)a4 = (uint8_t)sub_141973e90(a1, a2, &local_f8, (uint8_t)v4);
    }
    v17 = sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92));
    if ((uint8_t)v17 == 0) {
        v18 = 1500;
    } else {
        v19 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0xbe32b021be32b021, 0xbe32b021be32b021)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v18 = 3000;
        } else {
            local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_118, local_108);
            v17 = sub_1416905f0(a1, a2, local_108);
            if ((uint8_t)v17 != 0) {
                v18 = 1500;
            } else {
                v18 = 3000;
            }
        }
    }
    v21 = a1->f0x2bc_32;
    v22 = 1;
    if (v21 >= 1 && *(uint32_u *)&g_14abbef40 > v18 + a1->f0x2a4_32) {
        a1->f0x2bc_32 = v21 - 1;
        if (v21 == 1) {
            v22 = 0;
        } else {
            *(uint8_t *)a5 = 1;
        }
    }
    return v22;
}

int32_t sub_14499abd0(struct class_1466a92e0 *a1, struct s_14499abd0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint128_t v1, v3, v6, v7, v8, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v29, v31, v32, v39, v41, v43, v45, v46, v47, v48, v50, v51, v52, v53, v55, v56, v57, v67, v68,
        v69, v83, v84, v85, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102;
    void *v2, *v4, *v38, *v40, *v42, *v44, *v62, *v64, *v74, *v78, *v80;
    uint64_t v5, v28, v35, v70, v72, v73, v75, v86;
    float v9, v11, v12, v18, v33, v34, v58, v59, v60;
    struct s_14499abd0_32 *v27;
    uint8_t v30, v63, v65, v71, v79, v81, v87;
    uint16_t v36, v49, v95;
    struct s_14499abd0_33 *v37;
    uint32_t v54, v76;
    struct class_1466228f0 *v61;
    struct s_14499abd0_34 *v66;
    struct class_1466228f0 *v77;
    struct s_14499abd0_35 *v82;
    uint32_t local_988;
    uint8_t local_984[12];
    uint8_t local_978[16];
    uint8_t local_968[16];
    uint64_t local_958;
    uint64_t local_950;
    uint8_t local_948[32];
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[1456];
    uint8_t local_328[624];

    v1 = *(uint128_t *)a4;
    v2 = ((char *)((void *)a2)) + 64;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a2)) + 96;
    local_8e8 = v3;
    local_8f8 = *(uint128_t *)v4;
    local_908 = v1;
    if ((uint8_t)sub_141671530(&local_8e8, &local_8f8, &local_908) == 0) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v5 = ((uint8_t)a1->f0x310_16 & 0x40) == 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v6);
    v7 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v6), 1.1f, *(float_u *)(g_1461830e8 + (v5 << 2))), 0.5f));
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a4);
    VCALL(a2, 138)(a2, local_968, (uint8_t)a3 ^ 1);
    v9 = *(float_u *)&local_968[8];
    *(float_u *)&local_968[8] = v9 + (0.25f - as_f32((uint32_t)sub_140af7390(a2, 0)));
    sub_144fe3300(a2, local_984, &local_988);
    v10 = *(uint128_t *)v2;
    if ((a1->f0x143_8 & 8) != 0) {
        v11 = 0.0f;
        v12 = 0.0f;
    } else {
        v12 = f32_min_x86(as_f32(local_988) * 0.375f, 1.25f);
        if ((uint8_t)sub_1416713a0(a1->f0x298_32) != 0) {
            v11 = v12;
        } else {
            v11 = v12;
            v12 = 0.0f;
        }
    }
    v13 = *(uint128_t *)v4;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = *(float_u *)local_984;
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v20 = (uint128_t)as_u32(v18 + v12);
    v21 = v_fmuladd32x4(v19, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_968));
    *(uint128_t *)local_948 = v21;
    v22 = (uint128_t)as_u32(f32_fma(v18, 2.0f, v11));
    v23 = v_fmul32x4(v10, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    *(uint128_t *)&local_948[16] = v_fmuladd32x4(v19, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), v21);
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    *(v256_u *)&local_328[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_328 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[32] = 0xffffffff00000000;
    *(uint16_u *)&local_328[40] = 0xffff;
    *(v256_u *)&local_328[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[96] = 0xffffffff00000000;
    *(uint16_u *)&local_328[104] = 0xffff;
    *(v256_u *)&local_328[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[160] = 0xffffffff00000000;
    *(uint16_u *)&local_328[168] = 0xffff;
    *(v256_u *)&local_328[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[224] = 0xffffffff00000000;
    *(uint16_u *)&local_328[232] = 0xffff;
    *(v256_u *)&local_328[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[288] = 0xffffffff00000000;
    *(uint16_u *)&local_328[296] = 0xffff;
    *(v256_u *)&local_328[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[352] = 0xffffffff00000000;
    *(uint16_u *)&local_328[360] = 0xffff;
    *(v256_u *)&local_328[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[416] = 0xffffffff00000000;
    *(uint16_u *)&local_328[424] = 0xffff;
    *(v256_u *)&local_328[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[480] = 0xffffffff00000000;
    *(uint16_u *)&local_328[488] = 0xffff;
    *(v256_u *)&local_328[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[544] = 0xffffffff00000000;
    *(uint16_u *)&local_328[552] = 0xffff;
    *(v256_u *)&local_328[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[608] = 0xffffffff00000000;
    *(uint16_u *)&local_328[616] = 0xffff;
    sub_14086ba80(((struct s_140095710_0 *)(local_8d8)));
    sub_1416713b0((uint8_t)a1->f0x310_16, a2, 0, ((uint64_t)(local_8d8)));
    v27 = (struct s_14499abd0_32 *)sub_144febb80(local_8d8);
    local_928 = v23;
    local_918 = v8;
    sub_14086bb70(v27, local_948, &local_918, &local_928);
    sub_144f65500(v27, local_328, 10, 0);
    v28 = a2->f0x38_64;
    if (v28 != 0) {
        if ((uint8_t)sub_144e24590(a2->f0x9c_32) != 0 || (a1->f0x311_8 & 4) != 0) {
            ((void (*)(FD_ANYARGS))sub_144fe3470)(local_978, a2, 0, 0);
            v29 = *(uint128_t *)local_978;
            v30 = a2->f0xfa_8;
            *(uint64_u *)local_978 = v28;
            local_950 = 0;
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            *(uint32_u *)&local_978[8] = (uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33);
            *(uint8_t *)&local_978[12] = (uint8_t)(v30 - 7) < 2;
            sub_1413d9830(local_978, &local_950);
            local_958 = (uint64_t)local_978;
            v35 = (uint64_t)&local_958;
            goto L_b10;
        }
    }
    *(uint64_u *)local_978 = 0;
    *(ptr_u *)&local_978[8] = (void *)sub_1417e13b0;
    v35 = (uint64_t)local_978;
L_b10:
    sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), ((void *)(v35)));
    sub_1404128b0(((struct s_140095710_0 *)(local_8d8)));
    v36 = v27->f0x1a_16;
    if (__builtin_expect(!!(v36 == 0), 1)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    *(ptr_u *)&local_984[4] = a1;
    v37 = (struct s_14499abd0_33 *)v27->f0x0_64;
    v38 = ((char *)((void *)v27)) + 48;
    v39 = *(uint128_t *)v38;
    v40 = ((char *)((void *)v27)) + 96;
    v41 = *(uint128_t *)v40;
    v42 = ((char *)((void *)v27)) + 64;
    v43 = *(uint128_t *)v42;
    v44 = ((char *)((void *)v27)) + 80;
    v45 = *(uint128_t *)v44;
    v46 = v37->f0x2c_32;
    v47 = v37->f0x34_32;
    v48 = v37->f0x38_32;
    v49 = v37->f0x3e_16;
    __unknown("unlifted vcvtph2ps",   v37->f0x3c_16,   &v50);
    v51 = v37->f0x30_32;
    v52 = (uint32_t)v50;
    v53 = v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v41)));
    v54 = v37->f0x20_32;
    __unknown("unlifted vcvtph2ps",   v49,   &v55);
    v56 = (uint32_t)v55;
    v57 = v_fmuladd32x4(v45, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v41)));
    v58 = as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2));
    v59 = as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2));
    v60 = f32_min_x86(v59, v58);
    if (v54 != 0) {
        v61 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v62 = (void *)v61->f0x28_64;
        v63 = 1;
        v64 = ((char *)(v62)) + ((uint32_t)(uint16_t)v54 << 4);
        if (*(uint16_u *)(((char *)(v64)) + 8) != (uint16_t)(v54 >> 16)) {
            v65 = 1;
            v66 = NULL;
        } else {
            v66 = ((struct class_146208640 *)(*(ptr_u *)v64));
            if (v66 == NULL) {
                v65 = 1;
                v66 = NULL;
            } else {
                v65 = ((uint32_t)sub_145275f20(((struct s_140038650_32 *)(v66->f0x8_64))) & 4) >> 2;
                v63 = 0;
            }
        }
        if (v65 != 0) {
            v67 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v4, *(uint128_u *)(((char *)((void *)v37)) + 16)), 0, 0, 1, 2, 7);
            v68 = v37->f0x18_32;
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_ugt32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), 0x3f5db3d7) | v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0x3f5db3d7)) & 1) != 0) goto L_b26;
        }
        if (v63 == 0) {
            v70 = sub_145275f20(((struct s_140038650_32 *)(v66->f0x8_64)));
            v71 = ((uint32_t)v70 & 0x140) != 0;
        } else {
            v71 = 0;
        }
        if (v71 == 0) {
            if (!(f32_max_x86(v59, v58) - v60 > 0.2f)) goto L_b26;
        }
        v72 = sub_141671990(((struct class_1466a92e0 *)(*(uint64_u *)&local_984[4])), a2, v66, ((void *)(a5)));
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v72 != 0) {
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
L_b26:
    if (v36 == 1) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v36 != 1);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v73 = 1 - (uint64_t)v36;
    v74 = ((char *)((void *)v37)) + 126;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    v75 = 2;
    for (;;) {
        v76 = *(uint32_u *)(((char *)(v74)) - 30);
        if (v76 == 0) goto continue_b41;
        v77 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v78 = (void *)v77->f0x28_64;
        v79 = 1;
        v80 = ((char *)(v78)) + ((uint32_t)(uint16_t)v76 << 4);
        if (*(uint16_u *)(((char *)(v80)) + 8) != (uint16_t)(v76 >> 16)) {
            v81 = 1;
            v82 = NULL;
        } else {
            v82 = ((struct class_146208640 *)(*(ptr_u *)v80));
            if (v82 == NULL) {
                v81 = 1;
                v82 = NULL;
            } else {
                v81 = ((uint32_t)sub_145275f20(((struct s_140038650_32 *)(v82->f0x8_64))) & 4) >> 2;
                v79 = 0;
            }
        }
        if (v81 != 0) {
            v83 = *(uint32_u *)(((char *)(v74)) - 38);
            v84 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v4, *(uint128_u *)(((char *)(v74)) - 46)), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_ugt32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), 0x3f5db3d7) | v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), 0x3f5db3d7)) & 1) != 0) goto continue_b41;
        }
        if (v79 == 0) {
            v86 = sub_145275f20(((struct s_140038650_32 *)(v82->f0x8_64)));
            v87 = ((uint32_t)v86 & 0x140) != 0;
        } else {
            v87 = 0;
        }
        if (v87 == 0) {
            v88 = *(uint128_t *)v38;
            v89 = *(uint128_t *)v40;
            v90 = *(uint32_u *)(((char *)(v74)) - 18);
            v91 = *(uint128_t *)v42;
            v92 = *(uint32_u *)(((char *)(v74)) - 10);
            v93 = *(uint128_t *)v44;
            v94 = *(uint32_u *)(((char *)(v74)) - 6);
            v95 = *(uint16_u *)v74;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v74)) - 2),   &v96);
            v97 = *(uint32_u *)(((char *)(v74)) - 14);
            v98 = (uint32_t)v96;
            v99 = v_fmuladd32x4(v93, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v89)));
            __unknown("unlifted vcvtph2ps",   v95,   &v100);
            v101 = (uint32_t)v100;
            v102 = v_fmuladd32x4(v93, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v89)));
            if (!(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v102, v102, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v99, v99, 1, 2))) - v60 > 0.2f)) goto continue_b41;
        }
        if ((uint8_t)sub_141671990(((struct class_1466a92e0 *)(*(uint64_u *)&local_984[4])), a2, v82, ((void *)(a5))) != 0) {
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    continue_b41:
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v75 < v36);
        if (v73 + v75 != 1) {
            v74 = ((char *)(v74)) + 64;
            v75 = v75 + 1;
        } else {
            break;
        }
    }
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}

int32_t sub_14499b460(struct s_14499b460_0 *a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v10, v35;
    uint128_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v15, v20, v22, v23, v39, v40, v41;
    void *v3, *v28, *v34;
    uint8_t v6, v21, v36;
    bool v9;
    struct s_14499b460_32 *v16;
    uint64_t v17, v18, v19, v27, v30, v31, v32, v37;
    float v24, v25, v33, v42;
    uint16_t v26;
    struct s_14499b460_33 *v29;
    struct s_14499b460_34 *v38;
    uint8_t local_9a8[48];
    uint64_t local_978;
    uint64_t local_970;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[32];
    uint8_t local_928[12];
    uint8_t local_918[624];
    uint8_t local_698[1456];

    v1 = a6;
    *(uint64_u *)&local_9a8[32] = a2;
    *(float_u *)&local_9a8[28] = a4;
    *(uint64_u *)&local_9a8[40] = a3;
    v2 = sub_140af7390(a1, 0);
    sub_140378370(a1, local_928);
    v3 = ((char *)((void *)a1)) + 96;
    v4 = (uint128_t)as_u32(*(float_u *)&local_928[4] * -2.0f);
    v5 = (uint128_t)as_u32(f32_fma(*(float_u *)&local_928[8], 2.0f, -as_f32((uint32_t)v2)));
    v6 = 1;
    v7 = *(uint128_t *)v3;
    for (;;) {
        v8 = *(uint128_t *)*(uint64_u *)&local_9a8[40];
        v9 = (v6 & 1) != 0;
        if (__builtin_expect(!!(v9), 0)) {
            v10 = *(uint32_u *)&local_9a8[28];
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v10 = a5;
        }
        v11 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), *(uint128_u *)*(uint64_u *)&local_9a8[32]);
        v12 = v_shuffle64x2(v11, v11, 1, 2);
        v13 = v_shuffle32x4(v11, insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v2)), 0, 32), 0, 1, 4, 3);
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        *(uint128_t *)local_948 = v13;
        v15 = v1;
        *(uint128_t *)&local_948[16] = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v14, v13);
        *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_918 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_918[40] = 0xffff;
        *(uint64_u *)&local_918[32] = 0xffffffff00000000;
        *(v256_u *)&local_918[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[96] = 0xffffffff00000000;
        *(uint16_u *)&local_918[104] = 0xffff;
        *(v256_u *)&local_918[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[160] = 0xffffffff00000000;
        *(uint16_u *)&local_918[168] = 0xffff;
        *(v256_u *)&local_918[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[224] = 0xffffffff00000000;
        *(uint16_u *)&local_918[232] = 0xffff;
        *(v256_u *)&local_918[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[288] = 0xffffffff00000000;
        *(uint16_u *)&local_918[296] = 0xffff;
        *(v256_u *)&local_918[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[352] = 0xffffffff00000000;
        *(uint16_u *)&local_918[360] = 0xffff;
        *(v256_u *)&local_918[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[416] = 0xffffffff00000000;
        *(uint16_u *)&local_918[424] = 0xffff;
        *(v256_u *)&local_918[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[480] = 0xffffffff00000000;
        *(uint16_u *)&local_918[488] = 0xffff;
        *(v256_u *)&local_918[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[544] = 0xffffffff00000000;
        *(uint16_u *)&local_918[552] = 0xffff;
        *(v256_u *)&local_918[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_918[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_918[608] = 0xffffffff00000000;
        *(uint16_u *)&local_918[616] = 0xffff;
        sub_14086ba80(((struct s_140095710_0 *)(local_698)));
        sub_141671410(a1, 0, 1, 1, ((uint64_t)(local_698)));
        v16 = (struct s_14499b460_32 *)sub_144febb80(local_698);
        sub_144f65500(v16, local_918, 10, 0);
        local_968 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v7);
        local_958 = v_fmul32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        sub_14086bb70(v16, local_948, &local_958, &local_968);
        v17 = sub_144e24590(a1->f0x9c_32);
        v18 = a1->f0x38_64;
        if (((v18 == 0) | ((uint8_t)v17 ^ 1)) != 0) {
            *(uint64_u *)local_9a8 = 0;
            *(ptr_u *)&local_9a8[8] = (void *)sub_1417e13b0;
            v19 = (uint64_t)local_9a8;
        } else {
            sub_144fe3470(local_9a8, a1, 0);
            v20 = *(uint128_t *)local_9a8;
            v21 = a1->f0xfa_8;
            *(uint64_u *)local_9a8 = v18;
            local_970 = 0;
            v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            *(uint32_u *)&local_9a8[8] = (uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24);
            *(uint8_t *)&local_9a8[12] = (uint8_t)(v21 - 7) < 2;
            sub_1413d9830(local_9a8, &local_970);
            local_978 = (uint64_t)local_9a8;
            v19 = (uint64_t)&local_978;
        }
        sub_1451ae490(((struct s_140095710_0 *)(local_698)), ((void *)(v19)));
        sub_1404128b0(((struct s_140095710_0 *)(local_698)));
        v26 = v16->f0x1a_16;
        if (v26 == 0) {
            v27 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            break;
        }
        v7 = *(uint128_t *)v3;
        v28 = (void *)v16->f0x0_64;
        v29 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v30 = (uint32_t)v26 << 6;
        v31 = 0;
        v32 = 0;
        v33 = 1.0f;
        do {
            v34 = ((char *)(v28)) + v31;
            v35 = *(uint32_u *)(((char *)(v34)) + 32);
            if (v35 == 0) goto continue_b17;
            v36 = 1;
            v37 = v29->f0x28_64 + ((uint32_t)(uint16_t)v35 << 4);
            if (*(uint16_u *)(v37 + 8) == (uint16_t)(v35 >> 16)) {
                v38 = ((struct s_1401e49d0_33 *)(*(ptr_u *)v37));
                if (v38 != NULL) {
                    v36 = ((uint32_t)sub_145275f20(((struct s_140038650_32 *)(v38->f0x8_64))) & 4) >> 2;
                }
            }
            if (v36 != 0) {
                v39 = *(uint32_u *)(((char *)(v34)) + 24);
                v40 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)(v34)) + 16)), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                if (((uint8_t)(v_fcmp_ugt32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0x3f5db3d7) | v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), 0x3f5db3d7)) & 1) != 0) goto continue_b17;
            }
            v42 = *(float_u *)(((char *)(v34)) + 44);
            v32 = (v32 & 0xffffffffffffff00) | 1;
            if (v33 > v42) {
                v33 = v42;
            }
        continue_b17:
            v31 = v31 + 64;
        } while (v30 != v31);
        if (((uint8_t)v32 & 1) != 0) goto continue_14499b949;
        v27 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
        return (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 1);
    continue_14499b949:
        if (!v9) {
            v27 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
            return (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 1);
        }
        v6 = 0;
        v1 = as_u32(f32_fma(-v33, as_f32(v1), as_f32(v1)));
    }
    return (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 1);
}

int32_t sub_14499b9e0(uint32_t a1)
{
    if (a1 != 0) {
        return sub_144f982f0(a1);
    }
    return 0;
}

void sub_14499b9f0(struct s_14499b9f0_0 *a1, void *a2)
{
    struct s_14499b9f0_32 *v1;
    uint32_t v2;
    uint8_t local_31;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_14499b9f0_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v2) != 0) {
            if ((uint8_t)sub_141f9fb60(v2) != 0) {
                local_31 = 1;
                local_28 = (uint64_t)a1;
                local_30 = (uint64_t)a2;
                sub_142e51560(v1, &local_30, &local_28, &local_31);
            }
        }
    }
    return;
}

struct class_1466c03b0 *class_1466c03b0::vf4()
{
    struct s_14499ba60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466c03b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c03b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c03b0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466c03b0::vf94()
{
    uint32_t v1;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (this->f0x280_8 != (uint8_t)v1) {
        this->f0x280_8 = v1;
    }
    return v1;
}

uint64_t class_1466c03b0::vf134()
{
    uint64_t rdx;

    this->f0x540_8 = 1;
    return sub_14069c5d0(((struct class_1466c1a00 *)(this)), rdx);
}

uint64_t class_1466c03b0::vf135()
{
    uint64_t rdx;

    this->f0x540_8 = 1;
    return sub_141a57910(((struct class_1466c1a00 *)(this)), rdx);
}

void class_1466c03b0::vf140(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v2, v5;
    struct s_14499bb50_33 *v3;
    struct s_14499bb50_37 *v4;
    uint32_t v6;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return;
    }
    v1 = this->f0x280_8;
    if (v1 != 2) {
        v2 = v1;
    } else {
        this->f0x280_8 = 1;
        v2 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v2);
    v3 = (struct s_14499bb50_33 *)sub_144e24670(a2->f0x9c_32);
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v3->f0xe88_32 = 2048;
        sub_1402f4040(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 656)), (uint16_t)*(uint32_u *)(v3->f0x700_64 + 5620));
        sub_14522a0c0(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 864)), ((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
    }
    v4 = (struct s_14499bb50_37 *)sub_140c45dd0(a2);
    if (v4 != NULL) {
        this->f0x544_32 = (this->f0x544_32 & 0xffffffef) + ((uint64_t)(v4->f0x2b4_32 & 2) << 3);
        v5 = v4->f0x2b4_8;
        v6 = this->f0x140_32;
        if ((uint8_t)((v6 >> 10) & 1) != (v5 & 1)) {
            this->f0x140_32 = (((uint32_t)v5 & 1) << 10) | (v6 & 0xfffffbff);
        }
    }
    sub_14109fbd0(((struct class_1463cd620 *)(((char *)((void *)this)) + 656)), a2);
    this->f0x548_32 = *(uint32_u *)&g_14abbef40 + 100;
    return;
}

void sub_14499bcb0(struct class_1466c03b0 *a1, struct s_14499bcb0_1 *a2)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    struct s_14499bcb0_32 *v1;
    uint128_t v2, v4, v5, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_14499bcb0_33 *v3;
    uint32_t v6;
    void *v7, *v13;
    struct s_14499bcb0_34 *v8;
    struct s_14499bcb0_35 *v9;
    uint16_t v10;
    uint8_t v11;
    uint64_t v14;
    float v26, v58;
    struct s_140e942d0_16 *v59;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14499bcb0_32 *)sub_144f85630(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_108 = v2;
    sub_144dc3790(&local_108, local_148);
    local_118 = v2;
    sub_144dc3790(&local_118, &local_158);
    v3 = (struct s_14499bcb0_33 *)sub_140c45dd0(a2);
    if (v3 != NULL) {
        sub_140c42ba0(((struct s_1400016d0_33 *)(v3->f0x0_64)), v3->f0x2b4_8, ((struct s_140005a50_0 *)(local_148)));
        sub_140c42c30(((struct s_1400016d0_33 *)(v3->f0x0_64)), v3->f0x2b4_8, ((struct s_140005a50_0 *)(&local_158)));
    }
    v4 = local_158;
    v5 = *(uint128_t *)local_148;
    v6 = *(uint32_u *)&g_14a9516a8;
    v7 = *(ptr_u *)&g_14a9516b0;
    local_15c = 0x7fffffff;
    local_160 = 0x7fffffff;
    v8 = (struct s_14499bcb0_34 *)sub_1417ebf80(v6, v7, a1->f0x5d0_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14499bcb0_35 *)v8->f0x68_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x58_16;
    if (v10 == 0) {
        xmm9 = xmm8;
        xmm10 = v4;
        v11 = 1;
    } else {
        v12 = v_fsub32x4(v5, v4);
        v13 = (void *)v9->f0x50_64;
        v14 = ((uint32_t)v10 << 5) + (uint64_t)v13;
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmul32x4(v12, u128(0x41a0000041a00000, 0x41a0000041a00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0x41a00000);
        v20 = v_fsub32x4(v4, v19);
        v21 = v_fsub32x4(v_fadd32x4(v19, v5), v20);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rcpps(v24);
        *(uint128_t *)&local_148[32] = v24;
        *(uint128_t *)&local_148[16] = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
        v26 = 3.4028235e38f;
        do {
            v27 = *(uint128_t *)v13;
            v28 = *(uint128_t *)(((char *)(v13)) + 16);
            v29 = *(uint128_t *)&local_148[32];
            v30 = v_fsub32x4(v28, v27);
            v31 = v_fsub32x4(v20, v27);
            v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v30, v21), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v30, v31), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v31, v21), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v43 = v_fmuladd32x4(v_fneg32x4(v41), v41, v_fmul32x4(v40, v29));
            v44 = rcpps(v43);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v_fmuladd32x4(v41, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v42, v29))));
            v46 = v_fadd32x4(v42, v41);
            v47 = rcpps(v40);
            v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
            v49 = v_fmul32x4(v48, v_fmin_x86_32x4(v42, v46));
            v50 = v_select32x4(v_fcmp_olt32x4(v49, v45), v_fmin_x86_32x4(v45, v_fmul32x4(v48, v_fmax_x86_32x4(v42, v46))), v49);
            v51 = v_fmuladd32x4(v30, v_fcmp_olt32x4(0, v50) & v_fmin_x86_32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000)), v27);
            v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v51, v20), v21), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), *(uint128_u *)&local_148[16]);
            v55 = v_fadd32x4(v51, v_fmuladd32x4(v_fneg32x4(v21), v_fmin_x86_32x4(v54, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v54), v_fneg32x4(v20)));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v26 > v58), 0)) {
                xmm9 = v27;
                xmm10 = v28;
            }
            v26 = f32_min_x86(v58, v26);
            v13 = ((char *)(v13)) + 32;
        } while ((uint64_t)v13 != v14);
        v11 = v26 > 400.0f;
    }
    local_e8 = xmm9;
    sub_1418082b0(v1, &local_e8, &local_15c, 34);
    local_f8 = xmm10;
    sub_1418082b0(v1, &local_f8, &local_160, 34);
    if ((int32_t)local_15c > (int32_t)local_160) {
        sub_144f67a40(&local_15c, &local_160);
    }
    if (v11 != 0) {
        if ((int32_t)local_160 < (int16_t)v1->f0x118_16) {
            sub_141bf2130(v8, ((char *)((void *)a1)) + 1492);
            a1->f0x5d0_64 = 0;
            v59 = (struct s_140e942d0_16 *)sub_140e942d0(a2);
            if (v59 != NULL) {
                sub_1415985f0(((struct s_1406d1780_3 *)(v59)));
            }
        }
    }
    return;
}

void sub_14499c130(struct class_1466c1a00 *a1)
{
    struct s_14499c130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v10))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14499c1e0(struct class_1466c03b0 *a1, struct s_140830a10_0 *a2)
{
    struct s_14499c1e0_32 *v1;
    uint32_t v2, v5, v8;
    struct s_141bf6130_0 *v3;
    struct s_14499c1e0_35 *v4;
    struct s_14499c1e0_36 *v6;
    uint8_t v7;
    uint64_t v9;
    struct s_14499c1e0_37 *v10;
    uint32_t local_44;
    uint8_t local_40[32];

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) == 0) {
        sub_141782610(a2, 0.0);
        return;
    }
    v1 = (struct s_14499c1e0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140830a10)(a2, 7);
    if ((uint8_t)(v1->f0xfa_8 - 13) <= 1) {
        if (*(uint64_u *)(((char *)(sub_144e2a320(v1->f0x9c_32))) + 40) != 0) {
            v2 = a1->f0x140_32;
            a1->f0x140_32 = v2 ^ 0x400;
            do {
                v3 = (struct s_141bf6130_0 *)sub_140c45dd0(v1);
                if (v3 != NULL) {
                    sub_141bf6130(v3, !((v2 >> 10) & 1));
                }
                v1 = ((struct s_14000a5e0_32 *)(*(ptr_u *)(((char *)(sub_144e2a320(v1->f0x9c_32))) + 40)));
            } while (v1 != NULL);
            goto L_b9;
        }
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    local_44 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    *(ptr_u *)local_40 = &local_44;
    *(ptr_u *)&local_40[8] = (void *)sub_14499c7c0;
    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    a1->f0x544_8 = a1->f0x544_8 ^ 0x10;
L_b9:
    v6 = (struct s_14499c1e0_36 *)a1->f0x18_64;
    if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 476) {
        v7 = ((a1->f0x140_32 & 0x400) | (a1->f0x544_32 & 0x10)) != 0;
        if (v6->f0x318_8 != v7) {
            v6->f0x318_8 = v7;
        }
    }
    v8 = a1->f0x544_32;
    if ((v8 >> 8) & 1) {
        v9 = 1;
    } else {
        if ((v8 >> 9) & 1) {
            a1->f0x544_32 = v8 | 0x40;
        }
        v10 = (struct s_14499c1e0_37 *)((void * (*)(FD_ANYARGS))sub_140c45dd0)(a2, 1);
        if (v10 == NULL) {
            v9 = 2;
        } else {
            v10->f0xc_8 = v10->f0xc_8 | 4;
            v9 = 2;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
    sub_141782610(a2, 0.0);
    return;
}

void sub_14499c380(uint32_t a1)
{
    struct s_14499c380_32 *v1;
    uint32_t v2;

    v1 = (struct s_14499c380_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 29) & 1)) {
            v1->f0x10_32 = v2 | 0x20000000;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 29); return;
            }
        }
    }
    return;
}

void sub_14499c3d0(struct class_1466c03b0 *a1, struct s_14499c3d0_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141782800(a1, a2->f0x9c_32);
    if ((uint8_t)sub_14499c780(a2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_14499c420(uint32_t a1)
{
    struct s_14499c420_32 *v1;
    uint32_t v2;

    v1 = (struct s_14499c420_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 29) & 1) {
            v1->f0x10_32 = v2 & 0xdfffffff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 29); return;
            }
        }
    }
    return;
}

void sub_14499c470(struct class_1466c03b0 *a1, struct s_14499c470_1 *a2)
{
    struct s_14499c470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_141df8350_0 *v11;
    uint64_t local_24;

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
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v10))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0x54c_32 = 0;
            if ((uint8_t)sub_144db7790() == 0 || a1->f0x5d4_32 == 0) {
                v11 = (struct s_141df8350_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1->f0x5d0_32);
                if (v11 != NULL) {
                    a1->f0x5d4_32 = a2->f0x9c_32;
                    sub_14055fef0(((struct s_14002aae0_0 *)(&local_24)));
                    local_24 = 0xa8b518591f02ebd2;
                    sub_141df8350(v11, ((struct s_14005d3e0_0 *)(&local_24)), ((char *)((void *)a1)) + 1492, 2);
                }
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14499c590(struct class_1466c03b0 *a1, struct s_14499c590_1 *a2)
{
    struct s_140acb390_0 *v1;
    struct s_14499c590_33 *v2;
    uint32_t v3, v7;
    void *v4;
    uint128_t v5;
    struct s_14499c590_34 *v6;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140acb390(v1);
    }
    sub_141782610(a2, 0.0);
    if (a1->f0x54c_32 == 0) {
        a1->f0x54c_32 = *(uint32_u *)&g_14abbef40;
    }
    v2 = (struct s_14499c590_33 *)sub_14522be80(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (int32_t)v2->f0x15f0_32 < 1), 1)) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 1440;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0) {
            local_38 = *(uint128_t *)v4;
            VCALL(a2, 138)(a2, local_48, 0);
            ((void (*)(FD_ANYARGS))sub_145898200)(v2, local_48, &local_38, 1,   &v5);
            v3 = 0.0f >= as_f32((uint32_t)v5);
        } else {
            v3 = 0;
        }
    }
    v6 = (struct s_14499c590_34 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1->f0x5d0_32);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = (uint8_t)sub_143804550(((struct s_140163360_0 *)(v6->f0x70_64)), 0xc50c6348);
    }
    if ((v7 | v3) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0();
    return;
}

void sub_14499c6c0(struct class_1466c03b0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1440) = 0;
    return;
}

int32_t sub_14499c6d0(struct class_1466c03b0 *a1, struct s_14499c6d0_1 *a2)
{
    struct s_14499c6d0_32 *v1;
    struct s_14499c6d0_33 *v2;
    struct s_14499c6d0_34 *v3;
    int32_t v4;

    sub_141782610(a2, 0.0);
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_14499c6d0_32 *)((void * (*)(FD_ANYARGS))sub_144f855e0)(a2->f0x9c_32, 7);
    if (v1 == NULL || v1->f0x1e0_8 != 22) {
        return 1;
    }
    v2 = (struct s_14499c6d0_33 *)((void * (*)(FD_ANYARGS))sub_140c45dd0)(a2, 7);
    if (v2 == NULL) {
        if (!(180.0f >= a1->f0xd4_f32)) {
            return 1;
        }
        return 0;
    }
    v3 = (struct s_14499c6d0_34 *)v2->f0x250_64;
    if (v3 == NULL) {
        if (!(180.0f >= a1->f0xd4_f32)) {
            return 1;
        }
        return 0;
    }
    v4 = v2->f0x264_32;
    if (v4 >= 0 && v4 < v3->f0x10_16 && v3->f0x8_64 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if (!(180.0f >= a1->f0xd4_f32)) {
        return 1;
    }
    return 0;
}

int32_t sub_14499c780(void *a1)
{
    struct s_141ffc700_0 *v1;
    bool v2;
    uint64_t v3;

    v1 = (struct s_141ffc700_0 *)sub_140c45dd0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = sub_141ffc700(v1);
        v1 = (struct s_141ffc700_0 *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

void sub_14499c7c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14499c7c0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_143832bc0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_14499c810(struct class_1466c03b0 *a1, struct s_14499c810_1 *a2)
{
    struct s_14499c810_32 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    void *v5;
    uint8_t v7, v8;

    v1 = (struct s_14499c810_32 *)sub_144f85630(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return;
    }
    v2 = v1->f0x11c_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_14522a010(v1);
        v3 = v1->f0x11c_32;
    }
    if (a1->f0x5b4_32 != v3) {
        a1->f0x5b4_32 = v3;
        v4 = sub_14499c8f0(v1);
        a1->f0x5b0_32 = v4;
    } else {
        v4 = a1->f0x5b0_32;
    }
    if ((uint32_t)v4 == -1) {
        v5 = ((char *)((void *)a1)) + 1468;
    } else {
        v6 = (int16_t)v1->f0x118_16;
        v7 = a1->f0x5bc_8;
        v8 = ((int32_t)(v6 - (uint32_t)v4) > 5) & v7;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            if ((int32_t)((uint32_t)v4 - v6) <= 12) {
                sub_1445561c0(a2);
                a1->f0x5bc_8 = 1;
            }
        }
        if (v8 == 0) {
            return;
        }
        v5 = ((char *)((void *)a1)) + 1468;
    }
    sub_1445563d0(a2->f0x9c_32);
    *(uint8_t *)v5 = 0;
    return;
}

int32_t sub_14499c8f0(struct s_144eb6c10_0 *a1)
{
    uint32_t v1;
    struct s_14499c8f0_32 *v2;

    v1 = 0;
    for (;;) {
        if ((int32_t)v1 >= (int32_t)sub_144eb6c10(a1)) {
            v1 = 0xffffffff;
            break;
        }
        v2 = (struct s_14499c8f0_32 *)sub_144eb7050(a1, v1);
        if (v2 != NULL && v2->f0x2b_8 == 11 && (v2->f0x10_32 & 0x400) != 0) break;
        v1 = v1 + 1;
    }
    return v1;
}

void sub_14499c940(uint64_t a1)
{
    struct s_14499c940_32 *v1;

    v1 = (struct s_14499c940_32 *)sub_141633150(a1);
    return;
}

int8_t sub_14499c970(struct class_1466c03b0 *a1, struct s_14499c970_1 *a2, void *a3)
{
    struct s_14499c970_32 *v1;
    uint64_t v2, v21, v24, v27;
    void *v3, *v6, *v19;
    uint32_t v4, v15, v17, v20, v22, v25, v28, v29;
    uint8_t v5;
    struct s_14499c970_33 *v7;
    float v8, v10, v12, v14, v18;
    uint128_t v9, v11, v13, v16;
    struct s_14499c970_34 *v23;
    struct s_14499cd40_0 *v26;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[24];

    a1->f0x57c_32 = 0x1ffff;
    v1 = (struct s_14499c970_32 *)sub_144dc4490(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x580_32 = 0;
        return 0;
    }
    v2 = sub_14175ea30(a1, a2, a3);
    if ((uint8_t)v2 == 0) {
        if (0.1f > *(float_u *)a3) {
            a1->f0x580_32 = 0;
            return 0;
        }
        v3 = ((char *)((void *)v1)) + 0x3d38;
        sub_1430f39f0(v3, 2);
        v4 = a1->f0x140_32;
        if (((uint8_t)v4 & 1) == 0) {
            v5 = v4;
        } else {
            sub_140bca730(v3, 4, 2, 1);
            v5 = a1->f0x140_32;
        }
        if ((v5 & 2) != 0) {
            sub_140bca730(v3, 2, 2, 1);
        }
        v6 = ((char *)((void *)v1)) + 32;
        VCALL(a2, 142)(a2, local_b8, 0);
        v7 = (struct s_14499c970_33 *)sub_140c45dd0(a2);
        if (v7 != NULL) {
            sub_1417446b0(((struct s_1400016d0_33 *)(v7->f0x0_64)), v7->f0x2b4_8, local_a8);
            *(uint128_t *)local_b8 = *(uint128_t *)local_a8;
        }
        v8 = *(float_u *)&local_b8[4];
        v9 = atan2f(v8, *(uint32_u *)local_b8);
        v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v8) & 0x40c90fdb);
        v11 = insert128(v9, as_u32(v10), 0, 32);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v10, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = *(uint32_u *)a3;
        v16 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)local_a8 = v15;
        v17 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v10), v11, v16), v16);
        *(uint32_u *)&local_a8[4] = v17;
        *(uint32_u *)&local_98[16] = v17;
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_98);
        *(uint32_u *)&local_98[20] = a1->f0x140_32;
        sub_1430ef8a0(((struct s_1402f0ce0_36 *)(v6)), ((struct s_140372780_2 *)(local_a8)));
        v19 = (void *)v1->f0x3d30_64;
        v18 = *(float_u *)local_a8;
        if ((uint8_t)sub_14499cc90(a1->f0x544_32, v19, v1->f0x3e04_32) != 0) {
            a1->f0x580_32 = 0;
            return 0;
        }
        if (!(*(float_u *)a3 > v18)) {
            a1->f0x580_32 = 0;
            return 0;
        }
        v20 = a1->f0x580_32;
        if (v20 != 0) {
            v21 = v20;
        } else {
            v22 = *(uint32_u *)&g_14abbef40;
            a1->f0x580_32 = v22;
            v21 = v22;
        }
        v2 = sub_144dc06c0(v21);
        if (!(*(uint8_t *)(((char *)(v19)) + 0x3eb4) != 1)) {
            v26 = (struct s_14499cd40_0 *)sub_144dc3fb0(v1->f0x3e04_32);
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v27 = sub_14499cd40(v26, a2);
            }
            if ((uint32_t)v2 < 0x7531) {
                v28 = 6;
                a1->f0x554_32 = v28;
                v2 = v27;
            } else {
                if ((uint8_t)v27 == 0) {
                    return 0;
                }
                v29 = 6;
                a1->f0x554_32 = v29;
                v2 = v27;
            }
        } else {
            if (*(uint8_t *)(((char *)(v19)) + 0x3eb5) == 1) {
                v23 = (struct s_14499c970_34 *)sub_144dc3fb0(v1->f0x3e04_32);
                if (v23 == NULL) {
                    return 0;
                }
                v24 = sub_144db7b20(v23->f0x9c_32);
                if ((uint32_t)v2 > 0x2710) {
                    return 0;
                }
                if (__builtin_expect(!!((uint8_t)v27 == 0), 0)) {
                    return 0;
                }
                v25 = 7;
                v2 = 0;
                a1->f0x554_32 = v25;
            }
        }
        *(float_u *)a3 = v18;
        a1->f0x550_32 = 0;
    } else {
        a1->f0x580_32 = 0;
    }
    return 1;
}

int8_t sub_14499cc90(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14499cc90_34 *v1;
    struct s_14499cc90_32 *v2;
    uint64_t v3, v5;
    struct s_14499cc90_33 *v4;
    uint8_t v6;

    if (__builtin_expect(!!((a1 & 0x14000) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a2)) + 0x3eb5) != 1), 0)) {
        if (*(uint8_t *)(((char *)(a2)) + 0x3eb4) != 1) {
            return 0;
        }
        v1 = (struct s_14499cc90_34 *)sub_144dc3fb0(a3);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_14499cc90_32 *)sub_144eb3750(v1->f0x9c_32);
    } else {
        v2 = (struct s_14499cc90_32 *)sub_144dc3fb0(a3);
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((a1 >> 14) & 1) {
        v3 = sub_144e52850(v2->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if ((a1 >> 16) & 1) {
        v4 = (struct s_14499cc90_33 *)sub_145226dc0(v2->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_1439a4d80(v4->f0x8_64, v4->f0x680_32, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
            v6 = 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
        }
    }
    return 0;
}

int32_t sub_14499cd40(struct s_14499cd40_0 *a1, struct s_14499cd40_1 *a2)
{
    uint64_t rsi;
    int32_t v1, v3, v15, v18, v19;
    struct s_14499d000_0 *v2;
    struct s_14499cd40_32 *v4;
    uint64_t v5, v14, v16;
    int32_t v6;
    float v7, v10, v11, v21;
    uint128_t v8, v9, v12, v13;
    struct s_14499cd40_33 *v17;
    void *v20;
    uint128_t local_f8;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        return v1;
    }
    v2 = (struct s_14499d000_0 *)a1->f0x20_64;
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_14506c670(v2, v3) != 0) {
        v4 = (struct s_14499cd40_32 *)sub_144fe39f0(v3);
        if (v4 != NULL && (v4->f0x5c5_8 & 8) != 0) {
            return v1;
        }
    }
    local_dc = 0;
    if ((uint8_t)sub_14499cfd0(v2, v3, &local_dc) != 0) {
        return v1;
    }
    v5 = sub_144e24670(a2->f0x9c_32);
    if (v5 == 0) {
        return 0;
    }
    v6 = *(uint32_u *)(v5 + 2632);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_98, local_d8);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    if (v6 < 2) {
        return 0;
    }
    v7 = as_f32(local_dc);
    *(ptr_u *)&local_d8[24] = a2;
    v8 = v_fsub32x4(*(uint128_t *)local_d8, local_b8);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    v13 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12) + 50.0f, 75.0f)), 0, 32);
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v5 + (v14 << 2) + 2536);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) goto continue_b11;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) goto continue_b11;
        v18 = v17->f0x30_32;
        v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        v20 = (void *)((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64);
        if (((v20 == a1) | (v20 == NULL)) != 0) goto continue_b11;
        local_f8 = 0;
        if ((uint8_t)sub_1456c74a0(((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_d8[24])), v13, 0, __unset(stack_28), __unset(stack_30)) != 0) {
            *(uint32_u *)local_d8 = 0;
            if ((uint8_t)sub_14499cfd0(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v20)) + 32))), *(uint32_u *)(((char *)(v20)) + 156), local_d8) != 0) {
                return v1;
            }
            v21 = v7 + *(float_u *)local_d8;
            if (v21 > 5000.0f) {
                return v1;
            }
            v7 = v21;
        }
    continue_b11:
        v14 = v14 + 1;
    } while ((uint64_t)v6 != v14);
    return 0;
}

int8_t sub_14499cfd0(struct s_14499d000_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14499d000)(a1, a2,   &v1);
    *(uint32_u *)a3 = v1;
    return as_f32((uint32_t)v1) > 5000.0f;
}

void sub_14499d000(struct s_14499d000_0 *a1, uint32_t a2)
{
    struct s_14499d000_32 *v1;
    struct s_14499d000_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    void *v9, *v13;
    uint128_t v10, v14;

    v1 = (struct s_14499d000_32 *)sub_1450bb780(a2);
    if (v1 != NULL) {
        sub_144dd13d0(v1->f0x8_64); return;
    }
    if (a1 == NULL) {
        return;
    }
    v2 = (struct s_14499d000_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x28_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14499d0d9;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                if (*(uint64_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) == 0) {
                    return;
                }
                return;
            continue_14499d0d9:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_14499d140(struct s_14499d140_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x544_32;
    if (a2 == 0) {
        v2 = v1 & 0xfffcffff;
        a1->f0x594_64 = 0;
    } else {
        a1->f0x58c_64 = 0;
        v2 = v1 & 0xffff3fff;
    }
    a1->f0x544_32 = v2;
    return;
}

int32_t sub_14499d180(struct s_14499d180_0 *a1, struct s_14499d230_1 *a2)
{
    struct s_14175eb90_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_14175eb90_0 *)a1->f0x0_64;
    v2 = sub_14175eb90(v1, a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)), ((uint64_t)(((char *)((void *)v1)) + 1428)), ((uint64_t)(((char *)((void *)v1)) + 1432)), a1->f0x20_32, 0x20000, 0x10000, 0);
    v3 = (void *)a1->f0x18_64;
    *(uint8_t *)v3 = *(uint8_t *)v3 | (uint8_t)v2;
    return v2;
}

void sub_14499d1e0(struct s_14499d1e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14abbef40 + 0x7530;
    v2 = a1->f0x544_32;
    if (!(a2 == 0)) {
        a1->f0x590_32 = v1;
        v3 = v2 | 0x4000;
        v4 = 1420;
    } else {
        v3 = v2 | 0x10000;
        a1->f0x598_32 = v1;
        v4 = 1428;
    }
    a1->f0x544_32 = v3;
    *(uint32_u *)(((char *)((void *)a1)) + v4) = 0;
    return;
}

void sub_14499d230(struct s_14499d230_0 *a1, struct s_14499d230_1 *a2, struct s_14499d230_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v2, v8, v9, v19, v20, v21, v22, v27, v28, v33, v34, v35, v36, v37, v38, v39;
    float v3, v4, v5, v6, v10, v11, v12, v17, v23, v24, v29, v30, v31, v42, v45, v46, v47, v48, v49, v50,
        v51;
    uint32_t v7, v32, v41, v44, v52;
    struct s_14499d230_32 *v13;
    struct s_14499d230_33 *v14;
    struct s_144e40a00_0 *v15;
    uint8_t v16, v18, v40;
    bool v25;
    struct s_144e40a00_0 *v26;
    void *v43;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3->f0x9c_32))), &local_e8);
    v1 = local_e8;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(-0.5f, v4 * v4 * v3, 0.5f), v4, v4) * v3));
    if (!(0.1f > v5)) {
        VCALL(a3, 138)(a3, &local_e8, 0);
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v6 = a1->f0x1d4_f32;
        v7 = a2->f0x9c_32;
        v8 = v_fsub32x4(local_e8, local_b8);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) + -5.0f);
        v13 = (struct s_14499d230_32 *)sub_144dd7540(v7);
        if (v13 != NULL) {
            v14 = (struct s_14499d230_33 *)v13->f0x898_64;
            if (v14 != NULL) {
                v15 = (struct s_144e40a00_0 *)sub_1450bb780(v14->f0x9c_32);
                v16 = 1;
                if (v15 == NULL) {
                    v17 = 4.0f;
                    v18 = 0;
                    goto L_b14;
                }
                sub_144e40a00(v15, &local_f8);
                v19 = local_f8;
                v20 = v_fmul32x4(v19, v19);
                VCALL(a3, 142)(a3, &local_f8, 0);
                VCALL(v14, 142)(v14, &local_c8, 0);
                v21 = v_shuffle32x4(v_fmul32x4(local_f8, local_c8), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v17 = 4.0f;
                v25 = !(5.0f > v23);
                goto L_b8;
            }
        }
        v26 = (struct s_144e40a00_0 *)sub_1450bb780(v7);
        v16 = 1;
        if (v26 == NULL) {
            v17 = 4.0f;
            v18 = 0;
            goto L_b14;
        }
        sub_144e40a00(v26, &local_f8);
        v27 = local_f8;
        v28 = v_fmul32x4(v27, v27);
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        v31 = f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29;
        v32 = -(int32_t)(1.1754944e-38f <= v29);
        VCALL(a3, 142)(a3, &local_f8, 0);
        v33 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v23 = as_f32(v32 & as_u32(v31));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v33, local_f8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v17 = 4.0f;
        v25 = !(0.5f > v23);
    L_b8:
        v40 = !v25;
        v41 = (__clobbered_rcx & 0xffffffffffffff00) | v40;
        if (!(0.0f > v24)) {
            v16 = 1;
            v42 = f32_min_x86(1.0f, v24);
            v18 = (v42 > 0.0f) | v40;
            if (__builtin_expect(!!(!(v42 > 0.0f) || !v25), 1)) {
                v17 = 4.0f;
            } else {
                v16 = 0;
                v17 = f32_max_x86(v23 * (v42 * 0.8f), 1.0f);
                v18 = 0;
            }
        } else {
            v18 = v41;
        }
    L_b14:
        v43 = (void *)a5;
        if (!(v12 > 100.0f)) {
            if (__builtin_expect(!!((!(v12 > 7.5f) & v16) != 0), 0)) {
                v44 = 0;
            } else {
                v45 = f32_fma(f32_max_x86(0.0f, v12 - v5), 0.01f, -1.0f);
                v46 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45))), f32_fma(-v6, 0.25f, v17), v17);
                v47 = f32_min_x86(*(float_u *)a4, v46);
                v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 < 2.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(f32_min_x86(v6, v47)));
            }
        } else {
            v48 = v6 * 0.25f;
            v49 = f32_fma(f32_max_x86(0.0f, v12 - v5), 0.01f, -1.0f);
            v50 = f32_fma(v48, as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49))), v48);
            v51 = f32_min_x86(*(float_u *)a4, v50);
            v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 < 2.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(f32_min_x86(v6, v51)));
        }
        *(uint32_u *)a4 = v44;
        v52 = *(uint32_u *)v43;
        if (v52 == 0) {
            if (((!(15.0f > v12) | v18) & 1) == 0) {
                *(uint32_u *)v43 = *(uint32_u *)&g_14abbef40;
            }
        } else if (v16 == 0) {
            if ((uint32_t)sub_144dc06c0(v52) >= 0x2ee1) {
                sub_14499d1e0(a1, a7);
            }
        }
        a1->f0x554_32 = 7;
        a1->f0x550_f32 = v12;
    } else {
        *(uint32_u *)a6 = *(uint32_u *)&g_14abbef40;
        a1->f0x550_64 = 0x700000000;
        *(uint32_u *)a4 = 0;
    }
    return;
}

struct class_1466b03a0 *class_1466b03a0::vf4()
{
    struct s_14499d710_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b03a0 *v10;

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
            v10 = ((struct class_1466b03a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b03a0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466b03a0::vf135()
{
    uint64_t rdx;

    this->f0x2d4_8 = 1;
    return sub_141a57910(((struct class_1466c1a00 *)(this)), rdx);
}

void sub_14499d7c0(struct class_1466b03a0 *a1, uint32_t a2)
{
    struct s_14499d7c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if ((a1->f0x278_8 & 4) != 0) {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)(sub_144f80af0(a2))) + 1952)), 1, 0);
    }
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
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v10))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_14499d880(struct class_1466b03a0 *a1, void *a2)
{
    if ((a1->f0x142_8 & 2) != 0) {
        if ((uint8_t)sub_141157360(a1, a2) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        }
    } else if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) != 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return 1;
    }
    return 0;
}

void sub_14499d8e0(void *a1)
{
    struct class_1466c1a00 *v1;
    struct s_14499d8e0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1466c1a00 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    ((struct class_1466c1a00 *)(v1))->dtor();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

struct class_1466b0810 *class_1466b0810::vf4()
{
    struct s_14499d9c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b0810 *v10;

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
            v10 = ((struct class_1466b0810 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b0810 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466b03a0 *class_1466b03a0::ctor_2(struct class_1466b03a0 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a2)) + 256)));
    this->vt = ((struct class_1466b03a0_vtbl *)((void *)&g_1466b03a0));
    this->f0x250_64 = a2->f0x250_64;
    this->f0x258_8 = a2->f0x258_8;
    this->f0x260_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = a2->f0x278_32;
    this->f0x280_64 = 0;
    sub_140fdeea0(((struct s_140fdeea0_0 *)(((char *)((void *)this)) + 648)));
    this->f0x2c8_64 = 0;
    this->f0x2cd_64 = 0;
    this->f0x2f8_32 = 0xbf800000;
    this->f0x2f0_64 = 0x3ecccccdbf800000;
    this->f0x2fc_8 = this->f0x2fc_8 & 0x80;
    this->f0x300_64 = 0x3ecccccdbf800000;
    this->f0x308_32 = 0xbf800000;
    this->f0x30c_8 = this->f0x30c_8 & 0x80;
    this->f0x310_64 = 0x3ecccccdbf800000;
    this->f0x318_32 = 0xbf800000;
    this->f0x31c_8 = this->f0x31c_8 & 0x80;
    this->f0x320_64 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x202;
    if ((*(uint8_t *)&g_14a955050 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 4);
    }
    if ((*(uint8_t *)&g_14a9550d0 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 4);
    }
    return this;
}

struct class_1466ab240 *class_1466ab240::vf4()
{
    struct s_14499db80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ab240 *v10;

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
            v10 = ((struct class_1466ab240 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ab240 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x298_16, this->f0x27c_32);
            *(uint32_u *)(((char *)((void *)v10)) + 944) = this->f0x3b0_32;
            *(uint32_u *)(((char *)((void *)v10)) + 948) = this->f0x3b4_32;
            *(v256_u *)(((char *)((void *)v10)) + 980) = *(v256_u *)(((char *)((void *)this)) + 980);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14499dc60(struct class_1466ab240 *a1, struct s_14499dc60_1 *a2)
{
    uint32_t v1, v2, v7, v11, v12, v40, v135, v136;
    float v3, v4, v5, v6, v15, v30, v34, v35, v37, v38, v39, v41, v42, v45, v46, v49, v62, v88, v105,
        v106, v107, v108, v114, v115, v116, v134;
    uint64_t v8, v85;
    struct s_14499dc60_33 *v9;
    struct s_14499dc60_32 *v10;
    void *v13, *v18, *v22, *v23, *v86;
    uint128_t v14, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28, v29, v32, v33, v36, v43, v44, v47,
        v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v87, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v109, v110, v111, v112,
        v113, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133;
    uint8_t v31;
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = a1->f0x4c0_32;
    if (v1 != 0) {
        v2 = a1->f0x4c4_32;
        v3 = a1->f0x4b8_f32;
        v4 = a1->f0x4bc_f32;
        v5 = (float)(int64_t)(uint64_t)v1;
        v6 = ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 - v5) / ((float)(int64_t)(uint64_t)v2 - v5);
        a1->f0x4a0_f32 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)))), v4 - v3, v3);
        if ((uint8_t)sub_144db7770(v2) != 0) {
            a1->f0x4a0_f32 = v4;
            a1->f0x4c0_64 = 0;
        }
    }
    v7 = a1->f0x1f0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_14499dc60_33 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, local_d8);
    v13 = ((char *)((void *)v9)) + 112;
    v14 = *(uint128_t *)v13;
    v15 = *(float_u *)&local_d8[8];
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), *(uint128_u *)local_d8);
    v18 = ((char *)((void *)v9)) + 64;
    v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = ((char *)((void *)v9)) + 80;
    v23 = ((char *)((void *)v9)) + 96;
    v24 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v22), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v19, v25, 0, 2, 4, 6), v_shuffle32x4(v19, v25, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    a1->f0x4dc_f32 = f32_max_x86(v30, 0.0f);
    if (v9->f0x30_8 == 2) {
        v31 = v9->f0xfa_8;
        if (v31 <= 6 && ((uint32_t)98 >> ((uint32_t)v31 & 0x1f)) & 1) {
            local_108 = *(uint128_t *)v13;
            sub_144dc3790(&local_108, local_118);
            v32 = a1->f0x4b4_32;
            a1->f0x448_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)&local_118[8] < v15), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
    }
    v33 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    a1->f0x498_f32 = as_f32((uint32_t)v21) - a1->f0x494_f32;
    a1->f0x494_32 = v21;
    v34 = a1->f0x4a4_f32;
    if (!(v34 > 0.5f)) {
        v35 = as_f32((uint32_t)v24) / a1->f0x4d4_f32;
        v36 = ~insert128(v24, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
        v37 = as_f32((uint32_t)v36) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), u128(0x3f3333343f333334, 0x3f3333343f333334), u128(0x3eccccce3eccccce, 0x3eccccce3eccccce)));
        v39 = v37 + 0.2f;
        v38 = v37 * 3.3333333f;
        v40 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333), insert128(0x3eb33333, as_u32(f32_fma(-f32_min_x86(1.0f, v38), 0.35f, 0.35f)), 0, 32));
    } else {
        v41 = f32_fma(v34, 2.0f, -1.0f);
        v39 = as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3ecccccc, as_u32(f32_fma(f32_min_x86(1.0f, v41), 0.39999998f, 0.6f)), 0, 32)));
        v40 = 0;
    }
    a1->f0x4ac_f32 = v39;
    a1->f0x4b0_32 = v40;
    v42 = a1->f0x4d0_f32;
    v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a1->f0x4a0_f32), (uint128_t)as_u32(v42 * 1.15f), (uint128_t)as_u32(v42)));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v45 * v45)) {
        v46 = f32_fma(v34, 1.3333334f, -0.33333334f);
        v47 = v_select32x4(insert128(0x3faaaaab, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v46), 0.8f, 0.2f)), 0, 32));
        if (__builtin_expect(!!(as_f32((uint32_t)v24) > 2.5f), 1)) {
            v48 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v49 = f32_fma(as_f32((uint32_t)v24), 0.036363635f, -0.090909086f);
            v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = *(uint128_t *)v13;
            v55 = *(uint128_t *)v22;
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v_fmul32x4(v55, v48))), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) * 5.758769f;
            v63 = a1->f0x448_32;
            v64 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v21), f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3d14f209, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0x3f2666663f266666, 0x3f2666663f266666), insert128(0x3eb33334, as_u32(f32_fma(f32_min_x86(1.0f, v49), 0.35000002f, 0.65f)), 0, 32))), as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62))), -1.0f), a1->f0x440_f32));
            v65 = a1->f0x444_32;
            v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v67 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v23, v_fmuladd32x4(v55, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v18, v54))), v54, 0, 1, 2, 7);
            v68 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66));
            goto L_b19;
        }
        v69 = a1->f0x444_32;
        v70 = a1->f0x448_32;
        v71 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v21), 0.5f, a1->f0x440_f32));
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = *(uint128_t *)v13;
        v74 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v76 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v77 = a1->f0x440_32;
        v78 = a1->f0x444_32;
        v79 = a1->f0x448_32;
        v72 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v73 = *(uint128_t *)v13;
        v74 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v76 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v47 = 0x3f800000;
    }
    v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v67 = v_shuffle32x4(v_fmuladd32x4(v75, *(uint128_u *)v23, v_fmuladd32x4(v74, *(uint128_u *)v22, v_fmuladd32x4(v72, *(uint128_u *)v18, v73))), v73, 0, 1, 2, 7);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v76), v80, v80), v67);
L_b19:
    v81 = v_fround_rtz32x4(v68);
    v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
    v83 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v81, u128(0xc2000000c2000000, 0xc2000000c2000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v67), 0, 1, 2, 7);
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&a1->f0x450_64 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83);
    v85 = ((uint64_t)(sub_145057780(a2->f0x9c_32)));
    if (__builtin_expect(!!(v85 != 0), 0)) {
        v86 = (void *)(v85 + 320);
        sub_145aea9f0(((struct s_140004850_16 *)(v86)), v47);
        if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a2, 1) == 0) {
            v87 = 0;
        } else {
            local_e8 = 0;
            sub_14523e810(((struct s_14523e810_0 *)(v86)), local_118, ((char *)((void *)a2)) + 64, 1, ((uint64_t)(&local_e8)));
            v87 = *(uint64_u *)local_118;
        }
        v88 = f32_fma(a1->f0x4a4_f32, 2.8571427f, -0.7142857f);
        v89 = (uint32_t)v_select32x4(insert128(0x4036db6d, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40200000, as_u32(f32_fma(f32_min_x86(1.0f, v88), 2.5f, 1.5f)), 0, 32));
        a1->f0x450_64 = v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4(v89, v89, 0, 0, 0, 0), (uint128_t)a1->f0x450_64);
    }
    if (sub_1450bb780(v9->f0x9c_32) != 0) {
        v90 = *(uint128_t *)v18;
        v91 = *(uint128_t *)v22;
        v92 = v_fmul32x4(v90, v90);
        v93 = (uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = rsqrtps(v94);
        v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
        v97 = v_fcmp_olt32x4(*(uint128_t *)v23, 0);
        v98 = v_select32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v96 ^ u128(0x8000000080000000, 0x8000000080000000), v96);
        v99 = v9->f0x48_32;
        v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        v101 = rcpps(v98);
        v102 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v100);
        v103 = rcpps(v102);
        v104 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v105 = as_f32((uint32_t)v_select32x4(v104, v_fmuladd32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)), v102));
        v106 = v105 * v105;
        v107 = v106 * v106;
        v108 = f32_fma(v107 * v107 * v105, f32_fma(v106, f32_fma(v106, f32_fma(v106, f32_fma(v106, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v106 * v105, f32_fma(v106, f32_fma(v106, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v104 & (((uint32_t)v102 & 0x80000000) | 0x3fc90fdb)) + v105));
        v109 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = rsqrtps(v111);
        v113 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v91);
        v114 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v96)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v100)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v98, (uint32_t)-(int32_t)(as_f32((uint32_t)v98) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v108 + as_f32((uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v108), 0, 32))));
        v115 = f32_fma(v114, 0.96457535f, 0.5f);
        v116 = as_f32((uint32_t)v_select32x4(insert128(0x3f76ee69, (uint32_t)-(int32_t)(v115 < 0.0f), 0, 32), 0xbf84b36d, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v115), 2.0734513f, -1.0367256f)), 0, 32)));
        v117 = (uint128_t)as_u32(v116 * 0.63661975f);
        v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
        v119 = (v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v120 = v_ftosi_rtz32x4(v_fadd32x4(v119, v118));
        v121 = v_sitof32x4(v120);
        v122 = v_fmuladd32x4(v121, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v116), (uint128_t)as_u32(v116), 0, 0, 0, 0)));
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v120 & u128(0x100000001, 0x100000001);
        v126 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
        v127 = v_select32x4(v_eq32x4(v125, 0), v126, v124);
        v128 = v_select32x4(v_sub32x4(0, v125), v126, v124);
        v129 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v120, v_eq32x4(v119, v119)) & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000)), v113);
        v130 = v_fmul32x4(v_select32x4(v_eq32x4(v120 & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000)), v113);
        v131 = v_shuffle32x4(v129, v129, 1, 0, 7, 7);
        v132 = v_shuffle32x4(v_fadd32x4(v130, v131), v_fsub32x4(v131, v130), 0, 5, 2, 3);
        v133 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, as_f32(as_u32(v114) & 0x7fffffff) * 1.9291507f), 10.0f, 5.0f));
        a1->f0x450_64 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 0, 6, 7), v_shuffle32x4(v133, v133, 0, 0, 0, 0), (uint128_t)a1->f0x450_64);
    }
    if (a1->f0x4e0_8 == 0) {
        if ((uint8_t)sub_14499e850(a1, a2, local_118) != 0) {
            sub_14499eac0(a1, *(uint32_u *)local_118);
        }
    } else if ((uint8_t)sub_14499ec60(a1, a2, local_118) == 0) {
        v134 = a1->f0x4a0_f32;
        if (v134 > 0.0f) {
            v135 = a1->f0x4c8_32;
            if (v135 != 0) {
                if ((uint32_t)sub_144dc06c0(v135) >= 4001) {
                    a1->f0x4b8_f32 = v134;
                    a1->f0x4bc_32 = 0;
                    v136 = *(uint32_u *)&g_14abbef40;
                    a1->f0x4c0_32 = v136;
                    a1->f0x4c4_32 = v136 + 4000;
                    a1->f0x4e0_8 = 0;
                    a1->f0x4c8_32 = 0xffffffff;
                }
            }
        }
    } else {
        sub_14499eec0(a1, *(uint32_u *)local_118);
    }
    return;
}

void sub_14499e820(struct class_1466ab240 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 1104;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}

int8_t sub_14499e850(struct class_1466ab240 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v12, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34;
    float v4, v5, v6, v7, v8, v10, v11;
    uint32_t v9, v13, v15, v16, v19;
    struct s_14499e850_32 *v14;
    uint64_t v20;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x4c8_32 != -1) {
        sub_14499e820(a1, &local_48);
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v1 = v_fsub32x4(local_58, local_48);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = a1->f0x4cc_f32;
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
        v8 = (v7 - v6) / (a1->f0x4d0_f32 - v6);
        v9 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8));
        *(uint32_u *)a3 = v9;
        a1->f0x4a4_32 = v9;
        v10 = (v7 + -1.0f) / (-1.0f + a1->f0x4cc_f32);
        a1->f0x4a8_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10));
        v11 = -1.0f + *(float_u *)a3;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
            v12 = *(uint128_t *)(((char *)(a2)) + 80);
            v13 = a1->f0x1f0_32;
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            v15 = v13 & 0x1ffff;
            v16 = v14->f0x30_32;
            v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            v20 = v15 * v14->f0x8_32 + v14->f0x0_64;
            v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v12), 0, 0, 1, 6, 3);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = *(uint128_t *)(((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v16) ^ v16)) == 0 ? v20 : 0) + 80);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23)), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            return !(0.42261824f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))));
        }
    }
    return 0;
}

void sub_14499eac0(struct class_1466ab240 *a1, uint128_t a2)
{
    float v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14499eac0_32 *v4;
    void *v7, *v8;
    uint128_t v9, v10, v11, v12;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x4d4_f32 + -1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = a1->f0x1f0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                            if (*(uint8_t *)(((char *)(v8)) + 48) == 2) {
                                sub_144fe3370(((struct s_1400016d0_33 *)(v8)), &local_4c, local_50, 1);
                                a1->f0x4d4_f32 = as_f32(local_4c) * 1.5f;
                                local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
                                sub_144dc3790(&local_48, &local_38);
                                v9 = *(uint128_t *)(((char *)(v8)) + 112);
                                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v11 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), local_38), *(uint128_u *)(((char *)(v8)) + 64)), 0, 0, 1, 2, 7);
                                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                                a1->f0x494_32 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                                a1->f0x498_32 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14499eef0(a1, a1->f0x4d8_32, a2);
    a1->f0x4c8_32 = *(uint32_u *)&g_14abbef40 + 1000;
    a1->f0x4e0_8 = 1;
    return;
}

int8_t sub_14499ec60(struct class_1466ab240 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v13, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35;
    float v4, v5, v6, v7, v8, v10, v11;
    uint32_t v9, v14, v16, v17, v20;
    uint8_t v12;
    struct s_14499ec60_32 *v15;
    uint64_t v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14499e820(a1, &local_48);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = v_fsub32x4(local_58, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = a1->f0x4cc_f32;
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    v8 = (v7 - v6) / (a1->f0x4d0_f32 - v6);
    v9 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8));
    *(uint32_u *)a3 = v9;
    a1->f0x4a4_32 = v9;
    v10 = (v7 + -1.0f) / (-1.0f + a1->f0x4cc_f32);
    a1->f0x4a8_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10));
    v11 = -1.0f + *(float_u *)a3;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
        v12 = 1;
    } else {
        v13 = *(uint128_t *)(((char *)(a2)) + 80);
        v14 = a1->f0x1f0_32;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        v16 = v14 & 0x1ffff;
        v17 = v15->f0x30_32;
        v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        v21 = v16 * v15->f0x8_32 + v15->f0x0_64;
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v13), 0, 0, 1, 6, 3);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = *(uint128_t *)(((((v14 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v17) ^ v17)) == 0 ? v21 : 0) + 80);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v12 = 0.087155804f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    }
    return v12;
}

void sub_14499eec0(struct class_1466ab240 *a1, uint128_t a2)
{
    sub_14499eef0(a1, 0.0f, a2);
    a1->f0x4e0_8 = 0;
    return;
}

void sub_14499eef0(struct class_1466ab240 *a1, float a2, uint128_t a3)
{
    float v1;
    uint32_t v2, v3;

    v1 = a1->f0x4a0_f32;
    a1->f0x4b8_f32 = v1;
    a1->f0x4bc_f32 = a2;
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x4c0_32 = v2;
    v3 = f32_to_i64_trunc(as_f32(as_u32(a2 - v1) & 0x7fffffff) * as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x43fa000043fa0000, 0x43fa000043fa0000), insert128(0x44fa0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 2000.0f, 500.0f)), 0, 32))));
    a1->f0x4c4_32 = (v3 > 1 ? v3 : 1) + v2;
    return;
}

int32_t sub_14499ef80(struct class_1466ab240 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) != 0) {
        if ((a1->f0x142_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14499efb0(struct s_14499efb0_0 *a1, uint128_t a2, void *a3)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v8, v12, v13, v16, v18, v20, v22, v24, v26, v30, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v57;
    float v6, v14, v15, v17, v19, v21, v23, v25, v27, v28, v29, v31, v32, v41, v48, v49, v56, v58, v59,
        v60;
    uint32_t v7;
    struct s_14499efb0_32 *v9;
    struct s_144ec2da0_0 *v10;
    struct s_14499efb0_33 *v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint128_t local_e8;

    v1 = ((char *)((void *)a1)) + 112;
    local_128 = *(uint128_t *)v1;
    v2 = *(uint128_t *)a3;
    sub_144dc3790(&local_128, &local_e8);
    v3 = v_fsub32x4(v2, local_e8);
    v4 = ((char *)((void *)a1)) + 80;
    v6 = a1->f0x54_f32;
    v5 = *(uint128_t *)v4;
    v7 = a1->f0x9c_32;
    v8 = v_shuffle32x4(v3, v3, 0, 1, -1, 4);
    v9 = (struct s_14499efb0_32 *)sub_145299740(v7);
    v10 = (struct s_144ec2da0_0 *)sub_144ec2d10(v7);
    v11 = (struct s_14499efb0_33 *)sub_144da0df0(v7);
    v12 = atan2f(v6, v5);
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v6) & 0x40c90fdb;
    v14 = as_f32((uint32_t)v13) + as_f32((uint32_t)v12);
    v15 = v14 - v9->f0x268_f32;
    v16 = insert128(v13, as_u32(v15), 0, 32);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v17 + v15, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    v21 = as_f32((uint32_t)a2) - v14 + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 3.1415927f), v16, v20), v20)) * -0.3f / v11->f0x68_f32;
    v22 = insert128(a2, as_u32(v21), 0, 32);
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
    v24 = fmodf(v23 + v21, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
    v27 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v21), v22, v26), v26));
    sub_140a147c0(v10, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v27), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v27) ^ 0x80000000))), 0, 32)), 0);
    local_138 = *(uint128_t *)v1;
    sub_144dc3790(&local_138, local_f8);
    v28 = *(float_u *)&local_f8[8];
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_108);
    v29 = (float)(int32_t)v9->f0x22c_32 + f32_fma(-*(float_u *)&local_108[8], 2.0f, -v28);
    v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v29), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    v31 = as_f32((uint32_t)v30) * v29;
    if (!(v31 > 5.0f)) {
        v32 = 1.0f;
    } else {
        v32 = f32_max_x86(0.0f, f32_fma(v31, -0.05f, 1.25f));
    }
    sub_140a152a0(v10, v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32)));
    v33 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64), 4, 5, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v_fmul32x4(v8, v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33)), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (v9->f0x26c_8 != 1) {
        v9->f0x26c_8 = 1;
        v41 = as_f32((uint32_t)v40);
    } else {
        v41 = v9->f0x274_f32;
    }
    v42 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
    v48 = v11->f0x68_f32;
    v49 = f32_fma(as_f32((uint32_t)v40), 0.016f, (as_f32((uint32_t)v40) - v41) * 0.048f / v48);
    v9->f0x270_f32 = f32_fma(v48, as_f32((uint32_t)v40), v9->f0x270_f32);
    v9->f0x274_32 = v40;
    sub_140a14850(v10, as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v49 < -0.75f), 0, 32), u128(0xbf400000bf400000, 0xbf400000bf400000), insert128(0x3f400000, as_u32(f32_min_x86(0.75f, v49)), 0, 32))) * v32, 0);
    v50 = v_shuffle32x4(v_fmul32x4(v8, v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_118);
    v52 = v_shuffle32x4(v_fmul32x4(v47, local_118), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = *(uint128_t *)v4;
    v56 = f32_fma(as_f32((uint32_t)v54), -4.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))));
    v57 = v_fmul32x4(v55, v55);
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = as_f32(rsqrtss(as_u32(v58)));
    atan2f(a1->f0x58_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32));
    v60 = v56 * -0.005f;
    sub_1458101a0(v10, as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v60 < -0.7f), 0, 32), u128(0xbf333333bf333333, 0xbf333333bf333333), insert128(0x3f333333, as_u32(f32_min_x86(0.7f, v60)), 0, 32))) * v32, 0);
    v9->f0x268_f32 = v14;
    return;
}

void sub_14499f4c0(struct class_1466ab240 *a1, struct s_14499f4c0_1 *a2, void *a3)
{
    void *v1, *v7;
    uint128_t v2, v3, v5, v8, v9, v11, v12, v13, v16, v20, v21, v24, v26, v28, v31, v33, v35, v36, v38,
        v39, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v55, v57, v60, v63, v65, v66, v67, v68,
        v69, v70, v72, v74;
    uint64_t v4;
    uint32_t v6, v59, v75;
    float v10, v14, v15, v22, v23, v25, v27, v29, v30, v32, v34, v37, v41, v49, v53, v54, v56, v58, v61,
        v62, v64, v71, v73;
    struct s_14499f4c0_32 *v17;
    struct s_144ec2da0_0 *v18;
    struct s_14499f4c0_33 *v19;
    int32_t v40;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((char *)((void *)a2)) + 112;
    local_138 = *(uint128_t *)v1;
    v2 = *(uint128_t *)a3;
    sub_144dc3790(&local_138, &local_e8);
    v3 = v_fsub32x4(v2, local_e8);
    v4 = *(uint64_u *)atan2f;
    v5 = v_shuffle32x4(v3, v3, 0, 1, -1, 4);
    local_15c = ((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(&local_138, &local_e8);
    v6 = a2->f0x9c_32;
    v7 = ((char *)((void *)a2)) + 80;
    v8 = *(uint128_t *)v7;
    v9 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) & 0x40c90fdb;
    v10 = a2->f0x54_f32;
    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14);
    v16 = insert128(v13, as_u32(v15), 0, 32);
    local_158 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(v15 * as_f32((uint32_t)v13)), 0, 32);
    v17 = (struct s_14499f4c0_32 *)sub_145299740(v6);
    v18 = (struct s_144ec2da0_0 *)sub_144ec2d10(v6);
    v19 = (struct s_14499f4c0_33 *)sub_144da0df0(v6);
    v20 = ((fn_t)v4)(v10, v8, v16, 1.1754944e-38f);
    v21 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v10) & 0x40c90fdb;
    v22 = as_f32((uint32_t)v21) + as_f32((uint32_t)v20);
    v23 = v22 - v17->f0x268_f32;
    v24 = insert128(v21, as_u32(v23), 0, 32);
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, 0xc0490fdb));
    v26 = fmodf(v25 + v23, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
    v29 = as_f32((uint32_t)v9) + as_f32(local_15c);
    local_15c = as_u32(v22);
    v30 = v29 - v22 + as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 3.1415927f), v24, v28), v28)) * -0.3f / v19->f0x68_f32;
    v31 = insert128(v9, as_u32(v30), 0, 32);
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, 0xc0490fdb));
    v33 = fmodf(v32 + v30, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    v36 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + 3.1415927f), v31, v35), v35);
    v37 = as_f32((uint32_t)v36) * -2.0f;
    sub_140a147c0(v18, v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32)), 0);
    local_148 = *(uint128_t *)v1;
    sub_144dc3790(&local_148, &local_f8);
    v38 = local_f8;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_108);
    v39 = local_108;
    v40 = v17->f0x22c_32;
    v41 = f32_max_x86(as_f32((uint32_t)v36 ^ 0x80000000), as_f32((uint32_t)v36));
    if (__builtin_expect(!!(v41 > 1.5707964f), 0)) {
        v42 = 0;
    } else {
        v43 = local_158;
        v42 = insert128(v43, as_u32(f32_min_x86(as_f32((uint32_t)v43) * 0.2f, a1->f0x1d4_f32) * f32_max_x86(0.05f, f32_fma(v41, -0.19098593f, 1.0f))), 0, 32);
    }
    v44 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = (float)v40 + f32_fma(-as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)), 2.0f, -as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)));
    v50 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_118);
    v51 = v_shuffle32x4(v_fmul32x4(v50, local_118), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v42) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = 0.1f * v53;
    v55 = ~insert128(0x3dcccccd, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32);
    v56 = as_f32((uint32_t)v55) + f32_max_x86(-2.0f, f32_fma(v49, 0.1f, 0.05f));
    sub_140a152a0(v18, v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v56)), 0, 32)));
    v57 = *(uint128_t *)v7;
    v58 = v53 * -0.1f;
    v59 = a2->f0x58_32;
    v60 = v_fmul32x4(v57, v57);
    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
    v62 = as_f32(rsqrtss(as_u32(v61)));
    v63 = atan2f(v59, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v61), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61), 0, 32));
    v64 = f32_fma(-v49, 0.05f, 1.0f);
    v65 = (uint128_t)as_u32(as_f32((uint32_t)v63) - v17->f0x264_f32);
    v66 = (uint128_t)as_u32(1.0f / v19->f0x68_f32);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), 0x3e8000003fc00000), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(insert128(v63, as_u32(as_f32((uint32_t)v63) - as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v58 < -0.8f), 0, 32), u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd), insert128(0x3f4ccccd, as_u32(f32_min_x86(0.8f, v58)), 0, 32)))), 0, 32), v63, 0, 4, 2, 3)), u128(0xc0000000c0000000, 0xc0000000c0000000));
    v68 = v_select32x4(v_fcmp_olt32x4(v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67));
    sub_1458101a0(v18, f32_fma(as_f32((uint32_t)(~insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v64 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v64)), 0, 32))), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3))), 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_128);
    v69 = v_shuffle32x4(v_fmul32x4(local_128, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = 0.1f * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)local_158), -0.006666667f, 1.0f));
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v73 = v71 * as_f32((uint32_t)v72);
    sub_140a14850(v18, v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v73 < -0.3f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v_select32x4(insert128(0x3e99999a, (uint32_t)-(int32_t)(0.3f < v73), 0, 32), u128(0xbe99999abe99999a, 0xbe99999abe99999a), insert128(v72, as_u32(f32_fma(-v71, as_f32((uint32_t)v72), -0.0f)), 0, 32))), 0);
    v74 = asinf(v59);
    v75 = local_15c;
    v17->f0x264_32 = v74;
    v17->f0x268_32 = v75;
    return;
}

void sub_14499fae0(struct class_1466ab240 *a1, struct s_14499fae0_1 *a2, struct s_14499fae0_2 *a3)
{
    void *v1, *v6, *v70, *v71, *v78, *v79;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v38, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v67, v69, v80, v81, v82, v83, v84, v92, v93, v95;
    float v11, v14, v15, v16, v24, v34, v37, v40, v41, v42, v46, v63, v64, v65, v66, v68, v85, v94;
    bool v17;
    uint32_t v39, v73, v76, v77, v86, v87, v88, v89;
    uint64_t v72, v74;
    struct s_14499fae0_34 *v75;
    struct s_1449a12e0_1 *v90;
    struct s_145299a80_0 *v91;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = ((char *)((void *)a2)) + 112;
    local_128 = *(uint128_t *)v1;
    sub_144dc3790(&local_128, &local_f8);
    v2 = local_f8;
    v3 = v_fsub32x4(*(uint128_t *)a3, v2);
    *(uint128_t *)&local_178[16] = v2;
    v4 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    local_17c = a3->f0x8_32;
    class_1461f7650__vf142((struct class_1461f7650 *)a2, local_108, 0);
    v5 = v_fmul32x4(v3, v3);
    *(uint32_u *)&local_108[8] = 0;
    v6 = ((char *)((void *)a2)) + 96;
    v7 = *(uint128_t *)v6;
    v8 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32);
    v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14;
    v17 = 1.1754944e-38f <= v14;
    v18 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) / as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12)) <= 1e-6f), 0, 32), u128(0x358637bd358637bd, 0x358637bd358637bd), v12));
    v25 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    v30 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24)));
    }
    if ((int8_t)a1->f0x298_8 <= -1 && 0.0f > v24) {
        class_1461f7650__vf142((struct class_1461f7650 *)a2, &local_118, 0);
        v32 = v_shuffle32x4(v_fmul32x4(v29, local_118), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = as_f32(as_u32(v24) ^ 0x80000000);
        }
    }
    v34 = as_f32((uint32_t)-(int32_t)v17 & as_u32(v16));
    if (!(v34 > 0.0f)) {
        v35 = 0;
    } else {
        v36 = v_shuffle64x2(v3, v3, 1, 2);
        if (f32_lessgreater(as_f32((uint32_t)v36), 0.0f) || f32_unordered(as_f32((uint32_t)v36), 0.0f)) {
            v37 = as_f32((uint32_t)v36 & 0x7fffffff);
            v35 = insert128(v36, as_u32(as_f32((uint32_t)v36) / f32_min_x86(v34, as_f32((uint32_t)v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v37), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x47c3500047c35000, 0x47c3500047c35000))) * v37)), 0, 32);
        } else {
            v35 = 0;
        }
    }
    if ((a1->f0x3f4_8 & 0x10) == 0) {
        v38 = 0xfeffffff;
    } else {
        v39 = a2->f0x9c_32;
        if ((*(uint8_t *)(((char *)(sub_145299740(v39))) + 16) & 1) != 0) {
            v38 = 0xfeffffff;
        } else {
            v40 = a1->f0x3d4_f32;
            v41 = (float)(int32_t)a1->f0x260_32;
            v42 = f32_fma(-0.5f, f32_fma(-as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v40 == 0.0f) & 0x3f800000)), a1->f0x3d0_f32, v40), v40);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v39))), local_178);
            v43 = *(uint128_t *)local_178;
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32(rsqrtss((uint32_t)v45));
            v47 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            local_138 = v47;
            local_148 = *(uint128_t *)v1;
            v48 = sub_142e1b470(&local_138, &local_148, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v45), 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32), v42, v41, local_17c);
            a1->f0x3f4_8 = a1->f0x3f4_8 & 0xfb;
            v7 = *(uint128_t *)v6;
            v35 = insert128(v35, as_u32(f32_max_x86(as_f32((uint32_t)v35), as_f32((uint32_t)v48))), 0, 32);
            v38 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v48)), 0, 32);
        }
    }
    v49 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v50 = v_fmul32x4(v49, v49);
    v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = rsqrtps(v52);
    v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
    v55 = v_fcmp_olt32x4(v7, 0);
    v56 = v_select32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54);
    v57 = a2->f0x48_32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = rcpps(v56);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v58);
    v61 = rcpps(v60);
    v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v63 = as_f32((uint32_t)v_select32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v60));
    v64 = v63 * v63;
    v65 = v64 * v64;
    v66 = f32_fma(v65 * v65 * v63, f32_fma(v64, f32_fma(v64, f32_fma(v64, f32_fma(v64, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v64 * v63, f32_fma(v64, f32_fma(v64, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v62 & (((uint32_t)v60 & 0x80000000) | 0x3fc90fdb)) + v63));
    v67 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v58)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v66 + as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v66), 0, 32)));
    v68 = as_f32((uint32_t)v67) * 57.295776f;
    v69 = insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v67), 57.295776f, -0.0f)), 0, 32);
    if (20.0f > as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32), v69, insert128(v67, as_u32(v68), 0, 32)))) {
        v70 = (void *)(sub_144e24670(a2->f0x9c_32) + 2528);
        v71 = (void *)VCALL(v70, 1)(v70, v69, 20.0f, 0.0);
        v72 = VCALL(v70, 2)(v70);
        while ((uint64_t)v71 != v72) {
            v73 = *(uint32_u *)v71;
            v74 = (uint64_t)v73 & 0x1ffff;
            if (v74 == 0x1ffff) goto continue_1449a0112;
            v75 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
            if (v75 == NULL) goto continue_1449a0112;
            v76 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
            if (((v76 >> 17) & 0x3ff) != v73 >> 22) goto continue_1449a0112;
            v77 = v75->f0x30_32;
            if ((v76 & v77) != v77) goto continue_1449a0112;
            v78 = (void *)v75->f0x0_64;
            if (v78 == NULL) goto continue_1449a0112;
            for (;;) {
                v79 = ((char *)(v78)) + (uint32_t)v74 * v75->f0x8_32;
                if (*(uint8_t *)(((char *)(v79)) + 250) == 1) {
                    local_158 = *(uint128_t *)(((char *)(v79)) + 112);
                    sub_144dc3790(&local_158, local_178);
                    v80 = *(uint128_t *)local_178;
                    v81 = *(uint128_t *)&local_178[16];
                    v82 = v_fsub32x4(v80, v81);
                    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                    if (400.0f > v85 && ((uint8_t)(v_fcmp_olt32x4(v80, v81) >> 64) & 1) != 0) {
                        v35 = insert128(0xb9c49ba6, as_u32(f32_fma(v85, -0.000375f, 0.2f)), 0, 32);
                        goto break_b22;
                    }
                }
                for (;;) {
                    v71 = ((char *)(v71)) + 4;
                    if ((uint64_t)v71 == v72) goto break_b22;
                    v86 = *(uint32_u *)v71;
                    v74 = (uint64_t)v86 & 0x1ffff;
                    if (v74 == 0x1ffff) continue;
                    v75 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3))));
                    if (v75 == NULL) continue;
                    v87 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
                    if (((v87 >> 17) & 0x3ff) != v86 >> 22) continue;
                    v88 = v75->f0x30_32;
                    if ((v87 & v88) != v88) continue;
                    v78 = (void *)v75->f0x0_64;
                    if (v78 != NULL) break;
                }
            }
        continue_1449a0112:
            v71 = ((char *)(v71)) + 4;
        }
    }
break_b22:
    a1->f0x3d8_f32 = as_f32((uint32_t)as_u128(atanf(v35))) * 57.295776f;
    a1->f0x3dc_f32 = v24;
    v89 = a2->f0x9c_32;
    v90 = (struct s_1449a12e0_1 *)sub_144ec2d10(v89);
    if (a1->f0x3b0_32 != 2) {
        v91 = (struct s_145299a80_0 *)a1->f0x408_64;
        v92 = insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), v24 * 8.189f)), 0, 32);
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v89))), local_178);
        v91 = (struct s_145299a80_0 *)a1->f0x410_64;
        v92 = (uint128_t)as_u32(a1->f0x3b4_f32 - *(float_u *)&local_178[8]);
    }
    v93 = sub_145299a80(v91, v92);
    v94 = *(float_u *)&g_149feff74;
    v95 = (uint128_t)as_u32(v94) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1449a12e0(a1, v90, v_select32x4(insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) < as_f32((uint32_t)v95)), 0, 32), v95, (uint128_t)as_u32(f32_min_x86(v94, as_f32((uint32_t)v93)))));
    return;
}

void sub_1449a0330(struct class_1466ab240 *a1, void *a2, struct s_140a14430_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    float v18;
    uint32_t v20;
    uint128_t local_88;
    uint128_t local_78;

    if ((a1->f0x298_8 & 8) != 0) {
        v1 = a1->f0x27c_32;
        v2 = (uint128_t)as_u32(a1->f0x27c_f32 * 0.63661975f);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
        v6 = v_sitof32x4(v5);
        v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
        v10 = v5 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
        v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
        v14 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
        v15 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
        v16 = v_shuffle32x4(v14, v14, 1, 0, 7, 7);
        v17 = v_fadd32x4(v15, v16);
        v18 = a1->f0x3e8_f32;
        v19 = sub_142e1aae0(a1->f0x3d8_32, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), (uint128_t)as_u32(v18), (uint128_t)*(uint32_u *)&g_149feff60));
        v20 = a1->f0x1d4_32;
        local_78 = v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 0, 6, 5), v_fsub32x4(v16, v15), 5, 1, -1, 3);
        local_88 = *(uint128_t *)a2;
        sub_142e1ad30(a2, a3, &local_88, ((struct s_140005030_32 *)(&local_78)), v20, (uint32_t)v19);
    }
    return;
}

void sub_1449a0560(struct class_1466ab240 *a1, struct s_1449a0560_1 *a2, void *a3)
{
    void *v1, *v54, *v56;
    float v2, v10, v11, v27, v28, v42, v43, v44, v49, v51, v53, v70, v71, v72, v73, v76, v77, v79, v81,
        v82, v84, v108, v110, v112;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v46, v47, v48,
        v50, v52, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v74, v78, v80,
        v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v104,
        v105, v106, v107, v109, v111, v113, v114, v115, v116, v117, v118;
    int32_t v14;
    struct s_1449a1180_1 *v75;
    uint64_t v95, v103;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    a1->f0x3d4_32 = 0x49742400;
    v1 = ((char *)((void *)a2)) + 112;
    local_e8 = *(uint128_t *)v1;
    sub_144dc3790(&local_e8, &local_128);
    v2 = a1->f0x3e8_f32;
    v3 = sub_142e1aae0(f32_min_x86(a1->f0x3d8_f32, 60.0f), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)*(uint32_u *)&g_149feff60));
    v4 = insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 45.0f), 0, 32);
    if ((int8_t)a1->f0x298_8 > -1) {
        v5 = v3;
    } else {
        v5 = 0x42340000;
    }
    v6 = v_select32x4(v4, v3, v5);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > 0.0f)), 0)) {
        v7 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_138);
        v8 = *(uint128_t *)local_138;
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
        ((uint128_t (*)(FD_ANYARGS))sub_140a14430)(a2, __noarg, v6,   &v13);
        v14 = a1->f0x3ec_32;
        v15 = *(uint128_t *)a3;
        v16 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_108 = *(uint128_t *)v1;
        local_f8 = v16;
        local_118 = v15;
        v17 = sub_141fde980(&local_f8, &local_108, &local_118, v14);
        v18 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < -1000000.0f), 0, 32), u128(0xc9742400c9742400, 0xc9742400c9742400), insert128(0x49742400, as_u32(f32_min_x86(1000000.0f, as_f32((uint32_t)v17))), 0, 32));
        v19 = v_fsub32x4(v15, local_128);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), 0x3f800000);
        v25 = v_fmul32x4(v16, v16);
        v26 = v_fmul32x4(v24, v24);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        if (!(v27 > 0.0f)) {
            v28 = 0.0f;
        } else {
            v29 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
            v30 = rsqrtps(v29);
            v31 = v_fmul32x4(v16, v24);
            v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7))));
            v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_shuffle32x4(v32, v32, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
            v37 = rsqrtps(v36);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            v39 = v_fmul32x4(v34, v34);
            v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v40), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v40));
            v28 = as_f32(as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v33, v33, 1, 3), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f) & 0x7fffffff);
        }
        v42 = v28 * 0.16666667f;
        v43 = f32_fma(-as_f32(~(int32_t)-(int32_t)(v28 < 1.5f) & ((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)))), f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v13), as_f32((uint32_t)v18)), as_f32((uint32_t)v18));
        a1->f0x3d4_f32 = v43;
        v44 = a1->f0x3e8_f32;
        v45 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v44), 0, 32), (uint128_t)as_u32(v44), (uint128_t)*(uint32_u *)&g_149feff60);
        v46 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        v47 = sub_141fde7d0(a2->f0x9c_32, v12, insert128(v13, as_u32(v43), 0, 32));
        v48 = insert128(v45, as_u32(f32_min_x86(as_f32((uint32_t)v45), as_f32((uint32_t)v47))), 0, 32);
        v7 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < as_f32((uint32_t)v46)), 0, 32), v46, v48);
        *(uint32_u *)local_138 = v7;
        if ((uint16_t)_fdtest(local_138, v48)   == 2) {
            v7 = 0;
        }
    }
    v49 = a1->f0x3d8_f32;
    if (-60.0f > v49 || v49 > 60.0f) {
        v50 = (uint128_t)as_u32(v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = (as_f32((uint32_t)v50) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < -60.0f), u128(0xc2700000c2700000, 0xc2700000c2700000), u128(0x4270000042700000, 0x4270000042700000)))) * 0.1f;
        v52 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32);
        v53 = f32_fma(-as_f32((uint32_t)(~insert128(v50, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32) & v52)), as_f32((uint32_t)v7), as_f32((uint32_t)v7));
        v7 = insert128(v7, as_u32(v53), 0, 32);
        *(float_u *)local_138 = v53;
        if (__builtin_expect(!!((uint16_t)_fdtest(local_138, v52, 0.0, u128(0x4270000042700000, 0x4270000042700000))   == 2), 0)) {
            v7 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x3b0_32 == 2), 0)) {
        v7 = 0;
    }
    v54 = ((char *)((void *)a2)) + 64;
    v55 = *(uint128_t *)v54;
    v56 = ((char *)((void *)a2)) + 96;
    v57 = v_fmul32x4(v55, v55);
    v58 = v_fcmp_olt32x4(*(uint128_t *)v56, 0);
    v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = rsqrtps(v60);
    v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
    v63 = v_select32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62);
    v64 = a2->f0x48_32;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = rcpps(v63);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v65);
    v68 = rcpps(v67);
    v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v70 = as_f32((uint32_t)v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67));
    v71 = v70 * v70;
    v72 = v71 * v71;
    v73 = f32_fma(v72 * v72 * v70, f32_fma(v71, f32_fma(v71, f32_fma(v71, f32_fma(v71, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v71 * v70, f32_fma(v71, f32_fma(v71, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v69 & (((uint32_t)v67 & 0x80000000) | 0x3fc90fdb)) + v70));
    v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v62)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v65)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v73 + as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v73), 0, 32)));
    v75 = (struct s_1449a1180_1 *)sub_144ec2d10(a2->f0x9c_32);
    v76 = as_f32((uint32_t)v7) * a1->f0x4ac_f32;
    v77 = a1->f0x4a0_f32;
    v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v77), insert128(v7, as_u32(v76), 0, 32), v7);
    v79 = f32_fma(as_f32((uint32_t)v74), -57.295776f, as_f32((uint32_t)v78)) * 0.017453292f;
    v80 = insert128(v78, as_u32(v79), 0, 32);
    if (v77 > 0.0f) {
        v81 = a1->f0x4b0_f32;
        if (__builtin_expect(!!(v81 > 0.0f), 0)) {
            v82 = a1->f0x498_f32;
            if (0.0f > v82 && v76 > 0.0f) {
                v80 = insert128(v78, as_u32(f32_fma(as_f32(as_u32(v82) & 0x7fffffff), f32_fma(as_f32((uint32_t)v74), -0.99999994f, -v79) * v81, v79)), 0, 32);
            }
        }
    }
    v83 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x400_64)), v80 ^ u128(0x8000000080000000, 0x8000000080000000));
    v84 = *(float_u *)&g_149feff78;
    v85 = (uint128_t)as_u32(v84) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1449a1180(a1, v75, v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < as_f32((uint32_t)v85)), 0, 32), v85, (uint128_t)as_u32(f32_min_x86(v84, as_f32((uint32_t)v83)))));
    v86 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v87 = local_128;
    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v92, v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v86);
    if (a1->f0x3b0_32 != 2) {
        v94 = v_fsub32x4(*(uint128_t *)a3, v87);
    } else {
        v95 = ((uint64_t)(sub_145148c90(a2->f0x9c_32)));
        if (v95 == 0) {
            v94 = v_fsub32x4(*(uint128_t *)a3, v87);
        } else {
            if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a2, 1) == 0) {
                v96 = 0;
            } else {
                local_d8 = 0;
                sub_14523e810(((struct s_14523e810_0 *)(v95 + 320)), local_138, v54, 1, ((uint64_t)(&local_d8)));
                v96 = *(uint128_t *)local_138;
            }
            v97 = v_fsub32x4(*(uint128_t *)a3, v87);
            v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rsqrtps(v100);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
            v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v92;
            v102 = (uint32_t)v91;
            v94 = v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v102, v102, 0, 0, 0, 0), v97);
        }
    }
    v103 = *(uint64_u *)atan2f;
    v104 = v_shuffle32x4(v93, v93, 1, 1, 3, 3);
    v105 = ((fn_t)v103)(v104, v93, v91, v92);
    v106 = v_shuffle32x4(v94, v94, 1, 1, 3, 3);
    v107 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v104)) & 0x40c90fdb;
    v108 = as_f32((uint32_t)v107) + as_f32((uint32_t)v105) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v103))(v106, v94)) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v106)), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v109 = insert128(v107, as_u32(v108), 0, 32);
    v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v108), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v111 = fmodf(v110 + v108, 6.2831855f);
    v112 = as_f32((uint32_t)v111) - v110;
    v113 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v111, as_u32(v112), 0, 32));
    v114 = v_select32x4(insert128(v107, (uint32_t)-(int32_t)(v108 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v108), v109, v113), v113);
    v115 = insert128(v114, as_u32(as_f32((uint32_t)v114) * 5.729578f), 0, 32);
    if ((int8_t)a1->f0x298_8 < 0 || as_f32((uint32_t)v_shuffle64x2(v94, v94, 1, 2)) > 0.0f) {
        v116 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v56, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)), u128(0x3f3333333f333333, 0x3f3333333f333333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v115 = 0;
        }
    }
    v118 = sub_145299a80(((struct s_1408ee440_0 *)(*(uint64_u *)(a1->f0x3b0_32 == 2 ? (uint64_t)a1 + 1056 : (uint64_t)a1 + 1016))), v115);
    sub_1449a11e0(a1, v75, v_select32x4(insert128(v118, (uint32_t)-(int32_t)(as_f32((uint32_t)v118) < -5.0f), 0, 32), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v118))), 0, 32)));
    return;
}

void sub_1449a0f80(struct class_1466ab240 *a1, struct s_1449a0f80_1 *a2, uint128_t a3)
{
    float v1, v3, v5;
    struct s_1449a0f80_32 *v2;
    uint128_t v4;
    uint64_t v6;

    if (a1->f0x4e1_8 != 0) {
        v1 = a1->f0x4a0_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
            return;
        }
        v2 = (struct s_1449a0f80_32 *)sub_145299c40(a2->f0x5c_32, ((void *)(a2->f0x60_64)), 0xea0151dc00000000);
        if (v2 == NULL) {
            v3 = 0.0f;
        } else {
            v4 = sub_144ec2d90(v2->f0x0_32, v2->f0x4_32);
            v5 = a1->f0x4a4_f32;
            if (v5 > 0.0f) {
                v3 = as_f32((uint32_t)v4);
                a3 = insert128(a3, as_u32(f32_fma(f32_fma(f32_min_x86(1.0f, v5 + v5), -0.6f, -0.4f), f32_fma(-a1->f0x3e4_f32, as_f32((uint32_t)v4), as_f32((uint32_t)a3)), as_f32((uint32_t)a3))), 0, 32);
                a1->f0x49c_f32 = v3;
                v6 = 1;
                sub_145415650(a2, a3, v6); return;
            }
            v3 = as_f32((uint32_t)v4);
        }
        a1->f0x49c_f32 = v3;
        v6 = 1;
        sub_145415650(a2, a3, v6); return;
    }
    v6 = 0;
    sub_145415650(a2, a3, v6); return;
}

void sub_1449a1090(uint128_t a1, uint8_t a2, struct s_1449a1090_2 *a3, uint128_t a4)
{
    uint32_t v1;
    struct s_1449a1090_32 *v2;
    float v3, v4;

    if ((a2 & 1) == 0) {
        v1 = 0;
        sub_143d1f4b0(a3, a4, v1); return;
    }
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1))) {
        return;
    }
    v2 = (struct s_1449a1090_32 *)((void * (*)(FD_ANYARGS))sub_145299c40)(a3->f0x5c_32, a3->f0x60_64, 0x3e97d65400000000, 0);
    if (v2 == NULL) {
        v1 = 1;
    } else {
        v3 = as_f32((uint32_t)sub_144ec2d90(v2->f0x0_32, v2->f0x4_32));
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
            v4 = v3 * 10.0f;
            a4 = insert128(a4, as_u32(f32_fma(as_f32((uint32_t)a4) - v4, 0.75f, v4)), 0, 32);
        }
        v1 = 1;
    }
    sub_143d1f4b0(a3, a4, v1); return;
}

void sub_1449a1180(struct class_1466ab240 *a1, struct s_1449a1180_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = 0;
    if (a1->f0x4e1_8 != 1) {
        v1 = 0;
    } else {
        a3 = sub_1449a1240(a1, a2->f0x5c_32, ((void *)(a2->f0x60_64)), 0xcb2448c6, (uint32_t)a3, ((uint64_t)(&local_14)));
        v1 = local_14;
    }
    sub_140a14850(a2, a3, v1); return;
}

void sub_1449a11e0(struct class_1466ab240 *a1, struct s_1449a11e0_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = 0;
    if (a1->f0x4e1_8 != 1) {
        v1 = 0;
    } else {
        a3 = sub_1449a1240(a1, a2->f0x5c_32, ((void *)(a2->f0x60_64)), 0xfdffbe30, (uint32_t)a3, ((uint64_t)(&local_14)));
        v1 = local_14;
    }
    sub_140a147c0(a2, a3, v1); return;
}

float sub_1449a1240(struct class_1466ab240 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2, v5;
    uint64_t v3;
    struct s_1449a1240_32 *v4;

    v1 = (void *)a6;
    v2 = as_f32(a5);
    v3 = a4 << 32;
    v4 = (struct s_1449a1240_32 *)sub_145299c40(a2, a3, v3);
    if (v4 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)sub_144ec2d90(v4->f0x0_32, v4->f0x4_32));
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
            a1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    *(uint32_u *)v1 = 1;
    return f32_fma((v2 - v5) * 0.5f, a1->f0x4a0_f32, v5);
}

void sub_1449a12e0(struct class_1466ab240 *a1, struct s_1449a12e0_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = 0;
    if (a1->f0x4e1_8 != 1) {
        v1 = 0;
    } else {
        a3 = sub_1449a1240(a1, a2->f0x5c_32, ((void *)(a2->f0x60_64)), 0x3f4bb8cc, (uint32_t)a3, ((uint64_t)(&local_14)));
        v1 = local_14;
    }
    sub_1458101a0(a2, a3, v1); return;
}

struct class_1466c6ff0 *class_1466c6ff0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1466c6ff0_vtbl *)((void *)&g_1466c6ff0));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    this->f0x30_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_1466c6ff0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v9;
    void *v5, *v8, *v10;

    v1 = this->f0x34_32;
    if (!(v1 >= a2)) {
        v7 = a2;
        v8 = ((char *)((void *)this)) + 64;
        v9 = (v7 << 4) + (v7 << 6);
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            v10 = ((char *)(v8)) + v2;
            *(v256_u *)(((char *)(v10)) + 8) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v10)) + 40) = 0;
            *(ptr_u *)v10 = (void *)&g_1466c7008;
            *(v256_u *)(((char *)(v10)) + 48) = v256(0, 0, 0, 0);
            v2 = v2 + 80;
        } while (v9 != v2);
    } else {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = a2;
            v4 = (v3 << 4) + (v3 << 6);
            v5 = ((char *)((void *)this)) + v4 + 64;
            v6 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) - v4;
            do {
                v2 = VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 80;
                v6 = v6 - 80;
            } while (v6 != 0);
        }
    }
    this->f0x34_32 = a2;
    return v2;
}

uint64_t sub_1449a1450(struct s_1449a1450_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            v2 = VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 80;
            v4 = v4 - 80;
        } while (v4 != 0);
    }
    a1->f0x30_64 = 4;
    return v2;
}

struct class_1466aadb0 *class_1466aadb0::vf4()
{
    struct s_1449a14a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466aadb0 *v10;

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
            v10 = ((struct class_1466aadb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466aadb0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x368_32, this->f0x334_32, this->f0x8a4_32);
            *(uint32_u *)(((char *)((void *)v10)) + 900) = this->f0x384_32;
            *(uint32_u *)(((char *)((void *)v10)) + 964) = this->f0x3c4_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466aadb0::vf21()
{
    return this->f0x240_8;
}

void sub_1449a1590(struct class_1466aadb0 *a1, uint32_t a2)
{
    struct s_140767660_0 *v1;
    uint64_t local_10;

    if (__builtin_expect(!!(!((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 >= f32_fma(a1->f0x8a4_f32, 1000.0f, (float)(int64_t)(uint64_t)a1->f0x8a0_32))), 1)) {
        return;
    }
    v1 = (struct s_140767660_0 *)sub_1450572a0(a2);
    if (v1 != NULL) {
        local_10 = 0xbf80000000000100;
        sub_140767660(v1, ((struct s_140767660_1 *)(&local_10)));
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

struct class_1466adb10 *class_1466adb10::vf4()
{
    struct s_1449a1610_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466adb10 *v10;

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
            v10 = ((struct class_1466adb10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466adb10 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x368_32, this->f0x334_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449a16c0(struct class_1466adb10 *a1, struct s_1449a16c0_1 *a2, struct s_1449a16c0_2 *a3, uint128_t a4)
{
    void *v1, *v75, *v76, *v81, *v85, *v86, *v87, *v94, *v97;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v57,
        v58, v60, v61, v62, v96;
    uint32_t v17, v24, v64;
    struct s_1449a16c0_32 *v22;
    struct s_1449a16c0_33 *v23, *v34, *v40, *v46, *v55, *v80;
    uint16_t v25, v91;
    uint8_t v26;
    float v27, v28, v29, v35, v41, v47, v52, v53, v56, v99;
    struct s_1449a16c0_34 *v30;
    uint64_t v31, v32, v33, v37, v38, v39, v43, v44, v45, v49, v50, v51, v59, v65, v72, v73, v74, v77,
        v78, v79, v83, v88, v89, v90, v92, v98;
    struct s_1449a16c0_35 *v36;
    struct s_1449a16c0_36 *v42;
    struct s_1449a16c0_37 *v48;
    uint32_t v54;
    struct s_1449a16c0_38 *v63;
    v256_t v66, v67, v68, v69, v70, v71;
    struct s_144f65500_0 *v82;
    int64_t v84;
    struct s_1449a16c0_40 *v93, *v95;
    uint8_t local_ee8[32];
    uint8_t local_ec8[24];
    uint8_t local_eb0[4];
    uint32_t local_eac;
    uint128_t local_ea8;
    uint8_t local_e98[80];
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1133];
    uint8_t local_968[400];
    uint8_t local_7d8[572];
    uint8_t local_598[40];
    uint8_t local_570[1224];

    v1 = ((char *)((void *)a2)) + 112;
    local_e28 = *(uint128_t *)v1;
    sub_144dc3790(&local_e28, local_ec8);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v14);
    sub_1452d4d40(a2, local_eb0, &local_eac);
    v15 = (uint32_t)v14;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint32_u *)&g_14abbef40;
    v18 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)&local_e98[16] = v_fmul32x4(v8, v_fmul32x4(v_fmul32x4(v2, v16), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
    v19 = local_eac;
    *(uint128_t *)&local_e98[32] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v2), v8, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    v20 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    *(uint128_t *)&local_e98[64] = v_fmul32x4(v13, v_fmul32x4(v21, v16));
    *(uint128_t *)&local_e98[48] = v_fmul32x4(v13, v_fmul32x4(v16, v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v22 = (struct s_1449a16c0_32 *)sub_145299740(a2->f0x9c_32);
    v23 = (struct s_1449a16c0_33 *)a1->f0x8b0_64;
    if (v23->f0x20_32 != 4) {
        v24 = 0xffffffff;
    } else if (v23->f0x48_32 != 4 || v23->f0x70_32 != 4) {
        v24 = 0xffffffff;
    } else if (v23->f0x98_32 != 4) {
        v24 = 0xffffffff;
    } else {
        v25 = v23->f0x1e_16;
        v26 = v25 != 0;
        if (v25 == 0) {
            v27 = 500.0f;
            v28 = -100.0f;
        } else {
            v29 = *(float_u *)(v23->f0x0_64 + 8);
            v27 = f32_min_x86(v29, 500.0f);
            v28 = f32_max_x86(v29, -100.0f);
        }
        sub_144e71130(v23->f0x18_32);
        v23->f0x1e_16 = 0;
        v23->f0x20_32 = 0;
        v30 = (struct s_1449a16c0_34 *)v23->f0x0_64;
        if (v30 != NULL) {
            memset(v30, 0, (uint32_t)v23->f0x1c_16 << 6);
            if (v23->f0x1c_16 != 0) {
                v31 = 0;
                v32 = 42;
                do {
                    v31 = v31 + 1;
                    v33 = v23->f0x0_64 + v32;
                    *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v33 = 0;
                    *(uint16_u *)(v33 - 2) = 0xffff;
                    v32 = v32 + 64;
                } while (v31 < v23->f0x1c_16);
            }
        }
        v34 = (struct s_1449a16c0_33 *)a1->f0x8b0_64;
        if (__builtin_expect(!!(v34->f0x46_16 != 0), 0)) {
            v35 = *(float_u *)(v34->f0x28_64 + 8);
            v26 = 1;
            v27 = f32_min_x86(v35, v27);
            v28 = f32_max_x86(v35, v28);
        }
        sub_144e71130(v34->f0x40_32);
        v34->f0x46_16 = 0;
        v34->f0x48_32 = 0;
        v36 = (struct s_1449a16c0_35 *)v34->f0x28_64;
        if (v36 != NULL) {
            memset(v36, 0, (uint32_t)v34->f0x44_16 << 6);
            if (v34->f0x44_16 != 0) {
                v37 = 0;
                v38 = 42;
                do {
                    v37 = v37 + 1;
                    v39 = v34->f0x28_64 + v38;
                    *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v39 = 0;
                    *(uint16_u *)(v39 - 2) = 0xffff;
                    v38 = v38 + 64;
                } while (v37 < v34->f0x44_16);
            }
        }
        v40 = (struct s_1449a16c0_33 *)a1->f0x8b0_64;
        if (v40->f0x6e_16 != 0) {
            v41 = *(float_u *)(v40->f0x50_64 + 8);
            v26 = 1;
            v27 = f32_min_x86(v41, v27);
            v28 = f32_max_x86(v41, v28);
        }
        sub_144e71130(v40->f0x68_32);
        v40->f0x6e_16 = 0;
        v40->f0x70_32 = 0;
        v42 = (struct s_1449a16c0_36 *)v40->f0x50_64;
        if (v42 != NULL) {
            memset(v42, 0, (uint32_t)v40->f0x6c_16 << 6);
            if (v40->f0x6c_16 != 0) {
                v43 = 0;
                v44 = 42;
                do {
                    v43 = v43 + 1;
                    v45 = v40->f0x50_64 + v44;
                    *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v45 = 0;
                    *(uint16_u *)(v45 - 2) = 0xffff;
                    v44 = v44 + 64;
                } while (v43 < v40->f0x6c_16);
            }
        }
        v46 = (struct s_1449a16c0_33 *)a1->f0x8b0_64;
        if (v46->f0x96_16 != 0) {
            v47 = *(float_u *)(v46->f0x78_64 + 8);
            v28 = f32_max_x86(v47, v28);
            v26 = 1;
            v27 = f32_min_x86(v47, v27);
        }
        sub_144e71130(v46->f0x90_32);
        v46->f0x96_16 = 0;
        v46->f0x98_32 = 0;
        v48 = (struct s_1449a16c0_37 *)v46->f0x78_64;
        if (v48 != NULL) {
            memset(v48, 0, (uint32_t)v46->f0x94_16 << 6);
            if (v46->f0x94_16 != 0) {
                v49 = 0;
                v50 = 42;
                do {
                    v49 = v49 + 1;
                    v51 = v46->f0x78_64 + v50;
                    *(uint64_u *)(v51 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v51 = 0;
                    *(uint16_u *)(v51 - 2) = 0xffff;
                    v50 = v50 + 64;
                } while (v49 < v46->f0x94_16);
            }
        }
        if (v26 != 0) {
            v52 = v28;
        } else {
            v52 = *(float_u *)&local_ec8[8] + -20.0f;
        }
        a1->f0x8bc_f32 = v52;
        if ((a1->f0x368_8 & 0x40) != 0) {
            v53 = -2.0f;
        } else if (!(v28 - v27 >= 1.5f)) {
            v53 = -2.0f;
        } else if (v22 == NULL) {
            v53 = 1.0f;
        } else {
            v22->f0x258_32 = 0x3f800000;
            v53 = 1.0f;
        }
        a3->f0x8_f32 = v52 + v53;
        v24 = v17;
    }
    v54 = v24 - v17;
    if ((v54 < 0 ? v17 - v24 : (uint32_t)v54) >= 501) {
        v55 = (struct s_1449a16c0_33 *)a1->f0x8b0_64;
        if (v55->f0x20_32 != 3 && v55->f0x48_32 != 3 && v55->f0x70_32 != 3 && v55->f0x98_32 != 3) {
            v56 = a3->f0x8_f32;
            if (!(-100.0f >= v56)) {
                v57 = (uint128_t)as_u32(v56);
            } else {
                a3->f0x8_32 = 0;
                v57 = 0;
            }
            v58 = *(uint128_t *)a3;
            v59 = *(uint64_u *)&local_ec8[4];
            v60 = *(uint32_u *)local_ec8;
            *(uint32_u *)&local_968[368] = 0;
            v61 = v_shuffle32x4(insert128(v60, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7);
            v62 = v_shuffle32x4(v58, insert128(v57, as_u32(as_f32((uint32_t)v57) + -50.0f), 0, 32), 0, 1, 4, 3);
            *(uint128_u *)&local_968[376] = 0;
            *(ptr_u *)&local_968[392] = local_7d8;
            *(uint32_u *)&local_968[384] = 6;
            *(uint64_u *)&local_7d8[48] = 128;
            *(uint32_u *)&local_7d8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_598)));
            v63 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_598));
            *(ptr_u *)&local_ec8[16] = v22;
            if (v63->f0x1e_8 != 3) {
                memcpy(local_e08, local_598, 1264);
            } else {
                v64 = *(uint32_u *)&local_598[36];
                *(v256_u *)local_e08 = *(v256_u *)local_598;
                *(uint64_u *)&local_e08[32] = 256;
                if (__builtin_expect(!!(v64 != 0), 0)) {
                    v65 = (uint64_t)v64 << 2;
                    if (v64 >= 257) {
                        *(uint32_u *)&local_e08[32] = v64;
                    }
                    memcpy(local_de0, local_570, v65);
                    *(uint32_u *)&local_e08[36] = v64;
                }
                v66 = *(v256_u *)&local_570[1024];
                v67 = *(v256_u *)&local_570[1101];
                v68 = *(v256_u *)&local_570[1088];
                *(v256_u *)&local_de0[1056] = *(v256_u *)&local_570[1056];
                v69 = *(v256_u *)&local_570[1144];
                *(v256_u *)&local_de0[1101] = v67;
                *(v256_u *)&local_de0[1088] = v68;
                *(v256_u *)&local_de0[1024] = v66;
                v70 = *(v256_u *)&local_570[1176];
                *(v256_u *)local_968 = v69;
                v71 = *(v256_u *)&local_570[1192];
                *(v256_u *)&local_968[32] = v70;
                *(v256_u *)&local_968[48] = v71;
            }
            *(ptr_u *)local_e08 = local_968;
            *(uint64_u *)&local_de0[1096] = 0xe112ac4;
            sub_140acd4e0(((struct s_140acd4e0_0 *)(local_e08)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
            v72 = 0;
            do {
                v73 = v72 * 40;
                v74 = a1->f0x8b0_64 + v73;
                sub_144e71130(*(uint32_u *)(v74 + 24));
                *(uint16_u *)(v74 + 30) = 0;
                *(uint32_u *)(v74 + 32) = 0;
                v75 = *(ptr_u *)v74;
                if (v75 != NULL) {
                    v76 = (void *)(v74 + 28);
                    memset(v75, 0, (uint32_t)*(uint16_u *)v76 << 6);
                    if (*(uint16_u *)v76 != 0) {
                        v77 = 0;
                        v78 = 42;
                        do {
                            v77 = v77 + 1;
                            v79 = *(uint64_u *)v74 + v78;
                            *(uint64_u *)(v79 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v79 = 0;
                            *(uint16_u *)(v79 - 2) = 0xffff;
                            v78 = v78 + 64;
                        } while (v77 < *(uint16_u *)v76);
                    }
                }
                v80 = (struct s_1449a16c0_33 *)a1->f0x8b0_64;
                v81 = ((char *)((void *)v80)) + v73;
                *(ptr_u *)&local_968[376] = v81;
                if (__builtin_expect(!!(v80 == NULL), 1)) {
                    v82 = ((struct class_146208640 *)(*(ptr_u *)local_e08));
                    v83 = 0;
                    v84 = 0;
                } else {
                    v85 = ((char *)(v81)) + 32;
                    if (*(uint32_u *)v85 == 3) {
                        sub_144e71130(*(uint32_u *)(((char *)(v81)) + 24));
                        *(uint16_u *)(((char *)(v81)) + 30) = 0;
                        *(uint32_u *)v85 = 0;
                        v86 = *(ptr_u *)v81;
                        if (v86 == NULL) goto L_b67;
                        v87 = ((char *)(v81)) + 28;
                        memset(v86, 0, (uint32_t)*(uint16_u *)v87 << 6);
                        if (*(uint16_u *)v87 != 0) {
                            v88 = 0;
                            v89 = 42;
                            do {
                                v88 = v88 + 1;
                                v90 = *(uint64_u *)v81 + v89;
                                *(uint64_u *)(v90 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v90 = 0;
                                *(uint16_u *)(v90 - 2) = 0xffff;
                                v89 = v89 + 64;
                            } while (v88 < *(uint16_u *)v87);
                        }
                    }
                    v83 = *(uint64_u *)v81;
                    if (v83 == 0) {
                    L_b67:
                        sub_144ec6720();
                        v91 = *(uint16_u *)(((char *)(v81)) + 28);
                        v92 = (uint32_t)v91 << 6;
                        v93 = (struct s_1449a16c0_40 *)sub_144f97130(v92);
                        if (__builtin_expect(!!(v91 != 0 && v93 != NULL), 1)) {
                            v94 = ((char *)((void *)v93)) + v92;
                            v95 = v93;
                            do {
                                *(v256_u *)(((char *)((void *)v95)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v95 = v256(0, 0, 0, 0);
                                v95->f0x20_64 = 0xffffffff00000000;
                                v95->f0x28_16 = 0xffff;
                                v95 = ((struct s_1400dd220_37 *)(((char *)((void *)v95)) + 64));
                            } while (v95 != v94);
                        }
                        *(ptr_u *)v81 = v93;
                        sub_144ec6670();
                        *(uint8_t *)(((char *)(v81)) + 36) = 1;
                        v83 = *(uint64_u *)v81;
                    }
                    v82 = ((struct class_146208640 *)(*(ptr_u *)local_e08));
                    v84 = *(uint16_u *)(((char *)(v81)) + 28);
                }
                sub_144f65500(v82, ((void *)(v83)), v84, 0);
                *(ptr_u *)(*(uint64_u *)local_e08 + 16) = v81;
                v96 = *(uint128_t *)(local_ee8 + (v72 << 4) + 96);
                v97 = (void *)sub_144febb80(local_e08);
                local_ea8 = v_fadd32x4(v_shuffle32x4(v62, v58, 0, 1, 2, 4), v96);
                *(uint128_t *)local_e98 = v_fadd32x4(v96, v_shuffle32x4(v61, v60, 0, 1, 2, 4));
                ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v97, local_e98, &local_ea8, 0);
                sub_1400d0610(((struct s_140095710_0 *)(local_e08)), 1);
                v72 = v72 + 1;
            } while (v72 != 4);
            *(uint64_u *)&local_7d8[48] = 128;
            *(uint32_u *)&local_968[388] = 0;
            v98 = *(uint64_u *)&local_968[392];
            if (__builtin_expect(!!((uint64_t)local_7d8 != v98 && v98 != 0), 0)) {
                sub_144d9c130(v98);
            }
            *(uint32_u *)&local_968[384] = 6;
            *(uint64_u *)&local_968[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_e08)));
            v22 = ((struct s_140d44ff0_0 *)(*(ptr_u *)&local_ec8[16]));
        }
    }
    v99 = *(float_u *)&local_ec8[8] - as_f32((uint32_t)a4);
    if (7.0f > v99) {
        if ((uint8_t)sub_1449a2120(a1, a2) != 0) {
            if (v22 != NULL) {
                v22->f0x258_32 = 0x3f800000;
            }
            local_e38 = *(uint128_t *)v1;
            sub_144dc3790(&local_e38, local_e08);
            a3->f0x8_32 = *(uint32_u *)&local_e08[8];
        }
    }
    if (10.0f > v99) {
        if ((uint8_t)sub_1449a23a0(a2) != 0) {
            if (v22 != NULL) {
                v22->f0x258_32 = 0x3f800000;
            }
            local_e48 = *(uint128_t *)v1;
            sub_144dc3790(&local_e48, local_e08);
            a3->f0x8_32 = *(uint32_u *)&local_e08[8];
        }
    }
    local_e18 = *(uint128_t *)a3;
    a1->f0x8e4_32 = a3->f0x8_32;
    sub_1452fe170(a1, &local_e18);
    return;
}

int8_t sub_1449a2120(struct class_1466adb10 *a1, struct s_1449a2120_1 *a2)
{
    void *v1, *v2, *v9, *v21, *v28;
    uint64_t v3, v5, v10, v14, v23;
    uint32_t v4, v7, v8, v22, v25, v26, v27;
    struct s_1449a2120_33 *v6;
    float v11, v19;
    uint128_t v12, v15, v16, v17, v18, v20;
    struct s_1449a2120_34 *v13;
    struct s_1449a2120_35 *v24;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;

    if (__builtin_expect(!!((a1->f0x36a_8 & 0x10) != 0), 0)) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_b8);
    v1 = (void *)(sub_144e24670(a2->f0x9c_32) + 2688);
    v2 = (void *)VCALL(v1, 1)(v1, local_b8);
    v3 = VCALL(v1, 2)(v1);
    if ((uint64_t)v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_1449a221c;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_1449a221c;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1449a221c;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_1449a221c;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_1449a221c;
        v10 = (uint32_t)v5 * v6->f0x8_32;
        v11 = *(float_u *)&local_b8[8];
        v12 = *(uint64_u *)local_b8;
        *(uint64_u *)&local_e8[24] = v3;
        v13 = ((struct s_140001440_32 *)(((char *)(v9)) + v10));
        v14 = 2577;
        for (;;) {
            local_c8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_c8, local_e8);
            if ((uint8_t)sub_144e23920(v13->f0x9c_32) == 0 || (a1->f0x36a_8 & 8) == 0) {
                if (10.0f > v11 - *(float_u *)&local_e8[8]) {
                    v15 = v_fsub32x4((uint128_t)*(uint64_u *)local_e8, v12);
                    v16 = v_fmul32x4(v15, v15);
                    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = VCALL(a2, 66)(a2, local_e8, v14, v10);
                    v19 = 0.33f * as_f32((uint32_t)v18);
                    v20 = (uint128_t)as_u32(v19 * v19);
                    if ((v_fcmp_olt32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return 1;
                    }
                }
            }
            v21 = *(ptr_u *)&local_e8[24];
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v21) {
                    return 0;
                }
                v22 = *(uint32_u *)v2;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) goto continue_1449a2373;
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) goto continue_1449a2373;
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_1449a2373;
                v26 = v24->f0x30_32;
                v27 = v25 & v26;
                if (v27 != v26) goto continue_1449a2373;
                v28 = (void *)v24->f0x0_64;
                if (v28 != NULL) break;
            continue_1449a2373:
                v2 = ((char *)(v2)) + 4;
            }
            v13 = ((struct s_140001440_32 *)(((char *)(v28)) + (uint32_t)v23 * v24->f0x8_32));
            v14 = v26;
            v10 = v27;
        }
    continue_1449a221c:
        v2 = ((char *)(v2)) + 4;
    } while ((uint64_t)v2 != v3);
    return 0;
}

int8_t sub_1449a23a0(struct s_1449a23a0_0 *a1)
{
    void *v1, *v2, *v3, *v10, *v16, *v38, *v45;
    uint64_t v4, v6, v11, v15, v40;
    uint32_t v5, v8, v9, v39, v42, v43, v44;
    struct s_1449a23a0_33 *v7;
    float v12, v22;
    uint128_t v13, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37;
    struct s_1449a23a0_34 *v14;
    uint8_t v20;
    struct s_1449a23a0_35 *v41;
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)((void *)a1)) + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, local_148);
    v2 = (void *)(sub_144e24670(a1->f0x9c_32) + 2528);
    v3 = (void *)VCALL(v2, 1)(v2, local_148);
    v4 = VCALL(v2, 2)(v2);
    if ((uint64_t)v3 == v4) {
        return 0;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_1449a24bf;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_1449a24bf;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_1449a24bf;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_1449a24bf;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_1449a24bf;
        v11 = (uint32_t)v6 * v7->f0x8_32;
        v12 = *(float_u *)&local_148[8];
        v13 = *(uint64_u *)local_148;
        *(uint64_u *)&local_178[24] = v4;
        v14 = ((struct s_140d80780_35 *)(((char *)(v10)) + v11));
        v15 = 2577;
        for (;;) {
            v16 = ((char *)((void *)v14)) + 112;
            local_158 = *(uint128_t *)v16;
            sub_144dc3790(&local_158, local_178);
            if (15.0f > v12 - *(float_u *)&local_178[8]) {
                v17 = *(uint64_u *)local_178;
                v18 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                local_128 = *(uint128_t *)v16;
                sub_144dc3790(&local_128, &local_108);
                local_138 = *(uint128_t *)v1;
                sub_144dc3790(&local_138, &local_118);
                v19 = v_fsub32x4(local_108, local_118);
                v20 = v14->f0xfa_8 - 5;
                v21 = VCALL(a1, 66)(a1, &local_118, v15, v11);
                if (v20 > 1) {
                    v22 = 0.5f * as_f32((uint32_t)v21);
                } else {
                    v23 = VCALL(v14, 66)(v14);
                    v22 = as_f32((uint32_t)v23) + as_f32((uint32_t)v21);
                }
                v24 = v_fsub32x4(v17, v13);
                v25 = (uint128_t)as_u32(v22 * v22);
                v26 = v_fmul32x4(v24, v24);
                v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v28 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v19, v18 ^ u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 1;
                    }
                }
            }
            v38 = *(ptr_u *)&local_178[24];
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v38) {
                    return 0;
                }
                v39 = *(uint32_u *)v3;
                v40 = (uint64_t)v39 & 0x1ffff;
                if (v40 == 0x1ffff) goto continue_1449a2763;
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                if (v41 == NULL) goto continue_1449a2763;
                v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                if (((v42 >> 17) & 0x3ff) != v39 >> 22) goto continue_1449a2763;
                v43 = v41->f0x30_32;
                v44 = v42 & v43;
                if (v44 != v43) goto continue_1449a2763;
                v45 = (void *)v41->f0x0_64;
                if (v45 != NULL) break;
            continue_1449a2763:
                v3 = ((char *)(v3)) + 4;
            }
            v14 = ((struct s_140d80780_35 *)(((char *)(v45)) + (uint32_t)v40 * v41->f0x8_32));
            v15 = v43;
            v11 = v44;
        }
    continue_1449a24bf:
        v3 = ((char *)(v3)) + 4;
    } while ((uint64_t)v3 != v4);
    return 0;
}

int8_t sub_1449a2790(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 - a1 <= *(uint32_u *)&g_149feff28) & (a1 != 0);
}

struct class_1466b6db0 *class_1466b6db0::ctor_3(struct s_140fdecc0_1 *a2, void *a3, float a4, uint16_t a5, uint8_t a6)
{
    uint16_t v1;
    uint8_t v2;
    v256_t v3, v4;
    uint64_t v5, v6;

    v1 = a5;
    v2 = a6;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b6db0_vtbl *)((void *)&g_1466b6db0));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 592)));
    sub_14002fc10(((char *)((void *)this)) + 672);
    v3 = *(v256_u *)(((char *)(a3)) + 32);
    v4 = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 704) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)this)) + 736) = v3;
    *(v256_u *)(((char *)((void *)this)) + 768) = v4;
    sub_14002fc10(((char *)((void *)this)) + 800);
    this->f0x342_16 = 0;
    this->f0x344_32 = as_u32(a4);
    this->f0x348_32 = 0x7f7fffff;
    this->f0x34c_8 = 0;
    this->f0x384_8 = 0;
    this->f0x38c_8 = v2;
    this->f0x3a0_64 = 0;
    this->f0x390_64 = 0;
    this->f0x395_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d8;
    if ((*(uint8_t *)&g_14a95504b & 1) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955048, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 1) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x340_16 = ((uint32_t)v1 & 0xfffffff1) | 4;
    return this;
}
