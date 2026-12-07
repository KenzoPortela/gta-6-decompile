#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_14160a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6f0.h"
#include "americas/src/sub_story/game/control/control_14160a750.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/control/control_14160abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14160b070.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/task/ai_143476220.h"
#include "americas/src/sub_story/game/task/ai_143476440.h"
#include "americas/src/sub_story/game/task/ai_143477340.h"
#include "americas/src/sub_story/game/task/ai_143477370.h"
#include "americas/src/sub_story/game/task/ai_1434773c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145764ac0.h"
#include "americas/src/sub_story/game/task/ai_145764cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fe00.h"
#include "americas/src/sub_story/game/renderer/renderer_14578ff20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d59dd0.h"

int32_t class_14640dfd0::vf27(uint32_t a2, uint32_t a3)
{
    bool v1;

    if (this->f0x329_8 != 1) {
        v1 = a3 != 1;
        if (!v1) {
            if (__builtin_expect(!!(this->f0x1c8_8 == 1), 0)) {
                this->f0x1c8_8 = 0;
                if (a2 == 0) {
                    sub_1416086b0(this);
                    return 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
                    return 0;
                }
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
                return 0;
            }
        }
        if (__builtin_expect(!!((int32_t)a2 < 0), 1)) {
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
        } else {
            if (a2 > 12) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 0) {
                    sub_1416084f0(this);
                    return 0;
                }
                if (v1) goto L_141607fc9;
                sub_1416086b0(this);
                return 0;
            case 1:
                if (a3 == 0) {
                    return sub_1414c9c20(((struct class_14640da50 *)(this)));
                }
                if (!v1) {
                    return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1414c5ed0(((struct class_14640da50 *)(this)));
                return 0;
            case 2:
                if (a3 == 0) {
                    sub_143476950(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (!v1) {
                    ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf159();
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            case 3:
                if (a3 == 0) {
                    ((struct class_14640da50 *)(this))->sub_145764cb0();
                    return 0;
                }
                if (!v1) {
                    ((struct class_14640da50 *)(this))->sub_1414c84a0();
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_145764ac0(((struct class_14640da50 *)(this)));
                return 0;
            case 4:
                if (a3 == 0) {
                    return sub_143476a60(((struct class_14640da50 *)(this)));
                }
                if (!v1) {
                    return ((struct class_14640da50 *)(this))->sub_143476ae0();
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_143476b70(((struct class_14640da50 *)(this)));
                return 0;
            case 5:
                if (a3 == 0) {
                    sub_143476b90(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (!v1) {
                    sub_143476ff0(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1434770a0(((struct class_14640da50 *)(this)));
                return 0;
            case 6:
                if (a3 == 0) {
                    sub_1434770d0(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (v1) {
                    return 0;
                }
                sub_1434770f0(((struct class_14640da50 *)(this)));
                return 0;
            case 7:
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_141608590(this);
                    return 0;
                }
                if (!v1) {
                    sub_1416088c0(this);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_141608330(this);
                return 0;
            case 8:
                if (a3 == 0) {
                    sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                    return 0;
                }
                if (v1) goto L_141607fc9;
                sub_141609a80(this);
                return 0;
            case 9:
                if (a3 == 0) {
                    sub_14578ff20(this);
                    return 0;
                }
                if (v1) goto L_141607fc9;
                sub_14578fe00(this);
                return 0;
            case 10:
                if (a3 == 0) {
                    sub_143477340(this);
                    return 0;
                }
                if (!v1) {
                    sub_143477370(this);
                    return 0;
                }
                break;
            case 11:
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_1434773c0(this);
                    return 0;
                }
                if (!v1) {
                    return sub_1434776b0(this);
                }
                break;
            case 12:
                if (a3 == 0) {
                    sub_141609540(this);
                    return 0;
                }
                if (v1) goto L_141607fc9;
                return sub_1416081f0(this);
            default:
                __unreachable();
            }
            if (a3 != 2) {
                return 0;
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    this->f0x329_8 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
L_141607fc9:
    if (a3 != 2) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_1416081f0(struct class_14640dfd0 *a1)
{
    uint32_t v1, v4;
    struct s_1403e6060_0 *v2;
    struct s_1416081f0_32 *v3;
    struct s_1416081f0_33 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)((struct class_14640dfd0 *)(a1))->vf148() != 0), 0)) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x68_32 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1403e6060_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v3 = (struct s_1416081f0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1403e6060(v2) != 0), 0)) {
        v4 = 10;
    } else {
        if (__builtin_expect(!!(a1->f0x385_8 != 1), 1)) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)((struct class_14640dfd0 *)(a1))->vf155() == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if (__builtin_expect(!!(!(a1->f0xd4_f32 > 2.0f)), 0)) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v5 = (struct s_1416081f0_33 *)sub_145238d70(v3->f0x9c_32);
        if (v5->f0x58_32 == -1 || v5->f0x5c_32 == 0xffff) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((v5->f0x74_8 & 2) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v4 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int8_t class_14640dfd0::vf155()
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1416082c0(this))) + 1216) & 1;
    return v1;
}

void *sub_1416082c0(struct class_14640dfd0 *a1)
{
    struct s_1416082c0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1416082c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x34948def)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_141608330(struct class_14640dfd0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x390_32 != 0), 0)) {
        sub_140255b70();
        a1->f0x390_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x394_32 != 0), 0)) {
        sub_140255b70();
        a1->f0x394_32 = 0;
    }
    sub_144ecf9b0(); return;
}

int32_t class_14640dfd0::vf148()
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3;
    struct s_141608380_32 *v4, *v6;
    uint64_t v5;
    void *v7;
    uint128_t local_38;

    if (__builtin_expect(!!(this->f0x382_8 != 1), 1)) {
        return 0;
    }
    this->f0x382_16 = 0;
    v1 = ((int32_t)(this->f0xd0_32 << 7) >> 25) - 1;
    if (__builtin_expect(!!(v1 <= 9), 0)) {
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 8:
            v2 = *(uint128_t *)(((char *)((void *)this)) + 864);
            v3 = *(uint128_t *)(((char *)((void *)this)) + 880);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xc0000000c0000000, 0xc0000000c0000000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x4000000040000000, 0x4000000040000000)))) & 7) == 0) {
                return 0;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            return (rsi & 0xffffffffffffff00) | 1;
        case 3: case 4: case 5: case 6:
            break;
        case 7:
            *(uint128_t *)(((char *)((void *)this)) + 880) = *(uint128_t *)(((char *)((void *)this)) + 864);
            this->f0xc4_8 = this->f0xc4_8 | 1;
            return (rsi & 0xffffffffffffff00) | 1;
        case 9:
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            return (rsi & 0xffffffffffffff00) | 1;
        default:
            __unreachable();
        }
    }
    if (this->f0x68_32 == 0) {
        return 0;
    }
    v4 = (struct s_141608380_32 *)this->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0xd0_32 & 0x7ff) != 238 || (v4->f0xc0_8 & 2) != 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1416082c0(this)));
    if (this->f0x68_32 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141608380_32 *)this->f0x20_64;
    }
    v7 = ((char *)((void *)this)) + 864;
    local_38 = *(uint128_t *)v7;
    ((struct class_146415300 *)((struct class_146415300 *)v6))->vf144(((void *)(this->f0x10_64)), &local_38, (uint64_t)(__noarg));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)v6))->vf134(((struct class_1466e16d8 *)(v5 + 496)));
    *(uint128_t *)(((char *)((void *)this)) + 880) = *(uint128_t *)v7;
    return 0;
}

void sub_1416084f0(struct class_14640dfd0 *a1)
{
    struct s_1416084f0_32 *v1;
    struct s_1416084f0_33 *v2;
    struct s_1416084f0_34 *v3;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x388_32 = 0xffffffff;
    v1 = (struct s_1416084f0_32 *)sub_1416082c0(a1);
    ((struct class_14640da50 *)((struct class_14640da50 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)));
    VCALL(v1, 6)(v1, local_28);
    sub_1451b9ca0(((char *)((void *)a1)) + 848, local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 880) = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v2 = (struct s_1416084f0_33 *)a1->f0x10_64;
    v3 = (struct s_1416084f0_34 *)sub_144dd79f0(v2->f0x9c_32);
    v3->f0x438_32 = v1->f0x4cc_32;
    sub_1414cd830(v2, v3);
    sub_144ecf9b0();
    return;
}

void sub_141608590(struct class_14640dfd0 *a1)
{
    uint64_t v1, v6, v8;
    uint32_t v2;
    struct s_141608590_33 *v3;
    struct s_1450b0480_0 *v4;
    struct s_141608590_34 *v5;
    uint8_t v7;
    void *v9;
    uint8_t local_388[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141608590_33 *)sub_144dd79f0(v2);
    v4 = (struct s_1450b0480_0 *)v3->f0x11e8_64;
    v5 = (struct s_141608590_34 *)v3->f0x13b0_64;
    v6 = sub_1401ef030(v2, 0, 0);
    v7 = v6;
    v8 = sub_1450b03d0(*(uint32_u *)v1);
    if (__builtin_expect(!!((uint8_t)v6 == 0 && (uint8_t)v8 == 0), 0)) {
        v7 = 1;
        if (v4 != NULL) {
            if ((uint8_t)sub_1450b0480(v4, 8192) == 0) {
                v7 = (uint8_t)sub_1450b0480(v4, 1);
            }
        }
    }
    if (v5 != NULL && (v7 | ((int32_t)v5->f0x14_32 < 1)) == 0) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(27, 0xffffffff, 0);
        v9 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v9, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    } else {
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 0xffffffff);
    }
    sub_144ecf9b0();
    return;
}

void sub_1416086b0(struct class_14640dfd0 *a1)
{
    struct s_1416086b0_32 *v1;
    uint64_t v2, v11;
    uint128_t v3, v5, v6, v7, v8;
    void *v4, *v9, *v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1416086b0_32 *)a1->f0x10_64;
    v2 = sub_144dd79f0(v1->f0x9c_32) + 16;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    if (a1->f0x390_32 != 0) {
        sub_140255b70();
        a1->f0x390_32 = 0;
    }
    a1->f0x398_8 = 0;
    a1->f0x39c_32 = 0x7f7fffff;
    if (a1->f0x394_32 != 0) {
        sub_140255b70();
        a1->f0x394_32 = 0;
    }
    a1->f0x399_8 = 0;
    a1->f0x3a0_32 = 0x7f7fffff;
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = *(ptr_u *)&g_14ab7f678;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    if (sub_14032dad0(v4, &local_88, &local_48, 0.1f, ((uint64_t)(&g_14a94ff30)), 0xbf800000, 0xbf800000, 0x3f800000) != 0) {
        a1->f0x398_8 = 1;
        a1->f0x39c_32 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 944) = local_88;
    }
    v9 = *(ptr_u *)&g_14ab7f678;
    local_58 = 0;
    v10 = ((char *)((void *)a1)) + 864;
    local_68 = *(uint128_t *)v10;
    if (sub_14032dad0(v9, &local_68, &local_58, 0.1f, ((uint64_t)(&g_14a94ff30)), 0xbf800000, 0xbf800000, 0x3f800000) != 0) {
        a1->f0x399_8 = 1;
        a1->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 960) = *(uint128_t *)v10;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    a1->f0x32a_8 = (uint8_t)sub_1414cd8c0(v1);
    if (*(uint8_t *)&g_148764fa0 != 0) {
        v11 = 0;
    } else {
        v11 = sub_1414c5e10(a1->f0x260_32, a1->f0x2bd_8, v1);
    }
    a1->f0x260_32 = v11;
    sub_144ecf9b0(); return;
}

void sub_1416088c0(struct class_14640dfd0 *a1)
{
    uint64_t rbp;
    struct s_1416088c0_32 *v1;
    uint8_t v2, v10, v53, v54, v57, v75, v78, v81;
    struct s_1416088c0_33 *v3;
    uint64_t v4, v5, v9, v16, v17, v20, v22, v52;
    uint32_t v6, v7, v13, v15, v26, v49, v50;
    uint128_t v8, v14, v28, v32, v33, v34, v38, v40, v41, v42, v43, v46, v55, v56, v58, v59, v64, v65,
        v70, v85, v86, v87, v88, v89, v90;
    void *v11, *v12, *v18, *v29, *v31, *v37, *v39, *v47, *v71;
    int32_t v19, v23;
    float v21, v24, v25, v35, v36, v44, v60, v61, v62, v66, v67, v68, v73, v74, v76, v77, v79, v80, v83,
        v91, v92, v94;
    bool v27, v45, v51, v63, v69, v82, v84, v93;
    struct s_14522b9d0_1 *v30;
    struct s_1416088c0_36 *v48;
    struct s_1416088c0_37 *v72;
    uint8_t local_6b8[76];
    uint32_t local_66c;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[16];
    uint8_t local_5b8[1264];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1416088c0_32 *)sub_1416082c0(a1);
    v2 = v1->f0x4c0_8;
    if (a1->f0x68_32 != 0) {
        v3 = (struct s_1416088c0_33 *)a1->f0x20_64;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 256 && a1->f0xd4_f32 > 2.5f), 0)) {
            sub_1411e61f0(((struct class_1465f5630 *)(a1)), 0xffffffff);
        }
    }
    v4 = a1->f0x10_64;
    local_648 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_648, &local_668);
    if (0.25f > a1->f0xd4_f32) {
        v5 = v4 + 156;
        v6 = *(uint32_u *)v5;
        v7 = *(uint32_u *)(((char *)(sub_144e371c0(v6))) + 16);
        if (__builtin_expect(!!((uint8_t)sub_144def740(v7, 4) == 0), 0)) {
            if ((uint8_t)sub_1401ef030(v6, 0, 0) != 0) {
                rbp = v6;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v4,   &v8);
                if (!(as_f32((uint32_t)v8) > 0.6f)) {
                    rbp = v6;
                } else {
                    v9 = ((uint64_t)(((char *)(sub_144d9f7c0(*(uint32_u *)v5))) + 366));
                    *(uint8_t *)v9 = *(uint8_t *)v9 | 0x20;
                    rbp = v6;
                }
            }
        } else {
            rbp = v6;
        }
    }
    v10 = a1->f0x398_8;
    if (v10 != 1 || a1->f0x399_8 == 0) {
        v11 = ((char *)((void *)a1)) + ((uint64_t)v10 << 2);
        v12 = ((char *)(v11)) + 912;
        v13 = *(uint32_u *)v12;
        v14 = *(uint128_t *)(v10 == 0 ? (uint64_t)&local_668 : (uint64_t)a1 + 864);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v15 = (uint32_t)sub_140b8fe70(v13, 3);
            if (__builtin_expect(!!(v15 != 1), 1)) {
                if (v15 != 2) {
                    v16 = __clobbered_r9;
                    goto L_b11;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(*(uint32_u *)v12);
                *(uint32_u *)v12 = 0;
                *(uint8_t *)(((char *)((void *)a1)) + v10 + 920) = 1;
                *(uint32_u *)(((char *)(v11)) + 924) = 0x447a0000;
            } else {
                local_66c = 0;
                v17 = sub_141609160(*(uint32_u *)v12, &local_66c, local_5c8);
                *(uint32_u *)v12 = 0;
                v18 = ((char *)(v11)) + 924;
                *(uint32_u *)v18 = 0x447a0000;
                *(uint8_t *)(((char *)((void *)a1)) + v10 + 920) = 1;
                v19 = local_66c;
                if (__builtin_expect(!!(((v19 > 0) & ((uint32_t)v17 == 0)) != 1), 0)) {
                    v4 = (uint64_t)&local_66c;
                    rbp = 0;
                } else {
                    v20 = (uint64_t)local_5b8;
                    v21 = 3.4028235e38f;
                    v22 = 0;
                    v23 = 0xffffffff;
                    v24 = 1000.0f;
                    do {
                        v25 = *(float_u *)(v20 - 4);
                        if (v21 > v25) {
                            v26 = *(uint32_u *)v20;
                            *(uint32_u *)v18 = v26;
                            v21 = v25;
                            v23 = v22;
                            v24 = as_f32(v26);
                        }
                        v22 = v22 + 1;
                        v20 = v20 + 20;
                    } while ((uint32_t)v19 != v22);
                    if (v23 != -1) {
                        *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v10 << 4) + 944) = *(uint128_u *)(local_6b8 + (int64_t)v23 * 20 + 240);
                    }
                    v27 = f32_unordered(v24, 1000.0f);
                    if (f32_lessgreater(v24, 1000.0f) || v27) {
                        v4 = (uint64_t)&local_66c;
                        rbp = 0;
                        v16 = __clobbered_r9;
                        goto L_b11;
                    }
                    v4 = (uint64_t)&local_66c;
                    rbp = 0;
                }
            }
            v28 = *(uint32_u *)&g_1487670cc;
            v29 = *(ptr_u *)&g_14ab7f678;
            local_608 = v14;
            v30 = (struct s_14522b9d0_1 *)sub_14150d210(v29, &local_608, v28, &g_14a94ff30, 0xbf800000, 0);
            if (v30 == NULL) {
                v16 = __clobbered_r9;
            } else {
                v31 = *(ptr_u *)&g_14ab7f678;
                local_658 = v14;
                v4 = (uint64_t)a1 + ((uint32_t)v10 << 4) + 944;
                sub_14522b9d0(v31, v30, &local_658, ((void *)(v4)), 0x3dcccccd, 0x3f800000);
                v32 = v_fsub32x4(*(uint128_t *)v4, v14);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                v36 = as_f32(rsqrtss(as_u32(v35)));
                *(uint32_u *)(((char *)(v11)) + 924) = (uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35);
                v16 = v4;
            }
        } else {
            v37 = *(ptr_u *)&g_14ab7f678;
            local_5d8 = 0;
            local_5e8 = v14;
            if (sub_14032dad0(v37, &local_5e8, &local_5d8, 0.1f, ((uint64_t)(&g_14a94ff30)), 0xbf800000, 0xbf800000, 0x3f800000) != 0) {
                *(uint8_t *)(((char *)((void *)a1)) + v10 + 920) = 1;
                *(uint32_u *)(((char *)(v11)) + 924) = 0;
                *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v10 << 4) + 944) = v14;
                v16 = __clobbered_r9;
            } else {
                v38 = *(uint32_u *)&g_1487670cc;
                local_5f8 = v14;
                *(uint32_u *)v12 = (uint32_t)sub_141609170(&local_5f8, v38, v4, v4);
                v16 = __clobbered_r9;
            }
        }
    } else {
        v16 = __clobbered_r9;
    }
L_b11:
    if (__builtin_expect(!!(a1->f0x398_8 != 1 || a1->f0x399_8 != 1), 1)) {
        sub_144ecf9b0(); return;
    }
    v39 = ((char *)((void *)a1)) + 944;
    v40 = *(uint128_t *)v39;
    v41 = *(uint128_t *)(((char *)((void *)a1)) + 960);
    v42 = local_668;
    v43 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v44 = a1->f0x3a0_f32 + a1->f0x39c_f32;
    v45 = (v2 & 1) != 0;
    if (v45) {
        v46 = *(uint32_u *)&g_1487670cc;
        v47 = *(ptr_u *)&g_14ab7f678;
        local_618 = *(uint128_t *)v39;
        v48 = (struct s_1416088c0_36 *)sub_14150d210(v47, &local_618, v46, &g_14a94ff30, 0xbf800000, 1);
        if (v48 == NULL) {
            v16 = __clobbered_r9;
            a1->f0x385_8 = 1;
            v49 = 0;
        } else {
            v50 = v48->f0xc_32;
            v51 = v48->f0x14_8 == 0;
            v49 = (v4 & 0xffffffffffffff00) | (uint8_t)v51;
            if ((v50 >> 22) & 1) {
                a1->f0x385_8 = 0;
                v52 = 12;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v52);
                sub_144ecf9b0(); return;
            }
            v53 = (uint8_t)v50 >> 1;
            if (v51) {
                v54 = 0;
            } else {
                v54 = ~v53 & 1;
            }
            a1->f0x385_8 = v54;
            if ((v53 & 1) != 0) {
                v52 = 12;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v52);
                sub_144ecf9b0(); return;
            }
            v16 = __clobbered_r9;
        }
    } else {
        a1->f0x385_8 = 1;
        v49 = 0;
    }
    v55 = v_fsub32x4(v41, v40);
    v56 = v_fsub32x4(v43, v42);
    v57 = 1;
    v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    v61 = as_f32(rsqrtss(as_u32(v60)));
    v62 = f32_fma(f32_fma(-0.5f, v61 * v61 * v60, 0.5f), v61, v61) * v60;
    v63 = 1.1754944e-38f <= v60;
    v64 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = as_f32(rsqrtss(as_u32(v66)));
    v68 = f32_fma(f32_fma(-0.5f, v67 * v67 * v66, 0.5f), v67, v67) * v66;
    v69 = 1.1754944e-38f <= v66;
    if ((v1->f0x4c1_8 & 1) != 0) {
        v70 = *(uint32_u *)&g_1487670cc;
        v71 = *(ptr_u *)&g_14ab7f678;
        local_628 = *(uint128_t *)v39;
        v72 = (struct s_1416088c0_37 *)sub_14150d210(v71, &local_628, v70, &g_14a94ff30, 0xbf800000, 1);
        if (v72 == NULL) {
            v16 = __clobbered_r9;
        } else {
            v57 = v72->f0x14_8 != 0;
            v16 = __clobbered_r9;
        }
    }
    v73 = v44 + as_f32((uint32_t)-(int32_t)v63 & as_u32(v62));
    v74 = v1->f0x4bc_f32;
    v75 = v1->f0x4c1_8;
    v76 = as_f32((uint32_t)-(int32_t)v69 & as_u32(v68));
    v77 = v76 + v76;
    v78 = v57 & v75;
    v79 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2));
    v80 = f32_max_x86(as_f32(as_u32(v79) ^ 0x80000000), v79);
    if (v78 == 0) {
        v81 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v40, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7;
        v82 = !(v74 > v80);
        if ((v75 & 1) != 0) {
            v83 = 18.0f;
        } else {
            v83 = 11.0f;
        }
        v84 = !(v73 + v83 > v77);
        if (v81 == 7 || ((v82 | v2 | v84) & 1) == 0) {
            v52 = 12;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v52);
            sub_144ecf9b0(); return;
        }
    }
    local_638 = 0;
    if ((uint8_t)sub_1414ca610(((struct class_14640da50 *)(a1)), a1->f0x39c_32, v49, (v16 & 0xffffffffffffff00) | 1, 0, ((uint64_t)(&local_638))) == 0) {
        v85 = v_fsub32x4(*(uint128_t *)v39, v42);
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
        if (((v78 | v2 | !(as_f32((uint32_t)v90) > 5.0f)) & 1) == 0 && v74 > v80) {
            if (v73 + as_f32((uint32_t)sub_14541e760(v90, 5.0f, 30.0f, 5.0f, 0x41a00000, 0)) > v77) {
                v52 = 12;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v52);
                sub_144ecf9b0(); return;
            }
        }
        if (v45) {
            v91 = 5.5f;
        } else {
            v91 = 3.0f;
        }
        v92 = as_f32((uint32_t)v90) * as_f32((uint32_t)v90);
        v93 = (uint8_t)v49 != 0;
        if (v93) {
            v91 = 0.5f;
        }
        if (v91 * v91 > v92) {
            v52 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v52);
            sub_144ecf9b0(); return;
        }
        if (v93) {
            v94 = 0.25f;
        } else {
            v94 = 169.0f;
        }
        if (__builtin_expect(!!(((v92 > v94) & v2) != 0), 0)) {
            v52 = 12;
        } else {
            a1->f0x2c0_f32 = v92;
            v52 = 9;
        }
    } else {
        v52 = 8;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v52);
    sub_144ecf9b0(); return;
}

int32_t sub_141609160(uint32_t a1, void *a2, void *a3)
{
    return sub_141609230(a1, a2, a3);
}

int32_t sub_141609170(void *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_141609190(&local_18, a2, a3, a4);
}

int32_t sub_141609190(void *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_2b8[688];

    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[48] = 0xa00000000;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000000;
    *(uint128_u *)&local_2b8[120] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(float_u *)&local_2b8[36] = a2;
    *(uint32_u *)&local_2b8[56] = 2;
    *(uint64_u *)&local_2b8[96] = a3;
    *(uint64_u *)&local_2b8[104] = a4;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
}

int32_t sub_141609230(uint32_t a1, void *a2, void *a3)
{
    struct s_141609230_32 *v1;
    struct s_141609230_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6;
    int32_t v7;
    int64_t v8, v11;
    void *v9, *v12, *v13;
    uint64_t v10;

    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_140dc2e80_32 *)(*(ptr_u *)&g_1491f9038));
    if (v1->f0x28_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 32));
    } else if (v1->f0x45d8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x45d0));
    } else if (v1->f0x8b88_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x8b80));
    } else if (v1->f0xd138_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0xd130));
    } else if (v1->f0x116e8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x116e0));
    } else if (v1->f0x15c98_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x15c90));
    } else if (v1->f0x1a248_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x1a240));
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x1e7f0));
    } else if (v1->f0x22da8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x22da0));
    } else if (v1->f0x27358_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x27350));
    } else if (v1->f0x2b908_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x2b900));
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x2feb0));
    } else if (v1->f0x34468_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x34460));
    } else if (v1->f0x38a18_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x38a10));
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x3cfc0));
    } else if (v1->f0x41578_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x41570));
    } else if (v1->f0x45b28_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x45b20));
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x4a0d0));
    } else if (v1->f0x4e688_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x4e680));
    } else if (v1->f0x52c38_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x52c30));
    } else if (v1->f0x571e8_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x571e0));
    } else if (v1->f0x5b798_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x5b790));
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x5fd40));
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = ((struct s_141609230_33 *)(((char *)((void *)v1)) + 0x642f0));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1), 0)) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        if (__builtin_expect(!!(v2->f0xfc_32 == 10 && v6 == 0), 1)) {
            v7 = v2->f0x660_32;
            if (v7 < 1) {
                v8 = (uint32_t)v7;
            } else {
                v9 = ((char *)((void *)v2)) + 352;
                v10 = 0;
                v11 = 0;
                do {
                    v12 = ((char *)(v9)) + v10;
                    v11 = v11 + 1;
                    v13 = ((char *)(a3)) + v10;
                    *(uint32_u *)(((char *)(v13)) + 16) = *(uint32_u *)(((char *)(v12)) + 16);
                    *(uint128_u *)v13 = *(uint128_u *)v12;
                    v10 = v10 + 20;
                    v8 = (int32_t)v2->f0x660_32;
                } while (v11 < v8);
            }
            *(uint32_u *)a2 = v8;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}

void sub_141609540(struct class_14640dfd0 *a1)
{
    struct s_141609540_32 *v1, *v5;
    struct s_141609540_33 *v2;
    void *v3;
    uint32_t v4;
    uint8_t v6;
    uint64_t v7;
    struct s_141609740_0 *v8;
    uint16_t v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[916];
    uint64_t local_118;
    uint8_t local_110[36];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141609540_32 *)a1->f0x10_64;
    v2 = (struct s_141609540_33 *)sub_1416082c0(a1);
    v3 = ((char *)((void *)a1)) + 864;
    local_4d8 = *(uint128_t *)v3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v2)) + 96)), &local_4d8);
    *(uint32_u *)&local_4c8[756] = v2->f0x2f4_32;
    *(uint8_t *)&local_4c8[912] = v2->f0x4c0_8 & 1;
    *(uint8_t *)&local_4c8[915] = 0;
    sub_141609850(a1, ((struct class_1466e1680 *)(local_4c8)));
    v4 = *(uint32_u *)&local_110[32] | 2;
    *(uint32_u *)&local_110[32] = v4;
    if ((v2->f0x4c0_8 & 1) == 0) {
        v5 = (struct s_141609540_32 *)a1->f0x10_64;
        v6 = v2->f0x4c1_8 & 1;
        local_4f8 = *(uint128_t *)v3;
        *(uint32_u *)&local_110[32] = ((uint32_t)(uint8_t)sub_1416097a0(v5, &local_4f8, v6) << 18) | (v4 & 0xfffbffff);
    }
    local_4e8 = *(uint128_t *)v3;
    v7 = ((struct class_14640da50 *)(a1))->sub_1414ce270(&local_4e8);
    sub_1414ce1d0(((struct class_14640da50 *)(a1)), ((struct s_1402a4170_0 *)(local_4c8)), (uint8_t)v7, 2.0f);
    if ((v2->f0x4c0_8 & 1) != 0) {
        *(uint32_u *)&local_4c8[868] = v2->f0x4b0_32;
    }
    v8 = (struct s_141609740_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_141609740(v8) != 0) {
            if ((uint8_t)sub_141609770(v8) != 0) {
                *(uint8_t *)&local_110[35] = *(uint8_t *)&local_110[35] | 2;
                *(uint32_u *)&local_4c8[852] = 0;
            }
        }
    }
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4c8)), 0);
    *(ptr_u *)local_4c8 = (void *)&g_1466e1680;
    v9 = *(uint16_u *)&local_110[18];
    if (v9 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_110[8])), v9);
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_118;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_118);
    }
    sub_144ecf9b0();
    return;
}

int8_t sub_141609740(struct s_141609740_0 *a1)
{
    uint8_t v1;
    struct s_141609740_32 *v2;

    if (__builtin_expect(!!((a1->f0xa8_8 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_141609740_32 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(a1)), 0);
        v1 = v2->f0x90_8 & 1;
    }
    return v1;
}

int8_t sub_141609770(struct s_141609770_0 *a1)
{
    uint8_t v1;
    struct s_141609770_32 *v2;

    if (__builtin_expect(!!((a1->f0xa8_8 & 2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_141609770_32 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(a1)), 0);
        v1 = (v2->f0x90_8 & 2) >> 1;
    }
    return v1;
}

int8_t sub_1416097a0(struct s_1416097a0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint128_t v2, v5, v6, v7;
    struct s_1416097a0_32 *v3;
    float v4;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = (struct s_1416097a0_32 *)sub_145238d70(a1->f0x9c_32);
        if (v3->f0x58_32 == -1 || v3->f0x5c_32 == 0xffff) {
            v4 = 15.0f;
        } else {
            v4 = *(float_u *)(g_14616b170 + ((uint64_t)((v3->f0x74_8 & 2) == 0) << 2));
            v3 = (struct s_1416097a0_32 *)g_14616b170;
        }
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v5 = v_fsub32x4(v2, local_38);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v1 = !(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    }
    return v1;
}

void sub_141609850(struct class_14640dfd0 *a1, struct class_1466e1680 *a2)
{
    struct s_141609850_32 *v1;
    v256_t v2, v3;
    uint64_t v4, v5, v11, v13;
    uint32_t v6, v7;
    uint16_t v8;
    void *v9, *v10;
    struct s_1450cb0e0_0 *v12;

    v1 = (struct s_141609850_32 *)sub_1416082c0(a1);
    a2->f0x2fc_8 = v1->f0x2fc_8;
    a2->f0x200_32 = v1->f0x200_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)v1)) + 528)));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 660);
    *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)(((char *)((void *)v1)) + 640);
    *(v256_u *)(((char *)((void *)a2)) + 660) = v2;
    v3 = *(v256_u *)(((char *)((void *)v1)) + 720);
    *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)(((char *)((void *)v1)) + 704);
    *(v256_u *)(((char *)((void *)a2)) + 720) = v3;
    ((struct class_14640da50 *)(a1))->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v1)), ((struct s_1405c23b0_0 *)(a2)));
    a2->f0x2fd_8 = v1->f0x2fd_8;
    v4 = (v1->f0x3d0_64 & 0x10000000000004) | (a2->f0x3d0_64 & 0xffeffffffffffffb);
    a2->f0x3d0_64 = v4;
    v5 = (v4 & 0xfffffbdfffffffff) | (v1->f0x3d0_64 & 0x2000000000) | 0x40000000000;
    v6 = (a2->f0x3d8_32 & 0xfffffffd) | (v1->f0x3d8_32 & 2);
    a2->f0x3d8_32 = v6;
    v7 = (v6 & 0xff7fffff) | (v1->f0x3d8_32 & 0x800000);
    a2->f0x3d8_32 = v7;
    a2->f0x465_8 = f32_to_i32_trunc(f32_min_x86(10.0f, (float)(int32_t)(uint32_t)v1->f0x465_8 * 0.039215688f) * 25.5f);
    a2->f0x3d0_64 = v5;
    a2->f0x3d8_32 = (v7 & 0xffffdfff) | (v1->f0x3d8_32 & 0x2000);
    *(uint128_u *)(((char *)((void *)a2)) + 920) = *(uint128_u *)(((char *)((void *)v1)) + 920);
    v8 = a2->f0x3ca_16;
    v9 = (void *)a2->f0x3c0_64;
    if (v8 != 0) {
        v10 = v9;
        v11 = (uint32_t)v8 << 3;
        do {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1450cb0e0(v12, v10);
            }
            *(uint64_u *)v10 = 0;
            v10 = ((char *)(v10)) + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a2->f0x3c0_64 = 0;
    a2->f0x3c8_32 = 0;
    if (__builtin_expect(!!(v1->f0x3c8_16 != 0), 0)) {
        v13 = 0;
        for (;;) {
            sub_145d59dd0(((struct s_1405c23b0_0 *)(a2)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v1->f0x3c0_64 + (v13 << 3)))));
            v13 = v13 + 1;
            if (v13 >= v1->f0x3c8_16) break;
        }
    }
    return;
}

void sub_141609a80(struct class_14640dfd0 *a1)
{
    struct s_141609a80_32 *v1;
    struct s_141609a80_33 *v2;
    uint128_t v3, v9, v13, v17, v18, v21, v22, v23, v24, v25, v59, v60, v62, v63, v64;
    void *v4, *v8, *v10, *v12, *v29, *v30, *v44, *v47, *v74;
    v256_t v5, v14, v37, v39, v41, v45, v46;
    uint8_t v6, v15, v19, v56;
    uint32_t v7, v16, v28, v31, v53, v72;
    struct s_14522b9d0_1 *v11;
    bool v20, v61, v71;
    int32_t v26, v27, v42, v48, v50;
    uint64_t v32, v33, v34, v35, v36, v38, v40, v43, v49, v51, v52, v54, v55, v57, v67, v68, v69, v70,
        v73, v75, v76;
    float v58;
    struct class_1465f6180 *v65;
    struct s_141609a80_34 *v66;
    uint8_t local_a9c8[76];
    uint32_t local_a97c;
    uint8_t local_a978[32];
    uint8_t local_a958[32];
    uint128_t local_a938;
    uint128_t local_a928;
    uint128_t local_a918;
    uint128_t local_a908;
    uint128_t local_a8f8;
    uint8_t local_a8e8[64];
    uint8_t local_a888[33];
    uint8_t local_a828[14];
    uint8_t local_a7c8[96];
    uint8_t local_a768[96];
    uint8_t local_a708[96];
    uint8_t local_a6a8[96];
    uint8_t local_a648[96];
    uint8_t local_a5e8[96];
    uint8_t local_a588[96];
    uint8_t local_a528[96];
    uint8_t local_a4c8[96];
    uint8_t local_a468[96];
    uint8_t local_a408[96];
    uint8_t local_a3a8[96];
    uint8_t local_a348[96];
    uint8_t local_a2e8[96];
    uint8_t local_a288[96];
    uint8_t local_a228[96];
    uint8_t local_a1c8[96];
    uint8_t local_a168[96];
    uint8_t local_a108[96];
    uint8_t local_a0a8[96];
    uint8_t local_a048[96];
    uint8_t local_9fe8[96];
    uint8_t local_9f88[96];
    uint8_t local_9f28[96];
    uint8_t local_9ec8[96];
    uint8_t local_9e68[96];
    uint8_t local_9e08[96];
    uint8_t local_9da8[96];
    uint8_t local_9d48[4296];
    uint8_t local_8b40[16088];
    uint8_t local_4c68[100];
    uint8_t local_4bf8[96];
    uint8_t local_4b98[3076];
    uint8_t local_3f88[16132];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141609a80_32 *)a1->f0x10_64;
    if ((uint8_t)((struct class_14640dfd0 *)(a1))->vf148() != 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_141609a80_33 *)sub_1416082c0(a1);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 944);
    v4 = ((char *)((void *)a1)) + 960;
    v5 = *(v256_u *)&g_14a94ff30;
    v6 = v2->f0x4c0_8;
    *(uint128_t *)local_a978 = *(uint128_t *)v4;
    *(v256_u *)local_a958 = v5;
    if (__builtin_expect(!!((v6 & 8) != 0), 0)) {
        v7 = 0x40000;
    } else {
        if ((v6 & 0x10) == 0) goto L_141609b21;
        v7 = 0x800000;
    }
    *(uint64_u *)local_a958 = 0;
    *(uint32_u *)&local_a958[8] = v7;
    *(uint64_u *)&local_a958[12] = 896;
    *(uint64_u *)&local_a958[20] = 0xffffffff00000000;
L_141609b21:
    v8 = *(ptr_u *)&g_14ab7f678;
    local_a8f8 = 0;
    local_a908 = *(uint128_t *)v4;
    if (__builtin_expect(!!(sub_14032dad0(v8, &local_a908, &local_a8f8, 0.1f, ((uint64_t)(local_a958)), 0xbf800000, 0xbf800000, 0x3f800000) == 0), 0)) {
        v9 = *(uint32_u *)&g_1487670b8;
        v10 = *(ptr_u *)&g_14ab7f678;
        local_a918 = *(uint128_t *)local_a978;
        v11 = (struct s_14522b9d0_1 *)sub_14150d210(v10, &local_a918, v9, local_a958, 0xbf800000, 0);
        if (v11 != NULL) {
            v12 = *(ptr_u *)&g_14ab7f678;
            local_a928 = *(uint128_t *)local_a978;
            sub_14522b9d0(v12, v11, &local_a928, local_a978, 0x3dcccccd, 0x3f800000);
        }
    }
    sub_14160b070(((struct s_14160b070_0 *)(local_4c68)));
    v13 = *(uint128_t *)local_a978;
    v14 = *(v256_u *)local_a958;
    v15 = v6 & 1;
    *(uint8_t *)&local_4c68[76] = v15 << 1;
    *(uint128_t *)local_4c68 = v3;
    *(uint128_t *)&local_4c68[32] = v13;
    *(uint32_u *)&local_4c68[60] = v2->f0x4b4_32;
    *(v256_u *)&local_4bf8[24] = v14;
    *(uint8_t *)&local_4c68[80] = *(uint8_t *)&local_4c68[80] | 2;
    v16 = v1->f0x9c_32;
    sub_14160a6f0(((struct s_140082520_32 *)(local_4c68)), v16);
    sub_14160a680(local_4c68, v16);
    if ((uint8_t)sub_145406fa0(v1, 0) != 0) {
        *(uint8_t *)&local_4c68[82] = *(uint8_t *)&local_4c68[82] | 0x20;
    }
    v17 = *(uint128_t *)(((char *)((void *)v2)) + 1184);
    v18 = v_fcmp_oeq32x4(v17, 0);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v18) & 7) != 0), 0)) {
        v19 = a1->f0x2a8_8;
        if (v19 == 1) {
            *(uint128_t *)&local_4c68[16] = v17;
            if (v19 != 0) {
                a1->f0x2a8_8 = 0;
            }
            if ((v2->f0x4c0_8 & 2) == 0) goto L_b8;
            *(uint8_t *)&local_4c68[80] = *(uint8_t *)&local_4c68[80] | 4;
            goto L_b8;
        }
    }
    if ((uint8_t)sub_1401ef030(v1->f0x9c_32, 0, 0) == 0) {
        sub_1406d8a30(local_a8e8, v1->f0x9c_32);
        *(uint128_t *)&local_4c68[16] = *(uint128_t *)local_a8e8;
        v18 = __clobbered_xmm1;
    } else {
        *(uint128_t *)&local_4c68[16] = 0;
        v18 = __clobbered_xmm1;
    }
L_b8:
    v20 = v15 != 0;
    if (v20) {
        local_a938 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a938, local_a8e8);
        v21 = v_fsub32x4(*(uint128_t *)local_a8e8, *(uint128_u *)(((char *)((void *)a1)) + 864));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        *(uint128_t *)&local_4c68[16] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        *(float_u *)&local_4c68[48] = f32_min_x86(*(float_u *)&g_14908fd18, v2->f0x4b0_f32);
        *(uint32_u *)&local_4c68[52] = 0x41200000;
        if (!(15.0f > a1->f0xd8_f32)) {
            v18 = 0x41700000;
        } else {
            *(uint8_t *)&local_4c68[82] = *(uint8_t *)&local_4c68[82] | 1;
            v18 = 0x41700000;
        }
    }
    if (v2->f0x398_64 != 0) {
        local_a97c = 0;
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a8e8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a888)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a828)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a7c8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a768)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a708)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a6a8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a648)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a5e8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a588)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a528)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a4c8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a468)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a408)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a3a8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a348)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a2e8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a288)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a228)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a1c8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a168)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a108)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a0a8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a048)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9fe8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9f88)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9f28)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9ec8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9e68)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9e08)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9da8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9d48)));
        ((fn_t)v2->f0x398_64)(local_a8e8, 32, &local_a97c, a1->f0x10_64);
        v26 = local_a97c;
        v27 = v26 < 32 ? v26 : 32;
        local_a97c = v27;
        if ((v2->f0x3d9_8 & 0x20) == 0) {
            v28 = v27;
        } else {
            v29 = (void *)a1->f0x308_64;
            if (__builtin_expect(!!(v29 != NULL), 0)) {
                *(uint32_u *)v29 = v27;
                v28 = local_a97c;
            } else {
                v30 = (void *)sub_144f97130(3088);
                if (__builtin_expect(!!(v30 == NULL), 0)) {
                    a1->f0x308_64 = 0;
                    v28 = v27;
                } else {
                    memset(v30, 0, 3088);
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 16)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 112)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 208)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 304)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 400)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 496)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 592)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 688)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 784)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 880)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 976)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1072)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1168)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1264)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1360)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1456)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1552)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1648)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1744)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1840)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 1936)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2032)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2128)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2224)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2320)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2416)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2512)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2608)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2704)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2800)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2896)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v30)) + 2992)));
                    a1->f0x308_64 = (uint64_t)v30;
                    *(uint32_u *)v30 = v27;
                    v28 = local_a97c;
                }
            }
            v31 = v2->f0x478_32;
            a1->f0x310_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x314_32 = v31;
            a1->f0x318_8 = 1;
        }
        if ((int32_t)v28 < 1) {
            v18 = __clobbered_xmm1;
        } else {
            v32 = v28;
            v33 = (v32 << 5) + (v32 << 6);
            v34 = 0;
            do {
                v35 = (uint64_t)local_a9c8 + v34;
                v36 = v35 + 224;
                v37 = *(v256_u *)v36;
                v38 = v35 + 256;
                v39 = *(v256_u *)v38;
                v40 = v35 + 288;
                v41 = *(v256_u *)v40;
                v42 = *(uint32_u *)&local_4b98[3072];
                *(uint32_u *)&local_4b98[3072] = v42 + 1;
                v43 = (uint64_t)local_4b98 + (int64_t)v42 * 96;
                *(v256_u *)(v43 + 64) = v41;
                *(v256_u *)(v43 + 32) = v39;
                *(v256_u *)v43 = v37;
                v44 = (void *)a1->f0x308_64;
                if (__builtin_expect(!!(v44 == NULL), 1)) {
                    v18 = trunc128_256(v39);
                } else {
                    v45 = *(v256_u *)v36;
                    v46 = *(v256_u *)v38;
                    v47 = ((char *)(v44)) + v34;
                    *(v256_u *)(((char *)(v47)) + 80) = *(v256_u *)v40;
                    *(v256_u *)(((char *)(v47)) + 48) = v46;
                    *(v256_u *)(((char *)(v47)) + 16) = v45;
                    v18 = trunc128_256(v46);
                }
                v34 = v34 + 96;
            } while (v33 != v34);
        }
    }
    if (v2->f0x490_64 != 0) {
        sub_140edc170(((struct s_140edc170_0 *)(local_a8e8)), v18);
        *(uint8_t *)&local_a828[13] = *(uint8_t *)&local_a828[13] | 0x10;
        ((fn_t)v2->f0x490_64)(local_a8e8, 48, v1);
        v48 = *(uint32_u *)&local_9d48[4292];
        if (v48 > 0) {
            *(uint64_u *)&local_a978[24] = (int64_t)v48 * 336;
            v49 = 0;
            for (;;) {
                v50 = *(uint32_u *)&local_3f88[16128];
                v51 = (uint64_t)local_8b40 + v49;
                *(uint32_u *)&local_3f88[16128] = v50 + 1;
                v52 = (uint64_t)local_3f88 + (int64_t)v50 * 336;
                memcpy(((void *)(v52)), ((void *)(v51 - 312)), 309);
                v53 = *(uint32_u *)(v51 + 8);
                v54 = *(uint64_u *)v51;
                v55 = v49 + 336;
                *(uint16_u *)(v52 + 310) = *(uint16_u *)(local_a9c8 + v49 + 7814);
                *(uint32_u *)(v52 + 320) = v53;
                *(uint64_u *)(v52 + 312) = v54;
                if (*(uint64_u *)&local_a978[24] == v55) break;
                v49 = v55;
            }
        }
    }
    v56 = v2->f0x4c0_8;
    if (__builtin_expect(!!((v56 & 0x18) != 0), 0)) {
        if ((v56 & 8) != 0) {
            *(uint8_t *)&local_4c68[81] = *(uint8_t *)&local_4c68[81] | 4;
        }
        if ((v56 & 0x10) != 0) {
            *(uint8_t *)&local_4c68[81] = *(uint8_t *)&local_4c68[81] | 0x20;
        }
    }
    if ((uint8_t)sub_14160a7b0(((struct s_140004b40_0 *)(*(uint64_u *)&g_14ab7f678)), ((struct s_14143b1a0_1 *)(local_4c68)), 0) == 0) {
        if ((v2->f0x4c0_8 & 0x20) != 0) {
            v57 = 12;
        } else {
            v57 = 10;
        }
    } else {
        a1->f0x2dc_8 = *(uint8_t *)&local_4bf8[56];
        *(uint128_t *)(((char *)((void *)a1)) + 736) = *(uint128_t *)&local_4bf8[64];
        *(uint128_t *)(((char *)((void *)a1)) + 752) = *(uint128_t *)&local_4bf8[80];
        a1->f0x210_64 = 0;
        sub_14160a750(((void *)(*(uint64_u *)local_4bf8)), *(uint16_u *)&local_4bf8[8], v1);
        v58 = v2->f0x2f4_f32;
        if (v20) {
            a1->f0x380_8 = 1;
            sub_141a88a50(((struct s_141a88a50_0 *)(local_a8e8)));
        } else {
            v59 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 864), *(uint128_u *)(*(uint64_u *)local_4bf8 + ((uint64_t)((uint32_t)*(uint16_u *)&local_4bf8[8] - 1) << 6)));
            v60 = v_fmul32x4(v59, v59);
            v61 = v58 * v58 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
            a1->f0x380_8 = v61;
            sub_141a88a50(((struct s_141a88a50_0 *)(local_a8e8)));
            if (!v61) {
                v62 = u128(0x4040000040400000, 0x4040000040400000);
                goto L_b28;
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)v2)) + 496, v1,   &v63);
        *(uint32_u *)&local_a8e8[16] = v63;
        v62 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
    L_b28:
        v64 = *(uint128_t *)local_a978;
        *(uint128_t *)&local_a8e8[48] = v62;
        *(uint8_t *)&local_a888[32] = *(uint8_t *)&local_a888[32] | 1;
        *(uint128_t *)local_a8e8 = v64;
        v65 = (struct class_1465f6180 *)a1->f0x200_64;
        if (v65 == NULL) {
            v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
            v67 = v66->f0x20_64;
            for (;;) {
                if ((uint32_t)v67 == 0xfffffe) break;
                v68 = (uint64_t)(uint32_t)v67 << 2;
                v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0xffffff) | (v67 & 0xffffffff00000000);
                v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
                v71 = v67 == v70;
                if (__builtin_expect(!!(v67 == v70), 0)) {
                    v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
                    v73 = v66->f0x28_64 + v68;
                    *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
                    v74 = (void *)v66->f0x0_64;
                    if (v74 == NULL) break;
                    v65 = ((struct class_1465f6180 *)(((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67));
                    if (v66->f0x18_64 != 0) {
                        sub_14004c030(v66, v65);
                    }
                    ((struct class_1465f6180 *)(v65))->ctor();
                    a1->f0x200_64 = (uint64_t)v65;
                    goto L_b36;
                }
                v67 = v71 ? v67 : v70;
            }
            __trap("bp");
        }
    L_b36:
        sub_14160abc0(((struct s_14047f840_33 *)(v65)), ((struct s_140040120_33 *)(local_4bf8)), ((struct s_14060a5a0_3 *)(local_a8e8)));
        v57 = *(int32_u *)(a1->f0x200_64 + 20) > 1 ? 2 - (uint32_t)(a1->f0x260_32 < 2) : 10;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v57);
    if (*(uint16_u *)&local_4bf8[10] != 0) {
        v75 = *(uint64_u *)local_4bf8;
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
    if (*(uint16_u *)&local_4c68[98] != 0) {
        v76 = *(uint64_u *)&local_4c68[88];
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    sub_144ecf9b0();
    return;
}
