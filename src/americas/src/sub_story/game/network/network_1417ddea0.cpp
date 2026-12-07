#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c850.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403c7fd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/task/ai_1407d33a0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vfx/vfx_140fcc1a0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/renderer/renderer_141451c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/streaming/streaming_1415205f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/audio/audio_1418c7790.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/network/network_141925800.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/network/network_141966a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a6db00.h"
#include "americas/src/sub_story/game/peds/peds_141fa70f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/peds/peds_1420691f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142080370.h"
#include "americas/src/sub_story/game/renderer/renderer_142080430.h"
#include "americas/src/sub_story/game/peds/peds_1421096a0.h"
#include "americas/src/sub_story/game/audio/audio_1426f2480.h"
#include "americas/src/sub_story/game/audio/audio_143bb5b10.h"
#include "americas/src/sub_story/game/task/ai_143bb5c80.h"
#include "americas/src/sub_story/game/vfx/vfx_143bb5ce0.h"
#include "americas/src/sub_story/game/physics/physics_143bb5ed0.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/physics/physics_144667f00.h"
#include "americas/src/sub_story/game/physics/physics_144668130.h"
#include "americas/src/sub_story/game/camera/camera_144668260.h"
#include "americas/src/sub_story/game/physics/physics_144668460.h"
#include "americas/src/sub_story/game/physics/physics_144668500.h"
#include "americas/src/sub_story/game/physics/physics_144668520.h"
#include "americas/src/sub_story/game/physics/physics_144668540.h"
#include "americas/src/sub_story/game/physics/physics_1446685b0.h"
#include "americas/src/sub_story/game/physics/physics_144668650.h"
#include "americas/src/sub_story/game/peds/peds_1446688f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144668ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e68830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450b2720.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_1457c4220.h"
#include "americas/src/sub_story/game/audio/audio_1457c4360.h"
#include "americas/src/sub_story/game/audio/audio_1457c46d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1960.h"
#include "americas/src/sub_story/game/text/text_14582df00.h"
#include "americas/src/sub_story/game/stats/stats_145aab8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5520.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/camera/camera_145e6b800.h"
#include "americas/src/sub_story/game/camera/camera_145e6b880.h"
#include "americas/src/sub_story/game/scene/scene_145e89890.h"

int32_t class_14665cbc0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140a34d00_2 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        v1 = (struct s_140a34d00_2 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1417de020(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1417dfb60(this, ((struct class_1462e6510 *)(v1)));
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            return 0;
        }
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1417ded50(this, ((struct s_140001440_32 *)(v1)));
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1417e0680(this, v1);
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144667eb0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144667ce0(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_1417e0290(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_1417e1150(((struct class_1462e6510 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1417e11d0(this, v1);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_144668130(this, ((struct s_140001440_32 *)(v1)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144667f00(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144668500(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144668460(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144668260(this, ((struct class_1462e6510 *)(v1)));
        case 6:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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

void sub_1417de020(struct class_14665cbc0 *a1, struct s_1417de020_1 *a2)
{
    void *v1, *v10, *v11, *v12, *v14, *v15, *v16;
    struct s_1417de020_36 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v17, v24, v26;
    bool v7;
    uint32_t v8, v18, v20, v21, v23, v27, v29, v30;
    struct s_1417de020_35 *v19;
    struct s_1417de020_33 *v22;
    struct s_1417de020_34 *v25;
    struct s_1417de020_37 *v28;
    struct s_1417de020_38 *v31;
    uint16_t v32;
    uint8_t local_24[4];

    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
        if (((v1 == NULL) | (a1->f0x68_32 < 2)) == 0) {
            VCALL(v1, 6)(v1, 0, 0, local_24);
        }
        if (__builtin_expect(!!((uint8_t)sub_1417dee00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x130_64) == 0), 0)) {
            sub_1417dfa90(a1, a2);
        } else {
            sub_1417e0370(a1);
        }
        if (__builtin_expect(!!((a1->f0x133_8 & 0x10) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144f8be40(*(uint32_u *)(a1->f0x10_64 + 156), 1, 1) != 0), 0)) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (__builtin_expect(!!(v3 == v6), 0)) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1465176b0 *)((struct class_1465176b0 *)v11))->ctor();
                v12 = ((char *)(v11)) + 197;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
                v13 = a1->f0x130_64;
                if (__builtin_expect(!!((v13 >> 28) & 1), 0)) {
                    v14 = ((char *)(v11)) + 256;
                    *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
                    a1->f0x1c1_8 = a1->f0x1c1_8 | 1;
                    v13 = v13 & 0xffffffffefffffff;
                    a1->f0x130_64 = v13;
                }
                if (__builtin_expect(!!((v13 >> 37) & 1), 0)) {
                    v15 = ((char *)(v11)) + 257;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                    v13 = v13 & 0xffffffdfffffffff;
                    a1->f0x130_64 = v13;
                }
                if (__builtin_expect(!!(((uint8_t)v13 & 4) != 0), 0)) {
                    v16 = ((char *)(v11)) + 256;
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x40;
                    a1->f0x130_64 = v13 & 0xfffffffffffffffb;
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                goto L_b1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b1:
    v17 = a1->f0x10_64 + 156;
    v18 = *(uint32_u *)v17;
    if (__builtin_expect(!!((uint8_t)sub_1417de420(v18) != 0), 0)) {
        v19 = (struct s_1417de020_35 *)sub_144fa1860(a2->f0x9c_32);
        if (v19 == NULL || a1->f0x68_32 < 2 || a1->f0x28_64 == 0) {
            v20 = v18;
        } else {
            v19->f0xe6c_8 = v19->f0xe6c_8 | 0x20;
            v20 = *(uint32_u *)v17;
        }
    } else {
        v20 = v18;
    }
    if ((uint8_t)sub_1417de440(v20) == 0) {
        if ((uint8_t)sub_1417de410(v20) == 0) goto L_b5;
    }
    if (__builtin_expect(!!((a1->f0x1dc_8 & 0x10) == 0), 0)) {
        a1->f0x25d_8 = a1->f0x25d_8 | 4;
        sub_1417decc0(a2, 0);
        sub_1417dee30(((struct class_1462e6510 *)(a1->f0x10_64)));
        a1->f0x1dc_8 = a1->f0x1dc_8 | 0x10;
    }
L_b5:
    sub_1417de570(a1, a2);
    sub_1417de490(a2, ((char *)((void *)a1)) + 478, ((char *)((void *)a1)) + 480);
    v21 = a2->f0x9c_32;
    v22 = (struct s_1417de020_33 *)sub_144d9f7c0(v21);
    if (__builtin_expect(!!(v22 == NULL || v22->f0x1f40_32 != 3), 1)) {
        v23 = v21;
    } else {
        v24 = a1->f0x130_64;
        if ((v24 >> 9) & 1) {
            v23 = v21;
        } else {
            a1->f0x130_64 = v24 | 0x200;
            v23 = a2->f0x9c_32;
        }
    }
    v25 = (struct s_1417de020_34 *)sub_1450f21c0(v23);
    if (v25 != NULL) {
        if ((uint8_t)sub_144ead4e0(v25->f0x8_64, ((void *)(v25->f0x28_64))) != 0) goto L_b11;
    }
    if (__builtin_expect(!!((uint8_t)sub_1417de650(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x130_64) != 0), 0)) {
        v26 = 4;
        sub_1417dedf0(a1, v26);
        return;
    }
    if ((a1->f0x132_8 & 0x40) != 0) {
        v26 = 5;
        sub_1417dedf0(a1, v26);
        return;
    }
L_b11:
    if ((uint8_t)sub_1417de410(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1417de460(a2->f0x9c_32) != 0), 0)) {
            v27 = a2->f0x9c_32;
            v28 = (struct s_1417de020_37 *)sub_144fdf400(v27);
            if (v28 == NULL) {
                v29 = v27;
            } else {
                v30 = v28->f0x6118_32 | 0x400;
                v28->f0x6118_32 = v30;
                v28->f0x611d_8 = (v28->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v30) != 0);
                v29 = a2->f0x9c_32;
            }
            v31 = (struct s_1417de020_38 *)sub_144e371c0(v29);
            if (v31 != NULL) {
                v31->f0x14_8 = v31->f0x14_8 | 1;
            }
        }
    }
    v32 = a1->f0x130_64;
    if (__builtin_expect(!!((v32 >> 8) & 1), 0)) {
        return;
    }
    a1->f0x220_8 = (((uint8_t)v32 >> 6) & 1) | (a1->f0x220_8 & 0xfe);
    sub_1417df960(((struct s_1418c7be0_0 *)(((char *)((void *)a1)) + 544)), a2);
    return;
}

int8_t sub_1417de410(uint32_t a1)
{
    return sub_144e71090(a1);
}

int8_t sub_1417de420(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e23940(a1) == 5;
    return v1;
}

int8_t sub_1417de440(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e23940(a1) == 6;
    return v1;
}

int32_t sub_1417de460(uint32_t a1)
{
    struct s_1417de460_32 *v1;

    v1 = (struct s_1417de460_32 *)sub_144dd1230(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 1) == 0), 1)) {
        return 0;
    }
    return sub_143bb5bd0(a1);
}

void sub_1417de490(struct s_1417de490_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_5d[1];
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if (*(uint16_u *)a2 <= 2047) {
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)a3 <= 1999) {
            v1 = *(uint128_t *)(sub_144e63d10(a1->f0x9c_32) + 2096);
            v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-6f)) {
                return;
            }
        }
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v4);
        sub_1417df0f0(a1, ((struct s_1400044d0_16 *)(local_58)), ((struct s_14005d3e0_0 *)(local_48)), &local_5c, as_f32((uint32_t)v4) > 0.5f, ((uint64_t)(local_5d)));
        sub_1406800d0(*(uint16_u *)a2, local_58, local_48, local_5c, 0, 0);
        *(uint32_u *)a3 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1417de570(struct class_14665cbc0 *a1, struct s_141966a00_1 *a2)
{
    struct s_1417de570_32 *v1, *v5;
    uint16_t v2, v4;
    uint64_t v3, v6, v7, v8;

    v1 = (struct s_1417de570_32 *)a1->f0x1c8_64;
    v2 = a1->f0x1d0_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 688;
        do {
            sub_141966a00(((struct s_141045f60_34 *)(v1)), a2);
            v1 = ((struct s_1400535c0_34 *)(((char *)((void *)v1)) + 688));
            v3 = v3 - 688;
        } while (v3 != 0);
        v1 = (struct s_1417de570_32 *)a1->f0x1c8_64;
    }
    v4 = a1->f0x1d2_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v1;
        v6 = (uint64_t)v4 * 688;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            v5 = ((struct s_1400535c0_34 *)(((char *)((void *)v5)) + 688));
            v7 = v6 - 688;
            if (v6 == 688) break;
            v6 = v7;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1c8_64 = 0;
    a1->f0x1d0_32 = 0;
    v8 = a1->f0x130_64;
    if ((v8 >> 14) & 1) {
        a1->f0x130_64 = v8 & 0xffffffffffffbfff;
    }
    return;
}

int32_t sub_1417de650(struct s_1417de650_0 *a1, int8_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v12, v17, v47, v59, v63;
    struct s_1417de650_32 *v2;
    struct s_1417de650_33 *v4;
    uint64_t v5, v6, v8, v11, v16, v19, v22, v28, v32, v49;
    struct s_1417de650_34 *v7;
    bool v9, v60;
    struct s_1417de650_35 *v10;
    uint8_t v13, v15;
    struct s_1417de650_36 *v14;
    struct s_1417de650_44 *v18;
    struct s_144e409c0_0 *v20;
    uint128_t v21, v23, v24, v25, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v54, v55,
        v56, v57, v58, v61, v62;
    struct s_1417de650_45 *v26;
    struct s_1417de650_37 *v27;
    struct s_1417de650_38 *v29;
    struct s_1417de650_39 *v30;
    float v31;
    struct s_140066b50_0 *v33;
    struct s_14096c770_1 *v35;
    struct s_1417de650_41 *v48;
    struct s_1401ff510_0 *v50;
    struct s_1417de650_42 *v51;
    struct s_1417de650_43 *v52;
    struct s_144e40a00_0 *v53;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d8[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417de650_32 *)sub_144e58980(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!((uint8_t)sub_1415205f0(((struct s_1400016d0_33 *)(a1))) == 0), 1)) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_140562550(v1) == 0) {
        rbp = 0;
        return rbp;
    }
    v3 = v2->f0x9c_32;
    local_128 = v2->f0x30_8 == 2 ? (uint64_t)v2 : 0;
    v4 = (struct s_1417de650_33 *)sub_144eb3780(v3);
    v5 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), a1);
    v6 = v4->f0x8_64;
    local_120 = (uint64_t)v4;
    v7 = (struct s_1417de650_34 *)sub_1451eddb0(v6, (uint32_t)v5);
    v8 = sub_144668520(v1);
    v9 = v7 == NULL;
    if (v9 || (v7->f0x20_8 & 0x20) == 0) {
        v10 = (struct s_1417de650_35 *)sub_144dd7540(v1);
        if (v10 != NULL && v10->f0x4e4_32 == 0x2eb6e84) {
            rbp = 0;
            return rbp;
        }
    }
    if ((a1->f0x31_8 & 1) != 0) {
        rbp = 0;
        return rbp;
    }
    v11 = sub_144ef6280(v1);
    if (v11 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v11 + 18) & 0x20) != 0 || (*(uint8_t *)(v11 + 158) & 0x20) != 0) {
            return rbp;
        }
    }
    if (!v9) {
        v12 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 != 0) {
            rbp = v12;
            return rbp;
        }
        if (local_128 == 0) {
            v13 = 0;
        } else {
            v14 = (struct s_1417de650_36 *)local_128;
            v15 = v14->f0xfa_8;
            v13 = (v15 == 1) | ((uint8_t)((((uint64_t)v14 & 0xffffffffffffff00) | v15) - 5) < 2);
        }
        v16 = sub_1417dee00(a1, (uint8_t)a2);
        v17 = v7->f0x20_32;
        if (__builtin_expect(!!((uint8_t)v16 == 0 && (v13 & !((v17 >> 21) & 1)) != 0), 0)) {
            rbp = 0;
            return rbp;
        }
        if ((v17 >> 20) & 1) {
            v18 = (struct s_1417de650_44 *)sub_141035530(v1);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1452f70d0(v18->f0x0_32, v18->f0x4_32, 0, 0) != 7);
            return rbp;
        }
        if (((v17 & 0x10) | (v7->f0x1c_32 & 0x8000000)) != 0) {
            rbp = v12;
            return rbp;
        }
        rbp = v12;
    }
    v19 = sub_144f3aef0(v1);
    if (v19 != 0) {
        v20 = (struct s_144e409c0_0 *)sub_1450bb780(v3);
        if (v20 != NULL) {
            sub_144e409c0(v20, local_118);
            v21 = *(uint128_t *)local_118;
            v22 = sub_1450e52e0(((void *)(v19 + 16)), 51);
            if ((uint32_t)v22 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v22, 51)   <= 1000) {
                    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (9.0f >= f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25))) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (v2->f0x30_8 != 2) {
                            return rbp;
                        }
                        v26 = (struct s_1417de650_45 *)sub_14092e560(v2, a1);
                        if (v26 == NULL) {
                            return rbp;
                        }
                        if ((uint8_t)sub_144dc4670(v2, v26, 0, 0) == 0 || (*(uint8_t *)(v26->f0x8_64 + 24) & 2) == 0 || (v26->f0x59_8 & 1) != 0) {
                            return rbp;
                        }
                    }
                }
            }
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v2->f0x30_8 != 2) {
        return rbp;
    }
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        rbp = 0;
        return rbp;
    }
    v27 = (struct s_1417de650_37 *)local_120;
    v28 = sub_1450e1630(v27, a1);
    if ((uint8_t)sub_14092e5c0(v27->f0x8_64, (uint32_t)v28) == 0) {
        rbp = 0;
        return rbp;
    }
    v29 = (struct s_1417de650_38 *)sub_14096f9f0(((struct s_1400016d0_33 *)(local_128)), (uint32_t)v28);
    if (v29 != NULL && (v29->f0x5a_8 & 0x20) != 0 && v29->f0x1c_32 == 2) {
        v30 = (struct s_1417de650_39 *)v29->f0x8_64;
        v31 = v30->f0x8_f32;
        if (v30->f0xc_f32 > as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32)))) {
            return rbp;
        }
    }
    v32 = sub_144e6ea40(a1->f0x9c_32);
    if (v32 != 0) {
        v33 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v32)));
        if ((uint8_t)sub_140066b50(v33, 0x8035d2e0) != 0) {
            v34 = sub_1401ff510(v33, 0xa0911163);
            v35 = (struct s_14096c770_1 *)local_128;
            v36 = a1->f0x50_32;
            v37 = a1->f0x54_32;
            v38 = a1->f0x58_32;
            v39 = *(uint128_t *)(((char *)((void *)v35)) + 96);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_118 = 0x3f800000;
            *(uint32_u *)&local_118[20] = 0x3f800000;
            *(uint32_u *)&local_118[40] = 0x3f800000;
            *(uint128_t *)local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            sub_145058cd0(((struct s_140822e30_0 *)(local_118)), ((struct s_14001b8c0_0 *)(local_d8)), v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v44 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
            sub_14096c770(local_d8, v35, (uint32_t)v28, 0, 0);
            v45 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)&local_d8[16]), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 0.25f) {
                return rbp;
            }
        }
    }
    v47 = *(uint32_u *)(local_128 + 156);
    v48 = (struct s_1417de650_41 *)sub_144eb3750(v47);
    if (v48 == NULL) {
        rbp = 0;
        return rbp;
    }
    v49 = sub_144e6ea40(v48->f0x9c_32);
    if (v49 == 0) {
        rbp = 0;
        return rbp;
    }
    v50 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v49)));
    v51 = (struct s_1417de650_42 *)local_120;
    v52 = (struct s_1417de650_43 *)sub_140ea58b0(v51->f0x8_64, v51->f0xf40_32, (uint32_t)v28);
    if (v52 == NULL) {
        rbp = 0;
        return rbp;
    }
    v53 = (struct s_144e40a00_0 *)sub_1450bb780(v47);
    if (__builtin_expect(!!(v53 == NULL), 0)) {
        *(uint128_t *)local_118 = 0;
        v54 = 0;
    } else {
        sub_144e40a00(v53, local_118);
        v54 = *(uint128_t *)local_118;
    }
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if (__builtin_expect(!!(v52->f0x24_32 - 1 > 1), 0)) {
        if (25.0f > as_f32((uint32_t)v57)) {
            rbp = 0;
            return rbp;
        }
        v58 = sub_1401ff510(v50, 0xad4ee4df);
        v59 = v52->f0x24_32;
        if (v59 != 3) {
            if (!(-0.9f > as_f32((uint32_t)v58))) {
                rbp = 0;
                return rbp;
            }
            if (v59 == 0) {
                return rbp;
            }
            rbp = 0;
            return rbp;
        }
        v60 = !(as_f32((uint32_t)v58) > 0.9f);
    } else {
        if (100.0f > as_f32((uint32_t)v57)) {
            rbp = 0;
            return rbp;
        }
        v61 = sub_1401ff510(v50, 0x3537f920);
        v62 = sub_1401ff510(v50, 0xc0ba615f);
        v63 = v52->f0x24_32;
        if (v63 != 2) {
            if (v63 != 1 || !(0.0f > as_f32((uint32_t)v61))) {
                rbp = 0;
                return rbp;
            }
            if (-0.5f > as_f32((uint32_t)v62)) {
                return rbp;
            }
            rbp = 0;
            return rbp;
        }
        if (!(as_f32((uint32_t)v61) > 0.0f)) {
            rbp = 0;
            return rbp;
        }
        v60 = !(as_f32((uint32_t)v62) > 0.5f);
    }
    if (!v60) {
        return rbp;
    }
    rbp = 0;
    return rbp;
}

uint64_t sub_1417decc0(struct s_1417def00_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint128_t local_88;
    uint8_t local_78[92];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = sub_1417def00(a1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return v1;
        }
    }
    *(uint64_u *)local_78 = 0x1ffff;
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[64] = 0;
    *(uint64_u *)&local_78[68] = 0x3f800000;
    *(uint32_u *)&local_78[76] = 0;
    *(uint16_u *)&local_78[84] = 0;
    *(uint32_u *)&local_78[88] = 0x3f800000;
    local_88 = 0;
    sub_1457c46d0(a1, &local_88, ((struct s_141451400_0 *)(local_78)));
    v1 = sub_1457c4360(local_78);
    return v1;
}

void sub_1417ded50(struct class_14665cbc0 *a1, struct s_1417ded50_1 *a2)
{
    struct s_1417de650_0 *v1;
    int64_t v2;
    uint64_t v3;

    v1 = (struct s_1417de650_0 *)a1->f0x10_64;
    v2 = a1->f0x130_64;
    if (__builtin_expect(!!((uint8_t)sub_1417dee00(v1, v2) != 0), 0)) {
        if (sub_144e58980(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_1417de650(v1, v2) != 0) {
                v3 = 4;
                sub_1417dedf0(a1, v3); return;
            }
            v2 = a1->f0x130_64;
        }
    }
    if (((uint64_t)v2 >> 21) & 1) {
        v3 = 2;
        sub_1417dedf0(a1, v3); return;
    }
    if (((uint64_t)v2 >> 22) & 1) {
        v3 = 5;
        sub_1417dedf0(a1, v3); return;
    }
    v3 = ((uint64_t)(uint8_t)sub_1418c7bc0(a2->f0x9c_32) << 1) + 1;
    sub_1417dedf0(a1, v3); return;
}

void sub_1417dedf0(struct class_14665cbc0 *a1, uint32_t a2)
{
    a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

int8_t sub_1417dee00(struct s_1417dee00_0 *a1, int8_t a2)
{
    uint8_t v1;

    if (a2 > -1) {
        v1 = 1;
    } else {
        if (a1 != NULL) {
            return sub_1417dee20(a1->f0x9c_32);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1417dee20(uint32_t a1)
{
    return sub_144e23920(a1);
}

void sub_1417dee30(struct s_1417dee30_0 *a1)
{
    uint64_t v1, v5;
    struct s_1417dee30_32 *v2;
    uint32_t v3;
    struct class_1462095a0 *v4;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[208];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 53) & 8) != 0 || (*(uint8_t *)(v1 + 193) & 8) != 0) {
            local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_108, local_f8);
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            local_10c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            ((struct class_146220800 *)((struct class_146220800 *)local_e8))->ctor(&local_10c, local_f8);
            v4 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
            v4->vt->vf1(v4, local_e8, 0);
            v5 = sub_144ef6280(a1->f0x9c_32) + 53;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf7;
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        }
    }
    return;
}

int8_t sub_1417def00(struct s_1417def00_0 *a1)
{
    uint32_t v1, v5;
    struct s_1417def00_32 *v2;
    uint64_t v3, v6, v9;
    struct s_1417def00_33 *v4;
    struct s_1417def00_35 *v7;
    struct s_1417def00_36 *v8;

    if ((uint8_t)sub_1408bd070(a1) != 0 || *(uint8_t *)&g_14a9b0529 != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1417def00_32 *)sub_14528ee90(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0 && (*(int8_t *)(v3 + 20) < 0 || *(int8_t *)(v3 + 160) < 0)) {
        return 0;
    }
    v4 = (struct s_1417def00_33 *)sub_144db7b80(v1);
    if (v4 != NULL && (int8_t)v4->f0x12_8 < 0) {
        return 0;
    }
    v5 = v2->f0x10_32;
    if (((uint8_t)v5 & 1) != 0) {
        return 0;
    }
    v6 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_1417def00_35 *)sub_144f205d0(*(uint32_u *)v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1417def00_36 *)sub_14108b410(v7->f0x88_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = sub_1414518e0(v8->f0x24_32);
    if (__builtin_expect(!!(v9 != 0 && *(uint8_t *)v9 == 1 && v2->f0x30_32 != 0), 0)) {
        v2->f0x10_32 = v5 | 1;
        return 1;
    }
    return 0;
}

struct class_1465176b0 *class_1465176b0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465176b0_vtbl *)((void *)&g_1465176b0));
    this->f0x100_32 = 0;
    this->f0x108_32 = 0;
    this->f0x10c_16 = 0;
    this->f0x114_32 = 0;
    this->f0x118_16 = 0;
    this->f0x120_32 = 0;
    this->f0x124_16 = 0;
    this->f0x12c_32 = 0;
    this->f0x130_16 = 0;
    this->f0x138_32 = 0;
    this->f0x13c_16 = 0;
    this->f0x144_64 = 0;
    this->f0x14c_32 = 0xffffffff;
    sub_1417df0c0(((struct s_140341340_1 *)(((char *)((void *)this)) + 264)));
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x65;
    if ((*(uint8_t *)&g_14a95501c & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x2000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x2000000000);
    }
    return this;
}

uint64_t sub_1417df0c0(struct s_1417df0c0_0 *a1)
{
    a1->f0x3c_32 = 0;
    a1->f0x40_64 = 0xffffffff00000000;
    a1->f0x50_8 = a1->f0x50_8 & 0xfe;
    a1->f0x48_64 = 0;
    return 0xffffffff00000000;
}

void sub_1417df0f0(struct s_1417df0f0_0 *a1, struct s_1417df0f0_1 *a2, struct s_1417df0f0_2 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v17, v18, v19, v20, v21, v22;
    struct s_1400746e0_0 *v2;
    uint64_t v3, v8, v12, v49;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v23, v24, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v89;
    float v25, v29, v84, v85;
    void *v86;
    struct s_1400746e0_0 *v87;
    struct s_1417df0f0_32 *v88;
    uint8_t local_1cc[116];
    uint8_t local_158[96];
    uint128_t local_f8;

    v1 = a5;
    *(uint8_t *)a6 = 0;
    if (v1 != 0) {
        v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v2 != NULL) {
            *(uint32_u *)local_1cc = 0xffffffff;
            v3 = sub_1400746e0(v2, 0x8133de19, local_1cc);
            *(uint128_t *)&local_1cc[68] = 0;
            if ((uint8_t)v3 == 0) {
                *(uint128_t *)&local_1cc[36] = 0;
                v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                sub_145026220(v2, *(uint32_u *)local_1cc, local_158);
                v6 = *(uint128_t *)&local_158[48];
                *(uint128_t *)&local_1cc[36] = v6;
                v4 = v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v6);
                v5 = v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v6);
            }
            *(uint32_u *)local_1cc = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v2, 0x34c53e77, local_1cc) != 0) {
                sub_145026220(v2, *(uint32_u *)local_1cc, local_158);
                v7 = *(uint128_t *)&local_158[48];
                *(uint128_t *)&local_1cc[68] = v7;
                v4 = v_fmin_x86_32x4(v4, v7);
                v5 = v_fmax_x86_32x4(v5, v7);
            }
            *(uint32_u *)local_1cc = 0xffffffff;
            v8 = sub_1400746e0(v2, 0x3ec3bb37, local_1cc);
            *(uint128_t *)&local_1cc[52] = 0;
            if ((uint8_t)v8 == 0) {
                v9 = 0;
            } else {
                sub_145026220(v2, *(uint32_u *)local_1cc, local_158);
                v9 = *(uint128_t *)&local_158[48];
                v4 = v_fmin_x86_32x4(v4, v9);
                v5 = v_fmax_x86_32x4(v5, v9);
            }
            *(uint128_t *)&local_1cc[20] = v9;
            *(uint32_u *)local_1cc = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v2, 0xafce3373, local_1cc) != 0) {
                sub_145026220(v2, *(uint32_u *)local_1cc, local_158);
                v10 = *(uint128_t *)&local_158[48];
                *(uint128_t *)&local_1cc[52] = v10;
                v4 = v_fmin_x86_32x4(v4, v10);
                v5 = v_fmax_x86_32x4(v5, v10);
            }
            *(uint32_u *)local_1cc = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v2, 0xa49bbd43, local_1cc) == 0) {
                v11 = 0;
            } else {
                sub_145026220(v2, *(uint32_u *)local_1cc, local_158);
                v11 = *(uint128_t *)&local_158[48];
                v4 = v_fmin_x86_32x4(v4, v11);
                v5 = v_fmax_x86_32x4(v5, v11);
            }
            *(uint128_t *)&local_1cc[4] = v11;
            *(uint32_u *)local_1cc = 0xffffffff;
            v12 = sub_1400746e0(v2, 0xb35aba83, local_1cc);
            *(ptr_u *)&local_1cc[92] = a1;
            *(ptr_u *)&local_1cc[84] = a2;
            if ((uint8_t)v12 == 0) {
                v13 = 0;
            } else {
                sub_145026220(v2, *(uint32_u *)local_1cc, local_158);
                v13 = *(uint128_t *)&local_158[48];
                v5 = v_fmax_x86_32x4(v5, v13);
                v4 = v_fmin_x86_32x4(v4, v13);
            }
            v14 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_1cc[36]);
            *(uint128_t *)&local_158[64] = v13;
            v15 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_1cc[68]);
            v16 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_1cc[20]);
            v17 = (uint8_t)movemask32x4(v14) & 7;
            *(uint128_t *)&local_1cc[100] = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v18 = (uint8_t)movemask32x4(v15) & 7;
            v19 = (uint8_t)movemask32x4(v16) & 7;
            v20 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1cc[52])) & 7;
            v21 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1cc[4])) & 7;
            v22 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7;
            v23 = 0;
            v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v25 = 3.4028235e38f;
            v26 = 0xbf800000;
            do {
                *(uint128_t *)&local_158[80] = v24;
                v27 = cosf(v23);
                v28 = sinf(v23);
                v29 = as_f32((uint32_t)v23) + 1.5707964f;
                v30 = cosf(v29);
                v31 = sinf(v29);
                v32 = *(uint128_t *)&local_1cc[100];
                v33 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                v34 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                v35 = v_shuffle32x4(v_shuffle32x4(v33, v27, 0, 4, -1, -1), v33, 0, 1, -1, 4);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v32), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v_shuffle32x4(v34, v30, 0, 4, -1, -1), v34, 0, 1, -1, 4);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v32), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_shuffle32x4(v42, v38, 0, 4, -1, -1);
                if (v17 == 7) {
                    v24 = 0;
                } else {
                    v44 = *(uint128_t *)&local_1cc[36];
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v35), 0, 0, 1, 2, 7);
                    v46 = v_shuffle32x4(v_fmul32x4(v44, v39), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                    v48 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v47, 0, 0, 2, 4, 6), v_shuffle32x4(v47, 0, 1, 3, 5, 7)), v43);
                    v24 = v_fmax_x86_32x4(0, v_fmax_x86_32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48));
                }
                if (v18 == 7) {
                    v49 = __clobbered_rcx;
                } else {
                    v50 = *(uint128_t *)&local_1cc[68];
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v35), 0, 0, 1, 2, 7);
                    v52 = v_shuffle32x4(v_fmul32x4(v50, v39), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v55 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v38);
                    v56 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v42);
                    v57 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v58 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v49 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v58) > as_f32((uint32_t)v56));
                    v24 = v_fmax_x86_32x4(v24, v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v49, (uint8_t)(as_f32((uint32_t)v57) > as_f32((uint32_t)v55)), 32, 8), 31), v_shuffle32x4(v58, v57, 0, 4, 1, 5), v_shuffle32x4(v56, v55, 0, 4, -1, -1)));
                }
                if (v19 != 7) {
                    v59 = *(uint128_t *)&local_1cc[20];
                    v60 = v_shuffle32x4(v_fmul32x4(v59, v35), 0, 0, 1, 2, 7);
                    v61 = v_shuffle32x4(v_fmul32x4(v59, v39), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v64 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v38);
                    v65 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v42);
                    v66 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v67 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v24 = v_fmax_x86_32x4(v24, v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v49 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v67) > as_f32((uint32_t)v65))), (uint8_t)(as_f32((uint32_t)v66) > as_f32((uint32_t)v64)), 32, 8), 31), v_shuffle32x4(v67, v66, 0, 4, 1, 5), v_shuffle32x4(v65, v64, 0, 4, -1, -1)));
                }
                v68 = *(uint128_t *)&local_158[64];
                if (v20 != 7) {
                    v69 = *(uint128_t *)&local_1cc[52];
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v35), 0, 0, 1, 2, 7);
                    v71 = v_shuffle32x4(v_fmul32x4(v69, v39), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                    v73 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v72, 0, 0, 2, 4, 6), v_shuffle32x4(v72, 0, 1, 3, 5, 7)), v43);
                    v24 = v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73));
                }
                if (v21 != 7) {
                    v74 = *(uint128_t *)&local_1cc[4];
                    v75 = v_shuffle32x4(v_fmul32x4(v74, v35), 0, 0, 1, 2, 7);
                    v76 = v_shuffle32x4(v_fmul32x4(v74, v39), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
                    v78 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v77, 0, 0, 2, 4, 6), v_shuffle32x4(v77, 0, 1, 3, 5, 7)), v43);
                    v24 = v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v78));
                }
                if (v22 != 7) {
                    v79 = v_shuffle32x4(v_fmul32x4(v68, v35), 0, 0, 1, 2, 7);
                    v80 = v_shuffle32x4(v_fmul32x4(v68, v39), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
                    v82 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v81, 0, 0, 2, 4, 6), v_shuffle32x4(v81, 0, 1, 3, 5, 7)), v43);
                    v24 = v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v82 ^ u128(0x8000000080000000, 0x8000000080000000), v82));
                }
                v83 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                v84 = as_f32((uint32_t)v83) * as_f32((uint32_t)v24);
                if (!(v25 > v84)) {
                    v24 = *(uint128_t *)&local_158[80];
                }
                v26 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 < v25), 0, 32), v23, v26);
                v85 = as_f32((uint32_t)v23) + 0.3926991f;
                v23 = insert128(v23, as_u32(v85), 0, 32);
                v25 = f32_min_x86(v84, v25);
            } while (3.1415927f > v85);
            a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1cc[92]));
            a2 = ((struct s_1400044d0_16 *)(*(ptr_u *)&local_1cc[84]));
            v86 = (void *)a6;
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v26), -1.0f) || f32_unordered(as_f32((uint32_t)v26), -1.0f)), 1)) {
                *(uint32_u *)a4 = v26;
                *(uint128_t *)a2 = *(uint128_t *)&local_1cc[100];
                a3->f0x0_64 = v_fmax_x86_32x4(v_fadd32x4(v24, v24), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
                class_1462e6510__vf70((struct class_1462e6510 *)a1, local_158);
                a3->f0x8_f32 = f32_max_x86(*(float_u *)&local_158[24] - *(float_u *)&local_158[8], 1.0f);
                *(uint8_t *)v86 = 1;
                return;
            }
        }
    }
    v87 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v87 != NULL) {
        *(uint32_u *)local_1cc = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v87, 0x6686685c, local_1cc) != 0) {
            sub_145026220(v87, *(uint32_u *)local_1cc, local_158);
            *(uint128_t *)a2 = *(uint128_t *)&local_158[48];
            goto L_1417df879;
        }
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, local_158);
    *(uint128_t *)a2 = *(uint128_t *)local_158;
    v88 = (struct s_1417df0f0_32 *)sub_144e63d10(a1->f0x9c_32);
    a2->f0x8_f32 = a2->f0x8_f32 - *(float_u *)(v88->f0x928_64 + 40);
L_1417df879:
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_158);
    v89 = v_fsub32x4(*(uint128_t *)&local_158[16], *(uint128_u *)local_158);
    *(uint128_t *)a3 = v89;
    a3->f0x0_64 = v_fmul32x4(v89, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)a4 = (uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32));
    return;
}

void sub_1417df960(struct s_1418c7be0_0 *a1, struct s_1417df960_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1417df960_32 *v3;
    struct s_1417df960_33 *v5;
    float v6;
    uint8_t local_25;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_142080430(((struct s_140211310_2 *)(a1)), a2->f0x9c_32);
    sub_141a6db00(a1, a2);
    sub_142080370(a1, a2);
    if ((uint8_t)sub_1418c7be0(a1, a2) == 0) {
        return;
    }
    sub_143bb5c80(a1, a2);
    sub_143bb5ce0(((struct s_140026960_0 *)(a1)), a2);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        v2 = v1;
    } else {
        local_1c = 0;
        local_20 = 0;
        local_24 = 0;
        local_25 = 1;
        sub_143bb5ed0(a2, &local_24, &local_20, &local_1c, ((uint64_t)(&local_25)));
        v2 = a2->f0x9c_32;
    }
    v3 = (struct s_1417df960_32 *)sub_140512920(v2);
    if (v3 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v3, 11, 1.0f, 0);
        v4 = a2->f0x9c_32;
        v5 = (struct s_1417df960_33 *)sub_144d9f7c0(v4);
        if (v5 == NULL) {
            v2 = v4;
        } else {
            v6 = f32_max_x86(1e-6f, v3->f0xe90_f32);
            v5->f0x14ec_32 = 0x3f800000;
            v5->f0x14f0_f32 = 0.6667f / v6;
            sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v5)) + 5296)));
            v2 = a2->f0x9c_32;
        }
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v2))) + 98) = 1;
    return;
}

void sub_1417dfa90(struct class_14665cbc0 *a1, struct s_1417dfa90_1 *a2)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2;
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint8_t local_a8[132];

    if (a1->f0x248_32 != -1) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_e8)));
    v1 = (struct s_145224ba0_1 *)sub_140fcc1a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_e8)), v1, 0);
    }
    local_ec = 0x7fe6283f;
    sub_140afa170(((struct s_140afa170_0 *)(local_a8)), &local_ec, 9, ((struct s_14048a690_39 *)(local_e8)), 0);
    sub_140afa120(a2->f0x9c_32, ((char *)((void *)a1)) + 584, ((struct s_14007cb10_16 *)(local_a8)));
    if (*(uint16_u *)&local_a8[130] != 0) {
        v2 = *(uint64_u *)&local_a8[120];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1417dfb60(struct class_14665cbc0 *a1, struct s_1417dfb60_1 *a2)
{
    struct s_1417dfb60_32 *v1;
    struct s_1417dfb60_33 *v2;
    struct s_1417dfb60_37 *v3;
    struct s_1417dfb60_38 *v4;
    struct s_1417dfb60_39 *v5;
    uint32_t v6, v7, v18;
    struct s_1417dfb60_34 *v8;
    uint8_t v9;
    struct s_1417dfb60_40 *v10;
    struct class_14665a2a0 *v11;
    struct s_1417dfb60_35 *v12;
    uint64_t v13, v14, v15, v16, v19, v24, v25;
    bool v17;
    void *v20, *v21, *v22;
    struct s_145224ba0_1 *v23;

    if (a1->f0x260_32 != 2) {
        a1->f0x258_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x260_32 = 2;
    a1->f0x25c_8 = a1->f0x25c_8 | 1;
    v1 = (struct s_1417dfb60_32 *)sub_1450e1520(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1417dfb60_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (struct s_1417dfb60_37 *)sub_1403c7fd0(v2->f0x18_32);
            if (v3 != NULL) {
                v4 = (struct s_1417dfb60_38 *)v3->f0x780_64;
                if (v4 != NULL) {
                    v5 = (struct s_1417dfb60_39 *)v4->f0x28_64;
                    if (v5 != NULL) {
                        v6 = v5->f0x4_32;
                        if (v6 != 1 && v6 != 7) {
                            sub_1404832b0(v4);
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x133_8 & 0x10) == 0) {
        if (a1->f0x1d0_16 == 0) {
            v7 = a2->f0x9c_32;
            if ((uint8_t)sub_144f8be40(v7, 1, 0) == 0) {
                v8 = (struct s_1417dfb60_34 *)sub_1409ebe80(v7);
                if (__builtin_expect(!!(v8 != NULL && (a1->f0xd0_32 & 0xfe000000) == 0x8000000), 0)) {
                    v9 = v8->f0xfa_8;
                    if (v9 <= 6 && ((uint32_t)98 >> ((uint32_t)v9 & 0x1f)) & 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 144))(v8, 1)   != 0) {
                            v10 = (struct s_1417dfb60_40 *)sub_144ef6280(a2->f0x9c_32);
                            if (v10 != NULL) {
                                v10->f0x4c_8 = v10->f0x4c_8 | 0x80;
                            }
                        }
                    }
                }
                v11 = (struct class_14665a2a0 *)sub_1417dfec0(500, 0xffffffff, -1.0f);
                v11->f0x20_8 = ((uint8_t)(a1->f0x130_32 >> 29) & 2) | (v11->f0x20_8 & 0xed) | 0x10;
                sub_1417880e0(a2, ((struct class_1466597a0 *)(v11)));
                v11->vt->vf0(v11, 1);
            }
        }
        sub_1417e00d0(a1, a2);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (__builtin_expect(!!(v13 == v16), 0)) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v21))->ctor(3, 3);
                v22 = ((char *)(v21)) + 197;
                *(uint8_t *)v22 = *(uint8_t *)v22 | 8;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
                if ((uint8_t)sub_1417dfe40(*(uint32_u *)(a1->f0x10_64 + 156), a2) == 0) goto L_b17;
                v23 = (struct s_145224ba0_1 *)sub_140fcc1a0(*(uint32_u *)(a1->f0x10_64 + 156));
                v24 = sub_144da28f0(a2->f0x9c_32);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1457c4220((uint8_t)v24, v23))), 1);
                goto L_b17;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
L_b17:
    v25 = a1->f0x130_64;
    if (__builtin_expect(!!((v25 >> 30) & 1), 0)) {
        a1->f0x130_64 = v25 & 0xffffffffbfffffff;
    }
    sub_1417dffc0(a2, ((char *)((void *)a1)) + 478, ((char *)((void *)a1)) + 480); return;
}

int32_t sub_1417dfe40(uint32_t a1, struct s_1417dfe40_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(sub_140fcc1a0(a1) != 0), 0)) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144e71070(v1) == 0) {
            return sub_1417dfe80(((struct class_1463e5de0 *)(a2->f0x20_64)), v1);
        }
    }
    return 0;
}

int8_t sub_1417dfe80(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1417dfe80_32 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_1417dfe80_32 *)sub_145161000(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v3)) + 840) & 0x10) != 0), 0)) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(((char *)(v3)) + 844) & 0x20) >> 5;
        }
    }
    return v2;
}

struct class_14665a2a0 *sub_1417dfec0(uint32_t a1, uint32_t a2, uint128_t a3)
{
    struct class_14665a2a0 *v1;

    v1 = (struct class_14665a2a0 *)sub_144f97130(200);
    v1->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->f0xbc_32 = 0;
    v1->vt = ((struct class_14665a2a0_vtbl *)((void *)&g_14665a2a0));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_1452398e0(((struct class_146659730 *)(v1)), a1, a2, a3, 0);
    return v1;
}

void sub_1417dffc0(struct s_1417dffc0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_6f;
    uint16_t local_6e;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (*(uint16_u *)a2 >= 2048) {
        v1 = (uint8_t)sub_1417e00a0(a1->f0x9c_32) != 0 ? (uint32_t)7 : 17;
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v2);
        local_6f = 0;
        sub_1417df0f0(((struct s_1400016d0_33 *)(a1)), ((struct s_1400044d0_16 *)(local_68)), ((struct s_14005d3e0_0 *)(local_58)), &local_6c, as_f32((uint32_t)v2) > 0.5f, ((uint64_t)(&local_6f)));
        ((void (*)(FD_ANYARGS))sub_140681290)(&local_6e, local_68, local_58, local_6c, (local_6f != 0 ? v1 : v1 + 32) | 0x80, 0x1ffff);
        *(uint16_u *)a2 = local_6e;
        *(uint32_u *)a3 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_1417e00a0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 41) & 8) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 181) & 8) >> 3;
    }
    return v2;
}

void sub_1417e00d0(struct class_14665cbc0 *a1, struct s_1417e00d0_1 *a2)
{
    struct s_1417e00d0_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_1417e00d0_34 *v7;
    uint32_t v8;
    struct s_1417e00d0_35 *v9;
    uint128_t v10;
    struct class_14665a240 *v11;
    uint8_t local_48[8];

    if (((uint32_t)a1->f0x130_16 & 0x202) != 0) {
        return;
    }
    if (a2->f0xe0_64 != 0) {
        return;
    }
    v1 = (struct s_1417e00d0_32 *)sub_1450f21c0(a2->f0x9c_32);
    if ((v1->f0x10_8 & 0x40) != 0) {
        v2 = v1->f0x4f0_32;
        v3 = *(uint32_u *)&g_149e408a4;
        v4 = *(uint32_u *)&g_149e408a0;
        v5 = (uint32_t)(v2 < v4 ? v4 : (v2 < v3 ? v2 : v3));
    } else {
        sub_1417e0260(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140001830_35 *)(local_48)));
        v6 = sub_1452f70d0(*(uint32_u *)local_48, *(uint32_u *)&local_48[4], 0, 0);
        v7 = (struct s_1417e00d0_34 *)sub_140fcc1a0(*(uint32_u *)(a1->f0x10_64 + 156));
        v8 = a2->f0x9c_32;
        v9 = (struct s_1417e00d0_35 *)sub_144db7b80(v8);
        if (v7 == NULL || v7->f0x30_8 != 3) {
            return;
        }
        if ((uint8_t)sub_144e238f0(v8) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140dbc1b0((uint32_t)v6, 0) != 0), 0)) {
            if (__builtin_expect(!!(v9 != NULL && (uint32_t)v6 != 7), 1)) {
                if ((v9->f0x14_32 & 0x80) != 0) {
                    return;
                }
            }
        } else if ((uint32_t)v6 != 7) {
            return;
        }
        v10 = sub_14503ff50(0.0, 1.0f);
        if (!(*(float_u *)&g_149e408a8 >= as_f32((uint32_t)v10))) {
            return;
        }
        v5 = (uint32_t)sub_140e4d270(*(uint32_u *)&g_149e408a0, *(uint32_u *)&g_149e408a4);
    }
    if (__builtin_expect(!!((int32_t)v5 >= 0), 1)) {
        v11 = (struct class_14665a240 *)sub_1417e1060(1000, v5);
        v11->f0x20_8 = ((uint8_t)(a1->f0x130_32 >> 29) & 2) | (v11->f0x20_8 & 0xfd);
        sub_1417880e0(a2, ((struct class_1466597a0 *)(v11)));
        v11->vt->vf0(v11, 1); return;
    }
    return;
}

void sub_1417e0260(uint32_t a1, struct s_1417e0260_1 *a2)
{
    struct s_1417e0260_32 *v1;

    v1 = (struct s_1417e0260_32 *)sub_141035530(a1);
    *(uint128_u *)a2 = *(uint128_u *)v1;
    a2->f0x10_64 = v1->f0x10_64;
    return;
}

void sub_1417e0290(struct class_14665cbc0 *a1, struct s_1417e0290_1 *a2)
{
    int64_t v1, v3;
    uint64_t v2;
    uint32_t v4;

    if ((uint32_t)sub_144e23940(a2->f0x9c_32) == 6) {
        if ((a1->f0x1dc_8 & 0x10) == 0) {
            sub_1417decc0(a2, 0);
            a1->f0x1dc_8 = a1->f0x1dc_8 | 0x10;
        }
    }
    v1 = a1->f0x130_64;
    if (((uint64_t)v1 >> 22) & 1) {
        v2 = 5;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            if ((uint8_t)sub_1417dee00(((struct class_1462e6510 *)(a1->f0x10_64)), v1) == 0) {
                sub_1417dfa90(a1, a2);
            } else {
                sub_1417e0370(a1);
            }
        }
        v3 = a1->f0x130_64;
        if (__builtin_expect(!!((int32_t)v3 < 0), 0)) {
            v2 = 1;
            sub_1417dedf0(a1, v2); return;
        }
        if ((uint8_t)sub_1417de650(((struct class_1462e6510 *)(a1->f0x10_64)), v3) != 0) {
            v2 = 4;
            sub_1417dedf0(a1, v2); return;
        }
        v4 = a2->f0x9c_32;
        if ((uint8_t)sub_1418c7bc0(v4) != 0) {
            sub_14020cea0(((void *)(sub_144da10f0(v4))), 2); return;
        }
        v2 = 1;
    }
    sub_1417dedf0(a1, v2); return;
}

void sub_1417e0370(struct class_14665cbc0 *a1)
{
    struct s_1417e0370_32 *v1;
    uint32_t v2, v4, v15, v16, v18, v22;
    struct s_1417e0370_33 *v3;
    struct s_1417e0370_34 *v5;
    void *v6, *v9, *v10, *v17;
    int16_t v7;
    uint64_t v8, v11, v12, v13, v14, v21, v23, v24;
    struct s_14011c8c0_0 *v19;
    uint128_t v20;
    struct s_1417e0370_37 *v25;
    uint8_t v26, v27;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_1417e0370_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1417e0370_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x237_8 = v3->f0x237_8 & 0xef;
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144e71070(v4) != 0) {
        return;
    }
    if (a1->f0x150_64 != 0) {
        v5 = (struct s_1417e0370_34 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 312)));
        if (v5 != NULL) {
            v6 = (void *)a1->f0x140_64;
            v7 = a1->f0x148_16;
            v8 = (uint64_t)v7 << 2;
            v9 = ((char *)(v6)) + v8;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v10 = v6;
            } else {
                v11 = v8 - 4;
                v12 = 0;
                for (;;) {
                    v10 = ((char *)(v6)) + v12;
                    if (*(uint32_u *)v10 == 176) break;
                    v12 = v12 + 4;
                    if (__builtin_expect(!!(v8 == v12), 1)) {
                        v10 = v9;
                        goto L_b11;
                    }
                }
                if (v11 != v12) {
                    v13 = (uint32_t)v7 << 2;
                    v14 = v12 + 4;
                    for (;;) {
                        v15 = *(uint32_u *)(((char *)(v6)) + v14);
                        if (v15 != 176) {
                            *(uint32_u *)v10 = v15;
                            v10 = ((char *)(v10)) + 4;
                        }
                        v14 = v14 + 4;
                        if (v13 == v14) break;
                    }
                }
            }
        L_b11:
            sub_141925800(((struct s_141089da0_0 *)(((char *)((void *)a1)) + 320)), v10, v9);
            sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), 176, a1->f0x150_64);
        }
    }
    sub_141fc7af0(v1, 6);
    v16 = v1->f0x9c_32;
    v17 = *(ptr_u *)(sub_144da10f0(v16) + 1616);
    if (sub_144eb7520(v17, 45, 3) == 0) {
        v18 = v16;
    } else {
        sub_141121d40(v17, 3);
        v18 = v1->f0x9c_32;
    }
    v19 = (struct s_14011c8c0_0 *)sub_144f20050(v18);
    if (v19 != NULL) {
        sub_1420691f0(v19);
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v20);
    if (as_f32((uint32_t)v20) > 0.0f) {
        v21 = sub_144e3fa30(v1->f0x9c_32);
        sub_14191d9b0(v1, 0.0, (uint8_t)v21);
    }
    v22 = v1->f0x9c_32;
    v23 = sub_144ef6280(v22);
    if (v23 != 0) {
        if ((*(uint8_t *)(v23 + 60) & 0x40) != 0 || (*(uint8_t *)(v23 + 200) & 0x40) != 0) {
            if ((*(uint8_t *)(sub_144e59150(v22) + 16) & 4) == 0) {
                if ((a1->f0x25d_8 & 8) == 0) {
                    sub_1414fd2d0(v1, sub_140fcc1a0(*(uint32_u *)(a1->f0x10_64 + 156)));
                    a1->f0x25d_8 = a1->f0x25d_8 | 8;
                }
            }
        }
    }
    v24 = a1->f0x130_64;
    if ((int16_t)v24 >= 0) {
        if (((uint8_t)v24 & 2) == 0) {
            v25 = (struct s_1417e0370_37 *)sub_144e59150(v1->f0x9c_32);
            if ((v25->f0x10_8 & 4) == 0) {
                v26 = a1->f0x25d_8;
                if ((v26 & 1) != 0) {
                    v27 = v26;
                } else {
                    a1->f0x25d_8 = v26 | 1;
                    sub_1414fcdd0(((struct class_1462e6510 *)(v1)));
                    v27 = a1->f0x25d_8;
                }
                if ((v27 & 8) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                    sub_1414fd2d0(v1, sub_140fcc1a0(*(uint32_u *)(a1->f0x10_64 + 156)));
                    a1->f0x25d_8 = a1->f0x25d_8 | 8;
                }
            }
        }
        sub_1414fd4c0(((struct class_1462e6510 *)(v1)));
        v24 = a1->f0x130_64;
        if ((int16_t)v24 >= 0) {
            v24 = v24 | 0x8000;
            a1->f0x130_64 = v24;
        }
    }
    if ((v24 >> 13) & 1) {
        if ((uint8_t)sub_1450b2720(v1->f0x9c_32) != 0) {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)v1;
            *(ptr_u *)&local_40[8] = (void *)sub_144668540;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            v24 = a1->f0x130_64;
        }
    }
    if (((uint8_t)v24 & 2) == 0) {
        a1->f0x130_64 = v24 | 2;
    }
    return;
}

int32_t sub_1417e0680(struct class_14665cbc0 *a1, struct s_1417e0680_1 *a2)
{
    struct s_1417e0680_32 *v1;
    uint32_t v2, v5, v10, v14, v23, v32, v33, v34, v36, v38, v41, v42, v43, v45, v47, v50, v51, v52, v54,
        v56, v59, v60, v61, v63, v65, v68, v69, v70, v72, v74, v86, v92, v94;
    uint64_t v3, v18, v19, v20, v21, v24, v28, v35, v37, v39, v44, v46, v48, v53, v55, v57, v62, v64,
        v66, v71, v73, v75, v77, v82, v83, v84, v93, v99;
    struct s_140f204e0_0 *v4;
    struct s_1417e0680_34 *v6;
    uint8_t v7, v30;
    bool v8, v22, v27, v40, v49, v58, v67, v76;
    struct s_1417e0680_35 *v9;
    struct s_1417e0680_36 *v11;
    struct s_1417e0680_37 *v12;
    void *v13, *v25, *v26, *v78, *v79, *v91;
    struct s_1417e0680_38 *v15;
    struct s_1403797b0_0 *v16;
    struct s_1417e0680_39 *v17;
    struct s_141154e20_0 *v29;
    struct s_1417e0680_43 *v31;
    struct s_1417e0680_40 *v80;
    int16_t v81, v90;
    struct s_1417e0680_33 *v85;
    struct s_1417e0680_41 *v87;
    int64_t v88;
    struct s_14542dfb0_0 *v89;
    struct s_140872830_3 *v95;
    struct s_1450cb0e0_0 *v96;
    struct s_1417e0680_42 *v97;
    struct s_1407d33b0_0 *v98;
    uint64_t local_1b8;
    uint64_t local_b8;
    uint8_t local_78[56];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1417e0680_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x56c_8 != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                v2 = 2;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    v3 = a1->f0x130_64;
    if (((uint32_t)v3 & 0x8800000) != 0) {
        a1->f0x130_64 = v3 & 0xfffffffff77fffff;
    }
    v4 = (struct s_140f204e0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v4 != NULL) {
        sub_140f204e0(v4);
    }
    if ((uint8_t)sub_141416f00(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_141416e90(a1);
    }
    sub_1421096a0(a1->f0x130_64, a1->f0x180_32, a2);
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_1418c7bc0(v5) != 0) {
        v6 = (struct s_1417e0680_34 *)sub_144dd7540(v5);
        v7 = 1;
        v8 = v6 == NULL;
        if (__builtin_expect(!!(v8), 1)) {
            v9 = NULL;
        } else {
            v9 = (struct s_1417e0680_35 *)v6->f0x898_64;
            if (((v9 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) == 0) {
                if ((uint8_t)sub_1408f0f80(v9, 0) != 0) {
                    v7 = 0;
                } else {
                    v10 = v6->f0x10_32;
                    if (!((v10 >> 26) & 1)) {
                        v6->f0x10_32 = v10 | 0x4000000;
                        if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                            ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 26);
                        }
                    }
                    v7 = 0;
                }
            } else {
                v9 = NULL;
            }
        }
        v11 = (struct s_1417e0680_36 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_1417e0680_37 *)sub_144e71260(v11->f0x1ea8_32, v11->f0x1eb0_64);
            if (!v8 && v12 != NULL) {
                v13 = (void *)v12->f0x20_64;
                if (v13 != NULL) {
                    if ((uint8_t)sub_145272f60(((char *)(v13)) + 24, 2, 1) != 0) {
                        if ((uint8_t)sub_140bd27a0(a2, v9, 0xed4a5ec0) != 0) {
                            v6->f0x553_8 = v6->f0x553_8 | 0x80;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v7 == 0 && (v6->f0x12_8 & 0x20) == 0 && v9->f0xfa_8 != 8), 0)) {
            v14 = v9->f0x9c_32;
            v15 = (struct s_1417e0680_38 *)sub_144eb3780(v14);
            if (((uint64_t)(sub_144eb37f0(((char *)((void *)v15)) + 64))) == (uint64_t)a2 && v15->f0x41_8 <= 1) {
                v16 = (struct s_1403797b0_0 *)sub_144fe39f0(v14);
                if (v16 != NULL) {
                    sub_1403797b0(v16);
                }
                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v18 = v17->f0x20_64;
                for (;;) {
                    if ((uint32_t)v18 == 0x1fffe) break;
                    v19 = (uint64_t)(uint32_t)v18 << 2;
                    v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                    v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                    v22 = v18 == v21;
                    if (v18 == v21) {
                        v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                        v24 = v17->f0x28_64 + v19;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                        v25 = (void *)v17->f0x0_64;
                        if (v25 == NULL) break;
                        v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                        if (v17->f0x18_64 != 0) {
                            sub_14004c030(v17, v26);
                        }
                        v27 = !((a1->f0x130_64 >> 34) & 1);
                        ((struct class_1466b3080 *)((struct class_1466b3080 *)v26))->ctor_2(((struct s_140001440_32 *)(sub_1414fc240(a2->f0x9c_32, 0))), v27);
                        local_1b8 = 0;
                        v28 = sub_1408a52a0(v9, &local_1b8);
                        v29 = (struct s_141154e20_0 *)local_1b8;
                        if (__builtin_expect(!!(((uint8_t)v28 & (v29 != NULL)) != 0), 0)) {
                            v30 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v26)) + 208) << 21) >> 21));
                            if (__builtin_expect(!!(v30 <= 3), 0)) {
                                switch ((uint64_t)v30) {
                                case 0:
                                    if ((uint8_t)sub_141154e20(v29, ((struct class_1466a9750 *)(v26))) != 0) goto L_b32;
                                    sub_1457d1960(((struct class_1466c1a00 *)(v26)));
                                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                    v32 = ((uint64_t)v26 - v31->f0x0_64) / v31->f0x8_32;
                                    v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                                    v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
                                    v35 = v31->f0x20_64;
                                    v36 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                                    v37 = v34 & 0x1ffff;
                                    v38 = v34 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v31->f0x28_64 + (v37 << 2)) = ((uint32_t)v35 & 0x1ffff) | v38;
                                        v39 = atomic_cas64((uint64_t)&v31->f0x20_64, v35, ((v35 & 0xffffffff00000000) + 0x100000000) | v37);
                                        v40 = v35 == v39;
                                        v35 = v40 ? v35 : v39;
                                        if (v40) goto L_b82;
                                    }
                                    break;
                                case 1:
                                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v29, v26) != 0) goto L_b32;
                                    sub_1457d1960(((struct class_1466c1a00 *)(v26)));
                                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                    v41 = ((uint64_t)v26 - v31->f0x0_64) / v31->f0x8_32;
                                    v42 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                                    v43 = v42 < 0xfffe0000 ? v42 + 0x20000 : (v41 & 0x1ffff) | 0x20000;
                                    v44 = v31->f0x20_64;
                                    v45 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                                    v46 = v43 & 0x1ffff;
                                    v47 = v43 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v31->f0x28_64 + (v46 << 2)) = ((uint32_t)v44 & 0x1ffff) | v47;
                                        v48 = atomic_cas64((uint64_t)&v31->f0x20_64, v44, ((v44 & 0xffffffff00000000) + 0x100000000) | v46);
                                        v49 = v44 == v48;
                                        v44 = v49 ? v44 : v48;
                                        if (v49) goto L_b82;
                                    }
                                    break;
                                case 2:
                                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v29, v26) != 0) goto L_b32;
                                    sub_1457d1960(((struct class_1466c1a00 *)(v26)));
                                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                    v50 = ((uint64_t)v26 - v31->f0x0_64) / v31->f0x8_32;
                                    v51 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
                                    v52 = v51 < 0xfffe0000 ? v51 + 0x20000 : (v50 & 0x1ffff) | 0x20000;
                                    v53 = v31->f0x20_64;
                                    v54 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                                    v55 = v52 & 0x1ffff;
                                    v56 = v52 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v31->f0x28_64 + (v55 << 2)) = ((uint32_t)v53 & 0x1ffff) | v56;
                                        v57 = atomic_cas64((uint64_t)&v31->f0x20_64, v53, ((v53 & 0xffffffff00000000) + 0x100000000) | v55);
                                        v58 = v53 == v57;
                                        v53 = v58 ? v53 : v57;
                                        if (v58) goto L_b82;
                                    }
                                    break;
                                case 3:
                                    if ((uint8_t)sub_141157e30(v29, ((struct class_1466a9750 *)(v26))) != 0) goto L_b32;
                                    sub_1457d1960(((struct class_1466c1a00 *)(v26)));
                                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                    v59 = ((uint64_t)v26 - v31->f0x0_64) / v31->f0x8_32;
                                    v60 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                                    v61 = v60 < 0xfffe0000 ? v60 + 0x20000 : (v59 & 0x1ffff) | 0x20000;
                                    v62 = v31->f0x20_64;
                                    v63 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                                    v64 = v61 & 0x1ffff;
                                    v65 = v61 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v31->f0x28_64 + (v64 << 2)) = ((uint32_t)v62 & 0x1ffff) | v65;
                                        v66 = atomic_cas64((uint64_t)&v31->f0x20_64, v62, ((v62 & 0xffffffff00000000) + 0x100000000) | v64);
                                        v67 = v62 == v66;
                                        v62 = v67 ? v62 : v66;
                                        if (v67) goto L_b82;
                                    }
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                        sub_1457d1960(((struct class_1466c1a00 *)(v26)));
                        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v68 = ((uint64_t)v26 - v31->f0x0_64) / v31->f0x8_32;
                        v69 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
                        v70 = v69 < 0xfffe0000 ? v69 + 0x20000 : (v68 & 0x1ffff) | 0x20000;
                        v71 = v31->f0x20_64;
                        v72 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        v73 = v70 & 0x1ffff;
                        v74 = v70 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v31->f0x28_64 + (v73 << 2)) = ((uint32_t)v71 & 0x1ffff) | v74;
                            v75 = atomic_cas64((uint64_t)&v31->f0x20_64, v71, ((v71 & 0xffffffff00000000) + 0x100000000) | v73);
                            v76 = v71 == v75;
                            if (v71 != v75) {
                                v71 = v76 ? v71 : v75;
                            } else {
                                break;
                            }
                        }
                    L_b82:
                        if (v31->f0x18_64 == 0) goto L_b32;
                        sub_140189080(v31, v26);
                        goto L_b32;
                    }
                    v18 = v22 ? v18 : v21;
                }
                __trap("bp");
            }
        }
    }
L_b32:
    v77 = a1->f0x10_64;
    v78 = ((char *)((void *)a1)) + 312;
    v79 = ((char *)((void *)a1)) + 256;
    if (a1->f0x150_64 != 0) {
        v80 = (struct s_1417e0680_40 *)sub_1453b9a20(((struct class_1466dff70 *)(v78)));
        if (v80 != NULL) {
            v81 = a1->f0x148_16;
            if (v81 != 0) {
                v82 = 0;
                do {
                    sub_1453b5fd0(v80->f0x1790_32, ((void *)(v80->f0x1798_64)), *(uint32_u *)(a1->f0x140_64 + (v82 << 2)), a1->f0x150_64);
                    v82 = v82 + 1;
                } while (v81 != v82);
            }
        }
    }
    a1->f0x148_16 = 0;
    a1->f0x158_64 = v77;
    a1->f0x150_64 = (uint64_t)v79;
    if (a1->f0x14a_16 == 0) {
        v83 = a1->f0x140_64;
        v84 = sub_144d9c140(4, 4);
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
        a1->f0x14a_16 = 1;
        a1->f0x140_64 = v84;
    }
    a1->f0x1dc_8 = a1->f0x1dc_8 & 0xef;
    v85 = (struct s_1417e0680_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1417dee00(v85, a1->f0x130_64) == 0) {
        if (__builtin_expect(!!(sub_145049640(a2->f0x9c_32) == 0), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 21, 1, 1, 1, 1, 5);
        }
        sub_144667820(a1, 1);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v86 = a2->f0x9c_32;
        if ((uint8_t)sub_1452cbad0(v86) == 0) {
            if ((uint8_t)sub_140e8d610(a2) == 0) {
                v87 = (struct s_1417e0680_41 *)sub_144ef6280(v86);
                if (v87 != NULL) {
                    v87->f0x31_8 = v87->f0x31_8 | 0x80;
                }
            }
        }
        if (__builtin_expect(!!((a1->f0x131_8 & 1) == 0 && a1->f0x238_8 == 0), 0)) {
            v88 = sub_145bb5520(a2);
            sub_144668ce0(a1, (uint32_t)v88);
            if (a1->f0x150_64 != 0) {
                v89 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v78)));
                if (v89 != NULL) {
                    v91 = (void *)a1->f0x140_64;
                    v90 = a1->f0x148_16;
                    a1->f0x148_16 = v90 + 1;
                    *(uint32_u *)(((char *)(v91)) + ((uint64_t)v90 << 2)) = 176;
                    sub_1453b9a10(v89, 176, a1->f0x150_64);
                }
            }
        }
        v92 = a2->f0x9c_32;
        v93 = sub_144f3aef0(v92);
        if (v93 == 0) {
            v94 = v92;
        } else {
            sub_145478af0(((void *)(v93 + 16)), 134, *(uint32_u *)&g_14abbef40);
            v94 = a2->f0x9c_32;
        }
        v95 = (struct s_140872830_3 *)sub_1414fc240(v94, 1);
        if (v95 != NULL) {
            sub_145aab8f0(a2, v95, 1, 0);
            ((struct class_146284830 *)((struct class_146284830 *)&local_1b8))->ctor(a2, v95);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_78)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_1b8)), ((struct s_140057960_0 *)(local_78)));
            local_1b8 = (uint64_t)&g_1467149b0;
            v96 = (struct s_1450cb0e0_0 *)local_b8;
            if (v96 != NULL) {
                sub_1450cb0e0(v96, &local_b8);
            }
            local_b8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_1b8))->dtor();
        }
    } else if ((uint8_t)sub_1417de440(v85->f0x9c_32) == 0) {
        sub_1446688f0(a1);
    } else {
        sub_1417e0370(a1);
    }
    v97 = (struct s_1417e0680_42 *)sub_145049640(a2->f0x9c_32);
    if (v97 != NULL) {
        v97->f0x18_8 = v97->f0x18_8 & 0xfe;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(&local_1b8)), a2);
    v98 = (struct s_1407d33b0_0 *)sub_1404df9f0(((struct s_140d885d0_0 *)(&local_1b8)));
    if (v98 != NULL) {
        sub_1407d33a0(v98);
    }
    v99 = sub_144ef6280(a2->f0x9c_32);
    if (v99 != 0) {
        if ((*(uint8_t *)(v99 + 147) & 0x20) == 0 && (*(uint8_t *)(v99 + 287) & 0x20) == 0) {
            sub_140d303a0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(&local_1b8)));
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

struct class_14665a240 *sub_1417e1060(uint32_t a1, uint32_t a2)
{
    struct class_14665a240 *v1;

    v1 = (struct class_14665a240 *)sub_144f97130(216);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0x20_8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->f0xbc_32 = 0;
    v1->vt = ((struct class_14665a240_vtbl *)((void *)&g_14665a240));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    v1->f0x14_32 = a1;
    v1->f0x18_32 = a2;
    sub_145239920(v1, -1.0f);
    v1->f0x20_8 = v1->f0x20_8 & 0xfe;
    return v1;
}

void sub_1417e1150(struct s_1417e1150_0 *a1)
{
    uint32_t v1, v3;
    struct s_1417e1150_32 *v2;
    void *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417e1150_32 *)sub_144f12500(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = v1;
    } else {
        v4 = (void *)v2->f0x30_64;
        if (v4 != NULL) {
            sub_14582df00(((struct s_142694840_34 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25) << 3) + 160))));
            v3 = a1->f0x9c_32;
        } else {
            v3 = v1;
        }
    }
    if ((uint8_t)sub_14501d380(v3) != 0) {
        if (((uint8_t)sub_144e68830(v3) & 2) == 0) {
            sub_141fa70f0(a1); return;
        }
    }
    return;
}

void sub_1417e11d0(struct class_14665cbc0 *a1, struct s_1417e11d0_1 *a2)
{
    struct s_1417e11d0_32 *v1;
    void *v2;

    a1->f0x258_32 = 0;
    a1->f0x260_32 = 3;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    a1->f0x25c_8 = a1->f0x25c_8 | 1;
    sub_1446685b0(a2);
    if ((uint8_t)sub_145e6b800(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
        sub_144668650(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_1417dee00(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x130_64) == 0), 0)) {
        sub_145e6b880(a1);
    }
    v1 = (struct s_1417e11d0_32 *)sub_144f12500(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            sub_140c608b0(((struct s_140c608b0_0 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25) << 3) + 160)))); return;
        }
    }
    return;
}
