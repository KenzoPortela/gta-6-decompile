#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_140372780.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/task/ai_140548f00.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/task/ai_14166ae70.h"
#include "americas/src/sub_story/game/task/ai_1416708e0.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/task/ai_143d4b390.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/task/ai_14556dc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfa70.h"

int32_t class_1466c0cb0::vf27(uint32_t a2, uint64_t a3)
{
    struct s_141860b30_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v11, v12;
    uint8_t v3, v15, v16;
    uint64_t v4;
    struct s_141860b30_33 *v6;
    struct s_141860b30_34 *v8;
    void *v13, *v14;

    v1 = (struct s_141860b30_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = this->f0xd0_32 & 0x1fc0000;
    if (v2 == 0x280000) {
        v3 = this->f0x27c_8;
        v4 = a3;
    } else {
        this->f0x27a_8 = this->f0x27a_8 & 0xbf;
        v5 = v1->f0x9c_32;
        v6 = (struct s_141860b30_33 *)sub_144eb34d0(v5);
        if (v6 == NULL) {
            v4 = a3;
        } else {
            v7 = v6->f0x118_32;
            if (v7 == 0x1ffff) {
                v4 = a3;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if (!((v7 ^ v10) > 0x1ffff)) {
                    v11 = v8->f0x30_32;
                    v12 = v10 & v11;
                    if (v12 != v11) {
                        v6 = (struct s_141860b30_33 *)(uint64_t)v9;
                        v4 = v12;
                    } else {
                        v13 = (void *)v8->f0x0_64;
                        if (v13 == NULL) {
                            v6 = (struct s_141860b30_33 *)(uint64_t)v9;
                            v4 = v12;
                        } else {
                            v14 = ((char *)(v13)) + v9 * v8->f0x8_32;
                            v6 = (struct s_141860b30_33 *)sub_141860ff0(this->f0x3fc_32, v5, ((struct s_140001550_33 *)(v14)));
                            if ((uint8_t)(uint64_t)v6 != 0) {
                                ((void (*)(FD_ANYARGS))sub_1449aab60)(this, v1, v14,   &v6);
                                v4 = __clobbered_r8;
                            } else {
                                v4 = __clobbered_r8;
                            }
                        }
                    }
                } else {
                    v6 = (struct s_141860b30_33 *)(uint64_t)v9;
                    v4 = v10;
                }
            }
        }
        v15 = this->f0x27c_8;
        if ((v15 & 4) != 0) {
            sub_1449aadb0(this, v1);
            v16 = this->f0x27c_8 & 0xfb;
            this->f0x27c_8 = v16;
            v3 = v16;
            v4 = __clobbered_r8;
        } else {
            v3 = v15;
        }
    }
    if ((v3 & 1) != 0) {
        this->f0x27c_8 = v3 & 0xfe;
        if ((this->f0xd0_32 & 0x1fc0000) != 0x280000) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 10);
            return 0;
        }
    }
    if ((int32_t)a2 < 0) {
        if (__builtin_expect(!!(((uint32_t)a3 & 0xfffffffd) != 0), 1)) {
            return 0;
        }
    } else {
        if (a2 > 11) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_141865300(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141865e50(this, v1);
            return 0;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_141861140(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1457cf180(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457cf170(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 2) {
                sub_1449ab6d0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 1), 0)) {
                return 0;
            }
            sub_1449aae70(this, v1);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_141864720(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1457cf1b0(v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457cfa70(this, v1, v4);
            return 0;
        case 4:
            if ((uint32_t)a3 == 2) {
                sub_1449abfe0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_1449ab920(this, v1);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449ab700(this, v1);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_1449ac2f0(v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1449ac1e0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449ac010(this, v1);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1449ac700(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449ac300(this, v1);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1449ac910(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449ac850(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 1) {
                return sub_141861c40(this, v1);
            }
            if ((uint32_t)a3 == 2) {
                sub_1457cf210(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457cf290(this, v1);
            return 0;
        case 9:
            if ((uint32_t)a3 == 2) {
                sub_1449ace70(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_1449acb80(this, v1);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449ac960(this, v1);
            return 0;
        case 10:
            if ((uint32_t)a3 == 1) {
                return sub_1457cf650(this, v1);
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_1457cf380(v1->f0x9c_32);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457cf320(this, v1->f0xfa_8);
            return 0;
        case 11:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1449acee0(v1->f0x9c_32);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141860ff0(uint32_t a1, uint32_t a2, struct s_141860ff0_2 *a3)
{
    uint64_t v1, v2, v5, v12;
    uint32_t v3, v6, v9;
    void *v4;
    struct s_141860ff0_34 *v7;
    struct s_141860ff0_32 *v8;
    bool v10;
    struct s_141860ff0_33 *v11;

    v1 = a1;
    v2 = ((uint64_t)(sub_144eb3550(a2)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = a3->f0x4_32;
    if (v3 != 4) {
        if (v3 != 64 && v3 != 2) {
            return 0;
        }
        v4 = (void *)(v2 + 128);
        v5 = sub_144eb3520(v4, 1);
        v6 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v5 > 5000) {
            return v6;
        }
        if ((uint32_t)sub_144eb3520(v4, 3) > 0x2710) {
            return v6;
        }
        v7 = (struct s_141860ff0_34 *)sub_144db7a10(a2);
        if (v7 != NULL) {
            if (as_f32((uint32_t)sub_1454155b0(v7->f0x33a_16)) > 2.0f) {
                return v6;
            }
        }
    } else {
        v8 = (struct s_141860ff0_32 *)sub_144eb3640(a2);
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            return 0;
        }
        v9 = (uint8_t)sub_144e24590(a2) != 0 ? (uint32_t)2000 : 3000;
        v10 = !(0.1f > v8->f0x3e0c_f32);
        v11 = (struct s_141860ff0_33 *)sub_144dc3fb0(v8->f0x3e04_32);
        if (__builtin_expect(!!(((v11 == NULL) | v10) == 0), 1)) {
            if (v11->f0x30_8 == 3) {
                v9 = (uint8_t)sub_144e24590(a2) != 0 ? (uint32_t)2700 : 5000;
            }
            v12 = sub_144eb3520(((void *)(v2 + 128)), 1);
        } else {
            if (a1 == 0) {
                return 0;
            }
            v12 = *(uint32_u *)&g_14abbef40 - a1;
        }
        if ((uint32_t)v12 > v9) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_141861140(struct class_1466c0cb0 *a1, struct s_141861140_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v11, v14, v24, v25, v27, v28, v30, v31;
    float v7, v8, v32, v33;
    struct s_1452dfc40_1 *v9;
    uint32_t v10, v13, v16, v17, v19, v20, v21;
    struct s_141861140_33 *v12;
    struct s_141861140_34 *v15;
    struct s_141861140_35 *v18;
    void *v22, *v34;
    uint64_t v23, v26;
    bool v29;
    uint8_t v35;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[161];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418625d0(a2->f0x9c_32, 1);
    if (a1->f0x26c_32 == 0) {
        if (a1->f0x400_8 == 255) {
            if ((uint8_t)sub_1418656d0(a1, a2, 1, 1) == 0) {
                sub_144ecf9b0();
                return;
            }
        }
        if ((uint8_t)sub_141864880(a1, 1) == 0) {
            sub_144ecf9b0();
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x27d_8 == 0), 0)) {
        v1 = *(uint128_t *)(a1->f0x260_64 + 16);
        VCALL(a2, 138)(a2, &local_1b8, 0);
        v2 = v_fsub32x4(v1, local_1b8);
        VCALL(a2, 142)(a2, &local_1c8, 0);
        v3 = v_shuffle32x4(v_fmul32x4(v2, local_1c8), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        VCALL(a2, 138)(a2, &local_228, 0);
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            a1->f0x27d_8 = 1;
        } else {
            v5 = v_fsub32x4(v1, local_228);
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (0.75f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)))) {
                a1->f0x27d_8 = 1;
            } else {
                v9 = (struct s_1452dfc40_1 *)sub_141861670(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    ((struct class_146714218 *)((struct class_146714218 *)local_1a8))->ctor();
                    v10 = a1->f0x140_32;
                    if (*(uint32_u *)&local_1a8[64] != v10) {
                        *(uint32_u *)&local_1a8[64] = v10;
                    }
                    *(uint32_u *)&local_1a8[92] = 0;
                    if (__builtin_expect(!!(*(uint8_t *)&local_1a8[160] != 0), 0)) {
                        *(uint8_t *)&local_1a8[160] = 0;
                    }
                    local_1d8 = v1;
                    sub_1452fe1a0(local_1a8, &local_1d8);
                    v9 = (struct s_1452dfc40_1 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1a8)), 1);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v9, 0);
                    if (v9 == NULL) goto L_b2;
                }
                ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v11);
                sub_1453e5ef0(v9, v11);
            }
        }
    }
L_b2:
    sub_1418616a0(a1, a2, 3.4028235e38f);
    if (a1->f0x27d_8 != 1) {
        sub_144ecf9b0();
        return;
    }
    v12 = (struct s_141861140_33 *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(a2->f0x9c_32) + 120))), 472);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        ((struct class_146714218 *)((struct class_146714218 *)local_1a8))->ctor();
        v13 = a1->f0x140_32;
        if (*(uint32_u *)&local_1a8[64] != v13) {
            *(uint32_u *)&local_1a8[64] = v13;
        }
        *(uint32_u *)&local_1a8[92] = *(uint32_u *)(g_146183300 + ((uint64_t)((uint8_t)(a2->f0xfa_8 - 7) < 2) << 2));
        local_1e8 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
        sub_1452fe1a0(local_1a8, &local_1e8);
        v12 = (struct s_141861140_33 *)sub_1418651b0(a1, ((struct s_140fdecc0_1 *)(local_1a8)), 1, 1);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v14);
    sub_1453e5ef0(v12, v14);
    v15 = (struct s_141861140_34 *)sub_144eb34d0(a2->f0x9c_32);
    if (v15 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v16 = v15->f0x118_32;
    if (v16 == 0x1ffff) {
        v17 = 10;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((v16 ^ v20) > 0x1ffff || (v21 = v18->f0x30_32, (v20 & v21) != v21)) {
            v17 = 10;
        } else {
            v22 = (void *)v18->f0x0_64;
            if (v22 == NULL) {
                v17 = 10;
            } else {
                v23 = v19 * v18->f0x8_32;
                local_1f8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1418628d0(a1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a2->f0xfa_8 - 9) < 254), ((uint64_t)(&local_1f8))) != 0), 0)) {
                    v17 = 3;
                } else {
                    v24 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
                    VCALL(a2, 138)(a2, &local_208, 0);
                    v25 = v_fsub32x4(v24, local_208);
                    v26 = sub_1418618a0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                    VCALL(a2, 142)(a2, &local_218, 0);
                    v27 = v_shuffle32x4(v_fmul32x4(v25, local_218), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                    v33 = as_f32(rsqrtss(as_u32(v32)));
                    v34 = ((char *)(v22)) + v23;
                    v35 = *(float_u *)(((char *)(v34)) + 212) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32)));
                    if (__builtin_expect(!!((uint8_t)v26 == 0 && (v29 & v35) == 0 && v12->f0x230_8 == 0), 1)) {
                        sub_144ecf9b0();
                        return;
                    }
                    if ((uint8_t)sub_1457cf410(a1, a2, *(uint32_u *)(((char *)(v34)) + 4)) != 0) {
                        a1->f0x3f4_32 = 0;
                        v17 = 4;
                    } else {
                        v17 = 10;
                    }
                }
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v17);
    sub_144ecf9b0();
    return;
}

void *sub_141861670(struct s_1402f2ca0_0 *a1, uint32_t a2)
{
    struct s_1402f2ca0_0 *v1;

    v1 = a2 == 0 ? NULL : a1;
    return (uint8_t)sub_1402f2ca0(v1) == 0 ? NULL : (void *)v1;
}

void sub_1418616a0(struct class_1466c0cb0 *a1, struct s_1418616a0_1 *a2, float a3)
{
    uint32_t v1, v4, v6, v7, v8;
    struct s_1418616a0_32 *v2;
    struct s_1418616a0_33 *v3;
    struct s_1418616a0_34 *v5;
    void *v9, *v17;
    uint64_t v10;
    uint128_t v11, v12, v13, v14, v20, v21;
    float v15, v16, v19, v22, v23;
    bool v18;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint128_t local_58;

    if (a1->f0x26c_32 == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1418616a0_32 *)sub_144dc4490(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1418616a0_33 *)sub_144eb34d0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x118_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff) {
        return;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v6 * v5->f0x8_32;
    VCALL(a2, 138)(a2, &local_58, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
    if (a1->f0x27d_8 != 1) {
        v11 = *(uint128_t *)(((char *)(v9)) + v10 + 48);
    } else {
        v11 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
        v12 = v_fsub32x4(v11, local_58);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = ((char *)(v9)) + v10;
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) > *(float_u *)(((char *)(v17)) + 212)) {
            v11 = *(uint128_t *)(((char *)(v17)) + 240);
        }
    }
    v18 = f32_unordered(a3, 3.4028235e38f);
    if (f32_lessgreater(a3, 3.4028235e38f) || v18) {
        v19 = a3;
    } else {
        v20 = v_fsub32x4(local_58, v11);
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
    }
    sub_144fe3300(a2, &local_5c, local_60);
    v2->f0x3eb8_f32 = f32_max_x86(as_f32(local_5c) + 0.25f, v19);
    return;
}

int8_t sub_1418618a0(struct s_1418618a0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1452eb880_0 *v1;
    uint32_t v2;
    uint64_t v3, v8, v11, v14, v17, v29;
    struct s_1418618a0_36 *v4;
    uint8_t v5;
    bool v6;
    struct s_1418618a0_32 *v7;
    struct s_1418618a0_33 *v9;
    struct s_1418618a0_34 *v10;
    struct s_1418618a0_35 *v12;
    struct s_1418618a0_37 *v13;
    struct s_1418618a0_38 *v15;
    struct s_1418618a0_39 *v16;
    struct s_1418618a0_40 *v18;
    struct s_14553f3e0_0 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_14553f3e0_0 *v30;
    uint64_t local_6d0;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[280];
    uint64_t local_548;

    v1 = (struct s_1452eb880_0 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_548)), a1);
    if (local_548 == 0) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_678)));
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_548)), ((struct s_1404610f0_1 *)(local_678)), 0);
    }
    v2 = *(uint32_u *)&local_678[276];
    if (((v2 != 0) & (*(uint32_u *)&local_678[272] != 0)) == 1) {
        if (sub_14507deb0(v2) != 0) {
            v3 = sub_140acc9a0(((struct s_140acc9a0_0 *)(local_678)));
            v4 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14a9b33c0));
            v5 = 1;
            if (v3 == v4->f0x2f0_64) {
                return v5;
            }
            if (v3 == v4->f0x2f8_64) {
                return v5;
            }
        }
    }
    v6 = (uint8_t)a2 == 0;
    if (!v6) {
        v7 = (struct s_1418618a0_32 *)sub_1452eb880(v1, 30);
        if (v7 != NULL) {
            v8 = v7->f0x128_64;
            v9 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14a9b33c0));
            v5 = 1;
            if (v8 == v9->f0x2f0_64 || v8 == v9->f0x2f8_64) {
                return v5;
            }
        }
        v10 = (struct s_1418618a0_34 *)sub_1452eb880(v1, 31);
        if (v10 != NULL) {
            v11 = v10->f0x128_64;
            v12 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14a9b33c0));
            v5 = 1;
            if (v11 == v12->f0x2f0_64 || v11 == v12->f0x2f8_64) {
                return v5;
            }
        }
    }
    if (a3 != 0) {
        v13 = (struct s_1418618a0_37 *)sub_1452eb880(v1, 32);
        if (v13 != NULL) {
            v14 = v13->f0x128_64;
            v15 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14a9b33c0));
            v5 = 1;
            if (v14 == v15->f0x2f0_64 || v14 == v15->f0x2f8_64) {
                return v5;
            }
        }
        v16 = (struct s_1418618a0_39 *)sub_1452eb880(v1, 33);
        if (v16 != NULL) {
            v17 = v16->f0x128_64;
            v18 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14a9b33c0));
            v5 = 1;
            if (v17 == v18->f0x2f0_64) {
                return v5;
            }
            if (v17 == v18->f0x2f8_64) {
                return v5;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 7) >= 2), 0)) {
        return 0;
    }
    local_6d0 = (uint64_t)a1;
    if (!v6) {
        v19 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 30);
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v19 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 31);
            if (v19 == NULL) goto L_b32;
        }
        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v19, &local_6c8,   &v20);
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v22 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.8f);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
        v28 = v_fmuladd32x4(v_shuffle32x4(v27, 0xbf800000, 0, 1, 4, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_6c8);
        local_698 = v28;
        local_688 = v_fmuladd32x4(v27, u128(0x3e8000003e800000, 0x3e8000003e800000), v28);
        v29 = sub_1449ad750(&local_6d0, &local_698, &local_688);
        if (__builtin_expect(!!((uint8_t)v29 != 0), 1)) {
            return 1;
        }
    }
L_b32:
    if (a3 == 0) {
        return 0;
    }
    v30 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 32);
    if (__builtin_expect(!!(v30 == NULL), 0)) {
        v30 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 33);
        if (v30 == NULL) {
            return 0;
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v30, &local_6c8,   &v31);
    v32 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v33 = (uint128_t)as_u32(as_f32((uint32_t)v31) * 0.8f);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v32);
    v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, 0x3f800000, 0, 1, 4, 3)), v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_6c8);
    local_6b8 = v39;
    local_6a8 = v_fmuladd32x4(v38, u128(0xbe800000be800000, 0xbe800000be800000), v39);
    v29 = sub_1449ad750(&local_6d0, &local_6b8, &local_6a8);
    if ((uint8_t)v29 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_141861c40(struct class_1466c0cb0 *a1, struct s_141861c40_1 *a2)
{
    struct s_141861c40_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v16, v17, v66;
    struct s_141861c40_33 *v3;
    void *v7, *v23, *v47, *v61;
    uint128_t v9, v10, v15, v19, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39,
        v40, v41, v42, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v62, v63, v65;
    int8_t v11, v21, v43, v44, v46, v58;
    struct s_141861c40_34 *v12;
    struct s_141861c40_35 *v13;
    bool v14, v18, v20;
    uint64_t v24, v45, v48;
    float v37, v38;
    struct s_141861c40_37 *v64;
    uint8_t local_28a;
    uint8_t local_289;
    uint128_t local_288;
    uint128_t local_278;
    uint64_t local_260;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint64_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[216];

    sub_1418625d0(a2->f0x9c_32, 1);
    v1 = (struct s_141861c40_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x118_32;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return 1;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return 1;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 1;
    }
    v8 = *(uint32_u *)sub_14120ab50(*(uint32_u *)(((char *)(v7)) + v4 * v3->f0x8_32 + 24));
    sub_140950650(v8, &local_1c8);
    VCALL(a2, 142)(a2, &local_1d8, 0);
    v9 = v_shuffle32x4(v_fmul32x4(local_1d8, local_1c8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    if (a1->f0x26c_32 == 0) {
        if (a1->f0x400_8 == 255) {
            if (__builtin_expect(!!((uint8_t)sub_1418656d0(a1, a2, 0, v11 != 0) == 0), 1)) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_141864880(a1, 0) == 0), 0)) {
            return 0;
        }
    }
    v12 = (struct s_141861c40_34 *)sub_144fe39f0(a2->f0x9c_32);
    v13 = (struct s_141861c40_35 *)sub_1408a3b20(((struct class_146628a10 *)(v12->f0x78_64)), 472);
    v14 = v13 == NULL;
    if (v14) {
        if (a1->f0x278_8 == 0) {
            ((struct class_146714218 *)((struct class_146714218 *)local_1b8))->ctor();
            ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v15);
            *(uint32_u *)&local_1b8[212] = v15;
            v16 = a1->f0x140_32;
            v17 = v11 != 0 ? v16 : v16 | 0x400;
            if (*(uint32_u *)&local_1b8[64] != v17) {
                *(uint32_u *)&local_1b8[64] = v17;
            }
            *(uint32_u *)&local_1b8[92] = 0x3f400000;
            v18 = v11 == 0;
            local_1e8 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
            sub_1452fe1a0(local_1b8, &local_1e8);
            sub_1418651b0(a1, ((struct s_140fdecc0_1 *)(local_1b8)), v18, 1);
            return 0;
        }
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v19);
        sub_1453e5ef0(v13, v19);
    }
    if ((uint8_t)sub_141862f30(a1->f0x3ec_32, a2) != 0) {
        sub_1449ae2a0(a2);
    }
    v20 = v11 == 0;
    v21 = (uint8_t)sub_141862500(a2, 0);
    if (__builtin_expect(!!(((v21 ^ 1) | v20) == 0), 0)) {
        if (__builtin_expect(!!(sub_144eb7510(((struct class_146628a10 *)(v12->f0x78_64)), 462) != 0), 0)) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            return 1;
        }
    } else if (v11 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141862500(a2, 1) != 0), 0)) {
            VCALL(a2, 142)(a2, &local_1f8, 0);
            v22 = v_fmul32x4((uint128_t)local_1f8, (uint128_t)a1->f0x310_64);
            if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.9396f) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                return 1;
            }
        }
    }
    VCALL(a2, 138)(a2, &local_278, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
    VCALL(a2, 142)(a2, &local_288, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
    v23 = (void *)a1->f0x260_64;
    v24 = (uint64_t)(a1->f0x25c_32 - 2) << 4;
    v25 = *(uint128_t *)(((char *)(v23)) + v24);
    v26 = v_fsub32x4(v25, local_278);
    v27 = v_fsub32x4(*(uint128_t *)(((char *)(v23)) + 48), v25);
    v28 = v_fmul32x4(v27, v27);
    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = rsqrtps(v30);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    v33 = v_fmul32x4(v26, v26);
    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = rsqrtps(v35);
    v37 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35)));
    if (-1e-6f >= as_f32((uint32_t)v32)) {
        v38 = (as_f32((uint32_t)v32) - v37) / as_f32((uint32_t)v32);
        v39 = insert128(0x3e800000, as_u32(f32_fma(f32_min_x86(1.0f, v38), 0.25f, 0.25f)), 0, 32);
        v40 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        v41 = insert128(v32, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32);
    } else {
        v39 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        v40 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v41 = (uint32_t)-(int32_t)(0.0f <= v37);
    }
    if (__builtin_expect(!!(a1->f0x278_8 == 0), 0)) {
        v42 = (uint32_t)v_select32x4(v41, v40, v39);
        local_208 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        if ((uint8_t)sub_1418628d0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((a2->f0xe8_32 & 0x380000) == 0x180000), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a2->f0xfa_8 - 9) < 254), ((uint64_t)(&local_208))) != 0) {
            v43 = 1;
        } else if ((a1->f0x27a_8 & 4) == 0) {
            v43 = 0;
        } else {
            if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v12->f0x90_64)), 556) != 0) {
                return 0;
            }
            local_289 = 0;
            local_28a = 0;
            sub_141863ba0(a1, a2, &local_289, ((uint64_t)(&local_28a)));
            v44 = local_289;
            v43 = v44;
            if (__builtin_expect(!!(v44 == 1), 1)) {
                if (local_28a == 1) {
                    if ((uint8_t)sub_1449acf60(a1, a2) != 0) {
                        *(uint64_u *)local_1b8 = 0xfa00000001;
                        *(uint8_t *)&local_1b8[8] = 0;
                        local_260 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_1b8)), 0)));
                        sub_140379840(a2, &local_260);
                        *(uint32_u *)(local_260 + 640) = 0x3f800000;
                        if (a1->f0x3fc_32 != 0) {
                            return 0;
                        }
                        a1->f0x3fc_32 = *(uint32_u *)&g_14abbef40;
                        return 0;
                    }
                }
                if ((a1->f0xd0_32 & 0xfe000000) == 0x6000000) goto L_b40;
            }
        }
        a1->f0x3fc_32 = 0;
        v24 = a1->f0x10_64;
        if (v24 != 0) {
            v45 = sub_144e24590(*(uint32_u *)(v24 + 156));
            v46 = (uint8_t)v45 & v43;
            if (v46 == 1) {
                if ((v12->f0x60_8 & 8) != 0) {
                    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                    return 1;
                }
                v24 = sub_144e24670(a2->f0x9c_32);
                if (v24 != 0) {
                    v47 = (void *)(v24 + 7428);
                    local_248 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_248, &local_218);
                    local_258 = local_218;
                    v48 = sub_1402f8280(((struct s_1402f4050_0 *)(v47)), &local_258);
                    if ((uint8_t)v48 == 0) {
                        v24 = v48;
                    } else {
                        v49 = *(uint128_u *)sub_140a71560(*(uint32_u *)(v24 + 7432));
                        v50 = v_fsub32x4(v49, *(uint128_u *)sub_140a71560(*(uint32_u *)v47));
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = rsqrtps(v53);
                        v55 = v_fmul32x4(v54, v54);
                        VCALL(a2, 142)(a2, &local_228, 0, v55,   &v24);
                        v56 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v55, v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), local_228), 0, 0, 1, 2, 7);
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x3f35c28f3f35c28f, 0x3f35c28f3f35c28f), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                            return 1;
                        }
                    }
                }
            } else {
                v24 = (v45 & 0xffffffffffffff00) | v46;
            }
        }
        if (v43 != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            return 0;
        }
    }
    if (v14) {
        v58 = 1;
    } else {
        v58 = v13->f0x230_8;
    }
    v59 = v_shuffle32x4(v_fmul32x4(v26, local_288), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && v58 == 0 && (a1->f0x278_8 & 1) == 0), 1)) {
        return 0;
    }
    a1->f0x278_8 = 1;
    v61 = ((char *)((void *)a1)) + 528;
    v62 = v_fsub32x4(local_278, *(uint128_u *)v61);
    v63 = v_fmul32x4(v62, v62);
    if (__builtin_expect(!!((~v21 & !(100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))) != 0), 0)) {
        sub_1449ae730(a1, a2);
        v64 = (struct s_141861c40_37 *)sub_141861670(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (__builtin_expect(!!(v64 != NULL), 1)) {
            if (v64->f0x230_8 != 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                return 1;
            }
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 515) == 0) {
                return 0;
            }
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            return 1;
        }
        ((struct class_146714218 *)((struct class_146714218 *)local_1b8))->ctor();
        ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v65);
        *(uint32_u *)&local_1b8[212] = v65;
        v66 = a1->f0x140_32;
        if (*(uint32_u *)&local_1b8[64] != v66) {
            *(uint32_u *)&local_1b8[64] = v66;
        }
        *(uint32_u *)&local_1b8[92] = 0x3f000000;
        local_238 = *(uint128_t *)v61;
        sub_1452fe1a0(local_1b8, &local_238);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1b8)), 1))), 0);
        if ((a1->f0x27a_8 & 4) == 0) {
            return 0;
        }
        sub_1457cf1c0(a2);
        a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
        return 0;
    }
L_b40:
    if ((a1->f0x27a_8 & 4) == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return 1;
    }
    sub_1457cf1c0(a2);
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    return 1;
}

int8_t sub_141862500(struct s_141862500_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[104];

    if (a2 != 0) {
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_78)));
        VCALL(a1, 138)(a1, &local_98, 0);
    } else {
        v1 = sub_144e24670(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 4288);
            v3 = sub_14522b240(v2, 0, 0.0f);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_78)));
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, &local_98);
    }
    *(uint128_t *)local_78 = local_98;
    *(uint32_u *)&local_78[16] = 0x41a00000;
    *(uint32_u *)&local_78[100] = 0x40a00000;
    *(uint32_u *)&local_78[52] = 9983;
    v4 = sub_14014cec0(((struct s_14014cef0_0 *)(local_78)));
    return (0.0f > *(float_u *)&local_78[96]) & (uint8_t)v4;
}

void sub_1418625d0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144dc4490(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = v1 + 0x3d38;
    if (a2 == 0) {
        sub_14000a670(((void *)(v2)), 7, 5);
        sub_14000a670(((void *)(v2)), 5, 5);
        sub_14000a670(((void *)(v2)), 3, 5);
        sub_14000a670(((void *)(v2)), 1, 5);
        sub_14000a670(((void *)(v2)), 2, 5);
        sub_14000a670(((void *)(v2)), 4, 5);
        sub_14000a670(((void *)(v2)), 6, 5); return;
    }
    sub_140bca730(((void *)(v2)), 7, 5, 0);
    sub_140bca730(((void *)(v2)), 5, 5, 0);
    sub_140bca730(((void *)(v2)), 3, 5, 0);
    sub_140bca730(((void *)(v2)), 1, 5, 0);
    sub_140bca730(((void *)(v2)), 6, 5, 0);
    sub_140bca730(((void *)(v2)), 2, 5, 1);
    sub_140bca730(((void *)(v2)), 4, 5, 1); return;
}

uint128_t sub_141862720(struct class_1466c0cb0 *a1, struct s_141862720_1 *a2)
{
    uint64_t rbx;
    uint128_t v1, v2, v9, v12;
    float v3, v4, v5, v7, v11;
    struct s_141862720_32 *v6;
    uint32_t v8, v10;
    uint64_t v13;
    uint8_t local_58[24];

    if (__builtin_expect(!!((a1->f0x27a_8 & 8) != 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3) >= 0xfffffffe), 0)) {
            if (a1->f0x26c_32 == 0) {
                v2 = sub_1449adef0(a1, a2);
                if (__builtin_expect(!!(a1->f0x3c0_8 == 0), 0)) {
                    if ((uint8_t)sub_1449adfc0(a1, a2, __noarg)   != 0) {
                        v3 = 0.0f;
                    } else {
                        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
                        v3 = *(float_u *)&local_58[20];
                        rbx = (uint64_t)local_58;
                    }
                } else {
                    v3 = 0.0f;
                }
                v4 = as_f32((uint32_t)v2) - v3;
                if (v4 > a1->f0x3e4_f32 * -2.0f) {
                    v5 = f32_fma(v4, -1.1f, 0.5f);
                    return ~insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v5), 0, 32) & (uint128_t)as_u32(f32_min_x86(a1->f0x1d4_f32, v5));
                }
            }
        }
        v6 = (struct s_141862720_32 *)a1->f0x10_64;
        if (v6 == NULL) {
            v7 = 0.0f;
            v8 = 0;
        } else if ((uint8_t)sub_144e24590(v6->f0x9c_32) != 0) {
            v7 = *(float_u *)&g_14a01e704;
            v8 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v7 = 0.0f;
            v8 = 0;
        }
        if ((a1->f0x27a_8 & 4) == 0) {
            v9 = *(uint32_u *)&g_14a01e700;
        } else {
            v9 = 0x40000000;
        }
        v10 = a1->f0xd0_32;
        v11 = as_f32((uint32_t)v9) + v7;
        if ((((v10 & 0x1fc0000) != 0x200000) & ((v10 & 0xfe000000) != 0x10000000)) != 0) {
            v12 = insert128(v9, as_u32(v11), 0, 32);
        } else {
            v13 = sub_144f2a400(a2->f0x9c_32, a2->f0xe8_32);
            v12 = insert128(v9, as_u32(f32_min_x86(v11, as_f32((uint32_t)sub_144fe15b0(a2, (uint8_t)v13, v8, 0, 0, 0)))), 0, 32);
        }
        v1 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), a1->f0x1d4_f32)), 0, 32);
    }
    return v1;
}

int32_t sub_1418628d0(struct class_1466c0cb0 *a1, struct s_1418628d0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t r15;
    uint16_t v1;
    struct s_1418628d0_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v16;
    struct s_1418628d0_33 *v4;
    void *v8, *v9, *v22;
    uint128_t v11, v12, v13, v14, v18, v23, v24, v25, v26, v27, v28, v32, v33;
    float v15, v20, v29, v30;
    bool v17;
    uint64_t v19, v21;
    struct s_1418628d0_34 *v31;
    struct s_1418628d0_35 *v34;
    struct s_1418628d0_36 *v35;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x27a_16;
    v2 = (struct s_1418628d0_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x118_32;
        if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v3 ^ v6) <= 0x1ffff) {
                v7 = v4->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
                        v10 = *(uint32_u *)(((char *)(v9)) + 4) - 2;
                        if (v10 <= 62 && ((uint64_t)0x4000000000004001 >> ((uint64_t)v10 & 0x3f)) & 1) {
                            r15 = 0;
                            return r15;
                        }
                        if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
                            VCALL(a2, 138)(a2, &local_108, ((uint8_t)v1 & 4) == 0);
                            v11 = v_fsub32x4(local_108, *(uint128_u *)(((char *)(v9)) + 240));
                            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                            v15 = as_f32(rsqrtss((uint32_t)v14));
                            if (!(f32_fma(0.5f, *(float_u *)(((char *)(v9)) + 212), 1.0f) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(v15 * v15 * as_f32((uint32_t)v14), -0.5f, 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32)))) && a1->f0x3f8_32 <= 3) {
                                r15 = 0;
                                goto L_b10;
                            }
                            r15 = 0;
                            return r15;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x3f8_32 >= 4), 1)) {
        r15 = 0;
        return r15;
    }
L_b10:
    if (__builtin_expect(!!((uint8_t)a4 != 0), 1)) {
        local_88 = *(uint128_t *)a5;
        if ((uint8_t)sub_141862d90(a1, a2, &local_108, &local_88) == 0) {
            v16 = (uint32_t)v1 & 4;
            v17 = v16 == 0;
            VCALL(a2, 138)(a2, &local_f8, v16 >> 2);
            VCALL(a2, 142)(a2, &local_98, v17);
            local_a8 = v_fmuladd32x4(local_98, u128(0x4000000040000000, 0x4000000040000000), local_f8);
            sub_141862e20(a1, &local_a8, &local_f8);
            r15 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | 1;
            v18 = (uint128_t)as_u32(f32_fma(a1->f0x3ec_f32, 2.0f, 1.0f));
            if (__builtin_expect(!!((v_fcmp_uge32x4(local_f8, v_fmin_x86_32x4(local_108, v_shuffle32x4(v18, v18, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                return r15;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v19 = ((uint64_t)(sub_144eb3640(a2->f0x9c_32)));
        if (v19 == 0) {
            v20 = a1->f0x28c_f32;
        } else {
            v21 = ((uint32_t)v1 & 4) >> 2;
            VCALL(a2, 142)(a2, &local_108, v21);
            v22 = (void *)(v19 + 32);
            VCALL(a2, 138)(a2, &local_b8, v21);
            v23 = local_108;
            local_d8 = local_b8;
            local_c8 = v23;
            ((void (*)(FD_ANYARGS))sub_141864ed0)(v22, &local_c8, &local_d8,   &v24);
            a1->f0x28c_32 = v24;
            v20 = as_f32((uint32_t)v24);
            r15 = (uint64_t)&local_108;
        }
        if (v20 > 0.5f) {
            if (3.4028235e38f > v20) {
                if (!(v20 > 0.0f)) goto L_b13;
                goto L_b36;
            }
        }
        if (v20 == 3.4028235e38f) goto L_b13;
        v20 = 0.5f;
    L_b36:
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 656);
        r15 = (r15 & 0xffffffffffffff00) | 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) {
            return r15;
        }
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_108);
        v26 = v_fsub32x4(local_108, v25);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))) >= v20) {
            return r15;
        }
    }
L_b13:
    v31 = (struct s_1418628d0_34 *)sub_144eb3640(a2->f0x9c_32);
    if (v31 == NULL) {
        r15 = 0;
        return r15;
    }
    if (!(0.1f > v31->f0x3e0c_f32)) {
        r15 = 0;
        return r15;
    }
    sub_144fe3470(&local_108, a2, 0);
    v32 = local_108;
    v33 = v_fmul32x4(v32, v32);
    if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) {
        r15 = 0;
        return r15;
    }
    v34 = (struct s_1418628d0_35 *)sub_144dc3fb0(v31->f0x3e04_32);
    if (v34 == NULL) {
        r15 = 0;
        return r15;
    }
    if (v34->f0x30_8 != 2) {
        r15 = 0;
        return r15;
    }
    v35 = (struct s_1418628d0_36 *)sub_144eb34d0(v34->f0x9c_32);
    if (v35 == NULL) {
        r15 = 0;
        return r15;
    }
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if ((v35->f0x10_8 & 2) == 0) {
        r15 = 0;
        return r15;
    }
    return r15;
}

int8_t sub_141862d90(struct class_1466c0cb0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x26c_32 == 0), 0)) {
        v1 = 0;
    } else {
        VCALL(a2, 138)(a2, &local_38, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
        local_48 = local_38;
        sub_141862e20(a1, &local_48, a3);
        v2 = a1->f0x3ec_32;
        v1 = (v_fcmp_uge32x4(*(uint128_t *)a3, v_fadd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

void sub_141862e20(struct class_1466c0cb0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a3 = 0;
    if (a1->f0x26c_32 != 0) {
        local_38 = *(uint128_t *)a2;
        sub_141862ec0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 600)), &local_28, &local_38);
        v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
        v2 = v_fmul32x4(v1, v1);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = (uint32_t)v3;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rsqrtps(v5);
        v7 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v3);
        *(uint128_t *)a3 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    }
    return;
}

void sub_141862ec0(struct s_141862ec0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    sub_1412c8020(a1, &local_38, &local_5c, &local_48);
    v1 = (void *)((uint64_t)local_5c * 96 + a1->f0x18_64);
    local_58 = local_48;
    sub_1451bccc0(v1, a2, &local_58);
    return;
}

int32_t sub_141862f30(uint128_t a1, struct s_141862f30_1 *a2)
{
    struct s_141862f30_32 *v1;
    uint32_t v2, v4, v5, v6, v17, v28, v30, v41, v52;
    struct s_141862f30_33 *v3;
    void *v7, *v9, *v25, *v38, *v49, *v60;
    uint64_t v8, v18, v26, v27, v31, v39, v40, v42, v50, v51, v53, v61, v62;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v29;
    v256_t v19, v20, v21, v22, v23, v24, v32, v33, v34, v35, v36, v37, v43, v44, v45, v46, v47, v48, v54,
        v55, v56, v57, v58, v59;
    uint32_t local_eec;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[40];
    uint8_t local_e40[1224];
    uint8_t local_978[40];
    uint8_t local_950[1133];
    uint8_t local_4d8[400];
    uint8_t local_348[572];
    uint8_t local_108[96];

    v1 = (struct s_141862f30_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x118_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v4 * v3->f0x8_32;
    local_eec = a1;
    sub_141863920(a1, a2, ((struct s_141863920_2 *)(local_108)), &local_eec, 1);
    v9 = ((char *)(v7)) + v8;
    v10 = *(uint128_t *)(((char *)(v9)) + 224);
    v11 = *(uint32_u *)(((char *)(v9)) + 228);
    v12 = *(uint128_t *)&local_108[32];
    v13 = *(uint128_t *)&local_108[48];
    v14 = *(uint128_t *)&local_108[64];
    v15 = *(uint128_t *)&local_108[80];
    *(uint32_u *)&local_4d8[368] = 0;
    v16 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v10, 0, 1, -1, 5);
    *(uint128_u *)&local_4d8[376] = 0;
    *(ptr_u *)&local_4d8[392] = local_348;
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_348[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_978, local_e68, 1264);
    } else {
        v17 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_978 = *(v256_u *)local_e68;
        *(uint64_u *)&local_978[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_978[32] = v17;
            }
            memcpy(local_950, local_e40, v18);
            *(uint32_u *)&local_978[36] = v17;
        }
        v19 = *(v256_u *)&local_e40[1024];
        v20 = *(v256_u *)&local_e40[1101];
        v21 = *(v256_u *)&local_e40[1088];
        *(v256_u *)&local_950[1056] = *(v256_u *)&local_e40[1056];
        v22 = *(v256_u *)&local_e40[1144];
        *(v256_u *)&local_950[1101] = v20;
        *(v256_u *)&local_950[1088] = v21;
        *(v256_u *)&local_950[1024] = v19;
        v23 = *(v256_u *)&local_e40[1176];
        *(v256_u *)local_4d8 = v22;
        v24 = *(v256_u *)&local_e40[1192];
        *(v256_u *)&local_4d8[32] = v23;
        *(v256_u *)&local_4d8[48] = v24;
    }
    *(ptr_u *)local_978 = local_4d8;
    v25 = (void *)sub_144febb80(local_978);
    local_e88 = v_fmuladd32x4(v16, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v12);
    local_e78 = v12;
    sub_1451ae4b0(v25, &local_e78, &local_e88);
    *(uint64_u *)&local_950[1096] = 64;
    sub_144f64030(((struct s_140095710_0 *)(local_978)), a2, 0);
    v26 = sub_1400d0610(((struct s_140095710_0 *)(local_978)), 0);
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_4d8[388] = 0;
    v27 = *(uint64_u *)&local_4d8[392];
    if (__builtin_expect(!!((uint64_t)local_348 != v27 && v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_4d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_978)));
    v28 = ((uint64_t)local_978 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v26 != 0) {
        return v28;
    }
    *(uint32_u *)&local_4d8[368] = 0;
    *(uint128_u *)&local_4d8[376] = 0;
    *(ptr_u *)&local_4d8[392] = local_348;
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_348[568] = 0;
    v29 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v16 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    sub_1451ae520(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_978, local_e68, 1264);
    } else {
        v30 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_978 = *(v256_u *)local_e68;
        *(uint64_u *)&local_978[32] = 256;
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 2;
            if (v30 >= 257) {
                *(uint32_u *)&local_978[32] = v30;
            }
            memcpy(local_950, local_e40, v31);
            *(uint32_u *)&local_978[36] = v30;
        }
        v32 = *(v256_u *)&local_e40[1024];
        v33 = *(v256_u *)&local_e40[1101];
        v34 = *(v256_u *)&local_e40[1088];
        *(v256_u *)&local_950[1056] = *(v256_u *)&local_e40[1056];
        v35 = *(v256_u *)&local_e40[1144];
        *(v256_u *)&local_950[1101] = v33;
        *(v256_u *)&local_950[1088] = v34;
        *(v256_u *)&local_950[1024] = v32;
        v36 = *(v256_u *)&local_e40[1176];
        *(v256_u *)local_4d8 = v35;
        v37 = *(v256_u *)&local_e40[1192];
        *(v256_u *)&local_4d8[32] = v36;
        *(v256_u *)&local_4d8[48] = v37;
    }
    *(ptr_u *)local_978 = local_4d8;
    v38 = (void *)sub_144febb80(local_978);
    local_ea8 = v29;
    local_e98 = v13;
    sub_1451ae4b0(v38, &local_e98, &local_ea8);
    *(uint64_u *)&local_950[1096] = 64;
    sub_144f64030(((struct s_140095710_0 *)(local_978)), a2, 0);
    v39 = sub_1400d0610(((struct s_140095710_0 *)(local_978)), 0);
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_4d8[388] = 0;
    v40 = *(uint64_u *)&local_4d8[392];
    if (__builtin_expect(!!((uint64_t)local_348 != v40 && v40 != 0), 0)) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_4d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_978)));
    if ((uint8_t)v39 != 0) {
        return v28;
    }
    *(uint32_u *)&local_4d8[368] = 0;
    *(uint128_u *)&local_4d8[376] = 0;
    *(ptr_u *)&local_4d8[392] = local_348;
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_348[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_978, local_e68, 1264);
    } else {
        v41 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_978 = *(v256_u *)local_e68;
        *(uint64_u *)&local_978[32] = 256;
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 2;
            if (v41 >= 257) {
                *(uint32_u *)&local_978[32] = v41;
            }
            memcpy(local_950, local_e40, v42);
            *(uint32_u *)&local_978[36] = v41;
        }
        v43 = *(v256_u *)&local_e40[1024];
        v44 = *(v256_u *)&local_e40[1101];
        v45 = *(v256_u *)&local_e40[1088];
        *(v256_u *)&local_950[1056] = *(v256_u *)&local_e40[1056];
        v46 = *(v256_u *)&local_e40[1144];
        *(v256_u *)&local_950[1101] = v44;
        *(v256_u *)&local_950[1088] = v45;
        *(v256_u *)&local_950[1024] = v43;
        v47 = *(v256_u *)&local_e40[1176];
        *(v256_u *)local_4d8 = v46;
        v48 = *(v256_u *)&local_e40[1192];
        *(v256_u *)&local_4d8[32] = v47;
        *(v256_u *)&local_4d8[48] = v48;
    }
    *(ptr_u *)local_978 = local_4d8;
    v49 = (void *)sub_144febb80(local_978);
    local_ec8 = v_fmuladd32x4(v16, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v14);
    local_eb8 = v14;
    sub_1451ae4b0(v49, &local_eb8, &local_ec8);
    *(uint64_u *)&local_950[1096] = 64;
    sub_144f64030(((struct s_140095710_0 *)(local_978)), a2, 0);
    v50 = sub_1400d0610(((struct s_140095710_0 *)(local_978)), 0);
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_4d8[388] = 0;
    v51 = *(uint64_u *)&local_4d8[392];
    if (__builtin_expect(!!((uint64_t)local_348 != v51 && v51 != 0), 0)) {
        sub_144d9c130(v51);
    }
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_4d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_978)));
    if ((uint8_t)v50 != 0) {
        return v28;
    }
    *(uint32_u *)&local_4d8[368] = 0;
    *(uint128_u *)&local_4d8[376] = 0;
    *(ptr_u *)&local_4d8[392] = local_348;
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_348[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_978, local_e68, 1264);
    } else {
        v52 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_978 = *(v256_u *)local_e68;
        *(uint64_u *)&local_978[32] = 256;
        if (v52 != 0) {
            v53 = (uint64_t)v52 << 2;
            if (v52 >= 257) {
                *(uint32_u *)&local_978[32] = v52;
            }
            memcpy(local_950, local_e40, v53);
            *(uint32_u *)&local_978[36] = v52;
        }
        v54 = *(v256_u *)&local_e40[1024];
        v55 = *(v256_u *)&local_e40[1101];
        v56 = *(v256_u *)&local_e40[1088];
        *(v256_u *)&local_950[1056] = *(v256_u *)&local_e40[1056];
        v57 = *(v256_u *)&local_e40[1144];
        *(v256_u *)&local_950[1101] = v55;
        *(v256_u *)&local_950[1088] = v56;
        *(v256_u *)&local_950[1024] = v54;
        v58 = *(v256_u *)&local_e40[1176];
        *(v256_u *)local_4d8 = v57;
        v59 = *(v256_u *)&local_e40[1192];
        *(v256_u *)&local_4d8[32] = v58;
        *(v256_u *)&local_4d8[48] = v59;
    }
    *(ptr_u *)local_978 = local_4d8;
    v60 = (void *)sub_144febb80(local_978);
    local_ee8 = v_fmuladd32x4(v16, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v15);
    local_ed8 = v15;
    sub_1451ae4b0(v60, &local_ed8, &local_ee8);
    *(uint64_u *)&local_950[1096] = 64;
    sub_144f64030(((struct s_140095710_0 *)(local_978)), a2, 0);
    v61 = sub_1400d0610(((struct s_140095710_0 *)(local_978)), 0);
    *(uint64_u *)&local_348[48] = 128;
    *(uint32_u *)&local_4d8[388] = 0;
    v62 = *(uint64_u *)&local_4d8[392];
    if (__builtin_expect(!!((uint64_t)local_348 != v62 && v62 != 0), 0)) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_4d8[384] = 6;
    *(uint64_u *)&local_4d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_978)));
    return v61;
}

void sub_141863920(float a1, struct s_141863920_1 *a2, struct s_141863920_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141863920_32 *v2;
    void *v3, *v13;
    uint128_t v4, v5, v6, v7, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    uint32_t v8;
    float v10;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a5;
    *(float_u *)a4 = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_141863920_32 *)sub_144eb4210(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)((void *)v2)) + 192;
            sub_144dc8a90(v3, local_a8, 1.0f);
            v4 = v2->f0xe0_64;
            v5 = *(uint128_t *)v3;
            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_d8, local_108);
            v6 = v_shuffle32x4(v5, (uint128_t)*(uint32_u *)&local_108[8], 0, 1, 4, -1);
            v7 = (uint128_t)as_u32(a1);
            v8 = *(uint32_u *)&local_108[8];
            *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
            v9 = *(uint32_u *)a4;
            *(uint128_t *)(((char *)((void *)a3)) + 16) = v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6);
            *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)local_a8;
            a3->f0x28_32 = v8;
            *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)&local_a8[16];
            a3->f0x38_32 = v8;
            *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)&local_a8[48];
            a3->f0x48_32 = v8;
            *(uint128_t *)(((char *)((void *)a3)) + 80) = *(uint128_t *)&local_a8[32];
            a3->f0x58_32 = v8;
            return;
        }
    }
    sub_144fe3300(a2, local_a8, local_108);
    v10 = *(float_u *)local_a8 + -0.25f;
    *(float_u *)a4 = v10;
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v13 = ((char *)((void *)a2)) + 112;
    local_e8 = *(uint128_t *)v13;
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11);
    v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v12);
    sub_144dc3790(&local_e8, &local_b8);
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), local_b8);
    v25 = *(uint32_u *)a4;
    *(uint128_t *)a3 = v24;
    local_f8 = *(uint128_t *)v13;
    sub_144dc3790(&local_f8, &local_c8);
    v26 = v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), local_c8);
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v26;
    v27 = *(uint32_u *)local_108;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fneg32x4(v18);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fmuladd32x4(v29, v28, v24);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v18, v28, v24);
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v_fmuladd32x4(v29, v28, v26);
    *(uint128_t *)(((char *)((void *)a3)) + 80) = v_fmuladd32x4(v18, v28, v26);
    return;
}

void sub_141863ba0(struct class_1466c0cb0 *a1, struct s_141863ba0_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v13, *v15, *v18, *v101, *v104;
    uint128_t v2, v3, v4, v7, v8, v10, v11, v12, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v95, v96, v108, v109, v119, v120, v121, v124, v125, v128, v129,
        v131;
    float v5, v9, v39, v41, v94, v123, v127;
    bool v6;
    uint64_t v40, v99, v102, v103, v107, v110, v111, v112, v115, v122, v126;
    struct s_141863ba0_32 *v97;
    uint32_t v98, v105, v133;
    uint16_t v100;
    struct class_14651c7e0 *v106;
    struct s_1450bb7f0_0 *v113;
    struct s_141863ba0_34 *v114;
    uint8_t v116, v117, v130, v132;
    int32_t v118;
    uint8_t local_a69[9];
    uint8_t local_a5c[52];
    uint8_t local_a28[32];
    uint128_t local_a08;
    uint8_t local_9f8[48];
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[32];
    uint8_t local_938[32];
    uint8_t local_918[624];
    uint8_t local_698[1160];

    v1 = ((char *)((void *)a2)) + 80;
    v2 = *(uint128_t *)v1;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_968);
    v3 = v_shuffle32x4(v_fmul32x4(v2, local_968), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = ((uint8_t)a1->f0x27a_16 & 4) == 0;
    if (__builtin_expect(!!((uint8_t)(v6 ? (uint32_t)!(v5 > 0.0f) : (uint32_t)!(0.0f > v5)) == 1 && a1->f0x3fc_32 == 0), 0)) {
        return;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_938);
    v7 = *(uint128_t *)local_938;
    v8 = *(uint128_t *)&local_938[16];
    v9 = *(float_u *)&local_938[8];
    v10 = *(uint32_u *)local_938;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_9f8[32] = v7;
    *(uint128_t *)&local_9f8[16] = v8;
    v12 = sub_144fe3410(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))));
    v13 = ((char *)((void *)a2)) + 64;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)a2)) + 112;
    v16 = *(uint128_t *)v15;
    v17 = *(uint128_t *)v1;
    v18 = ((char *)((void *)a2)) + 96;
    v19 = *(uint128_t *)v18;
    *(uint64_u *)&local_a5c[28] = a4;
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmuladd32x4(v11, v14, v16);
    v22 = (uint128_t)as_u32(v9 + 0.5f);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    if (__builtin_expect(!!(v6), 0)) {
        v25 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        v26 = (uint32_t)v8;
        *(uint128_t *)&local_a5c[4] = v25;
        v27 = v_fmuladd32x4(v23, v19, v_fmuladd32x4(v25, v17, v21));
        v28 = v_shuffle32x4(v27, v16, 0, 1, 2, 7);
        v29 = v_fmuladd32x4(v23, v19, v_fmuladd32x4(v17, *(uint128_u *)&local_a5c[4], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v14, v16)));
        v30 = v_fround_rtz32x4(v_fmul32x4(v24, v28));
        v31 = v_shuffle32x4(v29, v16, 0, 1, 2, 7);
        v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v33 = v_fround_rtz32x4(v_fmul32x4(v24, v31));
        v34 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        *(uint128_t *)&local_a5c[36] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v34);
        v37 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v39 = as_f32((uint32_t)v12);
        v40 = (uint64_t)&local_9f8[20];
        v41 = 0.1f;
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v37);
    } else {
        v43 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v44 = v_fmuladd32x4(v23, v19, v_fmuladd32x4(v43, v17, v21));
        v45 = v_shuffle32x4(v44, v16, 0, 1, 2, 7);
        v46 = v_fround_rtz32x4(v_fmul32x4(v24, v45));
        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v48 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = (uint32_t)v8;
        *(uint128_t *)&local_a5c[36] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
        v51 = v_fmuladd32x4(v23, v19, v_fmuladd32x4(v43, v17, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v14, v16)));
        v52 = v_shuffle32x4(v51, v16, 0, 1, 2, 7);
        v53 = v_fround_rtz32x4(v_fmul32x4(v24, v52));
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
        v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v39 = as_f32((uint32_t)v12 ^ 0x80000000);
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v40 = (uint64_t)&local_9f8[36];
        v41 = 0.25f;
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v55);
    }
    v57 = (uint128_t)as_u32(v39 * 0.63661975f);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v60 = v_ftosi_rtz32x4(v_fadd32x4(v58, v59));
    v61 = v_sitof32x4(v60);
    v62 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)));
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
    v65 = v60 & u128(0x100000001, 0x100000001);
    v66 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = v_select32x4(v_eq32x4(v65, 0), v64, v66);
    v68 = v_select32x4(v_sub32x4(0, v65), v64, v66);
    v69 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v70 = v_fmul32x4(v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v71 = v_shuffle32x4(v69, v69, 1, 0, 7, 7);
    v72 = v_fadd32x4(v70, v71);
    v73 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v71, v70), v72, 1, 0, 4, 4), v72, 0, 2, 6, 5), 0, 0, 1, 6, 3);
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 0.5f, 0.0,   &v78);
    v79 = *(uint128_t *)v13;
    v80 = *(uint128_t *)v15;
    v81 = *(uint32_u *)v40;
    v82 = (uint128_t)as_u32(f32_max_x86(v41 + as_f32((uint32_t)v78), 0.3f));
    v83 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)v1, v_fmuladd32x4(v79, v11, v80)));
    v84 = v_shuffle32x4(v83, v80, 0, 1, 2, 7);
    v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
    v86 = v_fround_rtz32x4(v_fmul32x4(v24, v84));
    v87 = v_fmul32x4(v85, v_shuffle32x4(v82, v82, 0, 0, 0, 0));
    v88 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    v89 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v86, u128(0xc2000000c2000000, 0xc2000000c2000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v80), 0, 1, 2, 7);
    v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89);
    v92 = v_shuffle64x2(v91, v91, 1, 2);
    v93 = v_shuffle32x4(v91, insert128(v92, as_u32(as_f32((uint32_t)v92) + 0.25f), 0, 32), 0, 1, 4, 3);
    v94 = a1->f0x3ec_f32;
    *(uint128_t *)local_958 = v93;
    v95 = (uint128_t)as_u32(v94 + v94);
    v96 = v_fmuladd32x4(v79, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v93);
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_918 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[32] = 0xffffffff00000000;
    *(uint16_u *)&local_918[40] = 0xffff;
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
    *(uint128_t *)&local_958[16] = v96;
    sub_14086ba80(((struct s_140095710_0 *)(local_698)));
    *(uint64_u *)&local_698[1144] = 0x20000c0;
    *(uint64_u *)&local_698[1136] = 0xa002bc4;
    *(uint64_u *)&local_698[1152] = 0x800c0000;
    v97 = (struct s_141863ba0_32 *)sub_144febb80(local_698);
    local_9c8 = 0;
    local_9b8 = v87;
    sub_14086bb70(v97, local_958, &local_9b8, &local_9c8);
    sub_144f65500(v97, local_918, 10, 0);
    *(uint64_u *)local_a28 = 0;
    *(ptr_u *)&local_a28[8] = (void *)sub_1417e13b0;
    ((void (*)(FD_ANYARGS))sub_1451ae490)(local_698, local_a28, 10);
    sub_1413d9840(local_698, a2, 0);
    *(uint64_u *)&local_a5c[4] = ((uint64_u)(sub_144eb3640(a2->f0x9c_32)));
    v98 = 0;
    for (;;) {
        ((int16_t (*)(FD_ANYARGS))sub_1404128b0)(local_698,   &v99);
        v100 = v97->f0x1a_16;
        if (__builtin_expect(!!(v100 != 0), 0)) {
            v101 = (void *)v97->f0x0_64;
            v102 = (uint32_t)v100 << 6;
            v103 = 0;
            for (;;) {
                v104 = ((char *)(v101)) + v103;
                v105 = *(uint32_u *)(((char *)(v104)) + 32);
                if (__builtin_expect(!!(v105 == 0), 0)) {
                    v99 = v105;
                    goto continue_b8;
                }
                v106 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v107 = (((uint64_t)*(uint32_u *)(((char *)(v104)) + 12) << 32) | *(uint32_u *)(((char *)(v104)) + 28)) & v106->f0x10_64;
                if (v107 >= v106->f0x18_32) {
                    v107 = 0;
                }
                if (*(int8_t *)(v106->f0x20_64 + v106->f0x1c_32 * v107 + 136) < 0) {
                    v99 = v105;
                    goto continue_b8;
                }
                if (*(float_u *)(((char *)(v104)) + 24) > 0.94f) {
                    v99 = v105;
                    goto continue_b8;
                }
                v108 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v18, *(uint128_u *)(((char *)(v104)) + 16)), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > 0.94f) {
                    v99 = v105;
                    goto continue_b8;
                }
                v110 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v105 << 4);
                if (*(uint16_u *)(v110 + 8) == (uint16_t)(v105 >> 16)) {
                    v111 = *(uint64_u *)v110;
                    *(uint64_u *)&local_a69[1] = v111;
                    if (v111 != 0) {
                        v112 = sub_145275f20(((struct s_140038650_32 *)(*(uint64_u *)(*(uint64_u *)&local_a69[1] + 8))));
                        v113 = ((struct class_146208640 *)(*(ptr_u *)&local_a69[1]));
                        *(uint64_u *)&local_a5c[20] = v112;
                        v114 = (struct s_141863ba0_34 *)sub_1450bb7f0(v113);
                        if (v114 != NULL && *(uint64_u *)&local_a5c[4] != 0 && ((uint32_t)*(uint64_u *)&local_a5c[20] & 4) == 0 && v114->f0x30_8 == 3) {
                            v99 = sub_141671ad0(((struct s_141671ad0_0 *)(*(uint64_u *)&local_a5c[4] + 32)), v114);
                            if ((uint8_t)v99 == 0) goto continue_b8;
                        }
                        v115 = sub_145275f20(((struct s_140038650_32 *)(*(uint64_u *)(*(uint64_u *)&local_a69[1] + 8))));
                        v99 = (v115 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v115 & 0x20000c0) != 0);
                        break;
                    }
                }
                v99 = 0;
                break;
            continue_b8:
                v103 = v103 + 64;
                if (v102 == v103) goto L_b9;
            }
            *(uint8_t *)*(uint64_u *)&local_a5c[28] = v99;
            *(uint8_t *)a3 = 1;
        }
    L_b9:
        v116 = *(uint8_t *)a3;
        if (v116 != 0) {
            v117 = v116;
            break;
        }
        v118 = v98 + 1;
        v119 = insert128(__clobbered_xmm4, as_u32((float)v118 * 0.5f), 0, 32);
        v120 = v_shuffle32x4(v119, v119, -1, -1, 4, -1);
        *(uint128_t *)local_a28 = v_fadd32x4(v93, v120);
        *(uint128_t *)&local_a28[16] = v_fadd32x4(v96, v120);
        local_a08 = 0;
        *(uint128_t *)local_9f8 = v87;
        sub_14086bb70(v97, local_a28, local_9f8, &local_a08);
        if (v98 == 2) {
            v117 = *(uint8_t *)a3;
            break;
        }
        v98 = v118;
    }
    if ((v117 & 1) != 0) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        return;
    }
    v121 = v_fadd32x4(v85, *(uint128_u *)&local_a5c[36]);
    *(uint32_u *)local_a28 = 0xc7c35000;
    *(uint32_u *)local_a5c = 0xc7c35000;
    local_978 = v121;
    v122 = sub_14134a000(&local_978, local_a28, 6.0f, 0);
    v123 = *(float_u *)local_a28;
    v124 = v_shuffle64x2(v121, v121, 1, 2);
    if (__builtin_expect(!!((uint8_t)v122 != 0 && v123 >= as_f32((uint32_t)v124)), 0)) {
        *(uint8_t *)a3 = 1;
        return;
    }
    v125 = v_fadd32x4(v85, v42);
    local_988 = v125;
    v126 = sub_14134a000(&local_988, local_a5c, 6.0f, 0);
    v127 = *(float_u *)local_a5c;
    v128 = v_shuffle64x2(v125, v125, 1, 2);
    if (__builtin_expect(!!((uint8_t)v126 != 0 && v127 >= as_f32((uint32_t)v128)), 0)) {
        *(uint8_t *)a3 = 1;
        return;
    }
    if ((*(uint8_t *)a3 & 1) != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   == 0) {
        return;
    }
    *(uint8_t *)local_a69 = 0;
    local_998 = v121;
    v129 = sub_140039840(&local_998, local_a69, 0, 0.0, 4);
    if (*(uint8_t *)local_a69 != 1) {
        *(uint8_t *)a3 = 0;
    } else {
        v130 = (uint8_t)(v_fcmp_olt32x4(v129, insert128(v124, as_u32(as_f32((uint32_t)v124) + -1.25f), 0, 32)) | v_fcmp_olt32x4(v129, (uint128_t)as_u32(v123 + -0.5f))) & 1;
        *(uint8_t *)a3 = v130;
        if (v130 != 0) {
            return;
        }
    }
    local_9a8 = v125;
    v131 = sub_140039840(&local_9a8, local_a69, 0, 0.0, 4);
    if (*(uint8_t *)local_a69 != 1) {
        v132 = 0;
    } else {
        v133 = v_fcmp_olt32x4(v131, insert128(v128, as_u32(as_f32((uint32_t)v128) + -1.25f), 0, 32)) | v_fcmp_olt32x4(v131, (uint128_t)as_u32(v127 + -0.5f));
        v132 = (uint8_t)v133 & 1;
    }
    *(uint8_t *)a3 = v132;
    return;
}

void sub_141864720(struct class_1466c0cb0 *a1, struct s_141864720_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5;
    uint8_t local_79[1];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_1418625d0(a2->f0x9c_32, 1);
    a1->f0x28c_32 = 0x7f7fffff;
    v1 = ((uint64_t)(sub_144eb3640(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = ((uint32_t)a1->f0x27a_16 & 4) >> 2;
        VCALL(a2, 142)(a2, local_78, v2);
        v3 = (void *)(v1 + 32);
        VCALL(a2, 138)(a2, &local_48, v2);
        v4 = *(uint128_t *)local_78;
        local_68 = local_48;
        local_58 = v4;
        ((void (*)(FD_ANYARGS))sub_141864ed0)(v3, &local_58, &local_68,   &v5);
        a1->f0x28c_32 = v5;
    }
    sub_1418616a0(a1, a2, 2.0f);
    if (*(uint8_t *)(((char *)(sub_141861670(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32))) + 560) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
    } else if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 515) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
    } else if (0.2f >= a1->f0x28c_f32 - a1->f0x3f0_f32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
    }
    *(uint8_t *)local_78 = 0;
    sub_141863ba0(a1, a2, local_78, ((uint64_t)(local_79)));
    if (__builtin_expect(!!(*(uint8_t *)local_78 == 1), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25));
    }
    return;
}

int32_t sub_141864880(struct class_1466c0cb0 *a1, uint8_t a2)
{
    void *v1;
    int8_t v2;
    struct s_141864880_33 *v3;
    uint8_t v4, v12;
    uint32_t v5, v6, v8, v9, v10, v14;
    struct s_141864880_34 *v7;
    uint64_t v11, v16, v17, v18, v19;
    struct s_141864880_35 *v13;
    int32_t v15;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 600;
    sub_141864b40(((struct s_140054850_0 *)(v1)));
    v2 = a1->f0x400_8;
    if (v2 == -1) {
        return 0;
    }
    v3 = (struct s_141864880_33 *)sub_144eb34d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = v3->f0x118_32;
        if (v6 == 0x1ffff) {
            v4 = v2;
            v5 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a1e8388));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > 0x1ffff) {
                v4 = v2;
                v5 = 0;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    v4 = v2;
                    v5 = 0;
                } else {
                    v11 = v7->f0x0_64;
                    if (v11 == 0) {
                        v4 = v2;
                        v5 = 0;
                    } else if (v11 + v8 * v7->f0x8_32 != *(uint64_u *)(*(uint64_u *)&g_14a024630 + (uint64_t)(uint32_t)v2 * 1744)) {
                        v4 = v2;
                        v5 = 0;
                    } else {
                        sub_141864bb0((uint8_t)v2);
                        v12 = a1->f0x400_8;
                        if (__builtin_expect(!!((uint8_t)sub_141864ac0(v12) == 0), 1)) {
                            return 0;
                        }
                        v13 = (struct s_141864880_35 *)sub_141864b10(v12);
                        v14 = v13->f0x4_32;
                        if (__builtin_expect(!!(a2 != 0), 0)) {
                            v15 = v14 - 1;
                            if (v15 < 0) {
                                v16 = 0;
                            } else {
                                v17 = ((uint64_t)(uint32_t)v15 << 4) + 16;
                                do {
                                    local_48 = *(uint128_t *)(v13->f0x8_64 + v17 - 16);
                                    sub_141864a20(((struct s_140054850_0 *)(v1)), &local_48);
                                    v17 = v17 - 16;
                                } while (v17 != 0);
                                v16 = (uint64_t)&local_48;
                            }
                        } else if (v14 == 0) {
                            v16 = 0;
                        } else {
                            v18 = 0;
                            v19 = 0;
                            do {
                                local_58 = *(uint128_t *)(v13->f0x8_64 + v18);
                                sub_141864a20(((struct s_140054850_0 *)(v1)), &local_58);
                                v19 = v19 + 1;
                                v18 = v18 + 16;
                            } while (v19 < v13->f0x4_32);
                            v16 = (uint64_t)&local_58;
                        }
                        sub_1410077b0(((struct s_140054850_0 *)(v1)));
                        v4 = a1->f0x400_8;
                        v5 = (v16 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    sub_141864e60(v4);
    a1->f0x400_8 = 255;
    return v5;
}

void sub_141864a20(struct s_141864a20_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(16, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    *(uint128_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_t *)a2;
    return;
}

uint64_t sub_141864ac0(int8_t a1)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v4;
    int32_t v3;

    v1 = *(uint64_u *)&g_14a024630;
    v2 = (void *)(v1 + (uint64_t)(uint32_t)a1 * 1744);
    v3 = *(uint32_u *)(((char *)(v2)) + 1400);
    if (v3 >= 1) {
        v4 = ((char *)(v2)) + 149;
        v5 = (int64_t)v3 << 5;
        v6 = (v1 & 0xffffffffffffff00) | 1;
        v7 = 0;
        for (;;) {
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & *(uint8_t *)(((char *)(v4)) + v7));
            v7 = v7 + 32;
            if (v5 == v7) {
                return v6;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void *sub_141864b10(int8_t a1)
{
    return (void *)(((uint32_t)(uint8_t)sub_141864c90((uint8_t)a1) << 5) + ((uint64_t)(uint32_t)a1 * 1744 + *(uint64_u *)&g_14a024630) + 120);
}

void sub_141864b40(struct s_141864b40_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_141864bb0(int8_t a1)
{
    void *v1;
    uint32_t v2, v4;
    struct s_141864bb0_32 *v3;

    v1 = (void *)(*(uint64_u *)&g_14a024630 + (uint64_t)(uint32_t)a1 * 1744);
    v2 = *(uint32_u *)(((char *)(v1)) + 48);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
        sub_141864d00(((struct s_141864d00_0 *)(v1)));
        if ((uint8_t)sub_141864c40(((struct s_141864c40_0 *)(v1))) != 0) {
            sub_141866f60(((struct s_141866f60_0 *)(v1))); return;
        }
    }
    return;
}

int8_t sub_141864c40(struct s_141864c40_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0x578_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + 150;
        v3 = 1;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v2)) - 2) == 0 && *(uint8_t *)v2 != 1) {
                return v4 & 1;
            }
            v4 = v3 >= (uint64_t)v1;
            if (v3 == (uint64_t)v1) {
                return v4 & 1;
            }
            v2 = ((char *)(v2)) + 32;
            v3 = v3 + 1;
        }
    }
    return 1 & 1;
}

int32_t sub_141864c90(int8_t a1)
{
    uint64_t r8;
    uint64_t v1, v4;
    uint32_t v2, v5, v7;
    void *v3;
    float v6, v8;

    v1 = *(uint64_u *)&g_14a024630 + (uint64_t)(uint32_t)a1 * 1744;
    v2 = *(uint32_u *)(v1 + 1400);
    if ((int32_t)v2 >= 1) {
        v3 = (void *)(v1 + 120);
        v4 = (r8 & 0xffffffffffffff00) | 1;
        v5 = 0;
        v6 = 100000000.0f;
        for (;;) {
            v7 = (uint8_t)(v4 - 1);
            v8 = *(float_u *)(((char *)(v3)) + (v7 << 5) + 24);
            v5 = v6 > v8 ? v7 : (uint32_t)(uint8_t)v5;
            if (v2 <= (uint8_t)v4) {
                return v5;
            }
            v4 = (uint64_t)(uint8_t)v4 + 1;
            v6 = f32_min_x86(v8, v6);
        }
    }
    return 0;
}

int32_t sub_141864d00(struct s_141864d00_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;
    uint8_t local_5d;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = sub_141866820(((struct s_140001550_33 *)(a1->f0x0_64)), a1->f0x30_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x584_32;
    if (v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)a1)) + 1416;
    v4 = 0;
    v5 = 0;
    v1 = v2;
    do {
        v6 = ((char *)(v3)) + (v4 << 2);
        v7 = ((char *)(v6)) - 1268;
        if (*(uint8_t *)v7 != 0 || *(uint8_t *)(((char *)(v6)) - 1266) != 0) goto continue_b5;
        local_5d = 0;
        local_58 = 0;
        if ((uint8_t)sub_141864de0(((struct s_140406f40_0 *)(((char *)(v3)) + v4)), &local_5c, &local_5d, &local_58) != 0 && local_5c != 0) {
            *(uint8_t *)(((char *)(v6)) - 1276) = local_5d;
            *(uint8_t *)v7 = 1;
        }
        v1 = a1->f0x584_32;
    continue_b5:
        v5 = v5 + 1;
        v4 = v4 + 8;
    } while (v5 < (uint32_t)v1);
    return v1;
}

int8_t sub_141864de0(struct s_141864de0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    v1 = (uint32_t)sub_140b8fe70(a1->f0x4_32, 1);
    if (!(v1 == 1)) {
        if (v1 != 2) {
            v4 = 0;
            v3 = 0;
            *(uint32_u *)a2 = v4;
            return v3;
        }
        a1->f0x4_32 = 0;
        a1->f0x0_8 = 0;
        v3 = 0;
    } else {
        a1->f0x0_8 = 0;
        *(uint32_u *)a2 = 1;
        v2 = sub_140548f00(a1->f0x4_32, a3, a4);
        v3 = 1;
        a1->f0x4_32 = 0;
        if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
            return v3;
        }
    }
    *(uint8_t *)a3 = 0;
    v4 = 2;
    v3 = 1;
    *(uint32_u *)a2 = v4;
    return v3;
}

void *sub_141864e60(int8_t a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7;
    uint32_t v5;
    struct s_1452fb440_0 *v6;

    v1 = *(ptr_u *)&g_14a024630;
    v2 = (uint64_t)(uint32_t)a1 * 1744;
    v3 = ((char *)(v1)) + v2;
    *(uint8_t *)(((char *)(v3)) + 112) = 0;
    v4 = ((char *)(v3)) + 1412;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = ((struct s_140406f40_0 *)(((char *)(v3)) + 1416));
        v7 = (uint64_t)v5 << 3;
        do {
            sub_140dc6ed0(v6);
            v6 = ((struct s_140406f40_0 *)(((char *)((void *)v6)) + 8));
            v7 = v7 - 8;
        } while (v7 != 0);
        v1 = *(ptr_u *)&g_14a024630;
    }
    *(uint32_u *)v4 = 0;
    *(uint32_u *)(((char *)(v1)) + v2 + 1400) = 0;
    return v1;
}

void sub_141864ed0(struct s_141864ed0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27;
    uint64_t v4, v5, v8;
    float v6, v23, v24, v28;
    uint32_t v7, v10, v11;
    struct s_141864ed0_32 *v9;
    void *v12;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1574_32;
    if (v1 >= 1) {
        v3 = *(uint128_t *)a2;
        v2 = *(uint128_t *)a3;
        v4 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        v5 = 0;
        v6 = 3.4028235e38f;
        for (;;) {
            v7 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 5692);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b10;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b10;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b10;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b10;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b10;
            v13 = *(uint128_t *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 112);
            local_f8 = v13;
            sub_144dc3790(&local_f8, &local_128);
            v14 = v_fsub32x4(local_128, v2);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b10;
            local_108 = v13;
            sub_144dc3790(&local_108, &local_128);
            v21 = v_fsub32x4(local_128, v2);
            v22 = v_fmul32x4(v21, v21);
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            if (v6 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23))) {
                local_118 = v13;
                sub_144dc3790(&local_118, &local_128);
                v25 = v_fsub32x4(local_128, v2);
                v26 = v_fmul32x4(v25, v25);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32(rsqrtss((uint32_t)v27));
                v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32)));
            }
        continue_b10:
            v5 = v5 + 192;
            if (v4 == v5) {
                return;
            }
        }
    }
    return;
}

struct class_1466b6db0 *sub_1418651b0(struct class_1466c0cb0 *a1, struct s_1418651b0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v9;
    uint16_t v2;
    struct s_1418651b0_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v15;
    bool v8;
    void *v11;
    struct class_1466b6db0 *v12;
    struct s_1418651b0_33 *v13;
    uint128_t v14;
    float v16;

    v1 = a2->f0x40_32;
    v2 = (uint32_t)a3 | 0x20;
    if ((uint8_t)((v1 >> 17) & 1) != a4) {
        a2->f0x40_32 = ((uint32_t)a4 << 17) | (v1 & 0xfffdffff);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1466b6db0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466b6db0 *)(v12))->ctor_2(a2, ((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 600)), 1.0f, v2, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            a1->f0x27a_16 = ((uint32_t)a2->f0x41_8 & 4) | ((uint32_t)a1->f0x27a_16 & 0xfffffffb);
            v13 = (struct s_1418651b0_33 *)a1->f0x10_64;
            if (v13 == NULL) {
                v14 = *(uint32_u *)&g_14a01e700;
            } else {
                v15 = sub_144e24590(v13->f0x9c_32);
                v16 = *(float_u *)&g_14a01e700;
                if ((uint8_t)v15 == 0) {
                    v14 = (uint128_t)as_u32(v16);
                } else {
                    v14 = (uint128_t)as_u32(v16 + *(float_u *)&g_14a01e704);
                }
            }
            sub_1408a4860(v12, v14);
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_141865300(struct class_1466c0cb0 *a1, struct s_141865300_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v11, v12, v14, v15, v17, v19, v20, v21, v22, v24;
    struct s_141865300_32 *v2;
    uint16_t v3;
    struct s_141865300_35 *v5;
    uint64_t v9;
    struct s_141865300_36 *v10;
    uint8_t v13;
    struct s_141865300_33 *v16;
    struct s_141865300_34 *v18;
    void *v23;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_141865300_32 *)sub_144eb34d0(v1);
    v3 = a1->f0x27a_16;
    if (__builtin_expect(!!(((uint8_t)v3 & 0x10) != 0), 0)) {
        if (v2 != NULL) {
            a1->f0x27a_16 = v3 & 0xffef;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    } else {
        if (__builtin_expect(!!(v2->f0x104_16 == 0xffff), 0)) {
            v4 = v2->f0x118_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a1e8388));
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((v4 ^ v6) <= 0x1ffff) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                        v8 = v1;
                        goto L_b2;
                    }
                }
            }
            v9 = sub_1449af890(a1);
            if (v9 == 0) {
                sub_144ecf9b0(); return;
            }
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a1e8388));
            v11 = (uint32_t)((v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v2->f0x118_32 = v12;
            v13 = a1->f0x3c0_8;
            v14 = a1->f0x3e8_32;
            v15 = a1->f0x3e4_32;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 896);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_143d4b390(v12, &local_48, &local_38, v13, v15, v14);
            v8 = a2->f0x9c_32;
        } else {
            v8 = v1;
        }
    L_b2:
        v16 = (struct s_141865300_33 *)sub_144e24670(v8);
        if (v16 == NULL) {
            sub_1418654e0(a1, a2);
            sub_144ecf9b0(); return;
        }
        v17 = v2->f0x118_32;
        if (v17 == 0x1ffff) {
            sub_1418654e0(a1, a2);
            sub_144ecf9b0(); return;
        }
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((v17 ^ v20) > 0x1ffff) {
            sub_1418654e0(a1, a2);
            sub_144ecf9b0(); return;
        }
        v21 = v18->f0x30_32;
        v22 = v20 & v21;
        if (v22 != v21) {
            sub_1418654e0(a1, a2);
            sub_144ecf9b0(); return;
        }
        v23 = (void *)v18->f0x0_64;
        if (v23 != NULL && *(uint32_u *)(((char *)(v23)) + v19 * v18->f0x8_32 + 4) == 4) {
            v24 = v16->f0x10_32;
            if (__builtin_expect(!!(!((v24 >> 9) & 1)), 0)) {
                v16->f0x10_32 = v24 | 0x200;
                if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                    ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 9, v23, v22);
                }
            }
        }
        sub_1418654e0(a1, a2);
    }
    sub_144ecf9b0(); return;
}

void sub_1418654e0(struct class_1466c0cb0 *a1, struct s_1418654e0_1 *a2)
{
    struct s_1418654e0_32 *v1;
    uint8_t v2, v6, v8, v9, v10, v12;
    void *v3;
    uint128_t v4, v5;
    uint64_t v7, v11;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
    VCALL(a2, 138)(a2, &local_38, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
    v2 = a1->f0x68_32 == 0;
    v1 = (struct s_1418654e0_32 *)a1->f0x20_64;
    v3 = (void *)((__clobbered_rcx & 0xffffffffffffff00) | v2);
    if (__builtin_expect(!!(((v1 == NULL) | v2) == 0 && (v1->f0xc0_8 & 2) == 0), 0)) {
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_fmul32x4(v4, v4);
        if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            return;
        }
        if (!(10.0f > as_f32((uint32_t)(v_shuffle64x2(v4, v4, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x3e1_8 == 1 && a1->f0x360_64 != 0), 0)) {
        v3 = ((char *)((void *)a1)) + 800;
        local_39 = 0;
        if ((uint8_t)sub_1449af8d0(v3, &local_39) != 0 && local_39 == 0) {
            v6 = a1->f0x3e0_8;
            if (v6 >= *(uint8_t *)&g_14a01e6f8) {
                v7 = 11;
            } else {
                a1->f0x3e0_8 = v6 + 1;
                v7 = 10;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            return;
        }
    }
    v8 = a1->f0x3c0_8;
    if (__builtin_expect(!!((v8 & 0xfe) != 4), 0)) {
        sub_1457cf520(a1);
        v9 = a1->f0x3c0_8;
        if (__builtin_expect(!!(v9 == 2), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1449af8e0(a1, a2) == 0), 1)) {
                if ((uint8_t)sub_1451a55f0(a2) != 0) {
                    v10 = a1->f0x3c0_8;
                    goto L_b9;
                }
            }
            if (a1->f0x3c0_8 == 1) {
                v7 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                return;
            }
            a1->f0x3c0_8 = 1;
            v7 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            return;
        }
        v10 = v9;
    L_b9:
        if (v10 == 1) {
            v11 = sub_1457cf4c0(a1, a2);
            v12 = a1->f0x3c0_8;
            if (((v12 != 2) & (uint8_t)v11) == 1) {
                a1->f0x3c0_8 = 2;
                v7 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                return;
            }
            v10 = v12;
        }
    } else {
        v10 = v8;
    }
    if (v10 > 6) {
        return;
    }
    switch ((uint64_t)v10) {
    case 0: case 1:
        v7 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return;
    case 2:
        v7 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return;
    case 3: case 6:
        v7 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return;
    case 4: case 5:
        v7 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return;
    default:
        __unreachable();
    }
}

int8_t sub_1418656d0(struct class_1466c0cb0 *a1, struct s_1418656d0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_1418656d0_32 *v1;
    uint32_t v2, v4, v5, v6, v12, v16, v17;
    struct s_1418656d0_33 *v3;
    void *v7, *v8, *v10, *v13;
    struct s_1418656d0_34 *v9;
    uint128_t v11, v14;
    float v15;
    struct s_1418656d0_35 *v18;
    uint8_t local_718[16];
    uint8_t local_708[112];

    v1 = (struct s_1418656d0_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x118_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    sub_14166af20(((struct s_14166af20_0 *)(local_708)));
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    *(uint128_t *)&local_708[16] = *(uint128_t *)(((char *)(v8)) + 240);
    v10 = ((char *)(v8)) + 224;
    v11 = *(uint128_t *)v10;
    *(uint128_t *)&local_708[32] = v11;
    v12 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_708[48] = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    *(ptr_u *)local_708 = v8;
    *(uint32_u *)&local_708[108] = *(uint32_u *)&local_708[108] | (uint32_t)(((uint32_t)(a3 ^ 1) << 9) + (uint64_t)((uint32_t)1 << ((a4 ^ 1) & 0x1f)) + 512);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        VCALL(a2, 142)(a2, local_718, 0);
        v11 = *(uint64_u *)v10;
    } else {
        *(uint128_t *)&local_708[64] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        v13 = ((char *)((void *)a1)) + 784;
        *(uint128_t *)&local_708[80] = *(uint128_t *)v13;
        *(uint128_t *)local_718 = *(uint128_t *)v13;
    }
    v14 = v_fmul32x4((uint128_t)*(uint64_u *)local_718, v11);
    v15 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (__builtin_expect(!!(0.2f > v15), 1)) {
        v16 = *(uint32_u *)&local_708[108] | 0x40;
    } else {
        v17 = *(uint32_u *)&local_708[108];
        if (!(v15 > 0.75f)) {
            v16 = v17 | 0x80;
        } else {
            v16 = v17 | 0x20;
        }
    }
    *(uint32_u *)&local_708[108] = v16;
    v18 = (struct s_1418656d0_35 *)sub_14094fd30(*(uint32_u *)(((char *)(v8)) + 24));
    if (v18 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14170ce60(v18->f0x28_32) != 0), 0)) {
            *(uint32_u *)&local_708[108] = (v16 & 0xffffff1f) | 0x80;
        }
    }
    a1->f0x400_8 = (uint8_t)sub_141865900(((struct s_141865bc0_0 *)(local_708)));
    sub_141865940(((struct s_141865940_0 *)(local_708)));
    return 1;
}

int32_t sub_141865900(struct s_141865bc0_0 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0deb0)));
    v1 = sub_141865bc0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0deb0)));
    return v1;
}

void sub_141865940(struct s_141865940_0 *a1)
{
    uint32_t v1;
    struct s_1452fb440_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x584_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_140406f40_0 *)(((char *)((void *)a1)) + 1416));
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            sub_140dc6ed0(v2);
            v2 = ((struct s_140406f40_0 *)(((char *)((void *)v2)) + 8));
            v4 = v3 - 8;
            if (v3 == 8) break;
            v3 = v4;
        }
    }
    a1->f0x580_64 = 40;
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1368)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1336)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1304)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1272)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1240)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1208)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1176)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1144)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1112)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1080)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1048)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 1016)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 984)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 952)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 920)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 888)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 856)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 824)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 792)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 760)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 728)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 696)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 664)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 632)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 600)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 568)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 536)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 504)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 472)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 440)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 408)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 376)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 344)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 312)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 280)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 248)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 216)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 184)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 152)));
    sub_141865b80(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 120))); return;
}

void sub_141865b80(struct s_141865b80_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_141865bc0(struct s_141865bc0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v5, v10, v12, v19, v24, v28;
    void *v3, *v7, *v8, *v20, *v23, *v29;
    struct s_141865bc0_32 *v4, *v22;
    uint64_t v6, v17, v21, v26, v27, v30, v31, v32;
    uint8_t v9;
    struct s_141865bc0_33 *v11;
    v256_t v13, v14, v15;
    int32_t v16;
    struct s_141865bc0_35 *v18;
    struct s_1452fb440_0 *v25;
    struct s_141865bc0_34 *v33;
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)&g_14a024614 = 0x3e0f5c29;
    v1 = (rax & 0xffffffffffffff00) | 255;
    if (*(uint8_t *)&g_14a024610 != 1) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14a024624;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14a024630;
    v4 = ((struct s_141865bc0_32 *)(((char *)((void *)a1)) + 120));
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = ((char *)(v3)) + (uint64_t)v5 * 1744;
        v8 = ((char *)(v7)) + 112;
        if (*(uint8_t *)v8 == 0) break;
        v9 = (uint8_t)v6 + 1;
        if (v2 <= (uint32_t)v9) {
            return v1;
        }
        v5 = v9;
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)v9;
    }
    v10 = a1->f0x30_32;
    if (v10 == 0x1ffff) {
        return v1;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
    if ((~v12 & v11->f0x30_32) != 0) {
        return v1;
    }
    if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000) || v11->f0x0_64 == 0) {
        return v1;
    }
    v13 = *(v256_u *)a1;
    v14 = *(v256_u *)(((char *)((void *)a1)) + 32);
    v15 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)(((char *)(v7)) + 73) = *(v256_u *)(((char *)((void *)a1)) + 73);
    *(v256_u *)(((char *)(v7)) + 64) = v15;
    *(v256_u *)(((char *)(v7)) + 32) = v14;
    *(v256_u *)v7 = v13;
    *(uint32_u *)(((char *)(v7)) + 108) = a1->f0x6c_32;
    *(uint8_t *)v8 = a1->f0x70_8;
    if (v7 != a1) {
        v16 = a1->f0x578_32;
        *(uint32_u *)(((char *)(v7)) + 1400) = v16;
        if (v16 != 0) {
            v17 = ((int64_t)v16 << 5) + (uint64_t)v4;
            v18 = ((struct s_141865bc0_35 *)(((char *)(v7)) + 120));
            for (;;) {
                local_48 = (uint64_t)a1;
                if ((void *)v4 != v18) {
                    v18->f0x4_32 = 0;
                    v19 = v4->f0x4_32;
                    if (v19 != 0) {
                        v20 = (void *)v4->f0x8_64;
                        v21 = (uint64_t)v19 << 4;
                        local_50 = (uint64_t)v20;
                        sub_14556dc90(v18, v19);
                        memcpy(((void *)(v18->f0x8_64)), v20, v21);
                        v18->f0x4_32 = v19;
                    }
                }
                v18->f0x10_32 = v4->f0x10_32;
                v18->f0x14_64 = v4->f0x14_64;
                v22 = ((struct s_141865bc0_32 *)(((char *)((void *)v4)) + 32));
                v18->f0x1b_32 = v4->f0x1b_32;
                v18 = ((struct s_141865bc0_35 *)(((char *)((void *)v18)) + 32));
                if ((uint64_t)v22 == v17) break;
                v4 = v22;
            }
        }
        v23 = ((char *)(v7)) + 1412;
        v24 = *(uint32_u *)v23;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = ((struct s_140406f40_0 *)(((char *)(v3)) + (uint64_t)(uint32_t)(int8_t)v6 * 1744 + 1416));
            v26 = (uint64_t)v24 << 3;
            for (;;) {
                sub_140dc6ed0(v25);
                v25 = ((struct s_140406f40_0 *)(((char *)((void *)v25)) + 8));
                v27 = v26 - 8;
                if (v26 == 8) break;
                v26 = v27;
            }
        }
        *(uint32_u *)v23 = 0;
        v28 = a1->f0x584_32;
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = ((char *)(v7)) + 1408;
            if (*(uint32_u *)v29 < v28) {
                *(uint32_u *)v29 = v28;
            }
            v30 = (uint64_t)v28 << 3;
            v31 = (uint64_t)v3 + (uint64_t)(uint32_t)(int8_t)v6 * 1744 + 1416;
            v32 = 0;
            do {
                *(uint64_u *)(v31 + v32) = *(uint64_u *)(((char *)((void *)a1)) + v32 + 1416);
                v32 = v32 + 8;
            } while (v30 != v32);
            *(uint32_u *)v23 = v28;
        }
    }
    *(uint8_t *)v8 = 1;
    v33 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    sub_144fe3370(((struct s_1400016d0_33 *)((*(uint32_u *)(((char *)(v7)) + 48) & 0x1ffff) * v33->f0x8_32 + v33->f0x0_64)), ((char *)(v7)) + 100, ((char *)(v7)) + 96, 1);
    sub_141866360(((struct s_140052c00_37 *)(v7)));
    return v6;
}

void sub_141865e50(struct class_1466c0cb0 *a1, struct s_141865e50_1 *a2)
{
    struct s_141865e50_32 *v1;
    void *v2, *v4, *v5;
    uint128_t v3, v6, v7, v8, v9;
    uint64_t v10, v11, v12, v13, v20, v24, v25;
    uint32_t v14, v15, v16, v17, v18, v19, v21, v22, v23;

    v1 = (struct s_141865e50_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x27a_8 = a1->f0x27a_8 | 0x10;
    } else {
        v2 = ((char *)((void *)a1)) + 896;
        v3 = *(uint128_t *)v2;
        v4 = ((char *)((void *)a1)) + 1008;
        v5 = ((char *)((void *)a1)) + 1004;
        v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        *(uint128_t *)v2 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        a1->f0x280_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v11, (uint16_t)v12, 16, 16) & 0x7fff7fff7fff7fff)), 0x36ccce6738000100, 0xbdcccccdbf000000);
        sub_144fe3300(a2, v5, v4);
        v13 = ((uint64_t)(sub_144eb4210(a2->f0x9c_32)));
        if (v13 != 0) {
            sub_144dc7690(((struct s_1400b1370_33 *)(v13 + 192)), v5, v4);
        }
        if (__builtin_expect(!!(a2->f0xfa_8 == 1), 0)) {
            a1->f0x3a4_32 = 0x40490fdb;
        }
        v14 = v1->f0x10_32;
        if ((int8_t)v14 >= 0) {
            v1->f0x10_32 = v14 | 0x80;
            if (__builtin_expect(!!((v1->f0x28_64 | v1->f0x18_64) != 0), 0)) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 7);
            }
        }
        if (__builtin_expect(!!(v1->f0x104_16 == 0xffff), 0)) {
            v15 = v1->f0x10_32;
            if (((uint8_t)v15 & 8) != 0) {
                v16 = v15 & 0xfffffff7;
                v1->f0x10_32 = v16;
                if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
                    v17 = v16;
                } else {
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3);
                    v17 = v1->f0x10_32;
                }
            } else {
                v17 = v15;
            }
            if (((uint8_t)v17 & 4) != 0) {
                v18 = v17 & 0xfffffffb;
                v1->f0x10_32 = v18;
                if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
                    v17 = v18;
                } else {
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 2);
                    v17 = v1->f0x10_32;
                }
            }
            if (((uint8_t)v17 & 0x20) != 0) {
                v19 = v17 & 0xffffffdf;
                v1->f0x10_32 = v19;
                if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
                    v17 = v19;
                } else {
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 5);
                    v17 = v1->f0x10_32;
                }
            }
            if (((uint8_t)v17 & 0x40) != 0) {
                v1->f0x10_32 = v17 & 0xffffffbf;
                if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                    v20 = 6;
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, v20);
                }
            }
        } else if ((a1->f0x3c0_8 & 0xfe) == 4) {
            v21 = v1->f0x10_32;
            if (((uint8_t)v21 & 8) != 0) {
                v22 = v21;
            } else {
                v23 = v21 | 8;
                v1->f0x10_32 = v23;
                if (__builtin_expect(!!((v1->f0x28_64 | v1->f0x18_64) != 0), 0)) {
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3);
                    v22 = v1->f0x10_32;
                } else {
                    v22 = v23;
                }
            }
            if (__builtin_expect(!!(((uint8_t)v22 & 0x20) == 0), 1)) {
                v1->f0x10_32 = v22 | 0x20;
                if (__builtin_expect(!!((v1->f0x28_64 | v1->f0x18_64) != 0), 0)) {
                    v24 = 5;
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, v24);
                }
            }
        }
        v25 = sub_144e24670(a2->f0x9c_32);
        if (v25 != 0) {
            sub_140e51440(((struct s_14000e2a0_36 *)(v25 + 1488))); return;
        }
    }
    return;
}

struct class_1466b6db0 *class_1466b6db0::ctor_2(struct s_140fdecc0_1 *a2, struct s_1407f8fb0_32 *a3, float a4, uint16_t a5, uint8_t a6, uint8_t a7)
{
    struct class_1466b6db0 *self = this;
    uint16_t v1;
    uint8_t v2, v3;
    uint32_t v4, v8;
    void *v5, *v7, *v9, *v13, *v14;
    uint64_t v6, v10, v11, v12, v17, v18;
    v256_t v15, v16;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(a2);
    self->vt = ((struct class_1466b6db0_vtbl *)((void *)&g_1466b6db0));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)self)) + 592)));
    sub_14002fc10(((char *)((void *)self)) + 672);
    sub_144dc7960(((struct s_140687010_33 *)(((char *)((void *)self)) + 704)));
    *(uint128_t *)&self->f0x320_32 = 0;
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 4;
        v5 = (void *)a3->f0x8_64;
        v7 = (void *)sub_144d9c140(16, v6);
        self->f0x328_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        self->f0x320_32 = v4;
        memcpy(v7, v5, v6);
        self->f0x324_32 = v4;
    }
    *(uint128_t *)&self->f0x330_32 = 0;
    v8 = a3->f0x14_32;
    if (v8 != 0) {
        v10 = ((uint64_t)v8 << 5) + ((uint64_t)v8 << 6);
        v9 = (void *)a3->f0x18_64;
        v11 = sub_144d9c140(16, v10);
        self->f0x338_64 = v11;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            __trap("bp");
        }
        self->f0x330_32 = v8;
        v12 = 0;
        do {
            v13 = (void *)(v11 + v12);
            if (v13 != NULL) {
                v14 = ((char *)(v9)) + v12;
                v15 = *(v256_u *)v14;
                v16 = *(v256_u *)(((char *)(v14)) + 32);
                *(v256_u *)(((char *)(v13)) + 64) = *(v256_u *)(((char *)(v14)) + 64);
                *(v256_u *)(((char *)(v13)) + 32) = v16;
                *(v256_u *)v13 = v15;
            }
            v12 = v12 + 96;
        } while (v10 != v12);
        self->f0x334_32 = v8;
    }
    self->f0x342_16 = 0;
    self->f0x344_32 = as_u32(a4);
    self->f0x348_32 = 0x7f7fffff;
    self->f0x34c_8 = 0;
    self->f0x384_8 = 0;
    self->f0x38c_8 = v2;
    self->f0x390_64 = 0;
    self->f0x398_32 = 0;
    self->f0x39c_8 = v3;
    self->f0x3a0_64 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1d8;
    if ((*(uint8_t *)&g_14a95504b & 1) == 0) {
        v17 = atomic_or64((uint64_t)&g_14a955048, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 1) == 0) {
        v18 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000);
    }
    self->f0xc5_8 = self->f0xc5_8 | 1;
    self->f0x340_16 = ((uint32_t)v1 & 0xfffffff1) | 8;
    return self;
}

void sub_141866360(struct s_141866360_0 *a1)
{
    uint32_t v1, v4, v5, v26, v29, v33, v40, v41;
    struct s_141866360_33 *v2;
    struct s_141866360_32 *v3;
    float v6, v10;
    uint64_t v7, v11, v16, v38;
    struct s_141866360_34 *v8;
    struct s_141866360_35 *v9;
    struct s_141866360_36 *v12;
    int32_t v13, v23;
    uint128_t v14, v15, v18, v28;
    struct s_1418668a0_2 *v17;
    void *v19, *v22, *v25, *v27, *v37;
    int64_t v20;
    struct s_141866360_37 *v21;
    uint8_t v24, v30, v31;
    struct s_141866360_39 *v32;
    bool v34;
    uint16_t v35;
    struct s_141866360_40 *v36, *v39;
    uint8_t local_cb;
    uint8_t local_ca;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;

    local_c8 = (uint64_t)a1;
    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141866360_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(float_u *)&g_14a024614;
    *(ptr_u *)local_b0 = v2;
    v7 = sub_141866bf0(v2);
    v8 = (struct s_141866360_34 *)local_c8;
    local_c0 = v7;
    v9 = (struct s_141866360_35 *)v2->f0x20_64;
    v10 = v8->f0x64_f32;
    local_ca = v2->f0xfa_8;
    local_cb = (uint8_t)sub_144fc6490(v9->f0x5c_32);
    v11 = (uint32_t)sub_144fe3840(v2, 0);
    VCALL(v2, 138)(v2, &local_88, v11);
    VCALL(v2, 142)(v2, &local_98, v11);
    v12 = ((struct s_14077cdc0_33 *)(*(ptr_u *)&g_14a02ce80));
    v13 = v12->f0x500_32;
    local_b8 = (uint64_t)v12;
    if (v13 < 1) {
        return;
    }
    v14 = (uint128_t)as_u32(f32_fma(v10, 0.5f, v6));
    v15 = local_88;
    v16 = local_c8;
    local_ca = local_ca - 9;
    v17 = (struct s_1418668a0_2 *)local_b8;
    v18 = v_fadd32x4(v15, local_98);
    *(uint64_u *)&local_b0[16] = v16 + 120;
    *(uint64_u *)&local_b0[8] = v16 + 1416;
    v19 = *(ptr_u *)&local_b0[16];
    local_c9 = local_cb ^ 1;
    v20 = 0;
    do {
        v21 = (struct s_141866360_37 *)local_c8;
        v22 = *(ptr_u *)&local_b0[8];
        v23 = v21->f0x578_32;
        v24 = local_ca < 254;
        v21->f0x578_32 = v23 + 1;
        v25 = ((char *)(v19)) + ((int64_t)v23 << 5);
        v26 = v21->f0x584_32;
        v27 = ((char *)(v22)) + ((uint64_t)v26 << 3);
        v21->f0x584_32 = v26 + 1;
        sub_140cf22c0(((struct s_1401013c0_1 *)(v27)));
        sub_1418668a0(((struct s_1418668a0_0 *)(v21)), ((struct s_1418668a0_1 *)(v25)), v17);
        v28 = *(uint32_u *)(((char *)(v25)) + 16);
        v29 = v21->f0x6c_32;
        v30 = movemask32x4(v_eq32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0) & u128(0x20000000800, 0x100000000100), u128(0x20000000800, 0x100000000100)));
        v31 = ((v30 >> 3) ^ (uint8_t)((v29 >> 9) & 1)) | ((v30 >> 1) & local_c9) | (((v30 & 4) >> 2) & v24) | (local_cb & v30);
        *(uint8_t *)(((char *)(v25)) + 30) = v31;
        if ((v31 & 1) != 0) goto continue_b7;
        v32 = (struct s_141866360_39 *)local_c8;
        if (__builtin_expect(!!((uint8_t)sub_141866820(((struct s_140001550_33 *)(v32->f0x0_64)), v32->f0x30_32) == 0), 0)) {
            *(uint8_t *)(((char *)(v25)) + 20) = 1;
            *(uint8_t *)(((char *)(v25)) + 28) = 1;
        } else {
            v33 = *(uint32_u *)(((char *)(v25)) + 4);
            v34 = v33 == 0;
            if (v34) {
                v35 = v29;
                v36 = NULL;
            } else {
                v37 = *(ptr_u *)(((char *)(v25)) + 8);
                v38 = (uint64_t)v33 << 4;
                v36 = (struct s_141866360_40 *)sub_144d9c140(16, v38);
                if (v36 == NULL) {
                    __trap("bp");
                }
                memcpy(v36, v37, v38);
                v35 = *(uint32_u *)(local_c8 + 108);
            }
            if (__builtin_expect(!!((v35 >> 9) & 1), 1)) {
                if (__builtin_expect(!!(((uint8_t)v35 & 1) == 0), 1)) {
                    v39 = (struct s_141866360_40 *)sub_144d9c140(16, (uint64_t)((v33 > 1 ? v33 >> 1 : 1) + v33) << 4);
                    if (!v34) {
                        memcpy(v39, v36, (uint64_t)v33 << 4);
                    }
                    if (v36 != NULL) {
                        sub_144d9c130(((uint64_t)(v36)));
                    }
                    v40 = v33;
                    v41 = v33 + 1;
                    v36 = v39;
                } else {
                    v40 = v33 - 1;
                    v41 = v33;
                    v18 = v_shuffle32x4(v18, (uint128_t)v36->f0x8_32, 0, 1, 4, 3);
                    v39 = v36;
                }
                *(uint128_t *)(((char *)((void *)v36)) + ((uint64_t)v40 << 4)) = v18;
                sub_140548ff0(((struct s_140406f40_0 *)(v27)), ((char *)((void *)v36)) + 32, v41 - 2, v14, 0, local_c0, 0, 1, ((uint64_t)(local_b0)), 0, 0, 0, 0x40400000, 0x3f800000, 1, 0x3f800000);
            } else {
                sub_140548ff0(((struct s_140406f40_0 *)(v27)), ((char *)((void *)v36)) + 32, v33 - 2, v14, 0, local_c0, 0, 1, ((uint64_t)(local_b0)), 0, 0, 0, 0x40400000, 0x3f800000, 1, 0x3f800000);
                if (v36 == NULL) goto continue_b7;
                v39 = v36;
            }
            sub_144d9c130(((uint64_t)(v39)));
        }
    continue_b7:
        v20 = v20 + 1;
        v17 = ((struct s_1400095e0_32 *)(((char *)((void *)v17)) + 32));
    } while (v20 < *(int32_u *)(local_b8 + 1280));
    return;
}

int8_t sub_141866820(struct s_141866820_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_141866820_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a2 == 0x1ffff) {
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            rax = 0;
            return rax;
        }
        rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 == 4);
        return rax;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        rax = v2;
    } else if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        rax = v2;
    } else {
        v4 = (void *)v1->f0x0_64;
        if (v4 == NULL) {
            rax = v2;
        } else {
            v5 = sub_144fc6490(*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 32) + 92));
            rax = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return rax;
            }
        }
    }
    if (a1 == NULL) {
        rax = 0;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 == 4);
    return rax;
}

void sub_1418668a0(struct s_1418668a0_0 *a1, struct s_1418668a0_1 *a2, struct s_1418668a0_2 *a3)
{
    uint128_t v1, v3, v4, v7, v8, v9, v10, v18;
    struct s_1418668a0_32 *v2;
    float v5, v6, v14, v15, v16, v17;
    uint64_t v11, v12, v13, v23, v24;
    uint32_t v19, v20, v22;
    void *v21;

    sub_141866bc0(a2, ((struct s_140003340_34 *)(a3)));
    if (a3->f0x4_32 == 0) {
        if (__builtin_expect(!!(((uint8_t)~a2->f0x10_32 & 0x12) == 0), 0)) {
            sub_141866c30(a1, a2); return;
        }
        return;
    }
    v1 = a1->f0x20_32;
    v2 = (struct s_1418668a0_32 *)a1->f0x0_64;
    v3 = *(uint128_t *)&a1->f0x20_32;
    v4 = v_shuffle32x4((uint128_t)a1->f0x24_32, v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v5 = 0.5f * v2->f0xd0_f32;
    v6 = 0.5f * v2->f0xd4_f32;
    v7 = insert128(0x3f000000, as_u32(v5 + -1.0f), 0, 32);
    v8 = insert128(0x3f800000, as_u32(1.0f - v5), 0, 32);
    v9 = insert128(0x3f000000, as_u32(v6 + -1.0f), 0, 32);
    v10 = insert128(0x3f800000, as_u32(1.0f - v6), 0, 32);
    v11 = 4;
    v12 = 0;
    do {
        v13 = a3->f0x8_64 + v11;
        v14 = *(float_u *)(v13 - 4);
        if (__builtin_expect(!!(!(1.0f >= as_f32(as_u32(v14) & 0x7fffffff))), 0)) {
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), v7, v8)) + v14;
        } else {
            v15 = v5 * v14;
        }
        v16 = *(float_u *)v13;
        if (1.0f >= as_f32((uint32_t)((uint128_t)as_u32(v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v17 = v6 * v16;
        } else {
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), v9, v10)) + v16;
        }
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v19 = a2->f0x4_32;
        if (__builtin_expect(!!(v19 == a2->f0x0_32), 0)) {
            v20 = (v19 < 2 ? 1 : v19 >> 1) + v19;
            v21 = (void *)sub_144d9c140(16, (uint64_t)v20 << 4);
            v22 = a2->f0x4_32;
            if (v22 != 0) {
                memcpy(v21, ((void *)(a2->f0x8_64)), (uint64_t)v22 << 4);
            }
            v23 = a2->f0x8_64;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                sub_144d9c130(v23);
            }
            a2->f0x8_64 = (uint64_t)v21;
            a2->f0x0_32 = v20;
            v24 = a2->f0x4_32;
        } else {
            v24 = v19;
            v21 = (void *)a2->f0x8_64;
        }
        v12 = v12 + 1;
        a2->f0x4_32 = v24 + 1;
        *(uint128_t *)(((char *)(v21)) + ((uint64_t)(uint32_t)v24 << 4)) = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v18));
        v11 = v11 + 16;
    } while (v12 < a3->f0x4_32);
    if (((uint8_t)~a2->f0x10_32 & 0x12) == 0) {
        sub_141866c30(a1, a2); return;
    }
    return;
}

void sub_141866bc0(struct s_141866bc0_0 *a1, struct s_141866bc0_1 *a2)
{
    sub_141866be0(a1);
    a1->f0x10_32 = a2->f0x10_32;
    return;
}

void sub_141866be0(struct s_141866be0_0 *a1)
{
    a1->f0x14_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1b_32 = 0;
    return;
}

uint64_t sub_141866bf0(struct s_141866bf0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 0)) {
        v1 = 33;
    } else {
        v1 = (uint8_t)sub_144dd09f0(a1->f0x9c_32) != 0 ? (uint64_t)33 : 0x14000a1;
    }
    return v1;
}

void sub_141866c30(struct s_141866c30_0 *a1, struct s_141866c30_1 *a2)
{
    struct s_141866c30_32 *v1;
    void *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v23, v25;
    uint128_t local_88;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (void *)a2->f0x8_64;
    v3 = *(uint128_t *)(((char *)(v2)) + ((uint64_t)(a2->f0x4_32 - 2) << 4));
    v4 = (void *)(v1->f0x0_64 + (a1->f0x30_32 & 0x1ffff) * v1->f0x8_32);
    VCALL(v4, 138)(v4, &local_88, 0, v2);
    v5 = v_fsub32x4(v3, local_88);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = a1->f0x60_32;
    v11 = *(uint128_t *)(a1->f0x0_64 + 224);
    v12 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), v3), v3, 0, 1, 6, 3);
    v13 = v_fsub32x4(v12, v3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        *(uint128_t *)(a2->f0x8_64 + ((uint64_t)(a2->f0x4_32 - 1) << 4)) = v12;
        return;
    }
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v21) > -1.0f)), 0)) {
        v23 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v21))) {
        v23 = 0.0f;
    } else {
        v23 = as_f32((uint32_t)as_u128(acosf(v21)));
    }
    v24 = insert128(0x40060a92, as_u32(2.0943952f - v23), 0, 32);
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2))), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v26 = (uint128_t)as_u32(v25 * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v29 & u128(0x100000001, 0x100000001);
    v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
    v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
    v38 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v40 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
    v41 = v_fadd32x4(v39, v40);
    v12 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v39), v41, 0, 4, 1, 5), v_shuffle32x4(v13, v41, 2, 1, 5, 7), 2, 1, 4, 6), v3);
    *(uint128_t *)(a2->f0x8_64 + ((uint64_t)(a2->f0x4_32 - 1) << 4)) = v12;
    return;
}

void sub_141866f60(struct s_141866f60_0 *a1)
{
    uint64_t rbx;
    struct s_141866f60_32 *v1;
    int32_t v2, v5, v15, v40, v43, v47, v48, v53;
    uint64_t v3, v6, v9, v11, v35, v36, v41;
    void *v4, *v7, *v37, *v46, *v62, *v66;
    uint8_t v8, v17, v19, v39, v51;
    int32_t v10;
    uint128_t v12, v14, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v32, v33, v54, v55, v56, v57,
        v58, v59, v63, v64, v65, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82,
        v83, v84, v85, v86;
    float v13, v28, v31, v34, v38, v50, v52, v60, v61, v68, v78;
    struct s_141866f60_33 *v16;
    bool v18, v44, v45, v49;
    uint16_t v42;
    uint8_t local_195;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1->f0x6c_32;
    v3 = (a1->f0x30_32 & 0x1ffff) * v1->f0x8_32;
    v4 = (void *)v1->f0x0_64;
    local_194 = v2;
    v5 = v2 & 1;
    v6 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    v7 = ((char *)(v4)) + v3;
    v8 = *(uint8_t *)(((char *)(v7)) + 250);
    local_f8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    v9 = (uint32_t)v6;
    VCALL(v7, 138)(v7, &local_118, v9);
    VCALL(v7, 142)(v7, &local_128, v9);
    v10 = a1->f0x578_32;
    if (__builtin_expect(!!(v10 < 1), 0)) {
        return;
    }
    v11 = a1->f0x50_64;
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v13 = a1->f0x24_f32;
    v14 = local_118;
    v16 = (struct s_141866f60_33 *)a1->f0x0_64;
    v15 = a1->f0x6c_32;
    v17 = v8 - 7;
    local_180 = *(uint64_u *)&g_14a9e88c0;
    v18 = v16 == NULL;
    v19 = (uint8_t)((v15 & 0x20) >> 5) | v18;
    local_138 = v14;
    local_18c = as_u32(v13 * as_f32((uint32_t)v11));
    local_188 = as_u32(as_f32((uint32_t)(v11 >> 32)) * as_f32((uint32_t)v12));
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v21 = v_fsub32x4(v20, v14);
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_158 = v20;
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    local_168 = v22;
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
    v28 = v13 * as_f32((uint32_t)v27);
    v29 = v_fsub32x4(v20, v22);
    v30 = *(uint128_u *)&a1->f0x50_64;
    v31 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) * as_f32((uint32_t)v12);
    v32 = v_fmul32x4(v29, v29);
    v33 = v_fmul32x4((uint128_t)local_128, u128(0x4040000040400000, 0x4040000040400000));
    local_148 = local_108;
    local_178 = v_shuffle32x4(v30, v30, 1, 0, 2, 3);
    v34 = 1.0f / a1->f0x60_f32;
    local_194 = local_194 | 0xfffffffe;
    v35 = (int64_t)v10 << 5;
    local_195 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= 100.0f) & (uint8_t)v5;
    local_190 = ~v5;
    local_184 = as_u32(v34);
    v36 = 0;
    do {
        v37 = ((char *)((void *)a1)) + v36;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v37)) + 150) != 0), 0)) {
            v38 = 10000.0f;
            goto continue_b3;
        }
        if (*(uint8_t *)(((char *)(v37)) + 140) != 0) {
            v38 = 0.0f;
        } else {
            v38 = 250.0f;
        }
        if (__builtin_expect(!!(v18), 0)) {
            v39 = 0;
        } else {
            v40 = v16->f0xc_32;
            v41 = (uint64_t)v40 & 0xffff;
            if (__builtin_expect(!!(v41 == 0xffff), 1)) {
                v39 = 0;
            } else if ((uint32_t)v41 > 4799) {
                v39 = 0;
            } else {
                v6 = *(uint64_u *)(local_180 + (v41 << 3) + 3120);
                if (v6 == 0) {
                    v39 = 0;
                } else {
                    v42 = *(uint16_u *)(v6 + 8);
                    v43 = v40 >> 16;
                    v44 = v42 != 0;
                    v45 = *(uint16_u *)(v6 + 72) != 0;
                    if (v43 >= v42 || (v44 | v45) == 0) {
                        v39 = 0;
                    } else {
                        v46 = *(ptr_u *)v6;
                        if (v46 == NULL) {
                            v39 = 0;
                        } else {
                            v39 = *(uint8_t *)(((char *)(v46)) + (uint64_t)v43 * 52 + 46) != 0;
                        }
                    }
                }
            }
        }
        v47 = *(uint32_u *)(((char *)(v37)) + 136);
        if (((uint8_t)(v5 ^ v47) & 1) != 0) {
            v38 = v38 + 100.0f;
        }
        v48 = *(uint32_u *)(((char *)(v37)) + 124);
        v49 = (int8_t)v15 < 0;
        if (v49 && (int8_t)v47 >= 0 && ((uint8_t)((v47 & 0x40) >> 6) & v39) == 0) {
            if ((uint8_t)((v47 >> 8) & 1) != (uint8_t)(v17 < 2)) {
                v50 = 60.0f;
            } else {
                v50 = 50.0f;
            }
            v38 = v38 + v50;
            if ((v15 >> 9) & 1) goto L_b27;
        } else {
            v51 = (uint8_t)v15 & 0x20;
            if (__builtin_expect(!!(v51 == 0 || (v47 & 0x20) != 0), 1)) {
                if (((uint8_t)v15 & 0x40) != 0) {
                    if (((uint8_t)v47 & 0x40) == 0) {
                        v38 = v38 + 50.0f;
                    }
                }
            } else {
                v38 = v38 + 50.0f;
            }
            if ((uint8_t)((v47 >> 8) & 1) != (uint8_t)(v17 < 2)) {
                v38 = v38 + 10.0f;
            }
            if ((v15 >> 9) & 1) goto L_b27;
            if (!v49) {
                if (v51 == 0) {
                    v52 = v38 + 100.0f;
                    if (__builtin_expect(!!(local_195 == 0), 1)) {
                        if (((uint8_t)v47 & 0x10) == 0) {
                            v53 = local_194;
                            v6 = local_190;
                            goto L_b44;
                        }
                        v53 = local_194;
                        v6 = local_190;
                        v38 = v52;
                        goto L_b44;
                    }
                    if (((uint8_t)v47 & 0x10) != 0) {
                        v52 = v38;
                    }
                    if (v39 != 0) {
                        v53 = 0xffffffff;
                        v6 = 0xfffffffe;
                        v38 = v52;
                        goto L_b44;
                    }
                    v38 = v52;
                    goto continue_b3;
                }
                if (local_195 != 0) {
                    if (((uint8_t)v47 & 0x10) == 0) {
                        v38 = v38 + 100.0f;
                    }
                    if (v39 == 0) goto continue_b3;
                    v53 = 0xffffffff;
                    v6 = 0xfffffffe;
                    goto L_b44;
                }
                v54 = v_fsub32x4(local_168, local_158);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fmul32x4(v54, local_178));
                if ((uint8_t)!(as_f32((uint32_t)v59) > as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3))) == (uint8_t)((v47 & 4) >> 2)) {
                    v38 = v38 + 100.0f;
                }
                if (((uint8_t)v47 & 0x10) != 0) {
                    v38 = v38 + 100.0f;
                }
                v6 = local_190;
                v53 = local_194;
                if (v39 == 0) goto continue_b3;
                goto L_b44;
            }
        }
        if (v39 == 0) {
            v60 = v38 + 100.0f;
            if ((uint8_t)((v47 & 4) >> 2) == (uint8_t)!(as_f32(local_18c) > as_f32(local_188))) {
                v38 = v60;
            }
            v61 = v38 + 10.0f;
            if (((uint8_t)v47 & 0x10) == 0) goto continue_b3;
            v38 = v61;
            goto continue_b3;
        }
        v53 = local_194;
        v6 = local_190;
    L_b44:
        v62 = *(ptr_u *)(((char *)(v37)) + 128);
        v6 = (uint64_t)((uint32_t)v6 + v48) << 4;
        v63 = v_fsub32x4(*(uint128_t *)(((char *)(v62)) + ((uint64_t)(v53 + v48) << 4)), *(uint128_u *)(((char *)(v62)) + v6));
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmul32x4(v63, v_fmul32x4((uint128_t)v11, u128(0x4040000040400000, 0x4040000040400000)));
        goto L_b37;
    L_b27:
        v66 = *(ptr_u *)(((char *)(v37)) + 128);
        if (__builtin_expect(!!(v19 == 0 && v16->f0x4_32 == 4), 0)) {
            v67 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v66)) + 48), local_148), v12);
            v6 = (v6 & 0xffffffffffffff00) | (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 3.5f) ^ (uint8_t)((v47 >> 13) & 1));
            v68 = 25.0f;
        } else {
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!((v47 >> 13) & 1);
            v68 = 100.0f;
        }
        if ((uint8_t)v6 == 0) {
            v38 = v38 + v68;
        }
        if (((uint8_t)v47 & 0x10) != 0) {
            v69 = v_fsub32x4(*(uint128_t *)(((char *)(v66)) + ((uint64_t)(v48 - 3) << 4)), local_138);
            v70 = v_fmul32x4(v69, v12);
            v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            if (!(0.9848f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))))) {
                v76 = v_fsub32x4(*(uint128_t *)(((char *)(v66)) + ((uint64_t)(v48 - 3) << 4)), *(uint128_u *)(((char *)(v66)) + ((uint64_t)(v48 - 2) << 4)));
                v64 = v_fmul32x4(v76, v76);
                v65 = v_fmul32x4(v33, v76);
            } else {
                v77 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v78 = as_f32((uint32_t)v77) * as_f32(local_184);
                v38 = v38 + as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x3f800000, as_u32(f32_fma(-100.0f, f32_min_x86(1.0f, v78), 100.0f)), 0, 32)));
                v79 = v_fsub32x4(*(uint128_t *)(((char *)(v66)) + ((uint64_t)(v48 - 3) << 4)), *(uint128_u *)(((char *)(v66)) + ((uint64_t)(v48 - 2) << 4)));
                v64 = v_fmul32x4(v79, v79);
                v65 = v_fmul32x4(v33, v79);
            }
        } else if ((uint8_t)!(v28 > v31) == (uint8_t)((v47 & 4) >> 2)) {
            v80 = v_fsub32x4(*(uint128_t *)(((char *)(v66)) + ((uint64_t)(v48 - 3) << 4)), *(uint128_u *)(((char *)(v66)) + ((uint64_t)(v48 - 2) << 4)));
            v64 = v_fmul32x4(v80, v80);
            v65 = v_fmul32x4(v33, v80);
        } else {
            if (v5 != 0) {
                v38 = v38 + 100.0f;
            }
            v81 = v_fsub32x4(*(uint128_t *)(((char *)(v66)) + ((uint64_t)(v48 - 3) << 4)), *(uint128_u *)(((char *)(v66)) + ((uint64_t)(v48 - 2) << 4)));
            v64 = v_fmul32x4(v81, v81);
            v65 = v_fmul32x4(v33, v81);
        }
    L_b37:
        v82 = v_shuffle32x4(v64, 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v65);
        v38 = v38 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
    continue_b3:
        *(float_u *)(((char *)(v37)) + 144) = v38;
        *(uint8_t *)(((char *)(v37)) + 149) = 1;
        v36 = v36 + 32;
    } while (v35 != v36);
    return;
}
