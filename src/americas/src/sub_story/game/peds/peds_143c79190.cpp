#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c79190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411255a0.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_142d5bff0.h"
#include "americas/src/sub_story/game/peds/peds_143050f20.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c78ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14653cf90::vf20()
{
    struct s_143c79190_32 *v1;
    uint64_t v2;
    uint8_t v3, v11;
    int32_t v4, v5, v8, v9, v10;
    void *v6;
    struct s_143c79190_33 *v7;
    bool v12;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143c79190_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    v3 = this->f0x2a8_8;
    if (__builtin_expect(!!((v3 & 2) != 0), 1)) {
        if (this->f0x1e0_8 == 1) {
            if ((this->f0xd0_32 & 0x1fc0000) == 0x40000 && this->f0x1e4_32 == 0) {
                v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v2 == 0 || (*(uint8_t *)(v2 + 99) & 2) != 0) {
                    sub_144ecf9b0();
                    return v4;
                }
                if ((uint8_t)sub_143c7b3f0(this) == 0) {
                    sub_144ecf9b0();
                    return v4;
                }
                if ((uint8_t)sub_143c7b4f0(this) == 0) {
                    sub_144ecf9b0();
                    return v4;
                }
                *(uint8_t *)(v2 + 98) = 1;
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
    }
    if (v2 == 0 || (*(uint8_t *)(v2 + 99) & 2) != 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v5 = this->f0x1ec_32;
    if (v5 == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v6 = ((char *)((void *)this)) + 464;
    local_48 = *(uint128_t *)v6;
    v7 = (struct s_143c79190_33 *)sub_141375150(v1, &local_48, 1040, v5);
    if (v7 == NULL) {
        this->f0x1ec_32 = *(uint32_u *)&g_14abbef40;
        v8 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (__builtin_expect(!!(v8 > 255), 0)) {
            v9 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        } else {
            local_38 = *(uint128_t *)v6;
            sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v8 << 5))), v1, &local_38, 1040);
        }
    } else {
        v10 = *(uint32_u *)&g_14abbef40;
        this->f0x1ec_32 = v7->f0x104_8 == 2 ? v10 : 0;
        v11 = v7->f0x104_8;
        v12 = v11 == 2;
        if (__builtin_expect(!!((v12 | (v7->f0xfc_32 != 0)) == 0), 0)) {
            v7->f0xfc_32 = v10;
        }
        if (!v12) {
            if (v11 != 1) {
                this->f0x2a8_8 = v3 | 8;
                *(uint128_t *)v6 = 0;
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            *(uint8_t *)(v2 + 98) = 1;
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    sub_144ecf9b0();
    return v4;
}

int32_t class_14653cf90::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_143c79710(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_143c79b40(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143c79820(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143c7aaf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c7a3b0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143051800(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143c7ab30(this);
        case 4:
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
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653cf90::vf28()
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!((uint8_t)sub_145311e60(((char *)((void *)this)) + 288) == 0), 1)) {
        v1 = 1;
    } else {
        sub_143c79470(this);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int32_t class_14653cf90::vf29()
{
    this->f0x2a8_8 = this->f0x2a8_8 & 0xf7;
    return 0;
}

void sub_143c79470(struct class_14653cf90 *a1)
{
    uint8_t v1, v2;
    struct s_143c79470_33 *v3;
    struct s_143c79470_34 *v4;
    uint32_t v5, v8, v9, v10, v13, v14;
    struct s_140792ee0_1 *v6;
    struct s_143c79470_35 *v7;
    struct s_140792ee0_1 *v11;
    struct s_143c79470_36 *v12;
    uint64_t v15;
    struct s_1452dfd90_0 *v16;

    v1 = a1->f0x2a8_8 & 0xfd;
    v2 = v1;
    a1->f0x2a8_8 = v1;
    v3 = (struct s_143c79470_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_143c79470_34 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            if (v4->f0x2b0_8 == 1) {
                v5 = v4->f0x210_32;
                if (v5 == 0x1ffff) {
                    v6 = NULL;
                } else {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v8 = v5 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) {
                        v6 = NULL;
                    } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                        v6 = NULL;
                    } else {
                        v6 = (struct s_140792ee0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                    }
                }
                if (a1->f0x1f0_64 != (uint64_t)v6) {
                    *(uint128_t *)(((char *)((void *)a1)) + 448) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v4)) + 416), *(uint128_u *)(((char *)((void *)v4)) + 464), 0, 1, 6, 3);
                    sub_140792ee0(((char *)((void *)a1)) + 496, v6);
                    v10 = v4->f0x214_32;
                    if (v10 == 0x1ffff) {
                        v11 = NULL;
                    } else {
                        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v13 = v10 & 0x1ffff;
                        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                        if ((~v14 & v12->f0x30_32) != 0) {
                            v11 = NULL;
                        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                            v11 = NULL;
                        } else {
                            v11 = (struct s_140792ee0_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
                        }
                    }
                    sub_140792ee0(((char *)((void *)a1)) + 504, v11);
                    v15 = sub_143c79630(a1);
                    v2 = ((uint8_t)v15 << 2) | (a1->f0x2a8_8 & 0xfb);
                }
                a1->f0x2a8_8 = v2 | 2;
                if (__builtin_expect(!!(a1->f0x1e0_8 != 1 || a1->f0x1e4_32 != 0), 0)) {
                    return;
                }
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
        }
    }
    if (a1->f0x1f0_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v16 = (struct s_1452dfd90_0 *)a1->f0x1f0_64;
    if (v16 != NULL) {
        sub_1452dfd90(v16, ((char *)((void *)a1)) + 496);
    }
    a1->f0x1f0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int8_t sub_143c79630(struct class_14653cf90 *a1)
{
    struct s_143c79630_32 *v1;
    struct s_145310bd0_0 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_143c79630_32 *)a1->f0x1f0_64;
    if (v1 != NULL) {
        v2 = (struct s_145310bd0_0 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_145310bd0(v2, local_68);
            v3 = (void *)a1->f0x10_64;
            v4 = *(uint128_t *)&local_68[16];
            local_88 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_88, &local_78);
            v5 = v_fsub32x4(local_78, *(uint128_u *)&local_68[48]);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmul32x4(v_fmul32x4(v5, v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
            return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        }
    }
    return 0;
}

void sub_143c79710(struct class_14653cf90 *a1)
{
    uint64_t v1, v2;
    struct s_143c79710_33 *v3;
    uint32_t v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 664)));
    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 97, 0, 0, 21);
    }
    if (a1->f0x1e0_8 != 1) {
        v2 = (uint64_t)((uint8_t)sub_143c7b810(a1) ^ 1) * 3 + 1;
    } else {
        a1->f0x180_8 = 1;
        v3 = (struct s_143c79710_33 *)sub_144f200a0(a1->f0x168_32);
        if (v3 == NULL) {
            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 288)), local_28, 0);
            sub_144dece80(((struct s_1401decb0_0 *)(&local_2c)), local_28, 0);
            a1->f0x200_32 = local_2c;
        } else {
            if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
                v4 = v3->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
                    a1->f0x200_32 = v4;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0x200_16, a1->f0x202_16) == 0), 1)) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v2 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_143c79820(struct class_14653cf90 *a1)
{
    struct s_14529f360_0 *v1;
    uint8_t v2, v3;
    uint64_t v4, v6, v7, v8, v9, v12, v17, v18;
    struct s_143c79820_33 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v16, *v19;
    uint16_t v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint64_t local_8a8;
    uint8_t local_6b8[20];
    uint8_t local_698[340];
    uint64_t local_4f8;
    uint8_t local_4f0[20];
    uint8_t local_418[144];
    uint8_t local_388[16];

    a1->f0x1e4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1ec_32 = 0;
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1e0_8;
    v3 = v2;
    if (v2 != 1) {
        local_8d8 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    } else {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 288)), &local_8d8, 0);
        v3 = a1->f0x1e0_8;
    }
    if ((v3 & 1) == 0) {
        local_8e8 = *(uint128_t *)(((char *)((void *)a1)) + 416);
    } else {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 288)), &local_8e8, 0);
    }
    *(uint32_u *)local_388 = *(uint32_u *)&g_149e3f1c8;
    *(uint32_u *)&local_388[12] = 5;
    *(uint64_u *)&local_388[4] = 0x23f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8a8))->ctor(((struct s_140007b80_0 *)(local_388)), &local_8d8);
    *(uint32_u *)&local_698[336] = 0x3e800000;
    *(uint32_u *)&local_6b8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_698)));
    *(uint8_t *)&local_698[112] = 0;
    v4 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_698[136] = v4;
    *(uint64_u *)&local_698[120] = 0;
    *(uint32_u *)&local_698[160] = 0xbf800000;
    *(uint32_u *)&local_698[152] = 0;
    *(uint8_t *)&local_698[176] = 0;
    *(uint8_t *)&local_698[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6b8)), 1);
    local_8c8 = local_8e8;
    sub_14125bef0(((struct class_1466e16d8 *)(local_6b8)), &local_8c8);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(&local_8a8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 520)), ((struct class_1461bf888 *)(local_418)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 288)), local_8b8, 0);
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v14))->ctor_2(7, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x168_32))), local_8b8);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            local_8a8 = (uint64_t)&g_1466e1680;
            v15 = *(uint16_u *)&local_4f0[18];
            if (v15 != 0) {
                v16 = *(ptr_u *)&local_4f0[8];
                v17 = (uint32_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        sub_1450cb0e0(v20, v19);
                    }
                    v18 = v18 + 8;
                    *(uint64_u *)v19 = 0;
                } while (v17 != v18);
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
            }
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4f0));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, local_4f0);
            }
            *(uint64_u *)local_4f0 = 0;
            v22 = (struct s_1450cb0e0_0 *)local_4f8;
            if (v22 == NULL) {
                return;
            }
            sub_1450cb0e0(v22, &local_4f8);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int32_t sub_143c79b40(struct class_14653cf90 *a1)
{
    struct s_143c79b40_32 *v1, *v6, *v23;
    struct s_143c79b40_33 *v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v33, v34, v35, v36, v40, v45, v51, v54;
    struct s_143c79b40_34 *v7;
    bool v12, v30, v37;
    uint32_t v13, v24, v26, v27, v28, v42, v48, v53;
    void *v14, *v21, *v32, *v50, *v55, *v56;
    struct s_14529f360_0 *v15;
    float v16;
    uint128_t v17, v18, v19, v20, v22;
    struct s_143c79b40_35 *v25;
    uint8_t v29;
    struct s_1405bd7f0_0 *v31;
    struct s_14529f360_0 *v38;
    struct s_143c79b40_39 *v39;
    uint16_t v41;
    struct s_1451d0260_0 *v43;
    struct s_143c79b40_36 *v44;
    struct s_143c79b40_37 *v46;
    struct s_143c79b40_38 *v47;
    struct s_1405bd7f0_0 *v49;
    struct s_1403e5eb0_0 *v52;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[20];
    uint8_t local_3c8[620];

    v1 = (struct s_143c79b40_32 *)a1->f0x10_64;
    v2 = (struct s_143c79b40_33 *)sub_144f200a0(a1->f0x168_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
            v3 = sub_140082c90(v1, 2, v2);
            if ((uint32_t)v3 != 0) {
                v4 = sub_144dc06c0((uint32_t)v3);
                if ((uint32_t)v4 < *(uint32_u *)&g_149e3f200) {
                    if ((a1->f0x2a8_8 & 1) == 0) {
                        v5 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                        return 0;
                    }
                    v5 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return 0;
                }
            }
        }
    }
    if ((a1->f0x2a8_8 & 1) == 0) {
        v6 = (struct s_143c79b40_32 *)a1->f0x10_64;
        if ((uint8_t)sub_143c7b040(v6, a1->f0x1e0_8) != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(v6)), 1) != 0) {
                return 2;
            }
            if ((uint8_t)sub_143c7b0c0(a1) == 0) {
                v5 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                return 0;
            }
            a1->f0x2a8_8 = a1->f0x2a8_8 | 1;
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
            if (__builtin_expect(!!(*(uint8_t *)&local_3c8[592] == 0), 1)) {
                *(uint8_t *)&local_3c8[592] = 1;
            }
            if (*(uint32_u *)&local_3c8[616] != 3) {
                *(uint32_u *)&local_3c8[616] = 3;
            }
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) {
                    __trap("bp");
                }
                v9 = (uint32_t)v8;
                v10 = (*(uint32_u *)(v7->f0x28_64 + (v9 << 2)) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 == v11) {
                    v13 = v9;
                    goto L_b17;
                }
                v8 = v12 ? v8 : v11;
            }
        }
    }
    v14 = ((char *)((void *)a1)) + 288;
    if ((uint8_t)sub_143c7b1f0(a1) == 0) {
        if (a1->f0x1ec_32 != 0) {
            a1->f0x1ec_32 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
        }
    } else {
        if (a1->f0x1e4_32 == 0) {
            if (a1->f0x1e0_8 != 1) {
                a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
            } else {
                if (__builtin_expect(!!((a1->f0x2a8_8 & 8) != 0), 0)) {
                    v15 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
                    if (v15 == NULL) {
                        v5 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                        return 0;
                    }
                    if ((uint8_t)sub_1407fb410(v15, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 520))) != 0) {
                        v5 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                        return 0;
                    }
                }
                sub_144ff9ee0(((struct class_1464029b0 *)(v14)), &local_3f8, 0);
                local_438 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_438, &local_408);
                v16 = *(float_u *)&g_149e3f1d4;
                v17 = v_fsub32x4(local_408, local_3f8);
                v18 = (uint128_t)as_u32(v16 * v16);
                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                    return 0;
                }
                v21 = ((char *)((void *)a1)) + 464;
                v22 = *(uint128_t *)v21;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0) {
                    sub_143c7b2b0(a1);
                    v22 = *(uint128_t *)v21;
                }
                v23 = (struct s_143c79b40_32 *)a1->f0x10_64;
                v24 = a1->f0x1ec_32;
                local_448 = v22;
                v25 = (struct s_143c79b40_35 *)sub_141375150(v23, &local_448, 1040, v24);
                if (v25 == NULL) {
                    a1->f0x1ec_32 = *(uint32_u *)&g_14abbef40;
                    v26 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                    if (__builtin_expect(!!(v26 > 255), 0)) {
                        v27 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                    } else {
                        *(uint128_t *)local_3e8 = *(uint128_t *)v21;
                        sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v26 << 5))), v23, local_3e8, 1040);
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                    }
                } else {
                    v28 = *(uint32_u *)&g_14abbef40;
                    a1->f0x1ec_32 = v25->f0x104_8 == 2 ? v28 : 0;
                    v29 = v25->f0x104_8;
                    v30 = v29 == 2;
                    if (__builtin_expect(!!((v30 | (v25->f0xfc_32 != 0)) == 0), 0)) {
                        v25->f0xfc_32 = v28;
                    }
                    if (__builtin_expect(!!(v30), 0)) {
                        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                    } else {
                        if (v29 == 1) {
                            a1->f0x1e4_32 = v28;
                            v31 = (struct s_1405bd7f0_0 *)sub_144dd79f0(v1->f0x9c_32);
                            if (v31 != NULL) {
                                v32 = ((char *)((void *)a1)) + 520;
                                sub_144ff9ee0(((struct class_1464029b0 *)(v14)), &local_418, 0);
                                *(ptr_u *)local_3e8 = (void *)&g_1466e16e8;
                                sub_14087ac50(((struct class_1464029b0 *)(local_3c8)));
                                *(ptr_u *)local_3e8 = (void *)&g_1466e16d8;
                                *(uint8_t *)&local_3c8[176] = 0;
                                *(uint32_u *)&local_3c8[180] = 0x3f800000;
                                *(uint8_t *)&local_3c8[192] = 0;
                                *(uint64_u *)&local_3c8[208] = 0x3f3333333ecccccd;
                                *(uint64_u *)&local_3c8[216] = 0x4234000041a00000;
                                *(uint32_u *)&local_3e8[16] = 0x471c4000;
                                sub_1411f2c10(((struct class_1464029b0 *)(local_3c8)));
                                v33 = *(uint64_u *)&g_14a955128;
                                *(uint8_t *)&local_3c8[112] = 0;
                                *(uint64_u *)&local_3c8[136] = v33;
                                *(uint64_u *)&local_3c8[120] = 0;
                                *(uint32_u *)&local_3c8[160] = 0xbf800000;
                                *(uint32_u *)&local_3c8[152] = 0;
                                *(uint8_t *)&local_3c8[176] = 0;
                                *(uint8_t *)&local_3c8[192] = 0;
                                sub_14087ac80(((struct class_1466e16d8 *)(local_3e8)), 1);
                                local_458 = local_418;
                                sub_14125bef0(((struct class_1466e16d8 *)(local_3e8)), &local_458);
                                sub_1405bd7f0(v31, ((struct s_140003340_34 *)(local_3e8)), ((struct class_1461bf888 *)(v32)));
                                sub_140f204e0(v31);
                            }
                            if ((uint8_t)sub_143c7b0c0(a1) == 0) {
                                v5 = 4;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                                return 0;
                            }
                            a1->f0x2a8_8 = a1->f0x2a8_8 | 1;
                            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
                            if (*(uint8_t *)&local_3c8[592] == 0) {
                                *(uint8_t *)&local_3c8[592] = 1;
                            }
                            if (*(uint32_u *)&local_3c8[616] != 3) {
                                *(uint32_u *)&local_3c8[616] = 3;
                            }
                            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v34 = v7->f0x20_64;
                            for (;;) {
                                if (__builtin_expect(!!((uint32_t)v34 == 0x1fffe), 0)) {
                                    __trap("bp");
                                }
                                v9 = (uint32_t)v34;
                                v35 = (*(uint32_u *)(v7->f0x28_64 + (v9 << 2)) & 0x1ffff) | (v34 & 0xffffffff00000000);
                                v36 = atomic_cas64((uint64_t)&v7->f0x20_64, v34, v35);
                                v37 = v34 == v36;
                                v34 = v37 ? v34 : v36;
                                if (__builtin_expect(!!(v37), 1)) {
                                    v13 = v9;
                                    goto L_b17;
                                }
                            }
                        }
                        v38 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
                        if (v38 == NULL) {
                            v5 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                            return 0;
                        }
                        if ((uint8_t)sub_1407fb410(v38, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 520))) != 0) {
                            v5 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                            return 0;
                        }
                        *(uint128_t *)v21 = 0;
                    }
                }
            }
        }
        if ((a1->f0x2a8_8 & 1) != 0 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0)) {
            if (a1->f0x1e0_8 == 1) {
                v39 = (struct s_143c79b40_39 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v39 != NULL) {
                    if (!(v39->f0x1630_f32 > *(float_u *)&g_149e3f1d0)) {
                        v40 = sub_144dc06c0(a1->f0x1e4_32);
                        if ((uint32_t)v40 <= *(uint32_u *)&g_149e3f1fc) {
                            return 0;
                        }
                    }
                }
            }
            v5 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            return 0;
        }
    }
    if (a1->f0x1e0_8 == 1) {
        v41 = a1->f0x200_16;
        if ((uint8_t)sub_144d9d7a0(v41, a1->f0x202_16) != 0) {
            v42 = v1->f0x9c_32;
            v43 = (struct s_1451d0260_0 *)sub_145311f50(v42);
            if (v43 != NULL) {
                v44 = (struct s_143c79b40_36 *)sub_144f200a0(a1->f0x168_32);
                if (v44 != NULL) {
                    v45 = ((uint64_t)(sub_1451d0260(v43, v44)));
                    if (v45 != 0) {
                        v46 = ((struct s_140006c10_32 *)(*(ptr_u *)v45));
                        if (v46 != NULL) {
                            v47 = (struct s_143c79b40_38 *)sub_144ed0b20(v46->f0xc_32);
                            if (v47 != NULL) {
                                if ((uint8_t)sub_144fd5390(v47->f0x50_32) != 0) {
                                    if (__builtin_expect(!!((~v44->f0xa4_32 & 0x7ffe) != 0), 1)) {
                                        v48 = v44->f0xa0_32;
                                        if ((uint8_t)sub_144d9d7a0((uint16_t)v48, v48 >> 16) != 0 && (uint16_t)v48 == v41) goto L_b61;
                                    }
                                    v49 = (struct s_1405bd7f0_0 *)sub_144dd79f0(v42);
                                    if (v49 != NULL) {
                                        v50 = ((char *)((void *)a1)) + 520;
                                        sub_144ff9ee0(((struct class_1464029b0 *)(v14)), &local_428, 0);
                                        *(ptr_u *)local_3e8 = (void *)&g_1466e16e8;
                                        sub_14087ac50(((struct class_1464029b0 *)(local_3c8)));
                                        *(ptr_u *)local_3e8 = (void *)&g_1466e16d8;
                                        *(uint8_t *)&local_3c8[176] = 0;
                                        *(uint32_u *)&local_3c8[180] = 0x3f800000;
                                        *(uint8_t *)&local_3c8[192] = 0;
                                        *(uint64_u *)&local_3c8[208] = 0x3f3333333ecccccd;
                                        *(uint64_u *)&local_3c8[216] = 0x4234000041a00000;
                                        *(uint32_u *)&local_3e8[16] = 0x471c4000;
                                        sub_1411f2c10(((struct class_1464029b0 *)(local_3c8)));
                                        v51 = *(uint64_u *)&g_14a955128;
                                        *(uint8_t *)&local_3c8[112] = 0;
                                        *(uint64_u *)&local_3c8[136] = v51;
                                        *(uint64_u *)&local_3c8[120] = 0;
                                        *(uint32_u *)&local_3c8[160] = 0xbf800000;
                                        *(uint32_u *)&local_3c8[152] = 0;
                                        *(uint8_t *)&local_3c8[176] = 0;
                                        *(uint8_t *)&local_3c8[192] = 0;
                                        sub_14087ac80(((struct class_1466e16d8 *)(local_3e8)), 1);
                                        local_468 = local_428;
                                        sub_14125bef0(((struct class_1466e16d8 *)(local_3e8)), &local_468);
                                        sub_1405bd7f0(v49, ((struct s_140003340_34 *)(local_3e8)), ((struct class_1461bf888 *)(v50)));
                                    }
                                    v5 = 4 - ((uint32_t)a1->f0x2a8_8 & 1);
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b61:
    v52 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v52 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403e5eb0(v52, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 520))) == 0) {
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
L_b17:
    v53 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
    v54 = v7->f0x28_64 + (v9 << 2);
    *(uint32_u *)v54 = *(uint32_u *)v54 | v7->f0x30_32;
    v55 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(v55 == NULL), 0)) {
        __trap("bp");
    }
    v56 = ((char *)(v55)) + v7->f0x8_32 * v13;
    if (v7->f0x18_64 != 0) {
        sub_14004c030(v7, v56);
    }
    ((struct class_1463425e0 *)((struct class_1463425e0 *)v56))->ctor(((struct s_141416500_1 *)(local_3e8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v56)), 0);
    return 0;
}

void sub_143c7a3b0(struct class_14653cf90 *a1)
{
    struct s_143c7a3b0_34 *v1;
    struct s_143c7a3b0_35 *v2;
    struct s_143c7a3b0_36 *v3;
    struct s_143c7a3b0_37 *v4;
    uint32_t v5, v39, v44;
    struct s_1400f70b0_0 *v6;
    void *v7, *v14, *v28, *v41, *v42, *v43;
    int32_t v8;
    uint64_t v9, v10, v27, v29, v30, v31, v34, v35, v36, v37, v40, v45;
    struct s_143c7a3b0_38 *v11;
    struct s_143c7a3b0_39 *v12;
    struct s_1412191d0_1 *v13;
    uint8_t v15;
    struct s_143c7a3b0_45 *v16;
    struct s_143c7a3b0_46 *v17;
    float v18, v32;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_143c7a3b0_47 *v33;
    bool v38;
    uint8_t local_7c8[64];
    uint8_t local_784[12];
    uint8_t local_778[16];
    uint8_t local_768[16];
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[16];
    uint8_t local_708[89];
    uint8_t local_6af[7];
    uint8_t local_6a8[64];
    uint8_t local_668[16];
    uint128_t local_5f8;
    uint8_t local_5e8[788];
    uint8_t local_2b8[128];
    uint8_t local_238[228];
    uint8_t local_118[20];

    v1 = (struct s_143c7a3b0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_143c7a3b0_35 *)v1->f0x1888_64;
        if (v2 != NULL) {
            v3 = (struct s_143c7a3b0_36 *)v2->f0x2ab0_64;
            if (v3 != NULL) {
                VCALL(v3, 13)(v3, local_5e8);
                if (*(uint32_u *)local_5e8 == 0xff0ebd4a) {
                    v3->f0x121d_8 = v3->f0x121d_8 | 2;
                }
            }
        }
    }
    v4 = (struct s_143c7a3b0_37 *)sub_144f200a0(a1->f0x168_32);
    if (v4 == NULL) {
        return;
    }
    local_748 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_748, local_778);
    sub_1407d1e30(((struct class_1466e56c0 *)(local_238)));
    *(uint8_t *)&local_238[25] = 1;
    *(uint32_u *)&local_118[16] = 0x51f38e24;
    sub_141774370(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140fbd330_1 *)(local_238)), 0);
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_5e8))->ctor();
    if (*(uint8_t *)&local_5e8[480] == 0) {
        *(uint8_t *)&local_5e8[480] = 1;
    }
    if (*(uint32_u *)&local_5e8[64] != 4) {
        *(uint32_u *)&local_5e8[64] = 4;
    }
    v5 = *(uint32_u *)&local_5e8[784];
    if (!((v5 >> 28) & 1)) {
        *(uint32_u *)&local_5e8[784] = v5 | 0x10000000;
    }
    if (*(uint8_t *)&local_5e8[304] == 0) {
        *(uint8_t *)&local_5e8[304] = 1;
    }
    if (a1->f0x1e0_8 != 1) {
        v6 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_1492dce40));
        v7 = ((char *)((void *)a1)) + 432;
        local_728 = u128(0x4000000040000000, 0x4000000040000000);
        local_738 = *(uint128_t *)v7;
        v8 = (uint32_t)sub_1400f70b0(v6, ((uint64_t)(&local_738)), ((uint64_t)(&local_728)), local_668, 4, 0);
        if (v8 >= 1) {
            v9 = (uint64_t)(uint32_t)v8 << 4;
            v10 = 0;
            do {
                v11 = (struct s_143c7a3b0_38 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_7c8 + v10 + 352) - 106));
                if (v11 == NULL) goto continue_b30;
                v12 = (struct s_143c7a3b0_39 *)sub_144fbbe70(v11->f0x9c_32);
                if (v12 == NULL) goto continue_b30;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v13 = (struct s_1412191d0_1 *)v12->f0x40_64;
                        *(uint32_u *)local_784 = 1;
                        v14 = ((char *)((void *)v12)) + 64;
                        *(uint32_u *)&local_784[4] = 0;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v13 = (struct s_1412191d0_1 *)v12->f0x40_64;
                            *(uint32_u *)local_784 = 1;
                            v14 = ((char *)((void *)v12)) + 64;
                            *(uint32_u *)&local_784[4] = 0;
                        } else {
                            sub_1455db994();
                            v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint64_u *)&local_7c8[56] = v12->f0x40_64;
                            if (v15 == 0) {
                                sub_1455db994();
                                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)local_784 = 1;
                                if (v16->f0x8_8 != 0) {
                                    v13 = ((struct class_146303640 *)(*(ptr_u *)&local_7c8[56]));
                                    v14 = ((char *)((void *)v12)) + 64;
                                    *(uint32_u *)&local_784[4] = 0;
                                    goto L_b26;
                                }
                                sub_1455db994();
                                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_784[4] = 0;
                                if (v17->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)local_784 = 1;
                            }
                            v13 = ((struct class_146303640 *)(*(ptr_u *)&local_7c8[56]));
                            v14 = ((char *)((void *)v12)) + 64;
                        }
                    }
                } else {
                    v13 = (struct s_1412191d0_1 *)v12->f0x40_64;
                    *(uint32_u *)local_784 = 1;
                    v14 = ((char *)((void *)v12)) + 64;
                    *(uint32_u *)&local_784[4] = 0;
                }
            L_b26:
                *(uint32_u *)&local_784[8] = 0;
                sub_141360120(v13, 10, ((struct s_1401ba120_1 *)(local_784)), 0);
                v18 = *(float_u *)&g_149e3f1c0;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)v14 + 228),   &v19);
                if (!(v18 > as_f32((uint32_t)(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b30;
                if (!(*(float_u *)&g_149e3f1c4 > as_f32((uint32_t)v19))) {
                    sub_143ae9650(v12, 1.0f, 0, 2);
                } else {
                    sub_143ae9580(v12, 1.0f, 0, 2);
                }
            continue_b30:
                v10 = v10 + 16;
            } while (v9 != v10);
        }
        v20 = *(uint128_t *)local_778;
        v21 = v_shuffle32x4(v20, *(uint128_u *)v7, 4, 5, 2, 7);
        v22 = v_fsub32x4(v21, v20);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = *(uint32_u *)&g_149e3f1cc;
        *(uint128_t *)local_768 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(rsqrtps(v25), v22), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21);
        sub_141814b40(((struct s_141814b40_0 *)(local_718)), local_768);
        *(uint128_t *)local_6a8 = 0;
        v27 = (uint64_t)local_718;
    } else {
        v28 = ((char *)((void *)a1)) + 288;
        if ((uint8_t)sub_144f47310(v4->f0x9c_32, 1) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v28)), &local_758, 0);
            *(ptr_u *)local_718 = (void *)&g_1466c8688;
            *(uint32_u *)&local_718[8] = 0;
            *(uint8_t *)&local_718[12] = 0;
            sub_144ff6bf0(((struct s_1400854e0_0 *)(local_708)));
            sub_144efb600(((struct s_14013ca70_0 *)(local_718)), 0);
            *(ptr_u *)local_718 = (void *)&g_1466c8690;
            *(uint128_t *)&local_708[64] = 0;
            *(ptr_u *)&local_708[80] = v4;
            *(uint8_t *)&local_708[88] = 0;
            sub_144f00f10(((struct s_1401f5f50_1 *)(local_6af)));
            sub_144f00f10(((struct s_1401f5f50_1 *)(&local_6a8[1])));
            *(uint8_t *)&local_6a8[60] = 0;
            *(uint16_u *)&local_6a8[62] = 0;
            if ((uint8_t)sub_140a914d0(((struct s_14013ca70_0 *)(local_718)), ((struct s_1400044d0_16 *)(&local_758)), 1) != 0) {
                *(uint128_t *)local_768 = local_758;
                sub_141814b40(((struct s_141814b40_0 *)(local_668)), local_768);
                local_5f8 = 0;
                if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_668)), ((struct s_14005d3e0_40 *)(local_2b8))) != 0) goto L_b45;
                v29 = (uint64_t)local_2b8;
                v30 = (uint64_t)local_668;
                v31 = (uint64_t)&local_5f8;
                goto L_b44;
            }
        }
        sub_144ff9ee0(((struct class_1464029b0 *)(v28)), local_768, 0);
        v32 = *(float_u *)&local_768[8];
        *(uint128_t *)local_668 = v_shuffle32x4(*(uint128_t *)local_768, (uint128_t)as_u32(v32 + *(float_u *)(g_149e3f1d8 + ((uint64_t)(v32 - *(float_u *)&local_778[8] > *(float_u *)&g_149e3f1e0) << 2))), 0, 1, 4, 3);
        sub_141814b40(((struct s_141814b40_0 *)(local_718)), local_668);
        *(uint128_t *)local_6a8 = 0;
        v27 = (uint64_t)local_718;
    }
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v27)), ((struct s_14005d3e0_40 *)(local_2b8))) == 0) {
        v29 = (uint64_t)local_2b8;
        v30 = (uint64_t)local_718;
        v31 = (uint64_t)local_6a8;
    L_b44:
        sub_140792d60(((struct class_1464029b0 *)(v29)), ((struct s_140792d60_1 *)(v30)));
        *(uint128_t *)&local_2b8[112] = *(uint128_t *)v31;
    }
L_b45:
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = v33->f0x20_64;
    for (;;) {
        if ((uint32_t)v34 == 0x1fffe) break;
        v35 = (uint64_t)(uint32_t)v34 << 2;
        v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
        v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
        v38 = v34 == v37;
        if (v34 == v37) {
            v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
            v40 = v33->f0x28_64 + v35;
            *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
            v41 = (void *)v33->f0x0_64;
            if (v41 == NULL) break;
            v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
            if (v33->f0x18_64 != 0) {
                sub_14004c030(v33, v42);
            }
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v42))->ctor_3(3, ((struct s_14048a690_39 *)(sub_144edcb00(local_2b8))));
            sub_143c7aca0(((struct s_143c7aca0_0 *)(((char *)(v42)) + 432)), ((struct s_143c7aca0_0 *)(local_5e8)));
            v43 = ((char *)(v42)) + 296;
            v44 = *(uint32_u *)v43;
            if (!((v44 >> 8) & 1)) {
                *(uint32_u *)v43 = v44 | 0x100;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v42)), 0);
            *(ptr_u *)local_718 = local_668;
            *(ptr_u *)local_668 = v4;
            *(ptr_u *)&local_718[8] = (void *)sub_143c7af50;
            *(ptr_u *)local_708 = (void *)sub_1401167b0;
            *(ptr_u *)&local_708[8] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_718)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
            if (*(uint16_u *)&local_238[226] == 0) {
                return;
            }
            v45 = *(uint64_u *)&local_238[216];
            if (v45 == 0) {
                return;
            }
            sub_144d9c130(v45);
            return;
        }
        v34 = v38 ? v34 : v37;
    }
    __trap("bp");
}

void sub_143c7aaf0(struct class_14653cf90 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4 - (uint32_t)((a1->f0x2a0_64 != 0) & (a1->f0x298_64 != 0))); return;
    }
    return;
}

int32_t sub_143c7ab30(struct class_14653cf90 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_143c7ab30_33 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_3c8[652];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_3c8 = 0x300000002;
    *(uint8_t *)&local_3c8[12] = 0;
    *(uint32_u *)&local_3c8[8] = 0;
    *(uint16_u *)&local_3c8[13] = 257;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint16_u *)&local_3c8[19] = 0;
    *(uint128_u *)&local_3c8[24] = 0;
    *(uint64_u *)&local_3c8[40] = 0;
    sub_140a4ab00(((void *)(v1 + 16)), ((char *)((void *)a1)) + 664, 0, ((struct s_140532b80_3 *)(local_3c8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 3) {
        *(uint32_u *)&local_3c8[648] = 3;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v11))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return 0;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct s_143c7aca0_0 *sub_143c7aca0(struct s_143c7aca0_0 *a1, struct s_143c7aca0_1 *a2)
{
    uint32_t v1, v3, v8, v9, v10, v16, v25, v26, v27;
    uint8_t v2, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v4, *v5, *v6, *v7, *v28, *v29;

    v1 = a2->f0x40_32;
    if (v1 != a1->f0x40_32) {
        a1->f0x40_32 = v1;
    }
    v2 = a2->f0x58_8;
    if (v2 != a1->f0x58_8) {
        a1->f0x58_8 = v2;
    }
    a1->f0x60_64 = a2->f0x60_64;
    v3 = a2->f0x78_32;
    if (v3 != a1->f0x78_32) {
        a1->f0x78_32 = v3;
    }
    v4 = ((char *)((void *)a1)) + 144;
    v5 = ((char *)((void *)a2)) + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, *(uint128_u *)v5)) & 7) != 0) {
        *(uint128_t *)v4 = *(uint128_t *)v5;
    }
    v6 = ((char *)((void *)a1)) + 176;
    v7 = ((char *)((void *)a2)) + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v6 = *(uint128_t *)v7;
    }
    v8 = a2->f0xd0_32;
    if (v8 != a1->f0xd0_32) {
        a1->f0xd0_32 = v8;
    }
    v9 = a2->f0xe8_32;
    if (v9 != a1->f0xe8_32) {
        a1->f0xe8_32 = v9;
    }
    v10 = a2->f0x100_32;
    if (v10 != a1->f0x100_32) {
        a1->f0x100_32 = v10;
    }
    v11 = a2->f0x118_8;
    if (v11 != a1->f0x118_8) {
        a1->f0x118_8 = v11;
    }
    v12 = a2->f0x130_8;
    if (v12 != a1->f0x130_8) {
        a1->f0x130_8 = v12;
    }
    v13 = a2->f0x148_8;
    if (v13 != a1->f0x148_8) {
        a1->f0x148_8 = v13;
    }
    v14 = a2->f0x160_8;
    if (v14 != a1->f0x160_8) {
        a1->f0x160_8 = v14;
    }
    v15 = a2->f0x178_8;
    if (v15 != a1->f0x178_8) {
        a1->f0x178_8 = v15;
    }
    a1->f0x194_32 = a2->f0x194_32;
    v16 = a2->f0x1b0_32;
    if (v16 != a1->f0x1b0_32) {
        a1->f0x1b0_32 = v16;
    }
    v17 = a2->f0x1c8_8;
    if (v17 != a1->f0x1c8_8) {
        a1->f0x1c8_8 = v17;
    }
    v18 = a2->f0x1e0_8;
    if (v18 != a1->f0x1e0_8) {
        a1->f0x1e0_8 = v18;
    }
    v19 = a2->f0x1f8_8;
    if (v19 != a1->f0x1f8_8) {
        a1->f0x1f8_8 = v19;
    }
    v20 = a2->f0x210_8;
    if (v20 != a1->f0x210_8) {
        a1->f0x210_8 = v20;
    }
    v21 = a2->f0x228_8;
    if (v21 != a1->f0x228_8) {
        a1->f0x228_8 = v21;
    }
    v22 = a2->f0x240_8;
    if (v22 != a1->f0x240_8) {
        a1->f0x240_8 = v22;
    }
    v23 = a2->f0x258_8;
    if (v23 != a1->f0x258_8) {
        a1->f0x258_8 = v23;
    }
    v24 = a2->f0x270_8;
    if (v24 != a1->f0x270_8) {
        a1->f0x270_8 = v24;
    }
    v25 = a2->f0x288_32;
    if (v25 != a1->f0x288_32) {
        a1->f0x288_32 = v25;
    }
    a1->f0x2a4_32 = a2->f0x2a4_32;
    a1->f0x2c4_32 = a2->f0x2c4_32;
    v26 = a2->f0x2e0_32;
    if (v26 != a1->f0x2e0_32) {
        a1->f0x2e0_32 = v26;
    }
    v27 = a2->f0x2f8_32;
    if (v27 != a1->f0x2f8_32) {
        a1->f0x2f8_32 = v27;
    }
    v28 = ((char *)((void *)a2)) + 816;
    v29 = ((char *)((void *)a1)) + 816;
    a1->f0x310_64 = a2->f0x310_64;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v28)), ((struct s_14005d3e0_40 *)(v29))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(v29)), ((struct s_140792d60_1 *)(v28)));
        *(uint128_t *)(((char *)((void *)a1)) + 928) = *(uint128_t *)(((char *)((void *)a2)) + 928);
    }
    return a1;
}

void sub_143c7af50(void *a1)
{
    struct s_143c7af50_32 *v1;
    struct s_143c7af50_33 *v2;
    uint32_t v3, v5, v6;
    struct s_143c7af50_34 *v4;
    void *v7;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_143c7af50_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_142d5bff0(v1, ((struct s_14003d350_38 *)(((char *)(v7)) + v5 * v4->f0x8_32))); return;
                }
            }
        }
    }
    if ((uint64_t)v1 == *(uint64_u *)&g_14ab56e38) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143c7b020;
        local_30 = (uint64_t)v1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14399c030(((struct s_14014e8f0_33 *)(v2)), ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_143c7b020(void *a1, struct s_141774370_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142d5bff0(a2, ((struct s_14003d350_38 *)(*(uint64_u *)a1))); return;
}

int8_t sub_143c7b040(struct s_143c7b040_0 *a1, uint8_t a2)
{
    struct s_143c7b040_32 *v1;
    struct s_143c7b040_33 *v2;
    uint64_t v3;
    uint128_t v4;
    uint8_t local_a0[92];

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_143c7b040_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143c7b040_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a0))->ctor_5();
            v3 = sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_a0[64], *(uint32_u *)&local_a0[88]);
            if ((uint8_t)v3 != 0) {
                v4 = *(uint32_u *)&g_149e3f1bc;
                return (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2810)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

int32_t sub_143c7b0c0(struct class_14653cf90 *a1)
{
    struct s_143c7b0c0_33 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v6;
    uint32_t local_5c;
    uint8_t local_58[48];

    v1 = (struct s_143c7b0c0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144f3a1d0(v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1450e1520(v2)));
    if (v3 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_5c = 1;
    v4 = ((uint64_t)(sub_142563ab0(v1, ((void *)(&g_1466cea40)), 0, &local_5c)));
    if (v4 == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v5 != 0) {
        v6 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0)));
        if (v6 != 0) {
            *(uint128_u *)(((char *)((void *)a1)) + 664) = *(uint128_u *)(v6 + 8);
        }
    }
    *(uint64_u *)local_58 = 0x300000002;
    *(uint8_t *)&local_58[12] = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint16_u *)&local_58[13] = 257;
    *(uint32_u *)&local_58[15] = 0;
    *(uint16_u *)&local_58[19] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    v7 = (uint32_t)sub_140a4ab00(((void *)(v3 + 16)), ((void *)(v4 + 32)), 0, ((struct s_140532b80_3 *)(local_58)));
    return v7;
}

int32_t sub_143c7b1f0(struct class_14653cf90 *a1)
{
    uint64_t rsi;
    uint64_t v1, v6;
    struct s_14529f360_0 *v2;
    uint32_t v3, v4;
    struct s_140b8eed0_0 *v5;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 520))) != 0) {
        return v3;
    }
    if (a1->f0x1e0_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_143c7b3f0(a1) == 0) {
        return 0;
    }
    if ((a1->f0x2a8_8 & 2) == 0) {
        return v3;
    }
    if ((uint8_t)sub_143c7b4f0(a1) != 0) {
        return v3;
    }
    v4 = a1->f0x1e8_32;
    if (v4 == 0) {
        v5 = (struct s_140b8eed0_0 *)sub_144d9f7c0(*(uint32_u *)v1);
        if (v5 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_140b8eed0(v5, 0) != 0) {
            return v3;
        }
        a1->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v6 = sub_144dc06c0(v4);
        if ((uint32_t)v6 >= *(uint32_u *)&g_149e3f204) {
            return v3;
        }
    }
    return 0;
}

void sub_143c7b2b0(struct class_14653cf90 *a1)
{
    struct s_143c7b2b0_32 *v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11;
    float v5, v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c7b2b0_32 *)a1->f0x10_64;
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_58);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 288)), &local_68, 0);
    v2 = v_fsub32x4(local_68, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_max_x86(*(float_u *)&g_149e3f1f8, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) - *(float_u *)&g_149e3f1f4);
    if (*(float_u *)&g_149e3f1e0 > as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) {
        v2 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    }
    v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(rsqrtps(v10), v2);
    sub_145225c10(v1->f0x9c_32, &local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), local_78);
    return;
}

int32_t sub_143c7b3f0(struct class_14653cf90 *a1)
{
    struct s_143c7b3f0_32 *v1;
    uint32_t v2, v3, v7, v12, v13;
    struct s_143c7b3f0_33 *v4;
    int16_t v5;
    uint16_t v6;
    uint64_t v8, v10;
    bool v9;
    uint8_t v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c7b3f0_32 *)a1->f0x10_64;
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v2 = v1->f0xa0_32;
    v3 = v2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v3) == 0) {
        return 0;
    }
    v4 = (struct s_143c7b3f0_33 *)sub_144f200a0(a1->f0x168_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = a1->f0x200_16;
        v6 = a1->f0x202_16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v6) == 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 288)), &local_48, 0);
            v7 = v1->f0xa0_32;
            local_58 = local_48;
            v8 = sub_1436282c0(v7, &local_58);
            return v8;
        }
        v9 = (uint16_t)(v6 ^ v3) < 4;
        v10 = (uint32_t)v5;
        v11 = (uint16_t)v2 == (uint16_t)v5;
    } else {
        if ((~v4->f0xa4_32 & 0x7ffe) == 0) {
            return 0;
        }
        v12 = v4->f0xa0_32;
        v10 = sub_144d9d7a0((uint16_t)v12, v12 >> 16);
        if ((uint8_t)v10 == 0) {
            return 0;
        }
        v13 = v2 ^ v12;
        v11 = (uint16_t)v13 == 0;
        v9 = v13 < 0x40000;
    }
    return (v10 & 0xffffffffffffff00) | (v9 & v11);
}

int32_t sub_143c7b4f0(struct class_14653cf90 *a1)
{
    uint64_t rdi;
    void *v1;
    uint64_t v2;
    struct s_143c7b620_1 *v3;
    struct s_143c7b4f0_32 *v4;
    uint128_t v5, v7, v9, v10, v11, v12;
    struct s_143c7b4f0_33 *v6;
    float v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    v2 = sub_143c79630(a1);
    if ((uint8_t)v2 == (a1->f0x2a8_8 & 4) >> 2) {
        rdi = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_143c7b620(a1, ((struct s_1400016d0_33 *)(a1->f0x1f0_64))) == 0), 1)) {
            v3 = (struct s_143c7b620_1 *)a1->f0x1f8_64;
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v3 == NULL) {
                return rdi;
            }
            if ((uint8_t)sub_143c7b620(a1, v3) == 0) {
                return rdi;
            }
        }
        v4 = (struct s_143c7b4f0_32 *)a1->f0x1f0_64;
        if (v4 == NULL) {
            v5 = 0xbf800000;
        } else {
            v6 = (struct s_143c7b4f0_33 *)sub_144fbbe70(v4->f0x9c_32);
            if (v6 == NULL) {
                v5 = 0xbf800000;
            } else {
                v5 = sub_140686df0(v6->f0x8_64);
            }
        }
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)&g_149e3f1f0), 0, 32), (uint128_t)*(uint32_u *)&g_149e3f1ec));
        v9 = (uint128_t)as_u32(v8 * v8);
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v10 = v_fsub32x4(local_48, v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return rdi;
}

int32_t sub_143c7b620(struct class_14653cf90 *a1, struct s_143c7b620_1 *a2)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_143c7b620_32 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_143c7b620_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_c8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    if ((v2->f0x96_8 & 0x40) != 0) {
        sub_141125710(v2, local_78);
        v3 = *(uint128_u *)local_78 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_141125710(v2, &local_88);
        v3 = local_88;
    }
    sub_1411255a0(v2, local_78);
    v4 = (uint32_t)sub_140686df0(v2->f0x8_64);
    v5 = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)local_78);
    local_a8 = local_d8;
    local_98 = v5;
    if ((uint8_t)sub_141baa840(v2, ((struct s_140014c20_0 *)(&local_a8)), ((struct s_140014c20_0 *)(&local_98))) == 0) {
        sub_144fbdf60(v2, local_78);
        v6 = ((char *)((void *)a1)) + 288;
        sub_144ff9ee0(((struct class_1464029b0 *)(v6)), &local_b8, 0);
        v7 = *(uint128_t *)&local_78[48];
        v8 = *(uint128_t *)&local_78[16];
        v9 = v_fsub32x4(local_d8, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        v15 = v_fsub32x4(local_b8, v7);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmul32x4(v15, v8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v1 = (uint32_t)(v_fcmp_olt32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0) ^ v_fcmp_olt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0));
    } else {
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_143c7b810(struct class_14653cf90 *a1)
{
    struct s_143c7b810_33 *v1;
    struct s_143c7b810_34 *v2;
    struct s_143c7b810_35 *v3;
    uint32_t v4, v5;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v8, v9;
    struct s_144f412b0_0 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_143c7b810_33 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c7b810_34 *)v1->f0x1888_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143c7b810_35 *)v2->f0x2ab0_64;
    if (v3 == NULL) {
        return 0;
    }
    VCALL(v3, 13)(v3, local_58);
    if (*(uint32_u *)local_58 != 0xff0ebd4a || v3->f0x28_32 != 3) {
        return 0;
    }
    v4 = v3->f0x50_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, &local_78);
    v5 = v3->f0x3e0_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = 0;
    } else {
        v7 = local_78;
        v8 = (uint64_t)v5 << 4;
        v9 = 0;
        v10 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v6 = 0;
        do {
            v11 = *(uint128_t *)(((char *)((void *)v3)) + v9 + 96);
            v12 = v_fsub32x4(v11, v7);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v15, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v6 = v11;
                v10 = v15;
            }
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v16 = (struct s_144f412b0_0 *)sub_144f57850(v4);
        if (v16 != NULL) {
            *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v16, local_58);
            v17 = v_fadd32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
            *(uint128_t *)(((char *)((void *)a1)) + 432) = v6;
            v18 = v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_fsub32x4(v18, v6);
            *(uint128_t *)(((char *)((void *)a1)) + 416) = v18;
            v20 = *(uint32_u *)&g_149e3f1b8;
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 400) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v19), 0, 0, 1, 6, 3)), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6);
            return 1;
        }
    }
    return 0;
}
