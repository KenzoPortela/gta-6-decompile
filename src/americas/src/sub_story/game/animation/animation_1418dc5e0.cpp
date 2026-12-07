#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141276510.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/network/network_14172d0c0.h"
#include "americas/src/sub_story/game/network/network_14172d120.h"
#include "americas/src/sub_story/game/animation/animation_141828460.h"
#include "americas/src/sub_story/game/animation/animation_1418de370.h"
#include "americas/src/sub_story/game/animation/animation_1418e3ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca9d0.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fe20.h"
#include "americas/src/sub_story/game/animation/animation_141b228b0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/animation/animation_141ff7740.h"
#include "americas/src/sub_story/game/animation/animation_14213fb00.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/animation/animation_142b8faf0.h"
#include "americas/src/sub_story/game/animation/animation_14315ca30.h"
#include "americas/src/sub_story/game/animation/animation_143160630.h"
#include "americas/src/sub_story/game/animation/animation_143160860.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/camera/camera_144a54240.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_14571a150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d40.h"
#include "americas/src/sub_story/game/animation/animation_145d2b780.h"
#include "americas/src/sub_story/game/animation/animation_145e8d8b0.h"
#include "americas/src/sub_story/game/animation/animation_145f35700.h"

int32_t class_1466dcaa0::vf27(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;
    uint32_t v3;

    this->f0x2c5_8 = 1;
    v1 = a3 != 1;
    if (!v1) {
        v2 = this->f0x2c0_32;
        if (v2 > -1) {
            sub_1418dca10(this, (uint32_t)v2, this->f0x2c4_8, (uint64_t)((this->f0x38_64 != 0) & (this->f0x68_32 > 3)) * 3);
            this->f0x2c0_32 = 0xffffffff;
            this->f0x2c4_8 = 0;
            return 0;
        }
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 11) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1418dca10(this, 1, 1, 0);
                return 0;
            }
            if ((a3 & 0xfffffffd) == 0) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return sub_1418dd400(this);
            }
            if (!v1) {
                return sub_1418dd0d0(this);
            }
            break;
        case 2:
            if (a3 == 0) {
                return sub_144b5fb30(this);
            }
            if (v1) {
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            sub_144b5fb50(this);
            return 0;
        case 3:
            return 1;
        case 4:
            if (a3 == 0) {
                return sub_144b5fc10(this);
            }
            if (!v1) {
                return sub_144b60ed0(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144b61700(this);
            return 0;
        case 5:
            if (a3 == 0) {
                sub_1418dcc60(this);
                return 0;
            }
            if (!v1) {
                sub_1418dc860(this);
                return 0;
            }
            break;
        case 6:
            if (a3 == 0) {
                sub_144b61c90(this);
                return 0;
            }
            if (!v1) {
                sub_144b61d90(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144b61dc0(this);
            return 0;
        case 7:
            if (a3 == 0) {
                sub_144b61830(this);
                return 0;
            }
            if (v1) {
                return 0;
            }
            sub_144b618b0(this);
            return 0;
        case 8:
            if (a3 == 0) {
                sub_1457d8d40(this);
                return 0;
            }
            if (v1) {
                return 0;
            }
            sub_1418dcbe0(this);
            return 0;
        case 9:
            if (a3 == 0) {
                return sub_144b61940(this);
            }
            if (!v1) {
                sub_144b61a70(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144b61c10(this);
            return 0;
        case 10:
            if (a3 != 0) {
                return 0;
            }
            sub_144b61e30(this);
            return 0;
        case 11:
            if (a3 == 1) {
                return sub_1418dd2f0(this);
            }
            if (a3 == 0) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            sub_1418dcc00(this);
            return 0;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return 0;
        }
        v3 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v3;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1418dc860(struct class_1466dcaa0 *a1)
{
    uint64_t v1;
    struct class_1466dcaa0 *v2;

    if (!((uint8_t)sub_1418dc910(a1) != 0)) {
        if (a1->f0x758_32 == 2) {
            if ((uint8_t)sub_144b62b80(a1) == 0) {
                v2 = (struct class_1466dcaa0 *)__clobbered_rcx;
            } else {
                sub_144b62cd0(a1);
                v2 = (struct class_1466dcaa0 *)__clobbered_rcx;
            }
        } else {
            v2 = a1;
        }
        if ((uint8_t)sub_1418dc900(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) != 0) {
            sub_1418dca50(a1);
        }
        sub_1418dc940(a1);
        if ((uint8_t)sub_1418dc980(a1) == 0) {
            return;
        }
        sub_144b61f60(a1, 1);
        v1 = 11;
    } else {
        v1 = 8;
    }
    sub_1418dca10(a1, v1, 0, 0); return;
}

int8_t sub_1418dc900(uint8_t a1, uint8_t a2)
{
    return a1 & a2 & 1;
}

int32_t sub_1418dc910(struct s_1418dc910_0 *a1)
{
    uint32_t v1;

    if (a1->f0x340_64 == 0) {
        v1 = 0;
    } else if (a1->f0x758_32 == 0) {
        v1 = a1->f0x350_32 != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1418dc940(struct class_1466dcaa0 *a1)
{
    float v1;

    v1 = a1->f0x7a0_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x7a0_f32 = v1;
    if (v1 >= 1.5f) {
        a1->f0x7a0_f32 = v1 + -1.5f;
        return sub_1418dce40(a1);
    }
    return 0;
}

uint64_t sub_1418dc980(struct class_1466dcaa0 *a1)
{
    struct s_1418dc980_33 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_1418dc980_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x260_32;
        if (v3 < 1) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0xd4_f32 >= (float)v3 * 0.001f) | (uint8_t)((uint32_t)v_fcmp_uge32x4(0, (uint128_t)v1->f0x1490_32) & (uint32_t)v_fcmp_ole32x4(0x40a00000, (uint128_t)a1->f0x724_32)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1418dca10(struct s_1418dca10_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    if (a1->f0x2c5_8 == 0) {
        a1->f0x2c0_32 = a2;
        a1->f0x2c4_8 = a3;
        return;
    }
    if (a3 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    a1->f0xca_16 = a1->f0xca_16 | (uint16_t)((uint32_t)1 << (((uint8_t)(a4 * 3) + 1) & 0xf));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void sub_1418dca50(struct class_1466dcaa0 *a1)
{
    struct s_1418dca50_32 *v1;
    uint32_t v2, v8, v9, v21;
    uint128_t v3, v5, v7, v11, v12, v14, v15, v16, v17, v18, v20;
    uint64_t v4;
    struct s_1418dca50_33 *v6;
    void *v10, *v13;
    float v19;
    struct s_140a00f00_0 *v22;

    if (__builtin_expect(!!((int8_t)a1->f0x8e8_8 < 0), 1)) {
        return;
    }
    v1 = (struct s_1418dca50_32 *)a1->f0x10_64;
    v2 = a1->f0x6c0_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = (uint64_t)v2 & 0x1ffff;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v4 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v8 >> 17) & 0x3ff) != v2 >> 22) {
                v7 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v9 = v6->f0x30_32;
                if ((v8 & v9) != v9) {
                    v7 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v10 = (void *)v6->f0x0_64;
                    if (v10 == NULL) {
                        v7 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v11 = a1->f0x714_32;
                        v12 = a1->f0x718_32;
                        v13 = ((char *)(v10)) + (uint32_t)v4 * v6->f0x8_32;
                        v14 = *(uint128_t *)(((char *)(v13)) + 112);
                        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v16 = a1->f0x710_32;
                        v7 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 64), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14))));
                    }
                }
            }
        }
    } else {
        v7 = *(uint128_t *)&a1->f0x710_32;
    }
    v17 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3), v7);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = a1->f0x33c_f32;
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        v21 = a1->f0x338_32;
        if (v21 != 5) {
            v22 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v22 != NULL) {
                sub_140a00f00(v22, v21, 0, 0);
                a1->f0x8e8_8 = a1->f0x8e8_8 | 0x80;
            }
        }
    }
    return;
}

void sub_1418dcbe0(struct class_1466dcaa0 *a1)
{
    sub_141301de0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_141301de0_1 *)(((char *)((void *)a1)) + 748)), 0, 0); return;
}

void sub_1418dcc00(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v2;
    struct s_141b1fe20_0 *v3;
    struct s_142b8c330_0 *v4;

    if (__builtin_expect(!!((a1->f0x8e9_8 & 1) != 0), 0)) {
        sub_1418de370(a1);
    }
    v1 = a1->f0x68_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_141b1fe20_0 *)a1->f0x20_64;
        if (v3 == NULL) {
            v2 = v1;
        } else {
            sub_141b1fe20(v3);
            v2 = a1->f0x68_32;
        }
    }
    v4 = (struct s_142b8c330_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v2 < 4)) == 0), 0)) {
        sub_142b8c330(v4); return;
    }
    return;
}

void sub_1418dcc60(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_28[16];

    sub_1418dce40(a1);
    if (__builtin_expect(!!((uint8_t)sub_1418dd6d0(a1) != 0), 0)) {
        a1->f0x2c5_8 = 0;
        sub_144b66c30(a1);
        a1->f0x2c5_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v1 = a1->f0x758_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        if (a1->f0x68_32 >= 4 && a1->f0x38_64 != 0) goto L_b6;
        sub_144b66e80(a1);
        v2 = a1->f0x758_32;
    } else {
        v2 = v1;
    }
    if (v2 == 1 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0)) {
        sub_1418dcda0(a1);
    }
L_b6:
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(a1->f0x778_32, 14) != 0), 0)) {
        if (a1->f0x788_64 == 0) {
            v3 = (void *)(((char *)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(a1->f0x10_64 + 156), 14)))   + 8144);
            *(uint128_t *)&a1->f0x780_64 = 0;
            a1->f0x780_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144b66270)), 0, ((char *)((void *)a1)) + 1928)));
            v4 = a1->f0x780_64;
            *(uint64_u *)&local_28[8] = a1->f0x788_64;
            *(uint64_u *)local_28 = v4;
            sub_140d6b1e0(v3, local_28);
        }
    }
    sub_1418dcde0(*(uint32_u *)(a1->f0x10_64 + 156), 1); return;
}

struct s_1418dcf00_16 *sub_1418dcda0(struct class_1466dcaa0 *a1)
{
    uint8_t local_1c[12];

    *(uint32_u *)local_1c = 0;
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x4b8_64)), local_1c);
    *(uint64_u *)&local_1c[4] = 0;
    return (struct s_1418dcf00_16 *)sub_1418dcf00(a1, ((struct s_14001b020_1 *)(local_1c)));
}

void sub_1418dcde0(uint32_t a1, uint8_t a2)
{
    struct s_1418dcde0_32 *v1;
    void *v2;

    v1 = (struct s_1418dcde0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a2 != 0) {
        v2 = (void *)v1->f0x928_64;
        if (v2 != NULL) {
            v1->f0x904_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)) * 0.8f;
            v1->f0xb79_8 = v1->f0xb79_8 | 0x10;
        }
    } else {
        v1->f0x904_32 = 0;
        v1->f0xb79_8 = v1->f0xb79_8 & 0xef;
    }
    return;
}

int32_t sub_1418dce40(struct s_1418dce40_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v4;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_38[28];

    if (__builtin_expect(!!((uint8_t)sub_1418dc900(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) == 0), 0)) {
        v1 = sub_1406618e0(a1->f0x778_32, 19);
        return sub_144b63070(a1, (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1)));
    }
    sub_144b637a0(a1, ((struct s_144b637a0_1 *)(local_38)));
    v2 = v_eq32x4(v_shuffle64x2(*(uint128_t *)local_38, *(uint128_u *)&local_38[12], 0, 2), 0);
    if (__builtin_expect(!!((~v_shuffle32x4(v2, ~v2, 0, 1, 6, 7) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return sub_144b63930(a1);
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x758_32 == 2);
    v4 = sub_1406618e0(a1->f0x778_32, 19);
    return sub_144b63a80(a1, (uint32_t)((v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1)), v3);
}

struct s_1418dcf00_16 *sub_1418dcf00(struct class_1466dcaa0 *a1, struct s_144a50430_1 *a2)
{
    struct s_1418dcf00_16 *v1;
    uint32_t v2, v3, v4;
    float v5;

    if (__builtin_expect(!!(*(int32_u *)&g_14a950bfc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a950bfc);
        if (*(uint32_u *)&g_14a950bfc == -1) {
            *(uint32_u *)&g_14a950bf8 = (uint32_t)sub_144fc1290(1, ((void *)(&g_14678d1bb)));
            sub_1455db934(&g_14a950bfc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a950c04 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a950c04);
        if (*(uint32_u *)&g_14a950c04 == -1) {
            *(uint32_u *)&g_14a950c00 = (uint32_t)sub_144fc1290(1, ((void *)(&g_14678d1bb)));
            sub_1455db934(&g_14a950c04);
        }
    }
    v1 = (struct s_1418dcf00_16 *)sub_144b62040(a1, a2);
    v2 = a1->f0x148_32;
    v1->f0x3fc_64 = a1->f0x118_64;
    v1->f0x404_32 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (uint8_t)sub_1406618e0(a1->f0x778_32, 20);
    v1->f0x1e0_32 = 16;
    v4 = (v3 | 2) << 25;
    v1->f0x1e4_32 = v4;
    v1->f0x1e8_64 = 0x1000000020;
    v1->f0x1f0_32 = v4;
    v1->f0x1f4_32 = 32;
    v5 = a1->f0x7ac_f32;
    if (v5 >= 0.0f) {
        sub_14571a150(((struct class_1466cbc60 *)(v1)), v5);
    }
    ((void (*)(FD_ANYARGS))sub_144a54240)(v1, 20);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0);
    a1->f0x8e8_8 = a1->f0x8e8_8 | 2;
    sub_1418dda50(a1);
    return v1;
}

int32_t sub_1418dd0d0(struct class_1466dcaa0 *a1)
{
    uint8_t v1, v2, v4, v5;
    uint64_t v3, v8, v11;
    uint32_t v6, v7, v9;
    bool v10;
    uint8_t local_30[16];

    sub_140073530(((struct class_14670d520 *)(local_30)), a1->f0x118_32, a1->f0x11c_32);
    if (__builtin_expect(!!(a1->f0xd4_f32 >= 10.0f), 0)) {
        return 1;
    }
    v1 = a1->f0x494_8;
    if ((v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = ((struct class_1466dd400 *)(a1))->sub_144b68990();
        if ((uint32_t)v3 == 0) {
            return 1;
        }
        if ((uint32_t)v3 == 1) {
            v4 = a1->f0x494_8;
            if ((v4 & 1) == 0) {
                a1->f0x494_8 = v4 | 1;
                sub_140522190(((struct class_14670d520 *)(local_30)));
            }
            ((void (*)(FD_ANYARGS))sub_143160860)(local_30, a1->f0x160_32,   &v3);
        }
        v5 = a1->f0x494_8;
        if ((v5 & 1) == 0) {
            return 0;
        }
        v2 = v5;
    }
    if ((v2 & 1) == 0) {
        return 1;
    }
    sub_14213fb00(((struct class_1466dd400 *)(a1)));
    if (a1->f0x498_64 != 0) {
        if ((uint8_t)sub_140249da0(((struct s_140249010_0 *)(((char *)((void *)a1)) + 1176))) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_30))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144b698a0(a1->f0x314_32, a1->f0x370_32) != 0), 0)) {
            return 0;
        }
    }
    ((struct class_1466dcaa0 *)(a1))->vf132(__noarg, __noarg, __noarg);
    if ((uint8_t)sub_1402130b0(((void *)(a1->f0x9b8_64))) == 0) {
        return 0;
    }
    if ((a1->f0x8e8_8 & 0x40) == 0) {
        sub_144b698c0(a1);
    }
    v6 = ((uint64_t)((uint8_t)sub_14172d0c0(a1) ^ 1) << 1) + 2;
    v7 = (uint8_t)sub_1406618e0(a1->f0x778_32, 2) == 0 ? v6 : 5;
    if ((uint8_t)sub_144b69b90(a1) == 0) {
        if ((uint8_t)sub_141b913c0(a1) == 0) {
            v8 = v7;
        } else {
            if ((uint8_t)sub_144f874e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                v9 = a1->f0x758_32;
                v10 = v9 == 2;
                if (v9 < 2) {
                    if ((uint8_t)sub_1418dc910(a1) != 0) {
                        v8 = 8;
                        v11 = 0;
                        sub_1418dca10(a1, v8, v11, 0);
                        return 0;
                    }
                    if (v9 == 1) {
                        v8 = 5;
                        v11 = 0;
                        sub_1418dca10(a1, v8, v11, 0);
                        return 0;
                    }
                    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_30))) == 0) {
                        return 0;
                    }
                    sub_144b66c30(a1);
                    return 0;
                }
                if (v10) {
                    sub_144b61f60(a1, 0);
                    v8 = 11;
                    v11 = 0;
                    sub_1418dca10(a1, v8, v11, 0);
                    return 0;
                }
                if (__builtin_expect(!!(v9 == 3), 0)) {
                    v8 = 8;
                    v11 = 0;
                    sub_1418dca10(a1, v8, v11, 0);
                    return 0;
                }
            }
            sub_144b61f60(a1, 0);
            v8 = 11;
        }
    } else {
        v8 = 10;
    }
    v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1418dca10(a1, v8, v11, 0);
    return 0;
}

int32_t sub_1418dd2f0(struct class_1466dcaa0 *a1)
{
    struct s_1418dd2f0_32 *v1;
    struct class_1463cbb20 *v2, *v3, *v7;
    struct s_1418dd2f0_35 *v4, *v8;
    struct s_140b9dd00_0 *v5;
    uint128_t v6;
    struct s_1412f1610_0 *v9;
    uint32_t v10;
    struct s_1418dd2f0_34 *v11;

    v1 = (struct s_1418dd2f0_32 *)a1->f0x10_64;
    if (*(uint32_u *)&g_14abbef44 != a1->f0x728_32) {
        v2 = (struct class_1463cbb20 *)a1->f0x9a0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2)   != 0) {
                v3 = (struct class_1463cbb20 *)a1->f0x9a0_64;
                v4 = (struct s_1418dd2f0_35 *)v3->f0x7c0_64;
                if (*(uint64_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v3 + 1520) + 80) != 0) {
                    v5 = (struct s_140b9dd00_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
                    v6 = ((struct class_1466dcaa0 *)(a1))->vf145();
                    v7 = (struct class_1463cbb20 *)a1->f0x9a0_64;
                    v8 = (struct s_1418dd2f0_35 *)v7->f0x7c0_64;
                    sub_140b9dd00(v5, ((void *)(*(uint64_u *)((v8 != NULL ? (uint64_t)v8 : (uint64_t)v7 + 1520) + 80))), v6);
                }
            }
        }
        v9 = (struct s_1412f1610_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v9 == NULL) {
            v10 = 1;
        } else {
            sub_1412f1610(v9, 0x89861fa1);
            v10 = 1;
        }
    } else {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
        v11 = (struct s_1418dd2f0_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v11->f0x16e_8 = v11->f0x16e_8 | 0x30;
            v10 = 0;
        }
    }
    return v10;
}

int32_t sub_1418dd400(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v7;
    struct s_1418dd400_32 *v2;
    uint128_t v3;
    float v4;
    uint64_t v5;
    uint8_t v6;
    struct s_1418dd400_33 *v8;
    uint8_t local_7c[4];
    uint8_t local_78[83];

    if (__builtin_expect(!!((uint8_t)((struct class_1466dd400 *)(a1))->sub_144b67580() == 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_1418dd400_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            if (0.0f >= as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 372)), v2, local_78, 2, 0))) {
                *(uint128_u *)&a1->f0x174_32 = *(uint128_u *)(((char *)((void *)a1)) + 1732);
                if ((uint8_t)sub_1418dc900((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) != 0 && a1->f0x3a0_8 == 1) {
                    a1->f0x178_64 = 0x23f000000;
                    a1->f0x174_32 = a1->f0x3a4_32;
                    a1->f0x180_32 = 5;
                }
                *(uint32_u *)&local_78[16] = 4;
                *(uint32_u *)&local_78[36] = 4;
                *(uint32_u *)&local_78[56] = 4;
                *(uint32_u *)&local_78[76] = 4;
                *(uint128_t *)local_78 = 0;
                *(uint128_u *)&local_78[20] = 0;
                *(uint128_u *)&local_78[40] = 0;
                *(uint128_u *)&local_78[60] = 0;
                *(uint16_u *)&local_78[80] = 0;
                *(uint8_t *)&local_78[82] = 1;
                sub_140030310(v2, ((struct s_14002ff10_1 *)(local_78)));
                v3 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 372)), v2, local_7c, 2, 0);
                v4 = *(float_u *)&local_78[20];
                if (v4 > as_f32((uint32_t)v3)) {
                    a1->f0x174_f32 = v4;
                    a1->f0x178_64 = 0x23f000000;
                    a1->f0x180_32 = 5;
                }
            }
        }
        sub_140073530(((struct class_14670d520 *)(local_78)), a1->f0x118_32, a1->f0x11c_32);
        a1->f0x8e8_8 = a1->f0x8e8_8 & 0xf5;
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_78[8]) != 0) {
            if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_78))) == 0) {
                sub_140e2c2a0(((struct s_140014c20_0 *)(local_78)));
            }
            if (sub_14315ca30(((struct s_140014c20_0 *)(local_78)), a1->f0x148_32) == 0) {
                sub_140522a80(((struct class_14670d520 *)(local_78)), a1->f0x148_32, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0);
                a1->f0x494_8 = a1->f0x494_8 | 2;
            }
            ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf135(2);
        }
        v5 = ((struct class_1466dd400 *)(a1))->sub_144b68990();
        v6 = a1->f0x494_8;
        if ((uint32_t)v5 != 1) {
            if ((v6 & 1) != 0) {
                sub_141b228b0(((struct class_1466dd400 *)(a1)));
            }
        } else {
            if ((v6 & 1) == 0) {
                a1->f0x494_8 = v6 | 1;
                sub_140522190(((struct class_14670d520 *)(local_78)));
            }
            sub_143160860(((struct s_140014c20_0 *)(local_78)), a1->f0x160_32);
            v7 = v2->f0x9c_32;
            if ((uint8_t)sub_14518ceb0(v7) == 0) {
                if (sub_1451b7e20(v7) == 0) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 7, 1, 1, 1, 1, 5);
                }
                if ((a1->f0x375_8 & 1) != 0) {
                    v8 = (struct s_1418dd400_33 *)sub_1451b7e20(v2->f0x9c_32);
                    if (v8 != NULL) {
                        v8->f0x88_8 = v8->f0x88_8 | 1;
                    }
                }
            }
        }
        if ((a1->f0x494_8 & 1) != 0) {
            sub_1408e2260(((void *)(a1->f0x9b8_64)), ((void *)(&g_1466dfd58)));
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1418dd6d0(struct class_1466dcaa0 *a1)
{
    float v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x3e0_f32;
    if (0.0f >= v1 || (a1->f0x758_32 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint128_t *)(((char *)(v2)) + 112);
    v4 = *(uint128_t *)(((char *)(v2)) + 80);
    v5 = *(uint128_t *)(((char *)(v2)) + 96);
    local_f8 = *(uint128_t *)(((char *)(v2)) + 64);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3);
    sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_e8);
    v8 = *(uint128_t *)local_e8;
    v9 = *(uint128_t *)&local_e8[16];
    v10 = *(uint128_t *)&local_e8[32];
    v11 = *(uint128_t *)&local_e8[48];
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v17 = v_fsub32x4(v7, v11);
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v12));
    v19 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v19), v13, v_fmul32x4(v16, v15));
    v21 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v14, v19));
    v22 = v_shuffle32x4(v_fmul32x4(v18, v10), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rcpps(v24);
    v26 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
    v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25) & v_fcmp_une32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
    v28 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v29 = (uint32_t)v17;
    v30 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v27), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v27, v_shuffle32x4(v26, v28, 2, 6, 3, 7)), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v28, 0, 4, 1, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v27)));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) && as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) > 0.0f) {
        v33 = v_fsub32x4(v11, v7);
        v34 = local_f8;
        v35 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v36 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v41 = v_fmuladd32x4(v_fneg32x4(v36), v40, v_fmul32x4(v35, v39));
        v42 = v_fmuladd32x4(v_fneg32x4(v39), v38, v_fmul32x4(v37, v40));
        v43 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fmul32x4(v38, v36));
        v44 = v_shuffle32x4(v_fmul32x4(v41, v5), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rcpps(v46);
        v48 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
        v49 = v_fcmp_une32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
        v50 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
        v51 = (uint32_t)v33;
        v52 = v_fmuladd32x4(v_fmul32x4(v49, v_shuffle32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v49, v_shuffle32x4(v50, v48, 2, 6, 3, 7)), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v50, v48, 0, 4, 1, 5)), v49)));
        if (0.0f > as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3))) {
            return 1;
        }
    }
    return 0;
}

void sub_1418dd9f0(struct s_143160630_0 *a1, struct s_1418dd9f0_1 *a2, uint32_t a3)
{
    struct s_1419caa20_1 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   == 0 || (a2->f0x7cc_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1419caa20_1 *)a2->f0x7c0_64;
    sub_1419caa20(a1, ((struct class_146657060 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 1520)), a3); return;
}

uint64_t sub_1418dda50(struct class_1466dcaa0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = sub_144f7c470(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!((uint8_t)v1 != 0 && (a1->f0x8e9_8 & 0x10) == 0), 1)) {
        if (a1->f0x3f0_f32 >= 0.0f) {
            *(ptr_u *)local_28 = &local_30;
            local_30 = (uint64_t)a1;
            *(ptr_u *)&local_28[8] = (void *)sub_144b624d0;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
        }
    }
    return v1;
}

void sub_1418ddad0(struct s_1418ddad0_0 *a1)
{
    struct s_1418ddad0_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_1418ddad0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_1450f9550(v1, 1);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_1418ddb70(struct class_1466dcaa0 *a1)
{
    uint64_t v1, v11, v23, v25, v28, v29, v32, v37, v39, v40;
    uint32_t v2, v3, v4, v5, v10, v19, v20, v21, v22, v26, v30, v31, v44, v49;
    struct s_140c05810_0 *v6;
    struct class_14655f2f0 *v7;
    struct s_140878bb0_1 *v8;
    void *v9, *v38;
    struct class_1463cbb20 *v12, *v14, *v17, *v24, *v27, *v34, *v45, *v47, *v50, *v51;
    struct s_140c7db70_0 *v13;
    struct s_1418ddb70_32 *v15;
    struct s_1418ddb70_33 *v16;
    struct s_1418ddb70_34 *v18, *v48;
    struct class_14633ab50 *v33;
    struct s_1418ddb70_35 *v35, *v36;
    struct class_1462e6510 *v41;
    struct s_1418ddb70_36 *v42;
    struct class_14655f2f0 *v43;
    struct s_1418ddb70_38 *v46;
    uint8_t local_1dc[32];
    uint8_t local_1bc[4];
    uint8_t local_1b8[24];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_168[12];
    uint8_t local_158[24];
    uint8_t local_140[15];
    uint8_t local_131[89];
    uint8_t local_d8[64];
    uint8_t local_98[80];

    if ((a1->f0x494_8 & 1) == 0) {
        return;
    }
    if (a1->f0x9a0_64 == 0) {
        return;
    }
    sub_1402104d0(((struct class_146657060 *)(a1->f0x9b8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1466dfd58)), 0);
    sub_144b67110(a1);
    sub_144b637a0(a1, ((struct s_144b637a0_1 *)(local_1dc)));
    *(uint32_u *)&local_1dc[20] = *(uint32_u *)&local_1dc[20] | 0x10000010;
    v1 = *(uint32_u *)&local_1dc[24] & 0xf9ffbfff;
    v2 = v1 + ((uint32_t)(uint8_t)sub_1406618e0(a1->f0x778_32, 20) << 25) + 0x4004000;
    *(uint32_u *)&local_1dc[24] = v2;
    if (a1->f0x758_32 != 2) {
        v3 = v2;
    } else {
        *(uint8_t *)&local_1dc[29] = *(uint8_t *)&local_1dc[29] | 2;
        v4 = v2 | 0x80;
        *(uint32_u *)&local_1dc[24] = v4;
        v3 = v4;
    }
    if ((uint8_t)((struct class_1466dcaa0 *)(a1))->vf144((uint64_t)(20))   != 0 && (a1->f0x374_8 & 0x10) == 0) {
        *(uint32_u *)&local_1dc[24] = v3 | 0x40000000;
    }
    sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_98)));
    if (a1->f0x407_8 == 1) {
        if (*(uint32_u *)&local_1dc[12] != 0) {
            v5 = *(uint32_u *)&local_1dc[16];
            if (v5 != 0) {
                v6 = (struct s_140c05810_0 *)sub_142b8faf0(((char *)((void *)a1)) + 1256);
                if (v6 == NULL) {
                    v7 = NULL;
                    goto L_b25;
                }
                v8 = (struct s_140878bb0_1 *)sub_140c05810(v6, v5, 0);
                if (v8 == NULL) {
                    v7 = NULL;
                    goto L_b25;
                }
                v9 = ((char *)((void *)a1)) + 2400;
                if ((uint8_t)sub_144b65280(a1, ((struct s_140c7e5c0_0 *)(v9)), local_1bc, ((struct s_140118050_0 *)(local_d8)), 0) == 0) {
                    v7 = NULL;
                    goto L_b25;
                }
                v11 = *(uint64_u *)&local_1dc[20];
                v10 = *(uint32_u *)&local_1dc[28];
                *(uint32_u *)&local_158[8] = 0;
                *(ptr_u *)local_158 = (void *)&g_1466e1760;
                *(ptr_u *)&local_158[16] = v8;
                *(uint32_u *)&local_168[8] = v10;
                *(uint64_u *)local_168 = v11;
                sub_140c7d270(((struct s_14020bbd0_32 *)(local_1b8)), ((uint64_t)(local_158)), ((struct s_14001b020_1 *)(local_168)));
                sub_140c7cc80(((struct s_14008e810_0 *)(a1->f0x9a0_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1403823f0_1 *)(local_98)), ((struct s_140c7cc90_3 *)(local_1b8)), 1);
                v12 = (struct class_1463cbb20 *)a1->f0x9a0_64;
                v13 = (struct s_140c7db70_0 *)sub_141bb7df0(v12->f0x780_64, v12->f0x7c8_32);
                sub_140c7db70(v13, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140c7e5c0_0 *)(v9)), 0);
                v14 = (struct class_1463cbb20 *)a1->f0x9a0_64;
                v15 = (struct s_1418ddb70_32 *)sub_141bb7df0(v14->f0x780_64, v14->f0x7c8_32);
                v15->f0x40_32 = 0x3e000000;
                VCALL(v15, 20)(v15);
                v16 = (struct s_1418ddb70_33 *)sub_144b67250(((struct class_1462e6510 *)(a1->f0x10_64)), v8, ((struct s_140c7e5c0_0 *)(v9)));
                sub_145d2b780(((struct class_1463cbb20 *)(a1->f0x9a0_64)), v16);
                v17 = (struct class_1463cbb20 *)a1->f0x9a0_64;
                v18 = (struct s_1418ddb70_34 *)v17->f0x7c0_64;
                sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)((v18 != NULL ? (uint64_t)v18 : (uint64_t)v17 + 1520) + 80))), 0x81cd3200, v16);
                v19 = atomic_add32((uint64_t)&v16->f0x30_32, 0xffffffff);
                if (v19 != 1) {
                    v7 = NULL;
                    goto L_b25;
                }
                sub_144e3f350(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
                v7 = NULL;
                goto L_b25;
            }
        }
    }
    v20 = *(uint32_u *)&local_1dc[4];
    if (__builtin_expect(!!(!(v20 != 0 || *(uint8_t *)&local_1dc[8] != 1)), 0)) {
        v31 = *(uint32_u *)&local_1dc[28];
        v30 = *(uint32_u *)local_1dc;
        *(uint32_u *)&local_1b8[8] = 0;
        *(ptr_u *)local_1b8 = (void *)&g_1466e1730;
        *(uint32_u *)&local_1b8[16] = v30;
        v32 = *(uint64_u *)&local_1dc[20];
        v27 = (struct class_1463cbb20 *)a1->f0x9a0_64;
        *(uint64_u *)local_178 = v32;
        *(uint32_u *)&local_178[8] = v31;
        v28 = (uint64_t)local_1b8;
        v29 = (uint64_t)local_178;
    } else {
        v21 = *(uint32_u *)local_1dc;
        if (v21 == 0 || *(uint8_t *)&local_1dc[8] != 1) {
            if (v20 == 0) {
                v7 = NULL;
                goto L_b25;
            }
            ((struct class_14671ca00 *)((struct class_14671ca00 *)local_1b8))->ctor();
            *(uint8_t *)&local_1b8[16] = *(uint8_t *)&local_1dc[8];
            *(uint32_u *)&local_1b8[8] = v21;
            *(uint32_u *)&local_1b8[12] = v20;
            v7 = (struct class_14655f2f0 *)sub_143c40570(((struct s_1411ae720_33 *)(local_1b8)), __noarg, __noarg, __noarg);
            v23 = *(uint64_u *)&local_1dc[20];
            v22 = *(uint32_u *)&local_1dc[28];
            *(uint32_u *)&local_158[8] = 0;
            *(ptr_u *)local_158 = (void *)&g_1466e1700;
            *(ptr_u *)&local_158[16] = v7;
            v24 = (struct class_1463cbb20 *)a1->f0x9a0_64;
            *(uint32_u *)&local_198[8] = v22;
            *(uint64_u *)local_198 = v23;
            sub_140c7d270(((struct s_14020bbd0_32 *)(local_d8)), ((uint64_t)(local_158)), ((struct s_14001b020_1 *)(local_198)));
            sub_140c7cc80(((struct s_14008e810_0 *)(v24)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1403823f0_1 *)(local_98)), ((struct s_140c7cc90_3 *)(local_d8)), 1);
            goto L_b25;
        }
        v25 = *(uint64_u *)&local_1dc[20];
        v26 = *(uint32_u *)&local_1dc[28];
        *(uint32_u *)&local_1b8[8] = 0;
        *(ptr_u *)local_1b8 = (void *)&g_1466dfd60;
        *(uint32_u *)&local_1b8[20] = v21;
        *(uint32_u *)&local_1b8[16] = v20;
        v27 = (struct class_1463cbb20 *)a1->f0x9a0_64;
        *(uint64_u *)local_188 = v25;
        *(uint32_u *)&local_188[8] = v26;
        v28 = (uint64_t)local_1b8;
        v29 = (uint64_t)local_188;
    }
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_d8)), v28, ((struct s_14001b020_1 *)(v29)));
    sub_140c7cc80(((struct s_14008e810_0 *)(v27)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1403823f0_1 *)(local_98)), ((struct s_140c7cc90_3 *)(local_d8)), 1);
    v7 = NULL;
L_b25:
    v33 = (struct class_14633ab50 *)a1->f0x9b8_64;
    sub_140c7d290(((struct s_14008e810_0 *)(a1->f0x9a0_64)), ((struct class_146657060 *)(v33)));
    v34 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    if (a1->f0x758_32 == 2) {
        v35 = (struct s_1418ddb70_35 *)v34->f0x780_64;
        if (v35 != NULL) {
            v35->f0x3c_32 = a1->f0x7a8_32;
            v35->f0x50_8 = v35->f0x50_8 | 4;
            VCALL(v35, 20)(v35, v33);
            v34 = (struct class_1463cbb20 *)a1->f0x9a0_64;
            v36 = (struct s_1418ddb70_35 *)v34->f0x780_64;
            if (v36 != NULL) {
                v36->f0x40_32 = a1->f0x7a8_32;
                VCALL(v36, 20)(v36);
                v34 = (struct class_1463cbb20 *)a1->f0x9a0_64;
            }
        }
    }
    v37 = a1->f0x6b0_64;
    if (v37 != 0) {
        ((fn_t)v37)((uint64_t)local_131 & 0xfffffffffffffff0, ((uint64_t)a1 + 1639) & 0xfffffffffffffff0);
    }
    v38 = ((char *)((void *)v34)) + 1696;
    *(uint64_u *)&local_131[65] = a1->f0x6a8_64;
    *(uint64_u *)&local_131[73] = v37;
    v39 = a1->f0x6b8_64;
    *(uint64_u *)&local_131[81] = v39;
    if ((void *)v38 != local_140) {
        v40 = v34->f0x700_64;
        if (__builtin_expect(!!(v40 != 0), 0)) {
            ((fn_t)v40)(v38, local_140);
            v37 = *(uint64_u *)&local_131[73];
        }
        if (v37 != 0) {
            ((fn_t)v37)(v38, (uint64_t)local_131 & 0xfffffffffffffff0);
        }
        v34->f0x6f0_64 = *(uint64_u *)&local_131[65];
        v34->f0x6f8_64 = v37;
        v39 = *(uint64_u *)&local_131[81];
        v34->f0x700_64 = v39;
    }
    if (v39 != 0) {
        ((fn_t)v39)((uint64_t)local_131 & 0xfffffffffffffff0);
    }
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x9a0_64 + 1944))), 0, 1.0f);
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x9a0_64 + 1944))), 4, 0.1f);
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x9a0_64 + 1944))), 1, 0.0f);
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x9a0_64 + 1944))), 5, 1.0f);
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x9a0_64 + 1944))), 6, 0.0f);
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x9a0_64 + 1944))), 11, 0.0f);
    v41 = (struct class_1462e6510 *)a1->f0x10_64;
    if (a1->f0x480_64 != 0) {
        v42 = (struct s_1418ddb70_36 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 11);
        if (v42 != NULL) {
            sub_14521d3d0(((struct s_140034e90_1 *)(v42)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v41))) + 136))), 0, 0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_1453de6c0)(v42, class_1462e6510__vf22(v41), 0, &g_14abbebc8);
        v43 = (struct class_14655f2f0 *)a1->f0x480_64;
        v43->vt->vf4__purecall(v43);
        sub_14521d490(v43, v42, __noarg);
        sub_141ff7740(((struct s_14008e810_0 *)(a1->f0x9a0_64)), v42);
        v44 = atomic_add32((uint64_t)&v42->f0x30_32, 0xffffffff);
        if (v44 == 1) {
            sub_144e3f350(((struct s_140034e90_1 *)(v42)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 64);
        }
    }
    sub_140821290(((struct s_14008e810_0 *)(a1->f0x9a0_64)));
    if (v7 == NULL) {
        v45 = (struct class_1463cbb20 *)a1->f0x9a0_64;
        v7 = (struct class_14655f2f0 *)sub_141a4f2b0(v45->f0x780_64, v45->f0x7c8_32);
        if (v7 == NULL) goto L_1418de216;
    }
    v46 = (struct s_1418ddb70_38 *)sub_144f97130(64);
    if (v46 != NULL) {
        sub_14521d3d0(v46, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v41))) + 136))), 0, 0, 1);
    }
    ((void (*)(FD_ANYARGS))sub_1453de6c0)(v46, class_1462e6510__vf22(v41), 0, &g_14abbebc8);
    v7->vt->vf4__purecall(v7);
    sub_14521d490(v7, v46, __noarg);
    sub_145d2b780(((struct class_1463cbb20 *)(a1->f0x9a0_64)), v46);
    v47 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    v48 = (struct s_1418ddb70_34 *)v47->f0x7c0_64;
    sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)((v48 != NULL ? (uint64_t)v48 : (uint64_t)v47 + 1520) + 80))), 0x81cd3200, v46);
    v49 = atomic_add32((uint64_t)&v46->f0x30_32, 0xffffffff);
    if (v49 == 1) {
        sub_144e3f350(v46);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 64);
    }
L_1418de216:
    v50 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    if (sub_141a4f2b0(v50->f0x780_64, v50->f0x7c8_32) != 0) {
        v51 = (struct class_1463cbb20 *)a1->f0x9a0_64;
        sub_141828470(((struct class_1466dd400 *)(a1)), ((struct s_1418284e0_2 *)(sub_141a4f2b0(v51->f0x780_64, v51->f0x7c8_32))));
    }
    if ((*(uint8_t *)(a1->f0x9a0_64 + 2002) & 1) != 0) {
        sub_144b67090(a1);
    }
    return;
}
