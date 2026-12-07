#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/scene/scene_140344d10.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14084bf60.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/scene/scene_141859190.h"
#include "americas/src/sub_story/game/physics/physics_141883dc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d3b90.h"
#include "americas/src/sub_story/game/control/control_14199db00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee10f0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_1437e2120.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/script/script_1448877a0.h"
#include "americas/src/sub_story/game/script/script_144887800.h"
#include "americas/src/sub_story/game/script/script_144887820.h"
#include "americas/src/sub_story/game/script/script_144887910.h"
#include "americas/src/sub_story/game/physics/physics_144c462d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9c0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/physics/physics_1453f82a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69bf0.h"

int32_t class_146685a80::vf57()
{
    uint64_t v1, v2, v4;
    uint32_t v3, v8;
    struct s_140ce9e40_1 *v5;
    struct s_1407ce9d0_32 *v6;
    struct s_1407ce9d0_33 *v7;

    v1 = ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf57();
    v2 = this->f0x430_64;
    v3 = v1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v2) != 0), 0)) {
            return 4;
        }
        if ((uint8_t)sub_1407d1050(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x430_64) == 0) {
            return 1;
        }
        v4 = ((uint64_t)(sub_1453d5d80(this->f0x110_32)));
        if (v4 != 0) {
            v5 = (struct s_140ce9e40_1 *)sub_1407cf230(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x430_64);
            if (((v4 == (uint64_t)v5) | (v5 == NULL)) == 0) {
                sub_140ce9e40(((struct s_14023dde0_0 *)(this)), v5, 2, 0, 0);
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v1 == 4), 0)) {
        return 4;
    }
    v6 = (struct s_1407ce9d0_32 *)sub_1453d5d80(this->f0x110_32);
    if (this->f0x450_64 != 0) {
        if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1104))) == 0) {
            v3 = 1;
        } else if (v6 != NULL && this->f0x39f_8 != 0) {
            v7 = (struct s_1407ce9d0_33 *)v6->f0x28_64;
            if (v7 != NULL && v7->f0x8_64 != 0) {
                if (sub_144d9fa40(v6->f0x9c_32) != 0) goto L_1407cea66;
            }
            if ((int8_t)this->f0x420_8 >= 0) {
                sub_1407d0d80(((struct s_14023dde0_0 *)(this)));
            }
        L_1407cea66:
            goto L_b12;
        }
    }
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return v3;
    }
L_b12:
    this->sub_1407cf9d0(v6);
    v8 = (uint8_t)sub_1407cf730(this->f0x444_32, ((void *)(this->f0x448_64))) != 0 ? v3 : 1;
    return v8;
}

int32_t class_1466851e0::vf57()
{
    uint64_t v1;
    uint32_t v2;
    struct s_1407ceb50_32 *v3;

    v1 = ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf57();
    if (__builtin_expect(!!((uint32_t)v1 != 3), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf66)(this, 0)   != 0), 0)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf87)(this);
        if (v2 == 4) {
            return 1;
        }
        if (v2 > 5) {
            return 3;
        }
        switch ((uint64_t)v2) {
        case 0:
            return 4;
        case 1: case 2: case 3:
            return 1;
        case 4:
            return 3;
        case 5:
            break;
        default:
            __unreachable();
        }
    } else if (this->f0x108_32 != 1) {
        return 3;
    }
    v3 = (struct s_1407ceb50_32 *)sub_144dd0bd0(this->f0x110_32);
    if (v3 != NULL) {
        sub_140661db0(v3->f0x9c_32, *(uint8_t *)(this->f0x8_64 + 90));
    }
    return 0;
}

int32_t class_146685d60::vf57()
{
    struct s_1407cebf0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9;
    uint64_t v3;
    struct s_1407cebf0_33 *v4;

    v1 = (struct s_1407cebf0_32 *)this->f0x120_64;
    if (v1 == NULL) {
        return 3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   == 0) {
        return 3;
    }
    sub_1407ced20(v1);
    if ((v1->f0x20_8 & 1) != 0) {
        return 4;
    }
    v2 = this->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (struct s_1407cebf0_33 *)__clobbered_rcx;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v6 = (v5 >> 17) & 0x3ff;
            if (v6 != v2 >> 22) {
                v3 = v5;
            } else {
                v7 = v4->f0x30_32;
                v8 = v5 & v7;
                if (__builtin_expect(!!(v8 == v7 && v4->f0x0_64 != 0), 0)) {
                    if (this->f0x108_32 != 3) {
                        return 3;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, v8, v6)   != 0) {
                        return 2;
                    }
                    return 3;
                }
                v3 = v8;
            }
        }
    }
    if (__builtin_expect(!!((this->f0x6c_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_140005970(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(v1->f0x8_64 + 8)) == 0) {
            return 4;
        }
    }
    v9 = 2 - (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, v3);
    return v9;
}

int8_t sub_1407cecf0(struct s_1407cecf0_0 *a1)
{
    return a1->f0x18_64 != 0;
}

int32_t class_146687cd0::vf57()
{
    struct class_1466851e0 *v1;

    v1 = (struct class_1466851e0 *)this->f0x220_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_145101f10(v1, 0, this);
    }
    return 3;
}

void sub_1407ced20(struct s_1407ced20_0 *a1)
{
    struct s_1407ced20_32 *v1, *v14, *v15, *v16, *v17, *v20;
    uint32_t v2, v7, v8, v9, v10;
    uint8_t v3, v19;
    uint64_t v4, v12, v18;
    void *v5, *v11;
    struct s_1407ced20_33 *v6;
    struct s_1407ced20_34 *v13;

    v1 = (struct s_1407ced20_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x110_32;
    v3 = 1;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v5 = NULL;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            if (v8 != v2 >> 22) {
                v5 = NULL;
            } else {
                v9 = v6->f0x30_32;
                v10 = v7 & v9;
                if (v10 != v9) {
                    v5 = NULL;
                } else {
                    v11 = (void *)v6->f0x0_64;
                    if (v11 != NULL) {
                        v12 = (uint32_t)v4 * v6->f0x8_32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, v10, v8)   == 0) {
                            return;
                        }
                        v5 = ((char *)(v11)) + v12;
                        v3 = 0;
                    } else {
                        v5 = NULL;
                    }
                }
            }
        }
    }
    v13 = (struct s_1407ced20_34 *)VCALL(a1, 9)(a1);
    if (__builtin_expect(!!(v13 == NULL || v13 == v5), 1)) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v14 = (struct s_1407ced20_32 *)a1->f0x18_64;
            if (__builtin_expect(!!(v14->f0x108_32 != 0), 0)) {
                sub_1407d02d0(v14, 0, 0, 0); return;
            }
        }
    } else {
        v15 = (struct s_1407ced20_32 *)a1->f0x18_64;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15)   == 2), 0)) {
            if (v13->f0x30_8 == 3) {
                sub_140ce9d70(((struct s_14023dde0_0 *)(a1->f0x18_64)), v13, 3, 0, 0);
                VCALL(a1, 15)(a1, v13); return;
            }
        } else {
            v16 = (struct s_1407ced20_32 *)a1->f0x18_64;
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   == 3), 0)) {
                if (v13->f0x30_8 == 2) {
                    sub_140cea7c0(((struct s_14023dde0_0 *)(a1->f0x18_64)), v13, 3, 0, 0);
                    VCALL(a1, 15)(a1, v13); return;
                }
            } else {
                v17 = (struct s_1407ced20_32 *)a1->f0x18_64;
                v18 = VCALL(v17, 6)(v17);
                v19 = v13->f0x30_8;
                if ((uint32_t)v18 != 4) {
                    if (!(((uint32_t)28 >> ((uint32_t)v19 & 0x1f)) & 1)) {
                        sub_1407d02d0(((struct s_14023dde0_0 *)(a1->f0x18_64)), v13, 3, 0);
                        VCALL(a1, 15)(a1, v13); return;
                    }
                } else if (v19 == 4) {
                    sub_1407cf8c0(((struct s_14023dde0_0 *)(a1->f0x18_64)), ((struct class_1462e6510 *)(v13)), 3, 0, 0);
                    VCALL(a1, 15)(a1, v13); return;
                }
            }
        }
        v20 = (struct s_1407ced20_32 *)a1->f0x18_64;
        sub_140ce9900(((struct s_14023cbc0_0 *)(v20->f0x48_64)), v20, 0, 1, 0, 1, 0);
    }
    return;
}

uint64_t class_1463cdd50::vf9()
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407cf4f0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v1) != 0), 0)) {
        this->vt->vf18(this);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   != 0) {
            return 0;
        }
        local_18 = 0;
        sub_140ddef10(this, ((struct s_14007c4d0_32 *)(&local_18)));
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64) == 0), 1)) {
        v2 = ((uint64_t)(sub_1407cf230(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64)));
        if (v2 != 0) {
            return v2;
        }
        if (*(uint8_t *)(this->f0x8_64 + 8) != 0) {
            return 0;
        }
    }
    this->f0x20_8 = this->f0x20_8 | 1;
    return 0;
}

int32_t sub_1407cefe0(struct s_1407cefe0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v28, v30, v32;
    bool v4, v29, v34, v38;
    uint64_t v8, v9, v25, v27;
    void *v10, *v15, *v18, *v26;
    uint128_t v12, v16;
    uint64_t v31, v33, v35, v36, v37;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x3210_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x0_32;
                if (v5 == 0) {
                    v6 = v5 << 4;
                } else {
                    v7 = v5 - 1;
                    v8 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
                    v10 = ((char *)((void *)a1)) + 16;
                    v11 = (v9 >> 33) ^ v9;
                    v12 = (uint8_t)v11 & 0x7f;
                    v13 = v11 >> 7;
                    for (;;) {
                        v14 = v13 & v7;
                        v15 = ((char *)(v10)) + (uint64_t)v14 * 400;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = ((char *)(v15)) + 16;
                            v19 = (uint16_t)v17;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint64_u *)(((char *)(v18)) + (uint64_t)v20 * 24) != a2) goto continue_1407cf164;
                                v21 = v20 | (v14 << 4);
                                if (v21 == -1) {
                                    v6 = v5 << 4;
                                    goto L_b33;
                                }
                                v22 = v5 << 4;
                                if (v21 == v22) {
                                    v6 = v21;
                                    goto L_b33;
                                }
                                v6 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) goto L_b33;
                                    v23 = v6 + 1;
                                    if (v22 == v23) {
                                        v6 = v22;
                                        goto L_b33;
                                    }
                                    v6 = v23;
                                }
                            continue_1407cf164:
                                v24 = (v19 - 1) & v19;
                                v19 = v24;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                    v6 = v5 << 4;
                }
            L_b33:
                v25 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
                if (v25 != (uint64_t)(v5 & 0xfffffff) * 400) {
                    v26 = *(ptr_u *)(((char *)((void *)a1)) + (v25 + 16) + 24);
                    if (v26 == NULL) {
                        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    } else {
                        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v26 == 5);
                    }
                } else {
                    v1 = 0;
                }
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return v1;
            }
            v27 = v2;
            v28 = atomic_cas32((uint64_t)&a1->f0x3210_32, v2, v2 + 256);
            v29 = v2 == v28;
            if (v2 != v28) {
                v2 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0x3218_64 >> 7) & 0xffffff;
            v31 = a1->f0x3218_64;
            v32 = v30;
            while (v32 != 0) {
                if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                    pause();
                    v31 = a1->f0x3218_64;
                } else {
                    v33 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) {
                        v2 = v27;
                        goto continue_b2;
                    }
                    v31 = v35;
                }
                v32 = v32 - 1;
            }
            v36 = a1->f0x3218_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3218, 1, &local_48) != 0) {
                        v2 = v27;
                        goto continue_b2;
                    }
                }
                v37 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
            v2 = v27;
        }
    }
    return v1;
}

void *sub_1407cf230(struct s_1407cf230_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v27, v30, v31, v33,
        v35, v37;
    bool v3, v34, v39, v43;
    uint64_t v7, v8, v24, v28, v32;
    void *v9, *v14, *v17, *v25;
    uint128_t v11, v15;
    struct s_1407cf230_32 *v26;
    struct s_1407cf230_33 *v29;
    uint64_t v36, v38, v40, v41, v42;
    uint64_t local_48;

    if (a2 != 0) {
        v1 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = a1->f0x0_32;
                if (__builtin_expect(!!(v4 == 0), 0)) {
                    v5 = v4 << 4;
                } else {
                    v6 = v4 - 1;
                    v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                    v9 = ((char *)((void *)a1)) + 16;
                    v10 = (v8 >> 33) ^ v8;
                    v11 = (uint8_t)v10 & 0x7f;
                    v12 = v10 >> 7;
                    for (;;) {
                        v13 = v12 & v6;
                        v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = ((char *)(v14)) + 16;
                            v18 = (uint16_t)v16;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != a2) goto continue_1407cf3b4;
                                v20 = v19 | (v13 << 4);
                                if (v20 == -1) {
                                    v5 = v4 << 4;
                                    goto L_b33;
                                }
                                v21 = v4 << 4;
                                if (v20 == v21) {
                                    v5 = v20;
                                    goto L_b33;
                                }
                                v5 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b33;
                                    v22 = v5 + 1;
                                    if (v21 == v22) {
                                        v5 = v21;
                                        goto L_b33;
                                    }
                                    v5 = v22;
                                }
                            continue_1407cf3b4:
                                v23 = (v18 - 1) & v18;
                                v18 = v23;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                        v12 = v13 + 1;
                    }
                    v5 = v4 << 4;
                }
            L_b33:
                v24 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
                if (v24 == (uint64_t)(v4 & 0xfffffff) * 400) {
                    v25 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                    return v25;
                }
                v26 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v24 + 16) + 24)));
                if (v26 != NULL && v26->f0x0_32 == 4) {
                    v27 = v26->f0x4_32;
                    v28 = (uint64_t)v27 & 0x1ffff;
                    if (v28 != 0x1ffff) {
                        v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                        if (v29 != NULL) {
                            v30 = v29->f0x30_32;
                            v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                            v25 = (void *)((((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                            return v25;
                        }
                    }
                }
                v25 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return v25;
            }
            v32 = v1;
            v33 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 256);
            v34 = v1 == v33;
            if (v1 != v33) {
                v1 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)a1->f0x3218_64 >> 7) & 0xffffff;
            v36 = a1->f0x3218_64;
            v37 = v35;
            while (v37 != 0) {
                if (__builtin_expect(!!(v36 < 4294967296), 0)) {
                    pause();
                    v36 = a1->f0x3218_64;
                } else {
                    v38 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                    v39 = v36 == v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) {
                        v1 = v32;
                        goto continue_b2;
                    }
                    v36 = v40;
                }
                v37 = v37 - 1;
            }
            v41 = a1->f0x3218_64;
            do {
                local_48 = v41;
                for (; v41 <= 4294967295; v41 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3218, 1, &local_48) != 0) {
                        v1 = v32;
                        goto continue_b2;
                    }
                }
                v42 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                v43 = v41 == v42;
                v41 = v43 ? v41 : v42;
            } while (local_48 != (uint64_t)v41);
            v1 = v32;
        }
    }
    return NULL;
}

int32_t sub_1407cf4f0(struct s_1407cf4f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    uint64_t v7, v8, v24, v27;
    void *v9, *v14, *v17, *v25;
    uint128_t v11, v15;
    uint64_t v31, v33, v35, v36, v37;
    uint64_t local_48;

    v1 = a1->f0x3210_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_32;
            if (v4 == 0) {
                v5 = v4 << 4;
            } else {
                v6 = v4 - 1;
                v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v9 = ((char *)((void *)a1)) + 16;
                v10 = (v8 >> 33) ^ v8;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != a2) goto continue_1407cf66b;
                            v20 = v19 | (v13 << 4);
                            if (v20 == -1) {
                                v5 = v4 << 4;
                                goto L_b31;
                            }
                            v21 = v4 << 4;
                            if (v20 == v21) {
                                v5 = v20;
                                goto L_b31;
                            }
                            v5 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b31;
                                v22 = v5 + 1;
                                if (v21 == v22) {
                                    v5 = v21;
                                    goto L_b31;
                                }
                                v5 = v22;
                            }
                        continue_1407cf66b:
                            v23 = (v18 - 1) & v18;
                            v18 = v23;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = v4 << 4;
            }
        L_b31:
            v24 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
            if (v24 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v25 = ((char *)((void *)a1)) + (v24 + 16);
                if (*(uint64_u *)(((char *)(v25)) + 24) != 0) {
                    v26 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v25)) + 34);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                    return v26;
                }
            }
            v26 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
            return v26;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 256);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)a1->f0x3218_64 >> 7) & 0xffffff;
        v31 = a1->f0x3218_64;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = a1->f0x3218_64;
            } else {
                v33 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) {
                    v1 = v27;
                    goto continue_b1;
                }
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = a1->f0x3218_64;
        do {
            local_48 = v36;
            for (; v36 <= 4294967295; v36 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3218, 1, &local_48) != 0) {
                    v1 = v27;
                    goto continue_b1;
                }
            }
            v37 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_48 != (uint64_t)v36);
        v1 = v27;
    }
}

int8_t sub_1407cf730(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = ((uint64_t)a1 << 2) - 4;
        for (;;) {
            v2 = sub_144e7ac10(a2);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a2 = ((char *)(a2)) + 4;
            v1 = v1 - 4;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t class_1466854c0::vf57()
{
    uint32_t v1, v2, v3;
    struct s_142ee10f0_0 *v4;
    struct s_1407cf770_33 *v5;
    uint8_t local_58[20];
    uint8_t local_40[32];

    v1 = (uint32_t)((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf57();
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (uint8_t)this->sub_1407d06c0() != 0 ? v1 : 1;
        return v2;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 156);
    if (v3 != 0) {
        v4 = (struct s_142ee10f0_0 *)sub_144eae890(this->f0x110_32);
        if (v4 != NULL) {
            if ((this->f0x563_8 & 1) == 0) {
                *(ptr_u *)local_40 = local_58;
                *(ptr_u *)&local_40[8] = (void *)sub_144887910;
                *(ptr_u *)local_58 = this;
                *(ptr_u *)&local_58[8] = v4;
                *(uint32_u *)&local_58[16] = v3;
                *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_140242550(local_40);
                this->f0x563_8 = this->f0x563_8 | 1;
                return 1;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_149f15fa0)));
            if ((uint8_t)sub_142ee10f0(v4) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f15fa0)));
                return 1;
            }
            this->f0x563_8 = this->f0x563_8 & 0xfe;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f15fa0)));
        }
    }
    v5 = (struct s_1407cf770_33 *)sub_144eae890(this->f0x110_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v2 = (uint8_t)this->sub_1407d06c0() != 0 ? v1 : 1;
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7c470(v5->f0x9c_32) == 0 && *(uint32_u *)(this->f0x8_64 + 176) != 0), 1)) {
        if (__builtin_expect(!!((this->f0x570_8 & 1) != 0), 0)) {
            return 1;
        }
        sub_144c46840(((struct s_140629f90_0 *)(((char *)((void *)this)) + 1392)));
        if ((this->f0x570_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = (uint8_t)this->sub_1407d06c0() != 0 ? v1 : 1;
    return v2;
}

uint64_t sub_1407cf8c0(struct s_1407cf8c0_0 *a1, struct s_1407cf8c0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2;
    bool v3;
    struct s_1407cfcc0_0 *v5;

    v1 = a5;
    v2 = a1->f0x430_64;
    if (v2 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v2);
        a1->f0x430_64 = 0;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = a2 == NULL;
    if (__builtin_expect(!!((((uint32_t)a3 != 2) | v3) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144fbbe40(a2->f0xb4_32, a2->f0xcc_32) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144eeb4c0(a2) != 0), 0)) {
                v4 = a1->f0x6c_32;
                if ((v4 >> 9) & 1) {
                    a1->f0x6c_32 = v4 | 0x40000;
                }
            }
            a1->f0x430_64 = sub_140667370(((struct s_140667370_0 *)(*(uint64_u *)&g_149fd6650)), a2);
        }
        sub_140ce9e40(a1, ((struct s_1400016d0_33 *)(a2)), 2, (uint32_t)a4, v1);
    } else {
        v5 = (struct s_1407cfcc0_0 *)sub_140ce9e40(a1, ((struct s_1400016d0_33 *)(a2)), a3, a4, v1);
        if (v3) {
            return (uint64_t)v5;
        }
    }
    v5 = (struct s_1407cfcc0_0 *)sub_140ce9e00(((struct s_14023cbc0_0 *)(a1->f0x48_64)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        return sub_1407cfcc0(v5, ((struct class_1463e5de0 *)(a2->f0x20_64)));
    }
    return (uint64_t)v5;
}

void class_146685a80::sub_1407cf9d0(struct s_1407ce9d0_32 *a2)
{
    struct s_1407cf9d0_32 *v1;
    void *v2, *v4, *v5, *v8, *v12, *v13, *v15, *v18;
    uint32_t v3, v6, v9, v11;
    uint64_t v7, v10, v14, v16, v17, v19;
    uint8_t local_78[32];
    uint8_t local_58[16];

    if (__builtin_expect(!!(this->f0x444_32 != 0), 0)) {
        return;
    }
    v1 = (struct s_1407cf9d0_32 *)sub_145162130(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_1407cfba0(((struct s_140026960_0 *)(a2)), v1->f0x4c_32, ((struct s_140003fc0_0 *)(local_58)));
    v3 = *(uint32_u *)&local_58[4];
    v2 = *(ptr_u *)&local_58[8];
    if (v3 != 0) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 2);
        v5 = v2;
        for (;;) {
            *(uint32_u *)&local_78[4] = *(uint32_u *)v2;
            v6 = this->f0x444_32;
            if (__builtin_expect(!!(v6 != this->f0x440_32), 0)) {
                v7 = v6;
                v8 = (void *)this->f0x448_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v10 = sub_144d9c140(4, (uint64_t)v9 << 2);
                v11 = this->f0x444_32;
                *(uint64_u *)&local_78[8] = v10;
                if (v11 != 0) {
                    v12 = (void *)this->f0x448_64;
                    *(ptr_u *)&local_78[16] = v4;
                    v13 = *(ptr_u *)&local_78[8];
                    v14 = (uint64_t)v11 << 2;
                    *(ptr_u *)&local_78[24] = v5;
                    v15 = v12;
                    v16 = v14;
                    do {
                        if (v13 != NULL) {
                            sub_1451fb610(v13, v15);
                        }
                        v13 = ((char *)(v13)) + 4;
                        v15 = ((char *)(v15)) + 4;
                        v16 = v16 - 4;
                    } while (v16 != 0);
                    v5 = *(ptr_u *)&local_78[24];
                    v4 = *(ptr_u *)&local_78[16];
                    do {
                        sub_144fefc30(v12);
                        v12 = ((char *)(v12)) + 4;
                        v14 = v14 - 4;
                    } while (v14 != 0);
                }
                v17 = this->f0x448_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                v8 = *(ptr_u *)&local_78[8];
                this->f0x448_64 = (uint64_t)v8;
                this->f0x440_32 = v9;
                v7 = this->f0x444_32;
            }
            v18 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2);
            this->f0x444_32 = v7 + 1;
            if (v8 != NULL) {
                *(uint32_u *)v18 = 0xfffffff;
            }
            v19 = sub_140341f90(*(uint32_u *)(this->f0x48_64 + 120), 0);
            sub_1451d0a60(local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&g_14ab5d128);
            sub_144fefc40(v18, *(uint32_u *)local_78, (uint32_t)v19);
            v2 = ((char *)(v2)) + 4;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v2 = v5;
                break;
            }
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_1407cfba0(struct s_1407cfba0_0 *a1, uint32_t a2, struct s_1407cfba0_2 *a3)
{
    void *v1, *v4, *v12;
    struct s_1407cfba0_32 *v2;
    uint16_t v3;
    uint64_t v5, v6, v10, v15;
    struct s_1407cfba0_34 *v7;
    uint32_t v8, v9, v11, v13, v14;
    uint32_t local_44;

    sub_1435cb140(((void *)(a1->f0x20_64)), a2, a3);
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1407cfba0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1499aa02c);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_140052c00_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 72)));
        if (v7 == NULL) goto continue_b13;
        sub_1435cb360(&local_44, v7->f0x30_32);
        v8 = local_44;
        if ((~v8 & 0x3fffff) == 0) goto continue_b13;
        v9 = a3->f0x4_32;
        if (v9 != a3->f0x0_32) {
            v10 = v9;
            v11 = v8;
            v12 = (void *)a3->f0x8_64;
        } else {
            v13 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = a3->f0x4_32;
            if (v14 != 0) {
                memcpy(v12, ((void *)(a3->f0x8_64)), (uint64_t)v14 << 2);
            }
            v15 = a3->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a3->f0x8_64 = (uint64_t)v12;
            a3->f0x0_32 = v13;
            v10 = a3->f0x4_32;
            v11 = local_44;
        }
        a3->f0x4_32 = v10 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v10 << 2)) = v11;
    continue_b13:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

int32_t sub_1407cfcc0(struct s_1407cfcc0_0 *a1, struct s_1407cfcc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x10c_32;
    if (v1 == a1->f0x108_32) {
        return v1;
    }
    if (a2 == NULL) {
        return v1;
    }
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + v4 + 272) == v2) {
                return v1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x10c_32 = v1 + 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 272) = v2;
    return v1;
}

uint64_t class_146685a80::vf87()
{
    struct class_146685a80 *self = this;
    int32_t v1, v7, v9, v10, v12;
    uint64_t v2, v5;
    struct s_140661930_0 *v3, *v4;
    struct s_1407cfd20_32 *v6;
    struct s_1407cfd20_33 *v8;
    v256_t v11;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[64];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[146];

    if (__builtin_expect(!!(sub_144dd0bd0(self->f0x110_32) != 0), 0)) {
        v1 = 5;
    } else if ((self->f0x420_8 & 2) == 0) {
        if ((uint8_t)sub_140662ba0(((struct s_14023e560_33 *)(self->f0x8_64))) != 0) {
            return self->sub_1448819c0();
        }
        v2 = sub_1418593b0(((struct s_14023e560_33 *)(self->f0x8_64)));
        v3 = (struct s_140661930_0 *)self->f0x8_64;
        if ((uint8_t)v2 != 0) {
            sub_1418593d0(v3, &local_1b4);
            if (sub_1414739b0(local_1b4) != 0) {
                return self->sub_144881c30();
            }
            v1 = 0;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1407d0050(v3) != 0), 0)) {
                return self->sub_144881dc0();
            }
            v4 = (struct s_140661930_0 *)self->f0x8_64;
            v5 = *(uint64_u *)(self->f0x118_64 != 0 ? (uint64_t)&self->f0x118_64 : (uint64_t)v4 + 56);
            v6 = (struct s_1407cfd20_32 *)sub_1400bf810(v5, 0, 0);
            if (v6 == NULL) {
                sub_140e2a370(local_d8, v5);
                if (__builtin_expect(!!((~*(uint32_u *)local_d8 & 0x3fffff) == 0), 1)) {
                    return 0;
                }
            } else if ((uint8_t)((v6->f0x99_8 & 7) - 5) < 2) {
                return 0;
            }
            if (__builtin_expect(!!((self->f0x420_8 & 8) != 0), 0)) {
                if ((uint8_t)sub_1406618f0(v4) != 0) {
                    v7 = (uint32_t)self->sub_1407d1390(*(uint64_u *)(self->f0x118_64 != 0 ? (uint64_t)&self->f0x118_64 : self->f0x8_64 + 56));
                    if (v7 != 0) {
                        return v7;
                    }
                }
            }
            *(v256_u *)local_198 = v256(0, 0, 0, 0);
            *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_198 = 0x3f800000;
            *(uint32_u *)&local_198[20] = 0x3f800000;
            *(uint32_u *)&local_198[40] = 0x3f800000;
            if ((uint8_t)sub_1407d01c0(((struct class_1466857a0 *)(self)), local_198) == 0) {
                v1 = 1;
            } else {
                self->f0x420_8 = self->f0x420_8 | 2;
                v9 = self->f0x84_32;
                v8 = (struct s_1407cfd20_33 *)self->f0x48_64;
                v10 = v8->f0x60_32;
                local_1b0 = (uint64_t)self;
                *(uint32_u *)local_1a8 = v10;
                *(uint32_u *)&local_1a8[4] = v9;
                *(ptr_u *)&local_1a8[8] = v8;
                sub_14086e840(((struct s_14068de80_0 *)(local_d8)), *(uint64_u *)(self->f0x118_64 == 0 ? self->f0x8_64 + 56 : (uint64_t)&self->f0x118_64), 7);
                v11 = *(v256_u *)&local_198[32];
                *(v256_u *)local_d8 = *(v256_u *)local_198;
                *(v256_u *)&local_d8[32] = v11;
                *(uint8_t *)&local_d8[145] = ((*(uint8_t *)&local_d8[145] & 0xfc) | (self->f0x39f_8 << 1)) + 1;
                ((void (*)(FD_ANYARGS))sub_1406619e0)(self, &local_1b8, 7);
                v12 = local_1b8;
                *(ptr_u *)local_f8 = local_1a8;
                *(ptr_u *)&local_f8[8] = (void *)sub_144881e30;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(ptr_u *)local_118 = &local_1b0;
                *(ptr_u *)&local_118[8] = (void *)sub_144881e50;
                *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                *(uint32_u *)&local_d8[100] = v12;
                *(v256_u *)local_138 = v256(0, 0, 0, 0);
                self->f0x414_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_d8)), local_118, local_f8, local_158, ((uint64_t)(local_138)));
                v1 = 3;
            }
        }
    } else {
        v1 = (uint32_t)(self->f0x414_32 != -1) << 2;
    }
    return v1;
}

int8_t sub_1407d0050(struct s_1407d0070_0 *a1)
{
    bool v1;

    v1 = sub_1407d0070(a1) != 0;
    return v1;
}

uint64_t sub_1407d0070(struct s_1407d0070_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (void *)a1->f0x60_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1);
            if (v2 == *(uint64_u *)&g_146df0b00) {
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}

uint64_t class_146685d60::sub_1407d00b0(uint32_t a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_1407d00b0_32 *v4;
    void *v7;
    struct s_1407d00b0_33 *v8;
    uint8_t v9;
    struct class_146685d60 *v10, *v11, *v12, *v13, *v14, *v16, *v18;
    bool v15, v17;

    v1 = this->f0x110_32;
    v2 = this->f0x170_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (struct s_1407d00b0_33 *)sub_144eda390(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
                        if (v8 != NULL) {
                            v9 = ((int8_t)v8->f0xfc_8 > 0) | (v2 != 0);
                            ((uint64_t (*)(FD_ANYARGS))sub_1418d3c60)(this, a2,   &v10);
                            if (v9 == 0) goto L_b9;
                            return (uint64_t)v10;
                        }
                    }
                }
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1418d3c60)(this, a2,   &v10);
    if (v2 != 0) {
        return (uint64_t)v10;
    }
L_b9:
    if (this->f0x42_8 != 0) {
        return (uint64_t)v10;
    }
    v11 = ((struct class_146685d60 *)(*(ptr_u *)&g_149f16010));
    if (v11 == NULL) {
        v12 = NULL;
        this->f0x28_64 = (uint64_t)v12;
    } else if (this->f0x28_64 == 0) {
        v13 = v11;
        this->f0x28_64 = (uint64_t)v13;
    }
    v14 = (struct class_146685d60 *)atomic_cas64((uint64_t)&g_149f16010, (uint64_t)v11, (uint64_t)this);
    v15 = v11 == v14;
    v10 = v15 ? v11 : v14;
    if (!v15) {
        for (;;) {
            v16 = (struct class_146685d60 *)atomic_cas64((uint64_t)&g_149f16010, (uint64_t)v10, (uint64_t)this);
            v17 = v10 == v16;
            v18 = v17 ? v10 : v16;
            if (v10 != v16) {
                v10 = v18;
            } else {
                break;
            }
        }
        this->f0x28_64 = (uint64_t)v10;
        v10 = v18;
    }
    this->f0x42_8 = 1;
    return (uint64_t)v10;
}

int8_t sub_1407d01c0(struct s_1407d01c0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    v256_t v3;
    uint64_t v4;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[28];
    uint8_t local_38[16];

    ((struct class_14671b038 *)((struct class_14671b038 *)local_98))->ctor();
    *(ptr_u *)local_98 = (void *)&g_14671dde8;
    *(uint128_t *)local_38 = 0;
    local_a4 = 0;
    v1 = (uint32_t)sub_140ddf8d0(((struct s_14023cbc0_0 *)(a1->f0x48_64)), a1->f0x84_32, 1, ((struct class_14671dde8 *)(local_98)), ((uint64_t)(&local_a4)), 0, 0, 0, 1);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1 || !(9999999000.0f > *(float_u *)&local_98[24])) {
            sub_1450fcdd0(((struct s_14023cbc0_0 *)(a1->f0x48_64)), &local_a0);
            v2 = *(ptr_u *)(local_a0 + 8);
            v3 = *(v256_u *)(((char *)(v2)) + 16);
            *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(v2)) + 48);
            *(v256_u *)a2 = v3;
        } else {
            sub_14199db00(a2, local_98, 0);
        }
    }
    *(ptr_u *)local_98 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_38)));
    v4 = *(uint64_u *)&local_38[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v1 != 2;
}

void sub_1407d02d0(struct s_1407d02d0_0 *a1, struct s_1407d02d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v8, v13, v16;
    uint64_t v2, v4;
    struct s_1407d0630_1 *v3;
    struct s_1407d02d0_32 *v5;
    uint8_t v9, v11, v12, v14;
    uint8_t v10;
    struct s_1407d02d0_33 *v15;

    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
        v4 = v1;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v3 = NULL;
            v4 = v1;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v3 = (struct s_1407d0630_1 *)(v8 == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0);
            v4 = v8;
        }
    }
    if ((void *)v3 != a2) {
        v9 = a2 == NULL;
        if (((a3 == 2) | v9) == 0) {
            sub_1407d0ba0(a1, ((uint64_t)(a2)), a3);
            goto L_b15;
        }
        v4 = (v4 & 0xffffffffffffff00) | v9;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        if (a4 == 0) {
            v10 = a1->f0x175_8;
            if (v10 < 0) {
                v11 = v10 | 1;
                a1->f0x175_8 = v11;
                v12 = v11;
                goto L_b10;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   == 0) {
            sub_140665b40(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a4 == 1));
        }
        a1->f0x110_32 = 0x1ffff;
        a1->f0x175_8 = a1->f0x175_8 & 0xfe;
        sub_1407d08a0(a1, a1->f0x108_32);
        v12 = a1->f0x175_8;
    L_b10:
        if (v3 == NULL || a4 == 1 || (v12 & 1) != 0) {
            v13 = 8192;
            goto L_b19;
        }
        sub_1407d0630(((struct s_14023cbc0_0 *)(a1->f0x48_64)), v3, a1->f0x84_32);
        v13 = 8192;
        goto L_b19;
    }
L_b15:
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   == 0), 0)) {
        sub_140665b40(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a4 == 1));
    }
    v14 = a2->f0x30_8;
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
    v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    a1->f0x110_32 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    a1->f0x175_8 = a1->f0x175_8 & 0xfe;
    if (v3 != NULL) {
        sub_1407d0630(((struct s_14023cbc0_0 *)(a1->f0x48_64)), v3, a1->f0x84_32);
    }
    sub_1407d07b0(((struct s_14023cbc0_0 *)(a1->f0x48_64)), a2, a1->f0x84_32, 0);
    a1->f0x175_8 = a1->f0x175_8 & 0xfd;
    v13 = 0;
L_b19:
    a1->f0x108_32 = a3;
    if (a1->f0x8_64 != 0) {
        VCALL(a1, 71)(a1, a2, (void *)v3 != a2);
        if (a1->f0x8_64 != 0) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   != 0), 0)) {
                a1->f0x6c_32 = (a1->f0x6c_32 & 0xffffdfff) | v13;
            }
        }
    }
    return;
}

int8_t class_146685a80::vf15()
{
    struct s_1407d0540_32 *v1;

    v1 = (struct s_1407d0540_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x49_8 == 0), 1)) {
        return (this->f0x420_8 & 4) >> 2;
    }
    return 1;
}

int32_t class_1466854c0::vf71(struct s_140001440_32 *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(this->f0x534_32 != 0), 0)) {
            sub_1407d12a0(a2->f0x9c_32);
        }
        this->sub_1407d05b0();
        this->sub_1407d06c0();
    }
    return sub_1451fca80(this, ((struct s_140658030_1 *)(this->f0x48_64)));
}

int8_t class_1466854c0::sub_1407d05b0()
{
    uint8_t v1, v2, v3;
    struct s_1407d05b0_32 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8;

    v1 = this->f0x563_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 4) == 0), 1)) {
        v3 = v2 & 0xf7;
        this->f0x563_8 = v3;
        return v3;
    }
    v4 = (struct s_1407d05b0_32 *)this->f0x48_64;
    v5 = v4->f0x93c_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x940_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            sub_145a4b850(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v6)) + v8) + 768)), ((struct class_14671af50 *)(this)));
            v8 = v8 + 8;
        } while (v7 != v8);
        v2 = this->f0x563_8;
    }
    v2 = v2 & 0xfb;
    v3 = v2 & 0xf7;
    this->f0x563_8 = v3;
    return v3;
}

void sub_1407d0630(struct s_1407d0630_0 *a1, struct s_1407d0630_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_28;

    sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v1 = ((uint64_t)(sub_1406663a0(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a1->f0x60_32, 0);
        if ((uint8_t)sub_1406668d0(v1, local_28, a3) == 0 && !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
            sub_14084bf60(a2->f0x9c_32);
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
    return;
}

int32_t class_1466854c0::sub_1407d06c0()
{
    uint64_t rsi;
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v5, v10;
    struct s_1407d06c0_33 *v3;
    struct s_1407d06c0_34 *v6;
    uint8_t v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x8_64 + 152) == 0), 1)) {
        return v1;
    }
    v2 = sub_144eae890(this->f0x110_32);
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1407d06c0_33 *)this->f0x448_64;
    if (v3 != NULL) {
        v4 = v3->f0x3c_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        if (v5 != v2) {
            sub_1448877a0(((struct s_140004550_1 *)(((char *)((void *)this)) + 1096)));
        }
    }
    v9 = this->f0x450_8;
    if (v9 != 1) {
        v10 = sub_144eae890(this->f0x110_32);
        sub_144887820(((struct s_140004550_1 *)(((char *)((void *)this)) + 1096)), this->f0x48_64, *(uint32_u *)(this->f0x8_64 + 152), v10);
    } else if ((uint8_t)sub_144887800(((struct s_14148da30_0 *)(this->f0x448_64)), v9) != 0) {
        return v1;
    }
    return 0;
}

void sub_1407d07b0(struct s_1407d07b0_0 *a1, struct s_1407d07b0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1437e2120_0 *v1;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 12) {
        return;
    }
    sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = (struct s_1437e2120_0 *)sub_1406663a0(a2->f0x9c_32);
        if (v1 != NULL) goto L_b7;
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 11, 1, 1, 1, 1, 5);
        v1 = (struct s_1437e2120_0 *)sub_1406663a0(a2->f0x9c_32);
    } else {
        v1 = (struct s_1437e2120_0 *)sub_1431421d0(a2);
    }
    if (v1 == NULL) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
        return;
    }
L_b7:
    sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), a1->f0x60_32, 0);
    sub_1437e2120(v1, local_30, a3, a4);
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
    return;
}

void sub_1407d08a0(struct s_1407d08a0_0 *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x6d_8 & 4) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140ce9c90(a1) != 0) {
        return;
    }
    if ((a1->f0x6c_32 & 0x40200) != 512) {
        return;
    }
    if (!(a2 == 4)) {
        if (a2 != 3) {
            return;
        }
        if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(a1->f0x8_64 + 64)))) == 0) {
            return;
        }
        v1 = (void *)sub_140ddeea0(((void *)(a1->f0x120_64)));
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 12))(v1)   != 0) {
                VCALL(v1, 18)(v1);
                VCALL(v1, 13)(v1);
            }
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1, 0)   == 0) {
            if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(a1->f0x8_64 + 64)))) == 0) {
                return;
            }
        }
    }
    a1->f0x6e_8 = a1->f0x6e_8 | 4;
    return;
}

void class_146685a80::vf71(struct s_1407d0970_1 *a2, uint8_t a3)
{
    bool v1;
    struct s_1407d0970_32 *v2;
    uint32_t v3, v5;
    struct s_1407d0970_33 *v4;
    struct s_1407d0970_34 *v6;
    uint64_t v7, v8;
    struct s_142562120_0 *v9;
    uint64_t local_28;

    v1 = a3 == 0;
    if (!v1) {
        this->f0x420_8 = this->f0x420_8 & 0x3f;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    this->f0x420_8 = this->f0x420_8 & 0xef;
    if (this->f0x39f_8 == 1) {
        if ((uint8_t)sub_1407d0af0(this, ((struct s_1407d0af0_1 *)(a2)), 1) != 0 && !v1) {
            if (sub_144d9fa40(a2->f0x9c_32) == 0) {
                sub_1407d0d80(((struct s_14023dde0_0 *)(this)));
            } else {
                v2 = (struct s_1407d0970_32 *)a2->f0x28_64;
                if (__builtin_expect(!!(v2 == NULL), 1)) {
                    sub_1407d0d80(((struct s_14023dde0_0 *)(this)));
                } else if (v2->f0x8_64 == 0) {
                    sub_1407d0d80(((struct s_14023dde0_0 *)(this)));
                }
            }
        }
    }
    v3 = a2->f0x9c_32;
    if (sub_144eaa5a0(v3) != 0) {
        v4 = (struct s_1407d0970_33 *)sub_142bf8630(a2);
        if (v4 != NULL) goto L_b14;
        v5 = a2->f0x9c_32;
    } else {
        v5 = v3;
    }
    if ((uint8_t)sub_144dd11b0(v5) == 0) {
        return;
    }
    v4 = (struct s_1407d0970_33 *)sub_144de6230(v5);
    if (v4 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
L_b14:
    sub_1407d0e40(((struct s_1407d0e40_0 *)(this->f0x48_64)), &local_28, v4);
    v6 = (struct s_1407d0970_34 *)local_28;
    if (v6 == NULL) {
        return;
    }
    sub_1407d0d60(this, v6->f0x84_32);
    if (this->f0x108_32 != 3 || v6->f0x108_32 != 1) {
        return;
    }
    v7 = ((uint64_t)(sub_144eaa5a0(a2->f0x9c_32)));
    if (v7 != 0 && v4->f0x30_8 == 3) {
        v8 = ((uint64_t)(sub_1451cada0(v4->f0x9c_32)));
        if (v8 != 0) {
            v9 = (struct s_142562120_0 *)sub_1425638e0(((struct s_1412ea310_0 *)(v8 + 5136)), v7);
            if (v9 != NULL) {
                sub_142562120(v9); return;
            }
        }
    }
    return;
}

int32_t sub_1407d0af0(struct s_1407d0af0_0 *a1, struct s_1407d0af0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v5;
    struct s_1407d0af0_32 *v2;
    uint8_t v3;
    uint32_t v6, v7;

    v1 = a1->f0x450_64;
    v2 = (struct s_1407d0af0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v2 != NULL) {
            if (v1 == v2->f0x60_64) {
                v3 = 1;
                goto L_b4;
            }
        }
    }
    v4 = sub_140341f90(*(uint32_u *)(a1->f0x48_64 + 120), 0);
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = v2->f0x60_64;
    }
    sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1104)), v5, (uint16_t)v4, 1);
    v3 = a1->f0x450_64 != 0;
L_b4:
    v6 = (rbp & 0xffffffffffffff00) | 1;
    if (a3 == 0 || v3 == 0) {
        return v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 1104))) == 0), 0)) {
        v7 = a1->f0x6c_32;
        if ((v7 >> 9) & 1) {
            a1->f0x6c_32 = v7 | 0x40000;
        }
        v6 = 0;
    }
    return v6;
}

void sub_1407d0ba0(struct s_1407d0ba0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v12, v15, v16;
    uint64_t v2, v3, v10, v11, v13, v17, v19, v20;
    struct s_1407d0ba0_32 *v4;
    uint8_t v8;
    void *v9, *v18;
    struct s_1407d0ba0_33 *v14;
    struct s_1407d0ba0_34 *v21;
    uint32_t local_44;

    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (v3 == a2) {
        return;
    }
    v7 = a1->f0x144_32;
    local_44 = a3;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a1->f0x148_64;
        v10 = (uint64_t)v7 << 3;
        v11 = 0;
        v8 = 0;
        do {
            v12 = a1->f0x110_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (__builtin_expect(!!((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0), 1)) {
                        v17 = (uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64;
                        goto continue_b10;
                    }
                }
            }
            v17 = 0;
        continue_b10:
            v18 = *(ptr_u *)(((char *)(v9)) + v11);
            v8 = v8 | ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 36))(v18, a2, v17);
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v19 = sub_1448812d0(((struct s_140194660_32 *)(a1)), a2);
    v20 = VCALL(a1, 73)(a1, a2, a3);
    if (__builtin_expect(!!((v8 & 1) != 0 || (uint32_t)v19 == 2 || (uint8_t)v20 != 0), 1)) {
        v21 = (struct s_1407d0ba0_34 *)a1->f0x48_64;
        if ((v21->f0x43c_32 & 0xfffffffe) == 4) {
            sub_14024ea30(v21, (uint64_t)(a3 == 2) * 5 + 1); return;
        }
    }
    return;
}

void sub_1407d0d60(struct s_1407d0d60_0 *a1, uint32_t a2)
{
    a1->f0x410_32 = a2;
    if (a2 == 0) {
        sub_1453f82a0(((struct class_146687200 *)(a1))); return;
    }
    sub_141883dc0(((struct class_1466895a0 *)(a1))); return;
}

void sub_1407d0d80(struct s_1407d0d80_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_1407d0d80_32 *v5;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = a1->f0x420_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    v2 = a1->f0x110_32;
    if (sub_1453d5d80(v2) == 0) {
        return;
    }
    a1->f0x420_32 = v1 | 0x40;
    v3 = ((uint64_t)(sub_1453d5d80(v2)));
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(ptr_u *)local_48 = a1;
    *(uint32_u *)&local_48[8] = v4;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1448825f0;
    *(ptr_u *)&local_38[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    a1->f0x420_8 = a1->f0x420_8 | 0x80;
    return;
}

uint64_t sub_1407d0e40(struct s_1407d0e40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v13, v16, v17;
    void *v2;
    uint64_t v6, v7, v8, v10, v11, v14, v18, v19, v20, v21;
    struct s_1407d0e40_32 *v9;
    struct s_1407d0e40_33 *v12;
    struct s_1407d0e40_34 *v15;

    v1 = a1->f0x4d0_32;
    v2 = (void *)a1->f0x4e0_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = v1 & 0xfffffff;
    v7 = v6 * 272;
    v8 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
    v9 = ((struct s_1407d0e40_32 *)(((char *)(v2)) + v8 + 16));
    if (v8 != v7) {
        v10 = v7 + 16;
        v11 = -v3;
        for (;;) {
            v12 = (struct s_1407d0e40_33 *)v9->f0x8_64;
            if (v12 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v12, 18))(v12, v8)   != 0), 0)) {
                    v13 = *(uint32_u *)(v9->f0x8_64 + 272);
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 != 0x1ffff) {
                        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        if (v15 != NULL) {
                            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                            v17 = v15->f0x30_32;
                            v18 = (((v13 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                            if (v18 != 0 && v18 == (uint64_t)a3) break;
                        }
                    }
                }
            }
            if (v4 == v3) {
                v19 = v3;
                goto continue_b11;
            }
            v19 = v4 + 1;
            for (;;) {
                if ((uint32_t)v19 < v3 && !sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v19 >> 4) * 272 + ((uint32_t)v19 & 0xf)))) break;
                if (__builtin_expect(!!((uint32_t)(v11 + v19 + 1) == 1), 1)) {
                    v19 = v3;
                    break;
                }
                v19 = (uint32_t)v19 + 1;
            }
        continue_b11:
            v8 = (uint8_t)((uint32_t)v19 << 4);
            v20 = (uint64_t)((uint32_t)v19 >> 4) * 272 + v8;
            v9 = ((struct s_1407d0e40_32 *)(((char *)(v2)) + v20 + 16));
            if (v20 + 16 == v10) break;
            v4 = v19;
        }
        v6 = a1->f0x4d0_32 & 0xfffffff;
        v2 = (void *)a1->f0x4e0_64;
    }
    if ((uint64_t)v9 == (uint64_t)v2 + v6 * 272 + 16) {
        v21 = 0;
    } else {
        v21 = v9->f0x8_64;
    }
    *(uint64_u *)a2 = v21;
    return v21;
}

int32_t sub_1407d1050(struct s_1407d1050_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    uint64_t v7, v8, v24, v27;
    void *v9, *v14, *v17, *v25;
    uint128_t v11, v15;
    uint64_t v31, v33, v35, v36, v37;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = a1->f0x0_32;
                if (v4 == 0) {
                    v5 = v4 << 4;
                } else {
                    v6 = v4 - 1;
                    v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                    v9 = ((char *)((void *)a1)) + 16;
                    v10 = (v8 >> 33) ^ v8;
                    v11 = (uint8_t)v10 & 0x7f;
                    v12 = v10 >> 7;
                    for (;;) {
                        v13 = v12 & v6;
                        v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = ((char *)(v14)) + 16;
                            v18 = (uint16_t)v16;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != a2) goto continue_1407d11d4;
                                v20 = v19 | (v13 << 4);
                                if (v20 == -1) {
                                    v5 = v4 << 4;
                                    goto L_b33;
                                }
                                v21 = v4 << 4;
                                if (v20 == v21) {
                                    v5 = v20;
                                    goto L_b33;
                                }
                                v5 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b33;
                                    v22 = v5 + 1;
                                    if (v21 == v22) {
                                        v5 = v21;
                                        goto L_b33;
                                    }
                                    v5 = v22;
                                }
                            continue_1407d11d4:
                                v23 = (v18 - 1) & v18;
                                v18 = v23;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                        v12 = v13 + 1;
                    }
                    v5 = v4 << 4;
                }
            L_b33:
                v24 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
                if (v24 != (uint64_t)(v4 & 0xfffffff) * 400) {
                    v25 = *(ptr_u *)(((char *)((void *)a1)) + (v24 + 16) + 24);
                    if (v25 != NULL) {
                        v26 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v25 == 4);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                        return v26;
                    }
                }
                v26 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return v26;
            }
            v27 = v1;
            v28 = atomic_cas32((uint64_t)&a1->f0x3210_32, v1, v1 + 256);
            v29 = v1 == v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0x3218_64 >> 7) & 0xffffff;
            v31 = a1->f0x3218_64;
            v32 = v30;
            while (v32 != 0) {
                if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                    pause();
                    v31 = a1->f0x3218_64;
                } else {
                    v33 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) {
                        v1 = v27;
                        goto continue_b2;
                    }
                    v31 = v35;
                }
                v32 = v32 - 1;
            }
            v36 = a1->f0x3218_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3218, 1, &local_48) != 0) {
                        v1 = v27;
                        goto continue_b2;
                    }
                }
                v37 = atomic_cas64((uint64_t)&a1->f0x3218_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
            v1 = v27;
        }
    }
    return 0;
}

void sub_1407d12a0(uint32_t a1)
{
    struct s_1407d12a0_32 *v1;
    struct s_140a5cd70_0 *v2;
    struct s_1407d12a0_33 *v3;
    uint64_t v4, v10;
    uint32_t v5, v6, v7, v9, v12;
    struct s_1407d12a0_34 *v8;
    struct s_1407d12a0_36 *v11;

    v1 = (struct s_1407d12a0_32 *)sub_144f12500(a1);
    if (v1 == NULL || (v1->f0x211_8 & 0x20) != 0 || v1->f0x7d0_64 != 0) {
        return;
    }
    v2 = (struct s_140a5cd70_0 *)sub_140e408b0(v1);
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
    v4 = v3->f0x0_64;
    v5 = v3->f0x8_32;
    v6 = ((uint64_t)v1 - v4) / v5;
    if (v4 == 0) {
        sub_140a5cd70(v2); return;
    }
    v7 = v3->f0x30_32;
    if ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(uint16_t)v6 << 2)) & v7) == v7) {
        v8 = ((struct s_1407d12a0_34 *)(*(ptr_u *)&g_14a9b3db0));
        v9 = (uint16_t)v6;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(v8->f0x1a0_64 + 16) + ((uint64_t)(v9 >> 5) << 2)) >> (v6 & 0x1f)) & 1)), 1)) {
            v10 = *(uint64_u *)(v4 + v9 * v5 + 8) & 0xfffffffffffffff0;
            if (v10 != 0) {
                v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
                v12 = (v10 - v11->f0x0_64) / v11->f0x8_32;
                if ((*(uint32_u *)(*(uint64_u *)(v8->f0x1a8_64 + 16) + ((uint64_t)((v12 >> 5) & 0x7ff) << 2)) >> (v12 & 0x1f)) & 1) {
                    return;
                }
            }
        }
    }
    sub_140a5cd70(v2); return;
}

int32_t class_146685a80::sub_1407d1390(uint64_t a2)
{
    uint32_t v1, v5, v6, v7;
    struct s_1407d1390_34 *v2;
    struct s_1424b1a90_0 *v3;
    struct s_1407d1390_33 *v4;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[64];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(uint32_u *)(((char *)(sub_145b69bf0(((struct s_14023e560_33 *)(this->f0x8_64))))) + 16);
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), local_a8, v1, 1, 0);
    v2 = ((struct class_1466857a0 *)(*(ptr_u *)local_a8));
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        return 0;
    }
    if ((uint32_t)sub_14023f610(v2, 0, 0) == 2) {
        return 1;
    }
    v3 = (struct s_1424b1a90_0 *)sub_144eae890(v2->f0x110_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_141859400(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct class_1463cd830 *)(this->f0x48_64)), &local_c4, a2);
    if (local_c4 != 0) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        if ((uint8_t)sub_1407d01c0(((struct class_1466857a0 *)(this)), local_a8) == 0) {
            return 1;
        }
        this->f0x420_8 = this->f0x420_8 | 2;
        v5 = this->f0x84_32;
        v4 = (struct s_1407d1390_33 *)this->f0x48_64;
        v6 = v4->f0x60_32;
        local_c0 = (uint64_t)this;
        *(uint32_u *)local_b8 = v6;
        *(ptr_u *)local_68 = &local_c0;
        *(uint32_u *)&local_b8[4] = v5;
        *(ptr_u *)&local_b8[8] = v4;
        *(ptr_u *)local_48 = local_b8;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[8] = (void *)sub_144881e30;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(ptr_u *)&local_68[8] = (void *)sub_144881e50;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        v7 = (uint32_t)sub_1413ba650(v3, a2, local_a8, 7, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
        if (v7 != -1) {
            this->f0x414_32 = v7;
            return 3;
        }
    }
    return 0;
}
