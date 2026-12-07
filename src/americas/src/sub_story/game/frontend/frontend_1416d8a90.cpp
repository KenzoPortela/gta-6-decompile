#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/audio/audio_1416db100.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/camera/camera_1417fb9e0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca9d0.h"
#include "americas/src/sub_story/game/stats/stats_141a90d70.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/camera/camera_142137d70.h"
#include "americas/src/sub_story/game/scene/scene_1421389f0.h"
#include "americas/src/sub_story/game/scene/scene_142138a20.h"
#include "americas/src/sub_story/game/camera/camera_142138d40.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/camera/camera_144a50d50.h"
#include "americas/src/sub_story/game/camera/camera_144a52c00.h"
#include "americas/src/sub_story/game/camera/camera_144a52d40.h"
#include "americas/src/sub_story/game/camera/camera_144a533d0.h"
#include "americas/src/sub_story/game/camera/camera_144a534e0.h"
#include "americas/src/sub_story/game/camera/camera_144a53d50.h"
#include "americas/src/sub_story/game/camera/camera_144a53fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466cbc60::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1416d8a90_32 *v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 6), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1416d97b0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1416d8f40(this);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            this->f0x408_8 = 255;
            return sub_1416d9650(this);
        case 1:
            if (a3 == 2) {
                sub_144a53fb0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144a53d50(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            this->f0x408_8 = 255;
            sub_144a534e0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1416d9180(this);
            }
            if (a3 == 2) {
                sub_1416d8ee0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x408_8 = 255;
            sub_1416d8ce0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return sub_1416d8c70(this);
            }
            if (a3 == 2) {
                sub_1416d8c80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x408_8 = 255;
            return sub_1416d8c90(this);
        case 4:
            if (a3 == 1) {
                return sub_1416d8c70(this);
            }
            if (a3 == 2) {
                sub_1416d8c80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x408_8 = 255;
            return sub_1416da280(this);
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144a51460(((struct s_141b1fc00_35 *)(this->f0x138_64)));
                return 0;
            }
            if (a3 == 1) {
                return sub_144a50f60(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            this->f0x408_8 = 255;
            sub_144a50ec0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                v1 = (struct s_1416d8a90_32 *)this->f0x18_64;
                if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 233) {
                    return 1;
                }
                v1->f0x8e8_8 = v1->f0x8e8_8 | 4;
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_1416d8c70(struct class_1466cbc60 *a1)
{
    return sub_1416d8d30(a1);
}

void sub_1416d8c80(struct class_1466cbc60 *a1)
{
    sub_1416d8ca0(a1); return;
}

int32_t sub_1416d8c90(struct class_1466cbc60 *a1)
{
    return sub_1416da3c0(a1);
}

void sub_1416d8ca0(struct class_1466cbc60 *a1)
{
    struct s_1416d8ca0_33 *v1;

    if ((a1->f0x15f_8 & 0x10) == 0) {
        sub_1416d9020(a1);
    }
    v1 = (struct s_1416d8ca0_33 *)sub_144faf160(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0xb8_8 = 0;
    }
    return;
}

void sub_1416d8ce0(struct class_1466cbc60 *a1)
{
    uint128_t v1, v2;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint128_t *)(a1->f0x10_64 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 720) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return;
}

int32_t sub_1416d8d30(struct class_1466cbc60 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1416d8d30_32 *v3, *v14;
    uint8_t v4;
    struct s_144e2dd40_0 *v5;
    uint128_t v6, v7, v8, v9, v10;
    struct class_14633aab0 *v11, *v13;
    struct class_1463cbb20 *v12;
    struct s_1416d8d30_33 *v15;
    uint128_t local_58;
    uint8_t local_48[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x160_64 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_142137d70(a1);
        v3 = (struct s_1416d8d30_32 *)a1->f0x10_64;
        v4 = v2;
        if (v3 != NULL) {
            sub_1417fb9e0(a1);
            v5 = (struct s_144e2dd40_0 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v5 != NULL) {
                v6 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                *(uint128_t *)local_48 = 0;
                *(uint64_u *)&local_48[16] = 0x3f00000000000000;
                *(uint8_t *)&local_48[24] = 2;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
                sub_1452444e0(local_48, &local_58);
                sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_48)));
                sub_144e2dd40(v5, ((struct s_144e2c710_1 *)(local_48)));
                sub_145221720(v5, ((struct s_14004ef80_32 *)(local_48)));
            }
        }
        if ((a1->f0x409_8 & 0x40) != 0) {
            v11 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x178_64 + 80)));
            if ((uint8_t)sub_1400be6b0(v11, 0xf51c39fe) != 0) {
                sub_1402f0750(v11, 0x168614d3);
                v4 = 1;
            }
        }
        v12 = (struct class_1463cbb20 *)a1->f0x160_64;
        if (__builtin_expect(!!(v12->f0x10_16 != 4 || (v12->f0x804_8 & 0x40) != 0), 1)) {
            v13 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x178_64 + 80)));
            if (v13 == NULL) {
                v4 = 1;
            } else if ((v13->f0x22c_8 & 0xc) != 0) {
                v4 = 1;
            } else if ((a1->f0x40a_8 & 4) != 0) {
                v4 = 1;
            }
        } else {
            v4 = 1;
        }
        v14 = (struct s_1416d8d30_32 *)a1->f0x10_64;
        v15 = (struct s_1416d8d30_33 *)sub_144fa1860(v14->f0x9c_32);
        if (v15 != NULL) {
            v15->f0xe61_8 = v15->f0xe61_8 | 8;
            v14 = (struct s_1416d8d30_32 *)a1->f0x10_64;
        }
        sub_1421389f0(v14, a1->f0x409_8);
        if (v4 == 0) {
            v1 = 0;
        } else {
            sub_1416d8ff0(a1, 6);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_1416d8ee0(struct class_1466cbc60 *a1)
{
    struct s_1416d8ee0_32 *v1;
    struct s_1416d8ee0_34 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1416d8ee0_32 *)a1->f0x10_64;
    if (a1->f0x18_64 != 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    v2 = (struct s_1416d8ee0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x1610_64 == (uint64_t)a1), 0)) {
        sub_14004f4b0(v2);
    }
    sub_1416d90b0(a1);
    sub_144ecf9b0(); return;
}

int32_t sub_1416d8f40(struct class_1466cbc60 *a1)
{
    uint32_t v1;
    struct s_14526ac10_0 *v2;
    uint16_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144d9db40(((void *)(a1->f0x268_64))) == 0), 0)) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_1402130b0(((void *)(a1->f0x178_64))) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x268_64))) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v2 = (struct s_14526ac10_0 *)a1->f0x278_64;
        if (__builtin_expect(!!((uint8_t)sub_144d9db40(v2) != 0), 0)) {
            if ((uint8_t)sub_14526ac00(v2) == 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        v3 = a1->f0x15e_16;
        sub_1416d8ff0(a1, (uint8_t)(((uint8_t)v3 & 1) != 0 ? (uint32_t)(uint8_t)(((uint8_t)(((uint32_t)v3 & 8) >> 3) << 1) + 2) : 1));
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_1416d8ff0(struct class_1466cbc60 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 0)) {
        a1->f0xca_16 = a1->f0xca_16 | (uint16_t)(((uint64_t)(a2 != 3) << 1) + 2);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void sub_1416d9020(struct class_1466cbc60 *a1)
{
    struct s_1416d9020_32 *v1;
    struct s_1452216f0_0 *v2;
    uint8_t local_78[25];
    uint8_t local_58[72];

    v1 = (struct s_1416d9020_32 *)a1->f0x10_64;
    sub_1416d9920(a1, ((struct s_140118050_0 *)(local_58)), 1.0f);
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0x3f00000000000000;
    *(uint8_t *)&local_78[24] = 2;
    sub_1452446a0(local_78, local_58);
    v2 = (struct s_1452216f0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_78)));
        sub_1452216f0(v2, ((struct s_140030e90_1 *)(local_78)));
    }
    return;
}

void sub_1416d90b0(struct class_1466cbc60 *a1)
{
    uint32_t v1, v2;
    struct s_141114980_0 *v3;
    uint64_t v4;
    struct s_1413b7360_1 *v5;
    struct s_1413b7360_0 *v6;
    uint8_t local_30[16];
    uint8_t local_1c[4];

    v1 = a1->f0x3fc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_30)), v1, a1->f0x400_32);
        v3 = (struct s_141114980_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = sub_141114ad0(((struct s_140014c20_0 *)(local_30)));
            sub_141114980(v3, (uint32_t)v4);
            v2 = a1->f0x3fc_32;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_30)), v2, a1->f0x400_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
        v5 = (struct s_1413b7360_1 *)sub_141792f50(((struct class_14670d520 *)(local_30)), local_1c);
        v6 = (struct s_1413b7360_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 != NULL && v6 != NULL) {
            sub_1413b7360(v6, v5, 0, 0x247221b7);
        }
    }
    return;
}

int32_t sub_1416d9180(struct class_1466cbc60 *a1)
{
    uint32_t v1, v8, v46, v47;
    uint64_t v2, v9, v45;
    struct s_1416d9180_33 *v3;
    struct s_1416d9180_34 *v4;
    struct s_141178370_0 *v5;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_1416d9180_35 *v44;
    uint128_t local_168;
    uint8_t local_158[92];
    uint8_t local_c8[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_142137d70(a1) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = a1->f0x10_64 + 156;
    v3 = (struct s_1416d9180_33 *)sub_144dd79f0(*(uint32_u *)v2);
    if (v3 != NULL) {
        v4 = (struct s_1416d9180_34 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_158))->ctor_5();
            if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_158[64], *(uint32_u *)&local_158[88]) == 0) {
                sub_1416d9b70(a1, local_158);
                v5 = (struct s_141178370_0 *)sub_144d9f7c0(*(uint32_u *)v2);
                if (v5 != NULL) {
                    v6 = *(uint128_t *)&local_158[32];
                    v7 = *(uint128_t *)&local_158[16];
                    v8 = a1->f0x1d0_32;
                    v9 = (uint64_t)v8 & 0x1ffff;
                    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v6);
                    v15 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v15, v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
                    v23 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
                    v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v25 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v16));
                    v26 = (uint32_t)v25;
                    v27 = v_fcmp_ugt32x4(v_fadd32x4(v24, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v24));
                    v28 = v_fmuladd32x4(v_fneg32x4(v22), v22, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v29 = rsqrtps(v28);
                    v30 = rcpps(v23);
                    v31 = (uint32_t)v14;
                    v32 = v_fmuladd32x4(v_fmuladd32x4(v30, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30));
                    v33 = v_select32x4(v27, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), v14, 1, 3), v_shuffle64x2(v14, v22, 1, 2), 2, 0, 6, 4), v_fmul32x4(v32, v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
                    v34 = v_select32x4(v27, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v25, v22, 1, 3), v22, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v32));
                    v35 = rcpps(v33);
                    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
                    v37 = rcpps(v36);
                    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                    v40 = v_fmul32x4(v39, v39);
                    v41 = v_fmul32x4(v40, v40);
                    v42 = v_fmuladd32x4(v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v40, v39), v_fadd32x4(((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v38, v39)));
                    v43 = v27 & v_select32x4(v_fcmp_oeq32x4(v33, 0), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, 0), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42));
                    if (v9 != 0x1ffff) {
                        v44 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                        if (v44 == NULL) {
                            v45 = 0;
                        } else {
                            v46 = v44->f0x30_32;
                            v47 = *(uint32_u *)(v44->f0x28_64 + (v9 << 2));
                            v45 = (((v8 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v44->f0x8_32 * (uint32_t)v9 + v44->f0x0_64 : 0;
                        }
                    } else {
                        v45 = 0;
                    }
                    *(uint128_t *)local_c8 = 0;
                    *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_c8[24] = 2;
                    sub_144e2d0f0(local_c8, v_shuffle64x2(v43, v43, 1, 2));
                    local_168 = *(uint128_t *)&local_158[48];
                    sub_143c95f00(v5, ((struct s_1400044d0_16 *)(&local_168)), ((struct s_140003340_34 *)(local_c8)), 1, ((uint64_t)(a1)), v45, 1);
                }
            }
        }
    }
    if ((uint8_t)sub_142138d40(a1) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)sub_144a51470(a1);
    }
    sub_144ecf9b0();
    return v1;
}

int32_t sub_1416d9650(struct class_1466cbc60 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v17, v18;
    struct s_1416d9650_32 *v2;
    uint64_t v4, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = a1->f0x254_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v4 + (uint64_t)v8 * 272);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_1416d96cd;
                if ((v14 | (v8 << 4)) == -1) {
                    return 1;
                }
                if (__builtin_expect(!!((a1->f0x15e_8 & 0x10) != 0), 0)) {
                    v15 = a1->f0x158_32;
                    if (v15 == 0) {
                        v16 = v1;
                    } else if ((uint32_t)sub_141abd610(v3, ((void *)(v4)), v15) == -1) {
                        v4 = __clobbered_r9;
                        a1->f0x158_32 = 0;
                        v16 = v1;
                    } else {
                        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 632)), v15, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
                        v4 = __clobbered_r9;
                        v16 = a1->f0x254_32;
                    }
                } else {
                    v16 = v1;
                }
                sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 616)), v16, 7, (v4 & 0xffffffffffffff00) | 1, 0xffff);
                sub_1408e2260(((void *)(a1->f0x178_64)), ((void *)(&g_1466cbc50)));
                return 0;
            continue_1416d96cd:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v18 = 1;
            break;
        }
        v7 = v8 + 1;
    }
    return v18;
}

void sub_1416d97b0(struct class_1466cbc60 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v19;
    struct s_1416d97b0_32 *v3;
    void *v5, *v10, *v13, *v18;
    uint128_t v7, v11;
    uint64_t v17;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x268_64))) != 0) {
        if (a1->f0x258_32 == 0 || a1->f0x25c_32 == 0) {
            sub_144a52d40(a1);
        }
    }
    v1 = a1->f0x254_32;
    if (v1 == 0) {
        a1->f0x288_32 = 0x3f800000;
        v2 = 0x3f800000;
    } else {
        v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v3->f0x20_32;
        if (v4 == 0) {
            a1->f0x288_32 = 0x3f800000;
            v2 = 0x3f800000;
        } else {
            v5 = (void *)v3->f0x28_64;
            v6 = v4 - 1;
            v7 = (uint8_t)v1 & 0x7f;
            v8 = v1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_1416d9860;
                        v16 = (v9 << 4) | v15;
                        v17 = v16 != -1 ? ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16 : 0;
                        if (v16 == -1) {
                            a1->f0x288_32 = 0x3f800000;
                            v2 = 0x3f800000;
                            a1->f0x28c_32 = v2;
                            sub_144ecf9b0(); return;
                        }
                        v18 = (void *)(v17 + 4);
                        if (a1->f0x258_32 != 0) {
                            a1->f0x288_32 = (uint32_t)sub_144a533d0(((struct s_144a533d0_0 *)(sub_1403854c0(((struct s_140018d40_32 *)(v18)), ((char *)((void *)a1)) + 600))));
                        }
                        if (a1->f0x25c_32 == 0) {
                            sub_144ecf9b0(); return;
                        }
                        v2 = (uint32_t)sub_144a533d0(((struct s_144a533d0_0 *)(sub_1403854c0(((struct s_140018d40_32 *)(v18)), ((char *)((void *)a1)) + 604))));
                        a1->f0x28c_32 = v2;
                        sub_144ecf9b0(); return;
                    continue_1416d9860:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    a1->f0x288_32 = 0x3f800000;
                    v2 = 0x3f800000;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    }
    a1->f0x28c_32 = v2;
    sub_144ecf9b0(); return;
}

uint64_t sub_1416d9920(struct class_1466cbc60 *a1, struct s_1416d9920_1 *a2, uint128_t a3)
{
    void *v1, *v19, *v28;
    struct class_14655f2f0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    uint8_t local_98[64];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (__builtin_expect(!!((a1->f0x409_8 & 4) != 0), 0)) {
        v2 = (struct class_14655f2f0 *)sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 400)), local_98, 0);
        v3 = *(uint128_t *)local_98;
        v4 = *(uint32_u *)&local_98[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_98[16];
        v7 = *(uint128_t *)&local_98[32];
        v8 = v_fadd32x4(v3, v3);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        *(uint128_t *)v1 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v6);
    } else {
        sub_1416d9b70(a1, a2);
        v2 = (struct class_14655f2f0 *)sub_1410da740(a1);
        if (v2 != NULL) {
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_98 = 0x3f800000;
            *(uint32_u *)&local_98[20] = 0x3f800000;
            *(uint32_u *)&local_98[40] = 0x3f800000;
            v2 = (struct class_14655f2f0 *)sub_140e569f0(v2, 0.0, a3, local_98, 1);
            v17 = *(uint128_t *)a2;
            v18 = *(uint32_u *)local_98;
            v19 = ((char *)((void *)a2)) + 16;
            v20 = *(uint128_t *)v19;
            v21 = *(uint32_u *)&local_98[4];
            v22 = *(uint128_t *)v1;
            v23 = *(uint32_u *)&local_98[8];
            v24 = *(uint32_u *)&local_98[36];
            v25 = *(uint32_u *)&local_98[40];
            v26 = *(uint32_u *)&local_98[48];
            v27 = *(uint32_u *)&local_98[24];
            v28 = ((char *)((void *)a2)) + 48;
            v29 = v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v28);
            v30 = *(uint32_u *)&local_98[16];
            v31 = *(uint32_u *)&local_98[20];
            *(uint128_t *)a2 = v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
            v32 = *(uint32_u *)&local_98[32];
            *(uint128_t *)v19 = v_fmuladd32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v33 = *(uint32_u *)&local_98[56];
            v34 = *(uint32_u *)&local_98[52];
            *(uint128_t *)v1 = v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            *(uint128_t *)v28 = v_fmuladd32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29));
        }
    }
    return (uint64_t)v2;
}

void sub_1416d9b70(struct class_1466cbc60 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v23, v27, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64;
    void *v15, *v16, *v17, *v21, *v26, *v29;
    uint32_t v18, v20, v22, v24, v25, v28, v30, v31, v49;
    struct s_1416d9b70_32 *v19;
    struct class_14655f2f0 *v32;
    uint8_t local_98[64];

    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 400)), local_98, 1);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint32_u *)&local_98[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_98[16];
    v5 = *(uint128_t *)&local_98[32];
    v6 = v_fadd32x4(v1, v1);
    v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = ((char *)(a2)) + 16;
    *(uint128_t *)v15 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v16 = ((char *)(a2)) + 32;
    *(uint128_t *)v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v17 = ((char *)(a2)) + 48;
    *(uint128_t *)v17 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v4);
    v18 = a1->f0x254_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v20 = v19->f0x20_32;
        if (v20 != 0) {
            v21 = (void *)v19->f0x28_64;
            v22 = v20 - 1;
            v23 = (uint8_t)v18 & 0x7f;
            v24 = v18 >> 7;
            for (;;) {
                v25 = v24 & v22;
                v26 = ((char *)(v21)) + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = ((char *)(v26)) + 16;
                    v30 = (uint16_t)v28;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v29)) + (v31 << 4)) != v18) goto continue_1416d9cdc;
                        if ((v31 | (v25 << 4)) == -1) goto break_b8;
                        v32 = (struct class_14655f2f0 *)sub_1410da740(a1);
                        if (v32 == NULL) goto break_b8;
                        sub_1416d9f10(a1, a2, v32);
                        if ((a1->f0x15e_8 & 4) == 0) goto break_b8;
                        if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) goto break_b8;
                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_98 = 0x3f800000;
                        *(uint32_u *)&local_98[20] = 0x3f800000;
                        *(uint32_u *)&local_98[40] = 0x3f800000;
                        sub_140e569f0(v32, 0.0, 1.0f, local_98, 1);
                        v33 = *(uint128_t *)a2;
                        v34 = *(uint32_u *)local_98;
                        v35 = *(uint128_t *)v15;
                        v36 = *(uint32_u *)&local_98[4];
                        v37 = *(uint128_t *)v16;
                        v38 = *(uint32_u *)&local_98[8];
                        v39 = *(uint32_u *)&local_98[36];
                        v40 = *(uint32_u *)&local_98[40];
                        v41 = *(uint32_u *)&local_98[48];
                        v42 = *(uint32_u *)&local_98[24];
                        v43 = v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v17);
                        v44 = *(uint32_u *)&local_98[16];
                        v45 = *(uint32_u *)&local_98[20];
                        *(uint128_t *)a2 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                        v46 = *(uint32_u *)&local_98[32];
                        *(uint128_t *)v15 = v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                        v47 = *(uint32_u *)&local_98[56];
                        v48 = *(uint32_u *)&local_98[52];
                        *(uint128_t *)v16 = v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                        *(uint128_t *)v17 = v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v43));
                        goto break_b8;
                    continue_1416d9cdc:
                        v49 = (v30 - 1) & v30;
                        v30 = v49;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        }
    }
break_b8:
    v50 = *(uint128_t *)v16;
    v51 = *(uint128_t *)v15;
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
    v57 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
    *(uint128_t *)v16 = v56;
    v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
    v59 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v57, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
    *(uint128_t *)a2 = v64;
    *(uint128_t *)v15 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v58));
    return;
}

void sub_1416d9f10(struct class_1466cbc60 *a1, void *a2, struct class_14655f2f0 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47;
    void *v3;
    uint32_t local_134;
    uint8_t local_128[60];
    uint8_t local_e8[60];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        v1 = u128(0x3f800000, 0x0);
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 400;
        sub_144fde390(((struct s_140380920_0 *)(v3)), local_128, 1);
        v4 = *(uint128_t *)local_128;
        v5 = *(uint32_u *)&local_128[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)&local_128[16];
        v8 = *(uint128_t *)&local_128[32];
        v9 = v_fadd32x4(v4, v4);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
        v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
        v18 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v8);
        v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_1416da250(a1, ((struct s_14001b020_1 *)(&local_134)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
        sub_140824c60(((struct s_140815c80_1 *)(local_128)), a3, (uint32_t)sub_1416da220(local_134), ((void *)(__noarg)));
        v21 = *(uint32_u *)local_128;
        v22 = *(uint32_u *)&local_128[4];
        v23 = *(uint32_u *)&local_128[16];
        v24 = *(uint32_u *)&local_128[8];
        v25 = *(uint32_u *)&local_128[32];
        v26 = *(uint32_u *)&local_128[48];
        v27 = *(uint32_u *)&local_128[52];
        v28 = *(uint32_u *)&local_128[20];
        v29 = v_fmuladd32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v30 = *(uint32_u *)&local_128[24];
        v31 = *(uint32_u *)&local_128[36];
        v32 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        v33 = *(uint32_u *)&local_128[40];
        v34 = *(uint32_u *)&local_128[56];
        v35 = v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        sub_1408248e0(local_e8, a3, ((void *)(__noarg)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v36 = *(uint32_u *)local_e8;
        v37 = *(uint32_u *)&local_e8[4];
        v38 = *(uint32_u *)&local_e8[8];
        v39 = *(uint32_u *)&local_e8[56];
        v40 = *(uint32_u *)&local_e8[16];
        v41 = *(uint32_u *)&local_e8[20];
        v42 = *(uint32_u *)&local_e8[32];
        v43 = *(uint32_u *)&local_e8[24];
        v44 = *(uint32_u *)&local_e8[36];
        *(uint128_t *)a2 = v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29)));
        v45 = *(uint32_u *)&local_e8[40];
        v46 = *(uint32_u *)&local_e8[48];
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v29)));
        v47 = *(uint32_u *)&local_e8[52];
        v1 = v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v29)));
        v2 = v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v7)))))));
    }
    *(uint128_t *)(((char *)(a2)) + 32) = v1;
    *(uint128_t *)(((char *)(a2)) + 48) = v2;
    return;
}

int32_t sub_1416da220(uint32_t a1)
{
    uint32_t v1;

    if (((uint8_t)a1 & 0x10) != 0) {
        v1 = 2;
    } else {
        if (__builtin_expect(!!((a1 >> 23) & 1), 0)) {
            return 3;
        }
        v1 = (a1 >> 16) & 1;
    }
    return v1;
}

void sub_1416da250(struct s_1416da250_0 *a1, struct s_1416da250_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 4), 0)) {
        a2->f0x0_64 = a1->f0x1ec_64;
        a2->f0x8_32 = a1->f0x1f4_32;
        return;
    }
    a2->f0x8_32 = a1->f0x1e8_32;
    a2->f0x0_64 = a1->f0x1e0_64;
    return;
}

int32_t sub_1416da280(struct class_1466cbc60 *a1)
{
    struct s_1416da280_33 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1416da280_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (v1->f0x16f0_32 != 0xabc9ce74) {
            *(uint64_u *)&local_48[8] = 2;
            *(uint64_u *)local_48 = 0x3f000000bf800000;
            v2 = (uint8_t)sub_1406d3bd0(v1->f0x18_32, 1) != 0 ? (uint32_t)0x43fb099e : 0x9072a713;
            sub_140e232d0(v1, v2, 0, 0.25f, 0, 0, ((uint64_t)(local_48)));
        }
        if ((uint64_t)v1 != 0x14aaf2b08) {
            v1->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v1->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14aaf3f98)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_48, 0, 0);
        v3 = *(uint64_u *)&g_14aaf3f98;
        local_38 = *(uint64_u *)&g_14aaf3fa0;
        local_28 = v3;
        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), &local_28, &local_38);
    }
    sub_1416daae0(a1);
    return sub_1416da3c0(a1);
}

int32_t sub_1416da3c0(struct s_1416da3c0_0 *a1)
{
    struct s_1416da3c0_32 *v1;
    struct s_1416da3c0_35 *v2;
    uint32_t v3, v7, v8, v12, v13, v15, v19, v22, v23, v24, v25, v30, v31, v32, v35, v40, v55, v57;
    int16_t v4;
    struct s_1416da3c0_36 *v5;
    struct s_1416da3c0_37 *v6, *v49;
    uint8_t v9, v46;
    uint64_t v10, v11, v14, v17, v29, v36, v41, v43, v44, v50, v51, v52, v53, v54;
    struct s_1416da3c0_38 *v16;
    bool v18;
    uint32_t v20;
    struct s_1416da3c0_39 *v21;
    struct s_1416da3c0_40 *v26;
    int64_t v27, v28;
    struct s_1416da3c0_41 *v33, *v37;
    struct s_140f204e0_0 *v34;
    struct s_1416da3c0_42 *v38;
    v256_t v39;
    void *v42;
    struct s_1416da3c0_43 *v45;
    uint128_t v47;
    struct s_144ffb1c0_3 *v48;
    struct s_144e4e3b0_3 *v56;
    uint8_t local_1ac[12];
    uint8_t local_1a0[88];
    uint8_t local_148[32];
    uint8_t local_128[12];
    uint8_t local_118[15];
    uint8_t local_109[89];
    uint8_t local_b0[24];
    uint8_t local_98[48];
    uint8_t local_68[31];

    v1 = (struct s_1416da3c0_32 *)a1->f0x10_64;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_1402104d0(((struct class_146657060 *)(a1->f0x178_64)), v1, ((void *)(&g_1466cbc50)), 0);
    sub_144a52c00(a1);
    sub_1419ca9d0(a1, ((struct class_14633ab50 *)(a1->f0x178_64)));
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1640))), 269) == 0) {
        return 1;
    }
    v2 = (struct s_1416da3c0_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x62c0_8 = v2->f0x62c0_8 | 6;
    }
    sub_1416da250(a1, ((struct s_14001b020_1 *)(local_1ac)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
    v3 = (*(uint32_u *)&local_1ac[4] & 0xffffb7f7) | ((uint32_t)(a1->f0x409_8 >> 7) << 16);
    *(uint32_u *)&local_1ac[4] = v3 | 0x4800;
    v4 = a1->f0x15e_16;
    if (((uint16_t)v4 >> 14) & 1) {
        *(uint32_u *)&local_1ac[4] = v3 | 0xc800;
    }
    if (v4 <= -1) {
        *(uint8_t *)&local_1ac[10] = *(uint8_t *)&local_1ac[10] | 1;
    }
    v5 = (struct s_1416da3c0_36 *)sub_1410da740(a1);
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_1416da3c0_37 *)v5->f0x40_64;
    *(uint64_u *)&local_1a0[32] = 0xbf800000bf800000;
    *(ptr_u *)local_1a0 = v6;
    *(uint64_u *)&local_1a0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_1a0[48] = 0xe2d112fd;
    v7 = v6->f0x1c_32;
    *(uint64_u *)&local_1a0[24] = 0;
    *(uint64_u *)&local_1a0[8] = 0xffffffff;
    *(uint64_u *)&local_1a0[16] = 0xffffffffffffffff;
    v8 = v7 & 0x7fffffff;
    if (v8 == 0) {
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint32_u *)&local_1a0[16] = 0;
        *(uint32_u *)&local_1a0[20] = 0;
        v9 = 0;
    } else {
        *(uint64_u *)&local_1a0[80] = v8;
        *(ptr_u *)&local_1a0[56] = v1;
        *(ptr_u *)&local_1a0[64] = v5;
        *(ptr_u *)&local_1a0[72] = a1;
        v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = (int32_t)(v11 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f);
            if (__builtin_expect(!!((v15 & v12) == 0), 1)) {
                v16 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_1a0));
                v17 = v16->f0x20_64;
                v18 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_1a0)), ((struct s_1400525e0_35 *)((v17 != 1 ? v17 + (uint64_t)v16 + 32 : 0) + v14))) != 0;
                if (v18) {
                    v19 = v15;
                } else {
                    v19 = 0;
                }
                v12 = v12 | v15;
                v13 = v13 | v19;
                if (v18) break;
            } else if ((v15 & v13) != 0) break;
            v14 = v14 + 80;
            if (v10 == v14) {
                v11 = *(uint64_u *)&local_1a0[80];
                break;
            }
            v11 = v11 + 1;
        }
        v20 = *(uint32_u *)&local_1a0[20];
        *(uint32_u *)&local_1a0[8] = v11;
        *(uint32_u *)&local_1a0[24] = v12;
        *(uint32_u *)&local_1a0[28] = v13;
        *(uint32_u *)&local_1a0[16] = v11;
        if (v20 < 0) {
            v21 = ((struct s_140057c80_38 *)(*(ptr_u *)local_1a0));
            a1 = ((struct class_1466cbc60 *)(*(ptr_u *)&local_1a0[72]));
            v5 = ((struct s_1416da3c0_36 *)(*(ptr_u *)&local_1a0[64]));
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a0[56]));
            v22 = v21->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v11 >= v22) {
                *(uint32_u *)&local_1a0[20] = 0;
                v9 = 0;
            } else {
                *(uint32_u *)&local_1a0[20] = 1;
                if ((uint32_t)(v11 + 1) >= v22) {
                    v9 = 32;
                } else {
                    v23 = v22 - 1;
                    do {
                        v24 = *(uint32_u *)&local_1a0[24];
                        v25 = (uint32_t)v11 > 30 ? 0 : (uint32_t)2 << ((uint8_t)v11 & 0x1f);
                        if ((v24 & v25) == 0) {
                            *(uint32_u *)&local_1a0[24] = v24 | v25;
                            v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_1a0));
                            v27 = (int32_t)(v11 + *(uint32_u *)&local_1a0[12] + 1);
                            v28 = v27 / v22;
                            if ((int32_t)v28 != v28) __trap("de");
                            v29 = v26->f0x20_64;
                            if ((uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_1a0)), ((struct s_1400525e0_35 *)((uint64_t)(uint32_t)(v27 % v22) * 80 + (v29 != 1 ? v29 + (uint64_t)v26 + 32 : 0)))) == 0) goto continue_b30;
                            *(uint32_u *)&local_1a0[28] = *(uint32_u *)&local_1a0[28] | v25;
                        } else if ((*(uint32_u *)&local_1a0[28] & v25) == 0) goto continue_b30;
                        *(uint32_u *)&local_1a0[20] = *(uint32_u *)&local_1a0[20] + 1;
                    continue_b30:
                        v30 = (uint32_t)v11 + 1;
                        v11 = v30;
                    } while (v23 != v30);
                    v31 = *(uint32_u *)&local_1a0[20];
                    a1 = ((struct class_1466cbc60 *)(*(ptr_u *)&local_1a0[72]));
                    v9 = (v31 != 0) << 5;
                    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a0[56]));
                    v5 = ((struct s_1416da3c0_36 *)(*(ptr_u *)&local_1a0[64]));
                }
            }
        } else {
            v32 = v20;
            a1 = ((struct class_1466cbc60 *)(*(ptr_u *)&local_1a0[72]));
            v9 = (v32 != 0) << 5;
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a0[56]));
            v5 = ((struct s_1416da3c0_36 *)(*(ptr_u *)&local_1a0[64]));
        }
    }
    a1->f0x40a_8 = (a1->f0x40a_8 & 0xdf) | v9;
    v33 = (struct s_1416da3c0_41 *)a1->f0x160_64;
    if (v33 == NULL) {
        return 1;
    }
    v34 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v34 != NULL) {
        sub_140f204e0(v34);
        v33 = (struct s_1416da3c0_41 *)a1->f0x160_64;
    }
    *(uint32_u *)local_1ac = *(uint32_u *)local_1ac | 0x8004;
    v35 = *(uint32_u *)&local_1ac[8];
    v36 = *(uint64_u *)local_1ac;
    *(uint32_u *)&local_b0[8] = 0;
    *(ptr_u *)local_b0 = (void *)&g_1466e1700;
    *(ptr_u *)&local_b0[16] = v5;
    *(uint32_u *)&local_128[8] = v35;
    *(uint64_u *)local_128 = v36;
    ((struct s_140c7d270_0 * (*)(FD_ANYARGS))sub_140c7d270)(local_148, local_b0, local_128, (uint8_t)v35);
    sub_140c7cc80(v33, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1403823f0_1 *)(((char *)((void *)a1)) + 400)), ((struct s_140c7cc90_3 *)(local_148)), 1);
    v37 = (struct s_1416da3c0_41 *)a1->f0x160_64;
    v38 = (struct s_1416da3c0_42 *)v37->f0x780_64;
    if (v38 != NULL) {
        v38->f0x40_32 = 0x3eb33333;
        VCALL(v38, 20)(v38);
        v37 = (struct s_1416da3c0_41 *)a1->f0x160_64;
    }
    if (a1->f0x250_8 == 1) {
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_98)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 512)));
        v39 = *(v256_u *)&local_98[16];
        *(v256_u *)(((char *)((void *)v37)) + 1616) = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)v37)) + 1632) = v39;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v37)) + 1664)), ((struct s_142b7ddb0_1 *)(local_68)));
        v40 = *(uint32_u *)&local_68[27];
        v37->f0x698_32 = *(uint32_u *)&local_68[24];
        v37->f0x69b_32 = v40;
        v37->f0x804_8 = v37->f0x804_8 | 8;
        v37 = (struct s_1416da3c0_41 *)a1->f0x160_64;
    }
    v41 = a1->f0x3c8_64;
    if (v41 != 0) {
        ((fn_t)v41)((uint64_t)local_109 & 0xfffffffffffffff0, ((char *)((void *)a1)) + 880);
    }
    v42 = ((char *)((void *)v37)) + 1696;
    *(uint64_u *)&local_109[65] = a1->f0x3c0_64;
    *(uint64_u *)&local_109[73] = v41;
    v43 = a1->f0x3d0_64;
    *(uint64_u *)&local_109[81] = v43;
    if ((void *)v42 != local_118) {
        v44 = v37->f0x700_64;
        if (__builtin_expect(!!(v44 != 0), 0)) {
            ((fn_t)v44)(v42, local_118);
            v41 = *(uint64_u *)&local_109[73];
        }
        if (v41 != 0) {
            ((fn_t)v41)(v42, (uint64_t)local_109 & 0xfffffffffffffff0);
        }
        v37->f0x6f0_64 = *(uint64_u *)&local_109[65];
        v37->f0x6f8_64 = v41;
        v43 = *(uint64_u *)&local_109[81];
        v37->f0x700_64 = v43;
    }
    if (v43 != 0) {
        ((fn_t)v43)((uint64_t)local_109 & 0xfffffffffffffff0);
    }
    sub_141a90d70(((struct s_14008e810_0 *)(a1->f0x160_64)), 1);
    sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x160_64)), 0.0);
    sub_140c7d290(((struct s_14008e810_0 *)(a1->f0x160_64)), ((struct class_146657060 *)(a1->f0x178_64)));
    sub_142138a20(a1);
    v45 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x178_64 + 80)));
    if (v45 != NULL) {
        if ((v45->f0x22c_8 & 1) != 0) {
            v46 = a1->f0x40a_8;
            if ((v46 & 2) == 0) {
                v47 = 0;
            } else {
                v47 = 0x3e4ccccd;
            }
            sub_1408163c0(((struct s_14008e810_0 *)(a1->f0x160_64)), (uint8_t)((v46 & 1) != 0 ? (uint32_t)((uint8_t)~v46 >> 1) : (uint32_t)v46) & 1, v47);
            if ((a1->f0x409_8 & 1) == 0) {
                sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x178_64 + 80))), 0xd2d4033c, 0.0);
                sub_1402f0750(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x178_64 + 80))), 0x7ce38450);
                v48 = (struct s_144ffb1c0_3 *)a1->f0x290_64;
                if (v48 != NULL) {
                    v49 = (struct s_1416da3c0_37 *)v5->f0x40_64;
                    v50 = (uint64_t)v49->f0x1c_32 & 0x7fffffff;
                    if (v50 != 0) {
                        v51 = v49->f0x20_64;
                        v52 = v51 == 1 ? 0 : v51 + (uint64_t)v49 + 32;
                        v53 = (v50 << 4) + (v50 << 6);
                        v54 = 0;
                        while (*(uint32_u *)(v52 + v54 + 64) != 0xe0c02e41) {
                            v54 = v54 + 80;
                            if (v53 == v54) goto L_b61;
                        }
                        sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x178_64 + 80))), 0x5d212065, v48);
                        sub_1402f0750(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x178_64 + 80))), 0xa4518b40);
                    }
                }
            L_b61:
                v55 = a1->f0x298_32;
                a1->f0x298_32 = v55 != 0 ? v55 : 0x430a5618;
                a1->f0x409_8 = a1->f0x409_8 | 1;
                v56 = (struct s_144e4e3b0_3 *)sub_1410da740(a1);
                sub_140b9df60(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x178_64 + 80))), 0x50e86bce, v56);
                sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x178_64 + 80))), 0xb1444d9c, a1->f0x3f8_32);
            }
        }
    }
    v57 = a1->f0x3fc_32;
    if (v57 == 0) {
        return 0;
    }
    sub_140073530(((struct class_14670d520 *)(local_148)), v57, a1->f0x400_32);
    if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_148)), 24) != 0) {
        return 0;
    }
    sub_1418ddad0(((struct s_140014c20_0 *)(local_148)));
    return 0;
}

void sub_1416daae0(struct class_1466cbc60 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v17, v54;
    struct s_1416daae0_32 *v2;
    void *v4, *v9, *v12, *v19, *v23;
    uint128_t v6, v10, v25, v26, v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v51, v52, v53;
    uint64_t v16, v50;
    uint8_t v18;
    struct class_14655f2f0 *v20;
    struct class_14655f2f0 *v21;
    struct s_1416daae0_33 *v22;
    struct s_1416db100_0 *v24;
    float v33, v47, v48;
    uint16_t v34, v49;
    int8_t v35;
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a1->f0x254_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_1416dab97;
                v15 = (v8 << 4) | v14;
                v16 = v15 != -1 ? ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16 : 0;
                if (v15 == -1) {
                    return;
                }
                if ((a1->f0x40a_8 & 0x10) != 0) {
                    v17 = a1->f0x258_32;
                    if ((v17 == 0) ^ (a1->f0x25c_32 == 0)) {
                        v18 = v17 != 0;
                        a1->f0x409_8 = (a1->f0x409_8 & 0xfd) | (v18 << 1);
                        return;
                    }
                }
                v19 = (void *)(v16 + 4);
                v20 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)a1)) + 600);
                v21 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)a1)) + 604);
                if (__builtin_expect(!!(v20 == NULL || v21 == NULL), 0)) {
                    return;
                }
                v22 = (struct s_1416daae0_33 *)a1->f0x10_64;
                v23 = (void *)sub_144fa1020(v22->f0x9c_32);
                sub_145225c60(v23, local_158, 4);
                sub_145225c60(v23, local_148, 5);
                *(uint32_u *)&local_158[8] = 0;
                *(uint32_u *)&local_148[8] = 0;
                v24 = (struct s_1416db100_0 *)class_1462e6510__vf22((struct class_1462e6510 *)v22);
                sub_1416db100(v24, v20, __noarg, 0x3ec3bb37, ((uint64_t)(local_1d8)));
                sub_1416d9f10(a1, local_d8, v20);
                v25 = *(uint32_u *)&local_1d8[48];
                v26 = *(uint32_u *)&local_1d8[52];
                v27 = *(uint32_u *)&local_1d8[56];
                *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])));
                *(uint32_u *)&local_1d8[56] = 0;
                sub_1416db100(v24, v20, __noarg, 0xafce3373, ((uint64_t)(local_198)));
                sub_1416d9f10(a1, local_d8, v20);
                v28 = *(uint32_u *)&local_198[48];
                v29 = *(uint32_u *)&local_198[52];
                v30 = *(uint32_u *)&local_198[56];
                v31 = *(uint128_t *)local_148;
                *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])));
                *(uint32_u *)&local_198[56] = 0;
                v32 = *(uint128_t *)&local_1d8[48];
                local_f8 = *(uint128_t *)&local_198[48];
                local_e8 = v31;
                local_108 = v32;
                if ((uint8_t)sub_1416db020(&local_e8, &local_f8, &local_108) == 0) {
                    v33 = 0.0f;
                } else {
                    v33 = 100.0f;
                }
                v34 = a1->f0x15e_16;
                if (__builtin_expect(!!(((uint8_t)v34 & 0xc0) != 0), 0)) {
                    if (((uint8_t)v34 & 8) != 0) {
                        v35 = v34;
                    } else {
                        if ((uint8_t)sub_144a51700(a1) == 0) goto L_b16;
                        v35 = a1->f0x15e_16;
                    }
                    if (v35 <= -1) {
                        v33 = v33 + 50.0f;
                    }
                }
            L_b16:
                v36 = v_fsub32x4(v32, v31);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                sub_1416db100(v24, v21, __noarg, 0x3ec3bb37, ((uint64_t)(local_1d8)));
                sub_1416d9f10(a1, local_d8, v21);
                v39 = *(uint32_u *)&local_1d8[48];
                v40 = *(uint32_u *)&local_1d8[52];
                v41 = *(uint32_u *)&local_1d8[56];
                *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])));
                *(uint32_u *)&local_1d8[56] = 0;
                sub_1416db100(v24, v21, __noarg, 0xafce3373, ((uint64_t)(local_198)));
                sub_1416d9f10(a1, local_d8, v21);
                v42 = *(uint32_u *)&local_198[48];
                v43 = *(uint32_u *)&local_198[52];
                v44 = *(uint32_u *)&local_198[56];
                v45 = *(uint128_t *)local_158;
                *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])));
                v46 = *(uint128_t *)&local_198[48];
                *(uint32_u *)&local_198[56] = 0;
                local_128 = *(uint128_t *)&local_1d8[48];
                local_118 = v45;
                local_138 = v46;
                if ((uint8_t)sub_1416db020(&local_118, &local_128, &local_138) == 0) {
                    v47 = 0.0f;
                } else {
                    v47 = 100.0f;
                }
                v48 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), -5.0f, v33);
                v49 = a1->f0x15e_16;
                if (__builtin_expect(!!(((uint8_t)v49 & 0xc0) == 0), 1)) {
                    v50 = v49;
                    v51 = v_fsub32x4(v46, v45);
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v18 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), -5.0f, v47) >= v48;
                    a1->f0x409_8 = (a1->f0x409_8 & 0xfd) | (v18 << 1);
                    return;
                }
                if (((uint8_t)v49 & 8) != 0) {
                    v50 = v49;
                } else {
                    v50 = sub_144a51700(a1);
                    if ((uint8_t)v50 == 0) {
                        v51 = v_fsub32x4(v46, v45);
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v18 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), -5.0f, v47) >= v48;
                        a1->f0x409_8 = (a1->f0x409_8 & 0xfd) | (v18 << 1);
                        return;
                    }
                    v50 = a1->f0x15e_16;
                }
                if (((uint8_t)v50 & 0x40) != 0) {
                    v47 = v47 + 50.0f;
                }
                v51 = v_fsub32x4(v46, v45);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v18 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), -5.0f, v47) >= v48;
                a1->f0x409_8 = (a1->f0x409_8 & 0xfd) | (v18 << 1);
                return;
            continue_1416dab97:
                v54 = (v13 - 1) & v13;
                v13 = v54;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_1416db020(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (0.95f >= as_f32((uint32_t)v10)) {
        v11 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), v10, v_fneg32x4(v1)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.030624999f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}
