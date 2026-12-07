#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb050.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d4fc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_1412e0850.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/streaming/streaming_141a848d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/vfx/vfx_141bcb470.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84900.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84970.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/peds/peds_14253ac80.h"
#include "americas/src/sub_story/game/camera/camera_14253ae00.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5110.h"

void class_146399910::vf9()
{
    uint32_t v1, v3, v4;
    struct s_140748680_32 *v2;
    void *v5, *v6, *v7;
    uint128_t v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf9();
    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            sub_140748c40(this);
            sub_1407494e0(((struct s_1400016d0_33 *)(v6)));
            sub_140748d70(this, ((struct s_1400016d0_33 *)(v6)));
            local_48 = *(uint128_t *)(((char *)(v6)) + 112);
            sub_144dc3790(&local_48, &local_58);
            v7 = ((char *)((void *)this)) + 192;
            v8 = v_fsub32x4(local_58, *(uint128_u *)v7);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 25.0f), 0)) {
                *(uint128_t *)v7 = local_58;
                local_38 = local_58;
                this->f0x345_8 = (uint8_t)sub_1454ada80(((struct s_140025f40_2 *)(&local_38)), 1);
            }
        }
    }
    return;
}

void class_1463998b0::vf9()
{
    uint32_t v1, v3, v4;
    struct s_140748780_32 *v2;
    void *v5;
    uint64_t v6, v7, v14;
    uint128_t v8, v9, v10, v11;
    float v12;
    struct s_1453b2fa0_0 *v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x58_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v3 * v2->f0x8_32;
                    v7 = ((uint64_t)(sub_144fcdfb0(this->f0x88_32)));
                    if (v7 != 0) {
                        v8 = *(uint128_t *)(v7 + 0x2ad0);
                        local_58 = *(uint128_t *)(((char *)(v5)) + v6 + 112);
                        sub_144dc3790(&local_58, &local_48);
                        v9 = v_fsub32x4(v8, local_48);
                        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                        if (__builtin_expect(!!(this->f0x78_f32 + -5.0f > v12), 0)) {
                            this->f0x78_f32 = v12;
                            this->f0x7c_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                    v13 = (struct s_1453b2fa0_0 *)sub_145311f50(*(uint32_u *)(((char *)(v5)) + v6 + 156));
                    if (__builtin_expect(!!(v13 != NULL), 0)) {
                        sub_1453b2fa0(v13);
                    }
                }
            }
        }
    }
    this->sub_140749000();
    this->sub_140748a90();
    this->sub_140748940();
    sub_1407488d0(this->f0x58_32);
    if (__builtin_expect(!!((this->f0xa7_8 & 8) == 0), 0)) {
        v14 = this->sub_140749a60();
        this->f0xa7_8 = (this->f0xa7_8 & 0xf7) | ((uint8_t)v14 << 3);
    }
    return;
}

void sub_1407488d0(uint32_t a1)
{
    struct s_1407488d0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
        v6 = (*(uint32_u *)(((char *)(v5)) + 180) >> 1) & 0x1f;
        if (v6 != 5 && v6 != 26) {
            sub_141215fe0(((struct class_1462e68f0 *)(v5)), 26); return;
        }
    }
    return;
}

void class_1463998b0::sub_140748940()
{
    uint32_t v1, v3, v4, v10;
    struct s_140748940_32 *v2;
    void *v5;
    uint64_t v6, v11, v12;
    struct s_140748940_33 *v7;
    struct s_140748940_34 *v8;
    struct s_140748940_35 *v9;

    v1 = this->f0x58_32;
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
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_140748940_33 *)sub_144fcdfb0(this->f0x88_32);
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x2b58_32 != 1) {
        return;
    }
    if ((uint32_t)sub_141021260(((void *)(v7->f0x2ab8_64)), this->f0x40_32) != 1) {
        return;
    }
    v8 = (struct s_140748940_34 *)sub_144edb7b0(*(uint32_u *)(((char *)(v5)) + v6 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140748940_35 *)v8->f0x1b80_64;
    if (v9 == NULL) {
        return;
    }
    if ((v9->f0x18_8 & 1) == 0) {
        return;
    }
    v10 = v7->f0xb1b8_32;
    v11 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v10, (uint32_t)v11) <= 0x240c83ff) {
        v12 = sub_144dc06c0(v10);
        if ((uint8_t)sub_1452dd4c0(v7->f0xb1b4_32, v10) == 0 && (uint32_t)v12 >= 5000) {
            sub_141b60820(((struct s_14081c390_0 *)(((char *)((void *)v8)) + 7024)), 3);
            sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(v8))), ((char *)((void *)this)) + 144); return;
        }
    }
    return;
}

void class_1463998b0::sub_140748a90()
{
    uint32_t v1, v3, v4, v5, v11, v12;
    struct s_140748a90_32 *v2;
    void *v6, *v7, *v8;
    struct s_140748a90_33 *v9;
    struct s_140748a90_34 *v10;
    struct s_140748a90_35 *v13;
    struct s_140748a90_36 *v14;
    uint64_t local_48;
    uint8_t local_40[32];

    if ((this->f0xa7_8 & 1) != 0) {
        return;
    }
    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_140748a90_33 *)sub_144dd7540(*(uint32_u *)v8);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_140748a90_34 *)v9->f0x898_64;
        if (((v10 == NULL) | ((v9->f0x10_8 & 0x20) == 0)) == 1) {
            v10 = (struct s_140748a90_34 *)sub_14026a8d0(((struct s_1400016d0_33 *)(v7)), 0, 0, ((uint64_t)v5 & 0xffffffffffffff00) | 1);
            if (v10 == NULL || (uint8_t)(v10->f0xfa_8 - 9) > 2) {
                v10 = (struct s_140748a90_34 *)v9->f0x8a8_64;
                sub_1419be020(this, v10);
                return;
            }
        }
        v11 = v10->f0x9c_32;
        if (sub_144eb3750(v11) == (uint64_t)v7) {
            if ((uint8_t)sub_144ee7290(v11) != 0) {
                *(ptr_u *)&local_40[8] = (void *)sub_142f43130;
                *(ptr_u *)local_40 = &local_48;
                local_48 = (uint64_t)v10;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
        v12 = this->f0x84_32;
        if (v12 == 2 || v12 == 8) {
            sub_1419be020(this, v10);
            return;
        }
        v13 = (struct s_140748a90_35 *)sub_144ef6310(v10->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_140748a90_36 *)sub_144ef6280(*(uint32_u *)v8);
            if (v14 != NULL) {
                v14->f0x74_32 = (v14->f0x74_32 & 0xfffffbff) | (((uint32_t)((v13->f0x10_32 >> 10) & 1) - 1) & 0x400);
            }
        }
    }
    sub_1419be020(this, v10);
    return;
}

void sub_140748c40(struct class_146399910 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v6, v7, v8, v10, v11;
    uint64_t v4;
    struct s_140748c40_32 *v5;
    struct s_140748c40_33 *v9;
    void *v12;

    v1 = a1->f0x340_16;
    if ((uint16_t)((uint32_t)v1 & 0xc) != 4) {
        return;
    }
    v2 = a1->f0x84_32;
    if (v2 != 8 && v2 != 2) {
        return;
    }
    v3 = a1->f0x58_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    v8 = a1->f0x70_32;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    if (v4 != 0) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            if (sub_144eb3750(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156)) == v4) {
                a1->f0x340_16 = v1 | 8;
                sub_14074a0f0(a1, 17, 0);
                sub_1456d5110(); return;
            }
        }
    }
    return;
}

void sub_140748d70(struct class_146399910 *a1, struct s_140748d70_1 *a2)
{
    struct s_140748d70_32 *v1;
    uint8_t v2;
    struct s_140748d70_33 *v3;
    void *v4;
    uint64_t v5, v7;
    uint32_t v6;
    uint128_t v8, v9, v10;
    float v11;
    struct s_14074bad0_0 *v12;
    struct s_140c1cc10_0 *v13;
    struct s_140f980c0_0 *v14;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[64];
    uint8_t local_78[72];

    v1 = ((struct s_1401aded0_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint64_t)v1 != sub_140d4fc80(a1->f0x88_32)) {
        return;
    }
    if (a1->f0x338_32 == 0) {
        if ((uint8_t)sub_1404a60b0(a2->f0x9c_32, 0, 1) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
            sub_140ae4a50(((struct s_140ae4a50_0 *)(local_138)));
            sub_145072400(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1404e9720_34 *)(local_78)));
            *(uint32_u *)&local_138[8] = 2;
            v2 = *(uint8_t *)&local_138[125];
            *(uint32_u *)local_138 = 0x74527629;
            *(uint8_t *)&local_138[125] = (v2 & 0xe7) | 0x10;
            *(uint8_t *)&local_138[127] = *(uint8_t *)&local_138[127] | 1;
            a1->f0x338_32 = (uint32_t)sub_1400b9980(((struct s_1400b9980_0 *)(local_138)));
        }
    }
    v3 = (struct s_140748d70_33 *)sub_144dd7510(a2->f0x9c_32);
    if (v3 != NULL) {
        if (sub_144eb3750(v3->f0x9c_32) == (uint64_t)a2 && v3->f0xfa_8 == 5) {
            v4 = ((char *)((void *)v1)) + 112;
            local_168 = *(uint128_t *)v4;
            sub_144dc3790(&local_168, local_138);
            local_148 = v_fadd32x4(*(uint128_t *)local_138, u128(0x40900000, 0x0));
            v5 = sub_1454ada80(((struct s_140025f40_2 *)(&local_148)), 0);
            v6 = v1->f0xa0_32;
            v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
            if ((uint8_t)v5 == 0 && (uint8_t)v7 == 0) {
                local_178 = *(uint128_t *)v4;
                sub_144dc3790(&local_178, local_138);
                local_188 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_188, &local_158);
                v8 = v_fsub32x4(*(uint128_t *)local_138, local_158);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                if (!(40000.0f > v11)) {
                    if (!(48400.0f > v11)) goto L_b20;
                    v12 = (struct s_14074bad0_0 *)sub_14074ba60(a2->f0x9c_32);
                    if (v12 == NULL) goto L_b20;
                    if (sub_140c83120(v12, 0x4815350a) == 0) goto L_b20;
                } else if ((uint32_t)sub_1402eb050() - 2 >= 5) goto L_b20;
                v13 = (struct s_140c1cc10_0 *)sub_140c1bba0(a2);
                if (v13 == NULL) {
                    return;
                }
                if ((uint8_t)sub_140f980c0(v13, 0x4815350a) != 0) {
                    return;
                }
                sub_140a45400(v13, 0x4815350a);
                sub_141bcb630(0x4815350a, 0);
                return;
            }
        }
    }
L_b20:
    v14 = (struct s_140f980c0_0 *)sub_1454dcdb0(a2->f0x9c_32);
    if (v14 != NULL) {
        if ((uint8_t)sub_140f980c0(v14, 0x4815350a) != 0) {
            sub_14178ee90(v14, 0x4815350a, 0);
        }
    }
    return;
}

void class_1463998b0::sub_140749000()
{
    uint32_t v1, v3, v4, v10, v13, v14, v15, v22, v34, v36, v39, v41, v42, v43, v44, v45, v48, v52;
    struct s_140749000_32 *v2;
    void *v5, *v8, *v9, *v16, *v55;
    uint64_t v6, v47, v49;
    struct s_140749000_33 *v7;
    struct s_14501bf10_0 *v11;
    struct s_140749000_34 *v12;
    uint128_t v17, v18, v19, v23, v24, v25, v26, v28, v29, v30, v31, v32;
    int8_t v20;
    struct s_140749000_35 *v21;
    float v27;
    struct s_140749000_36 *v33;
    struct s_140749000_38 *v35;
    struct s_140749000_39 *v37;
    struct s_144ffa120_0 *v38;
    struct s_140749000_40 *v40;
    struct s_140749000_41 *v46;
    struct s_140749000_42 *v50;
    uint16_t v51;
    uint8_t v53, v54;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[116];

    v1 = this->f0x58_32;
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
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_140749000_33 *)sub_144fcdfb0(this->f0x88_32);
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v5)) + v6;
    v9 = ((char *)(v8)) + 156;
    v10 = *(uint32_u *)v9;
    v11 = (struct s_14501bf10_0 *)sub_144dd7540(v10);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v11) == 0) {
        return;
    }
    v12 = (struct s_140749000_34 *)sub_144edb7b0(v10);
    if (v12 != NULL && (int8_t)v12->f0x15d8_8 < 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   != 0) {
        v13 = this->f0x100_32;
        if (v13 == 19 || v13 == 21) {
            return;
        }
    }
    v14 = this->f0x84_32;
    v15 = v14 - 1;
    if (v15 > 12) {
        return;
    }
    switch ((uint64_t)v15) {
    case 0: case 3:
        break;
    case 1: case 7: case 8: case 12:
        if ((v14 == 8 || v14 == 2) && v7->f0x2b58_32 == 1) {
            sub_142f43180(v7, local_b8);
        } else {
            *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2ad0);
        }
        v16 = ((char *)((void *)this)) + 32;
        v17 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 25.0f)) {
            return;
        }
        *(uint128_t *)v16 = *(uint128_t *)local_b8;
        this->f0xa6_8 = this->f0xa6_8 | 0x20;
        return;
    case 2: case 4:
        goto L_b49;
    case 5: case 9: case 10: case 11:
        return;
    case 6:
        v20 = this->f0xa6_8;
        if (v20 >= 0) {
            if (v7->f0x2b58_32 != 1) {
                return;
            }
            v21 = (struct s_140749000_35 *)((void * (*)(FD_ANYARGS))sub_1451ad2b0)(v7->f0x2a78_32, 84);
            if (v21 == NULL) {
                return;
            }
            v22 = v21->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v22, v22 >> 16) != 0) {
                return;
            }
            local_e8 = *(uint128_t *)(((char *)((void *)v21)) + 112);
            sub_144dc3790(&local_e8, local_b8);
            local_f8 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_f8, &local_c8);
            v23 = *(uint128_t *)local_b8;
            v24 = v_fsub32x4(v23, local_c8);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 3600.0f || (v27 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)), f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27) > 3.0f)) {
                return;
            }
            v28 = *(uint128_t *)(((char *)((void *)this)) + 32);
            v29 = v_fsub32x4(v28, v23);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
                v32 = v_fmul32x4(v_fsub32x4(v23, v28), v24);
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
                    return;
                }
            }
            this->f0xa6_8 = v20 | 0x80;
            v33 = (struct s_140749000_36 *)sub_144dd7510(*(uint32_u *)v9);
            if (v33 != NULL) {
                v34 = v33->f0x9c_32;
                if ((uint8_t)sub_144e3cd10(v34) != 0) {
                    v35 = (struct s_140749000_38 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v34) + 120))));
                    if (v35 != NULL) {
                        v36 = v35->f0xd0_32;
                        if ((v36 & 0x7ff) == 497) {
                            v35->f0x904_8 = 1;
                        } else if ((int32_t)(v36 << 21) >> 21 == 506) {
                            sub_14176da20(((struct class_1463ca1c0 *)(v35)), 1);
                        }
                    }
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    v37 = (struct s_140749000_39 *)sub_141637680(v7);
    if (v37 != NULL) {
        v38 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v9);
        if (v38 != NULL) {
            v39 = v7->f0x2a78_32;
            v40 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
            v41 = v39 & 0x1ffff;
            v42 = v40->f0x30_32;
            v43 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
            v44 = (v43 & v42) ^ v42;
            v45 = ((v39 >> 22) ^ ((v43 >> 17) & 0x3ff)) | v44;
            v46 = (struct s_140749000_41 *)((void * (*)(FD_ANYARGS))sub_144ffa120)(v38, v45 == 0 ? v41 * v40->f0x8_32 + v40->f0x0_64 : 0, v45, v44);
            v47 = sub_144fd5390(v37->f0x50_32);
            if (v46 != NULL && (uint8_t)v47 == 0) {
                if ((uint8_t)sub_144fd5390(v46->f0x50_32) != 0) {
                    sub_140422040(v46, local_d8);
                    sub_14513b9d0(((struct s_140bbed00_0 *)(local_b8)), local_d8, 60.0f);
                    *(uint32_u *)&local_b8[88] = (*(uint32_u *)&local_b8[88] | *(uint32_u *)&g_14a03165c) & 0xffffe7ff;
                    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_b8))) != 0) {
                        v48 = *(uint32_u *)&local_b8[112];
                        v49 = (uint64_t)v48 & 0xffff;
                        if (v49 != 0xffff && (uint32_t)v49 <= 4799) {
                            v50 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v49 << 3) + 3120)));
                            if (v50 != NULL) {
                                v51 = v50->f0x8_16;
                                v52 = v48 >> 16;
                                v53 = v51 != 0;
                                v54 = v50->f0x48_16 != 0;
                                if (v52 < v51) {
                                    if ((v53 | v54) != 0) {
                                        v55 = (void *)v50->f0x0_64;
                                        if (v55 != NULL) {
                                            *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_u *)(((char *)(v55)) + (uint64_t)v52 * 52);
                                            this->f0x80_32 = v48;
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b49:
    if ((uint8_t)sub_140847bf0(v7->f0x2b20_32, this->f0x80_32) != 0) {
        if ((uint8_t)sub_140f504e0(v7, ((char *)((void *)this)) + 32, ((char *)((void *)this)) + 128) != 0) {
            this->f0xa6_8 = this->f0xa6_8 | 0x20;
        }
    }
    return;
}

void sub_1407494e0(struct s_1407494e0_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v5, v14, v17, v20, v24, v25;
    struct s_1407494e0_32 *v2;
    struct s_145224ba0_1 *v3;
    struct s_1407494e0_33 *v4;
    struct s_1407494e0_34 *v6;
    uint64_t v7, v11, v13, v21, v22, v26;
    void *v8, *v19;
    struct s_1407494e0_35 *v9;
    uint8_t v10;
    struct s_1407494e0_36 *v12;
    struct s_1407494e0_37 *v15;
    struct s_1407494e0_38 *v16;
    struct s_144f01450_0 *v18;
    struct s_1407494e0_39 *v23;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453b2fd0(v1, 0, 0) != 0), 0)) {
        return;
    }
    v2 = (struct s_1407494e0_32 *)sub_140749830(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145224ba0_1 *)sub_1451ad2b0(v2->f0x2a78_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_1407494e0_33 *)sub_144dd7510(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    if (sub_144eb3750(v5) != (uint64_t)a1) {
        return;
    }
    v6 = (struct s_1407494e0_34 *)sub_144eb3780(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 64)), a1);
    if ((uint32_t)v7 == -1) {
        return;
    }
    if ((uint8_t)sub_1451edeb0(v6->f0x8_64, (uint32_t)v7) == 0) {
        return;
    }
    v8 = (void *)sub_140749860(v5, (uint32_t)v7, 0);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1407494e0_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = v4->f0xfa_8 - 5;
    if (v10 <= 6) {
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if (((uint32_t)115 >> ((uint32_t)v10 & 0x1f)) & 1) goto L_b15;
    }
    if (sub_144eb7510(((struct class_146628a10 *)(v9->f0x650_64)), 442) != 0) {
        r13 = (r13 & 0xffffffffffffff00) | 1;
    } else {
        r13 = 0;
    }
L_b15:
    v11 = ((uint64_t)(sub_14518cf10(v4->f0x9c_32)));
    v12 = (struct s_1407494e0_36 *)VCALL(v8, 26)(v8);
    if (v12 == NULL) {
        return;
    }
    v13 = sub_140749930(((struct s_140749930_0 *)(v11 + 24)), (uint32_t)v7, v12->f0x20_32);
    v14 = a1->f0x9c_32;
    v15 = (struct s_1407494e0_37 *)sub_1451cada0(v14);
    if (__builtin_expect(!!(v15 != NULL), 1)) {
        v16 = (struct s_1407494e0_38 *)sub_144eb7510(((struct class_146628a10 *)(v9->f0x650_64)), 190);
        if (__builtin_expect(!!(v16 != NULL), 1)) {
            if ((uint8_t)sub_144e24610(v4->f0x9c_32, 65) != 0) {
                if (v16->f0x1d0_32 == 3) {
                    return;
                }
                v16->f0x1d0_32 = 3;
                return;
            }
            if (v15->f0x14c0_32 != (uint32_t)v13) {
                sub_140749bc0(((struct s_140407090_0 *)(((char *)((void *)v15)) + 5136)), (uint32_t)v13, 0); return;
            }
            if (__builtin_expect(!!((uint8_t)r13 == 0), 1)) {
                v17 = 1;
            } else {
                if ((uint8_t)sub_1407499e0(a1, v3) != 0) {
                    if ((uint8_t)sub_140263e20(a1, v3) != 0) {
                        v17 = 2;
                        goto L_b23;
                    }
                }
                v18 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
                if (v18 == NULL) {
                    v17 = 5;
                } else {
                    v17 = (uint64_t)(sub_145456240(v18) != (uint64_t)v3) * 3 + 2;
                }
            }
        L_b23:
            if (v16->f0x1d0_32 != v17) {
                v16->f0x1d0_32 = v17;
            }
            v19 = ((char *)((void *)v16)) + 352;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v19))) != 0) {
                v20 = v16->f0x188_32;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) {
                    v22 = 0;
                } else {
                    v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                    if (v23 == NULL) {
                        v22 = 0;
                    } else {
                        v24 = v23->f0x30_32;
                        v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                        v22 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0;
                    }
                }
                if (v22 == (uint64_t)v3) {
                    v16->f0x145_8 = v16->f0x145_8 | 1;
                    return;
                }
            }
            sub_145224ba0(((struct s_1401013c0_1 *)(v19)), v3, 0);
            v16->f0x145_8 = v16->f0x145_8 | 1;
            return;
        }
        if (v15->f0x14c0_32 == (uint32_t)v13) {
            return;
        }
        sub_140749bc0(((struct s_140407090_0 *)(((char *)((void *)v15)) + 5136)), (uint32_t)v13, 0); return;
    }
    v26 = sub_144fa1860(v14) + 3686;
    *(uint8_t *)v26 = *(uint8_t *)v26 | 0x40;
    return;
}

uint64_t sub_140749830(struct s_144fcdf80_0 *a1)
{
    return ((uint64_t)(sub_144fcdf30(a1)));
}

void *sub_140749840(struct class_1461f88c0 *a1)
{
    struct s_140749840_32 *v1;

    v1 = (struct s_140749840_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x28_64;
}

void *sub_140749860(uint32_t a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_78[32];
    uint8_t local_58[60];

    *(uint32_u *)&local_58[56] = 0;
    if ((uint8_t)sub_1407498f0(a1, a2, ((struct s_140060340_1 *)(local_58))) == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&local_58[56];
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (v1 == 1) {
            v2 = *(ptr_u *)local_58;
            if (v2 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 1) {
                    return v2;
                }
            }
        }
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v3 = (int64_t)v1 << 3;
        v4 = 0;
        do {
            v2 = *(ptr_u *)(local_78 + v4 + 32);
            if (v2 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   == 1) {
                    return v2;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return NULL;
}

int8_t sub_1407498f0(uint32_t a1, uint32_t a2, struct s_1407498f0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_14518cf10(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        sub_140b26b50(((struct s_140749930_0 *)(v1 + 24)), a2, a3);
        v2 = a3->f0x38_32 != 0;
    }
    return v2;
}

int32_t sub_140749930(struct s_140749930_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v4;
    int64_t v2;
    uint32_t v3, v6;
    uint64_t v5, v8;
    void *v7, *v10;
    uint8_t v9;

    v1 = a1->f0xac_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 0xffffffff;
    v4 = v1;
    do {
        v5 = a1->f0x90_64 + (v2 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b11;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        for (;;) {
            v9 = *(uint8_t *)(((char *)(v7)) + v8);
            if (v9 == a2) break;
            v8 = v8 + 1;
            if (v6 == v8) goto continue_b11;
        }
        v10 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 64);
        v3 = v3 + 1;
        if (v10 == NULL) goto continue_b11;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 27))(v10, v7, v8, v9)   == a3) {
            return v3;
        }
        v4 = a1->f0xac_32;
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < v4);
    return 0xffffffff;
}

int32_t sub_1407499d0(struct s_1407499d0_0 *a1)
{
    struct s_1407499d0_32 *v1;

    v1 = (struct s_1407499d0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x10_32;
}

uint64_t sub_1407499e0(struct s_1407499e0_0 *a1, void *a2)
{
    struct s_144ffa120_0 *v1;
    struct s_1407499e0_32 *v2;
    uint64_t v3;
    int32_t v4;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1407499e0_32 *)sub_144ffa120(v1, a2);
    if (v2 != NULL) {
        v3 = sub_144fd5390(v2->f0x50_32);
        if ((uint8_t)v3 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if ((v2->f0x214_8 & 0x40) == 0) {
            return 0;
        }
        v4 = (v2->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v2->f0x1a8_32 : 0;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 < *(uint32_u *)&g_149e4489c);
    }
    return 0;
}

int32_t class_1463998b0::sub_140749a60()
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v10, v11, v12, v16;
    struct s_140749a60_32 *v2;
    void *v5, *v8;
    uint64_t v6, v15;
    struct s_141508910_0 *v7;
    struct s_140749a60_33 *v9;
    struct s_140749a60_34 *v13;
    struct s_140749a60_35 *v14;

    v1 = this->f0x58_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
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
    v6 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_141508910_0 *)sub_145451dc0(((void *)(v6)));
    v8 = ((char *)((void *)this)) + 144;
    sub_141702310(v7, v8);
    v9 = (struct s_140749a60_33 *)sub_144fcdfb0(this->f0x88_32);
    v10 = this->f0x84_32;
    v11 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v10 == 7), 0)) {
        if (v9 == NULL) {
            return v11;
        }
        v12 = this->f0x40_32;
        v13 = (struct s_140749a60_34 *)sub_14034fa40(((void *)(v9->f0x2ab8_64)), 7, v12);
        if (v13 == NULL) {
            return v11;
        }
        v14 = (struct s_140749a60_35 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v13->f0x20_64)));
        if (v14 == NULL) {
            return v11;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 2))(v14, __noarg, v12)   != 7 || v14->f0x42_8 != 0) {
            return v11;
        }
        v15 = 99;
    } else {
        if (__builtin_expect(!!(v10 != 12 || v9 == NULL), 0)) {
            return v11;
        }
        v16 = (uint32_t)sub_141021260(((void *)(v9->f0x2ab8_64)), this->f0x40_32);
        if (v16 == 1) {
            v15 = 53;
        } else {
            if (__builtin_expect(!!(v16 != 3), 0)) {
                return v11;
            }
            v15 = 100;
        }
    }
    sub_141508900(v7, v15, 5, v8, 0);
    return v11;
}

int32_t sub_140749bc0(struct s_140749bc0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140749bc0_32 *v1, *v16, *v22, *v42;
    uint64_t v2, v7, v10, v14, v18, v20, v23, v31, v38, v43;
    uint32_t v3, v6, v11, v13, v15, v17, v19, v24, v29, v40, v41, v44;
    struct s_140749bc0_33 *v4;
    void *v5, *v9, *v21, *v30, *v32;
    struct s_140749bc0_34 *v8;
    bool v12;
    struct s_140534e40_1 *v25, *v27;
    uint8_t v26;
    struct s_14006d0b0_0 *v28;
    struct s_140749bc0_37 *v33;
    struct s_140749bc0_38 *v34;
    struct s_140749bc0_39 *v35;
    struct s_140749bc0_40 *v36;
    struct s_140749bc0_41 *v37;
    int32_t v39;
    uint8_t local_c8[72];
    uint8_t local_80[48];

    v1 = (struct s_140749bc0_32 *)a1->f0x10_64;
    v2 = a3;
    v3 = v1->f0x9c_32;
    v4 = (struct s_140749bc0_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = (void *)sub_140087ad0(a1, 0);
        v6 = 0xffffffff;
        v7 = (v2 & 0xffffffffffffff00) | 1;
        v8 = NULL;
    } else if ((v4->f0x10_8 & 0x20) != 0) {
        v8 = (struct s_140749bc0_34 *)v4->f0x898_64;
        v5 = (void *)sub_140087ad0(a1, 0);
        if (v8 == NULL) {
            v6 = 0xffffffff;
            v7 = (v2 & 0xffffffffffffff00) | 1;
            v8 = NULL;
        } else {
            v9 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v8->f0x9c_32, 0);
            if (v9 == NULL) {
                v6 = 0xffffffff;
                v7 = 0;
            } else {
                v10 = sub_1450e1d70(v9, v1);
                v11 = a1->f0xb0_32;
                v12 = v11 == a2;
                if ((v12 | (uint8_t)a3) == 0) {
                    *(uint32_u *)&local_c8[68] = v10;
                    if ((uint8_t)sub_1414e1ee0(v8, (uint32_t)v10) != 0) {
                        if (((uint64_t)(sub_144eb37f0(((char *)(v9)) + 64))) != (uint64_t)v1) {
                            v13 = *(uint32_u *)&local_c8[68];
                            if (v11 == -1) {
                                return 0;
                            }
                            sub_14253ac80(v1, v13, v11, 0);
                            sub_140533bc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb0_32);
                            if (v5 != NULL) {
                                sub_1414f5a10(((struct s_1405334e0_39 *)(v5)));
                                sub_14099bfe0(v5);
                                sub_141f84900(v5, 0);
                            }
                            a1->f0xb0_32 = 0xffffffff;
                            sub_14253ae00(((struct s_141303fe0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0xffffffff, 1, 0);
                            sub_14253ba50(a1);
                            return 0;
                        }
                    }
                    v6 = *(uint32_u *)&local_c8[68];
                    v7 = 0;
                } else {
                    if (v12) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                    v6 = v10;
                    v7 = 0;
                }
            }
        }
    } else {
        v5 = (void *)sub_140087ad0(a1, 0);
        v6 = 0xffffffff;
        v7 = (v2 & 0xffffffffffffff00) | 1;
        v8 = NULL;
    }
    v14 = ((uint64_t)(sub_1404dd470(v3)));
    if (v14 == 0) {
        return 0;
    }
    v15 = a1->f0xb0_32;
    if (v15 != -1) {
        sub_14253ac80(v1, v6, v15, 0);
    }
    if (a2 == -1) {
        sub_140533bc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb0_32);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            sub_1414f5a10(((struct s_1405334e0_39 *)(v5)));
            sub_14099bfe0(v5);
            sub_141f84900(v5, 0);
        }
        a1->f0xb0_32 = 0xffffffff;
        sub_14253ae00(((struct s_141303fe0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0xffffffff, 1, 0);
        sub_14253ba50(a1);
    } else {
        *(uint32_u *)&local_c8[68] = v6;
        if (v5 == NULL) {
            v5 = (void *)sub_140533bf0(a1, 0);
        }
        v16 = (struct s_140749bc0_32 *)a1->f0x10_64;
        v17 = v16->f0x9c_32;
        v18 = ((uint64_t)(sub_1450e1520(v17)));
        if (v18 == 0) {
            v19 = v17;
        } else {
            *(uint32_u *)&local_80[8] = 0;
            *(uint8_t *)&local_80[12] = 0;
            *(uint16_u *)&local_80[13] = 257;
            *(uint64_u *)local_80 = 0x300000000;
            *(uint32_u *)&local_80[15] = 0;
            *(uint16_u *)&local_80[19] = 0;
            *(uint128_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[40] = 0;
            sub_141a848d0(v18 + 16, ((struct s_140532b80_3 *)(local_80)));
            v16 = (struct s_140749bc0_32 *)a1->f0x10_64;
            v19 = v16->f0x9c_32;
        }
        v20 = ((uint64_t)(sub_144edb7b0(v19)));
        if (v20 != 0) {
            sub_140d00510(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656))), ((void *)(v20)));
            v16 = (struct s_140749bc0_32 *)a1->f0x10_64;
        }
        a1->f0xb0_32 = a2;
        sub_14253ae00(((struct s_141303fe0_0 *)(((char *)((void *)a1)) + 24)), v16, 0, ((struct s_1401eb240_34 *)(&g_14abb6900)), a2, 1, 1);
        sub_141f84900(v5, ((struct s_140545e30_1 *)(sub_141f84970(a1->f0x38_32, ((struct s_1400016d0_33 *)(a1->f0x10_64))))));
        v21 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb0_32);
        v22 = (struct s_140749bc0_32 *)a1->f0x10_64;
        v23 = ((uint64_t)(sub_144f20050(v22->f0x9c_32)));
        v24 = *(uint32_u *)&local_c8[68];
        if (v23 != 0) {
            if (v21 == NULL) {
                v25 = NULL;
                sub_140534e40(((struct s_140534e40_0 *)(v23 + 24)), v25);
            } else {
                v26 = (uint8_t)v7 | (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 28))(v21, v22)   != 1);
                v7 = (v7 & 0xffffffffffffff00) | v26;
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v27 = NULL;
                } else {
                    v28 = (struct s_14006d0b0_0 *)sub_14518cf10(v8->f0x9c_32);
                    if (v28 == NULL) {
                        v27 = NULL;
                    } else {
                        v27 = (struct s_140534e40_1 *)sub_14006d070(v28);
                    }
                }
                sub_140534e40(((struct s_140534e40_0 *)(v23 + 24)), v27);
            }
        }
        if (v21 != NULL) {
            sub_14253ac80(((void *)(a1->f0x10_64)), v24, a1->f0xb0_32, 1);
            *(uint64_u *)local_80 = 7;
            VCALL(v21, 39)(v21, local_80);
            v29 = *(uint32_u *)&local_80[4];
            if (v29 != 0) {
                v30 = (void *)(v14 + 400);
                v31 = (uint64_t)v29 << 3;
                v32 = (void *)(v14 + 416);
                v7 = 0;
                do {
                    v33 = ((struct s_1400b3550_1 *)(*(ptr_u *)(local_c8 + v7 + 80)));
                    v34 = (struct s_140749bc0_38 *)v33->f0x28_64;
                    if (v34 == NULL) {
                        v35 = NULL;
                    } else {
                        v35 = (struct s_140749bc0_39 *)v34->f0x28_64;
                    }
                    if (v35->f0x118_16 != 0) {
                        v36 = ((struct s_140749bc0_40 *)(*(ptr_u *)v35->f0x110_64));
                        if (v36 != NULL) {
                            v37 = (struct s_140749bc0_41 *)v36->f0x28_64;
                            if (v37 != NULL) {
                                if ((*(uint8_t *)(v37->f0x10_64 + 32) & 1) == 0) {
                                    sub_1412e0850(v33, ((struct s_1400016d0_33 *)(v32)));
                                    v38 = sub_140d15860(((struct class_146396d00 *)(v30)), v37->f0x20_32);
                                    if ((v33->f0x11cb_8 & 2) == 0) {
                                        v39 = 0;
                                    } else {
                                        v40 = v33->f0x338_32;
                                        v39 = *(uint32_u *)((v40 >= v33->f0x330_16 ? 0 : (uint64_t)v40 * 20 + v33->f0x328_64) + 12);
                                    }
                                    sub_140dfb290(v33, v39 > (int32_t)v38 ? (uint32_t)v39 : (uint32_t)v38, 0xffffffff);
                                    v34 = (struct s_140749bc0_38 *)v33->f0x28_64;
                                }
                            }
                        }
                    }
                    v41 = *(uint32_u *)(*(uint64_u *)(v34->f0x28_64 + 16) + 36);
                    if (v41 != 0) {
                        sub_14246d950(((struct s_1400016d0_33 *)(a1->f0x10_64)), v41, 0, 0);
                    }
                    v7 = v7 + 8;
                } while (v31 != v7);
            }
        }
    }
    v42 = (struct s_140749bc0_32 *)a1->f0x10_64;
    v43 = sub_14526f780(v42->f0x9c_32);
    v44 = (v7 & 0xffffffffffffff00) | 1;
    if (v43 == 0) {
        return v44;
    }
    sub_1412f6e30(((struct s_1404c2bb0_0 *)(v43 + 6016)), v42);
    return v44;
}

void sub_14074a0f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    *(uint32_u *)(((char *)(a1)) + ((int64_t)(int32_t)a2 << 2) + 296) = (uint32_t)sub_144fd53c0();
    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = ((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2);
    v3 = ((char *)(v2)) + 264;
    *(uint32_u *)v3 = *(uint32_u *)v3 | v1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v4 = ((char *)(v2)) + 280;
        *(uint32_u *)v4 = *(uint32_u *)v4 | v1;
    }
    return;
}
