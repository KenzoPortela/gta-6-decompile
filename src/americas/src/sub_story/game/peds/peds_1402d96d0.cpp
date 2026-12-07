#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14203cc50.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_14364c730.h"
#include "americas/src/sub_story/game/camera/camera_14383a450.h"
#include "americas/src/sub_story/game/camera/camera_14383b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ed60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/frontend/frontend_145430dc0.h"

uint64_t sub_1402d96d0(struct class_14647d050 *a1, struct s_1402d96d0_1 *a2, struct s_1402d96d0_2 *a3)
{
    uint32_t v1;
    struct s_1402d96d0_33 *v2, *v4, *v5;
    void *v3, *v7, *v10, *v11;
    uint16_t v6;
    uint64_t v8, v9;

    sub_1402d97f0(((struct s_14004dc20_0 *)(a2->f0x20_64)));
    ((struct class_14647d050 *)(a1))->vf3(a2, a3);
    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0))) + 156);
    v2 = (struct s_1402d96d0_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1402d96d0_33 *)a1->f0x40_64;
    if (v2 == NULL || v2->f0x40_64 == 0) {
        return (uint64_t)v2;
    }
    sub_1402d9a30(a2);
    v3 = *(ptr_u *)(a1->f0x40_64 + 64);
    v2 = (struct s_1402d96d0_33 *)VCALL(v3, 1)(v3, ((char *)((void *)a3)) + 528, a2, 0);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1402d96d0_33 *)a1->f0x40_64;
    a3->f0x268_32 = v4->f0x8_32;
    a3->f0x260_64 = v4->f0x0_64;
    v5 = (struct s_1402d96d0_33 *)a1->f0x40_64;
    v6 = v5->f0x18_16;
    if (v6 == 0) {
        return sub_1402d9c30(a3, a2);
    }
    v7 = (void *)v5->f0x10_64;
    v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, a2->f0x20_64)   != 0) {
            a3->f0x260_32 = a3->f0x260_32 | *(uint32_u *)(((char *)(v10)) + 8);
            a3->f0x264_32 = a3->f0x264_32 | *(uint32_u *)(((char *)(v10)) + 12);
            a3->f0x268_32 = a3->f0x268_32 | *(uint32_u *)(((char *)(v10)) + 16);
        }
    continue_b10:
        v9 = v9 + 24;
    } while (v8 != v9);
    return sub_1402d9c30(a3, a2);
}

void sub_1402d97f0(struct s_14004dc20_0 *a1)
{
    struct s_1402d97f0_32 *v1;
    struct s_1402d97f0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1402d97f0_32 *)sub_144e6ea00(a1, 0);
    v2 = (struct s_1402d97f0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x540_32 == 2 && v2->f0x544_32 != 2) {
            v3 = (uint32_t)sub_141557480(v1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v2->f0x4e0_32 != 0xe22e0892)) - 1;
            sub_1402d99f0(v1->f0x9c_32, v3 < 3 ? v3 : 6); return;
        }
    }
    return;
}

uint64_t class_14647d050::vf3(void *a2, void *a3)
{
    void *v1, *v3, *v6;
    uint16_t v2;
    uint64_t v4, v5;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = (void *)this->vt->vf9(this, a2, this->f0x28_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_70 = a3;
    *(ptr_u *)&local_70[8] = &local_74;
    local_74 = 0;
    *(ptr_u *)&local_70[16] = a2;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_14203cc50;
    *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    VCALL(v1, 15)(v1, local_58, sub_141b7b630);
    v2 = this->f0x38_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x30_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 1)(v6, a2, a3, 0);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(ptr_u *)local_70 = a2;
    *(ptr_u *)&local_70[8] = a3;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_14364c730;
    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v1 = (void *)VCALL(v1, 15)(v1, local_58, sub_1408d04c0);
    return (uint64_t)v1;
}

uint64_t class_146483970::vf1(uint64_t a2, struct s_1402d9960_2 *a3)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct class_146600350 *v6;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 4;
    for (;;) {
        v4 = ((char *)(v2)) + 8;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b5;
        v6 = ((struct class_146600350 *)(*(ptr_u *)v2));
        if (v6 == NULL) break;
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v6, ((struct s_1400704c0_1 *)(a3->f0x20_64))) != 0), 1)) {
            v5 = *(ptr_u *)v4;
            break;
        }
    continue_b5:
        if (v3 == 16) {
            return 0;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    return VCALL(v5, 1)(v5, a2, a3);
}

uint64_t sub_1402d99f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1404b8950_0 *v2;
    uint32_t local_c;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
        local_c = a2;
        v1 = sub_1404b8950(v2, 0x367c5ef07, &local_c, 0x8000);
    }
    return v1;
}

void sub_1402d9a30(struct s_1402d9a30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v7, v8;
    struct s_1402d9a30_34 *v3;
    void *v4, *v5, *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a1->f0x20_64)), 0))) + 156);
    v2 = sub_144dd7540(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1402d9a30_34 *)sub_144f96a30(*(uint64_u *)(a1->f0x20_64 + 136));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(v256_u *)(v2 + 1792) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 1776) = v256(0, 0, 0, 0);
    } else {
        v4 = (void *)v3->f0x10_64;
        v5 = (void *)(v2 + 1792);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v6 = (void *)(v2 + 1776);
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        if (v4 == NULL) {
            return;
        }
        v7 = ((uint64_t)(sub_1402d9b50(v4)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            *(uint128_t *)v6 = *(uint128_t *)(v7 + 16);
        }
        v8 = ((uint64_t)(sub_1402d9bc0(v4)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            *(uint128_t *)v5 = *(uint128_t *)(v8 + 16);
            *(uint128_t *)(v2 + 1808) = *(uint128_t *)(v8 + 32);
        } else {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_14430ecd0;
            *(uint64_u *)local_48 = v2 + 1232;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[8] = a1;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            VCALL(v4, 15)(v4, local_38, sub_1408d04c0);
        }
    }
    return;
}

void *sub_1402d9b50(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_14383b8e0;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0xb4a5310d)   != 0 ? v1 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_1402d9bc0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_14430ed60;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x53d05f69)   != 0 ? v1 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t sub_1402d9c30(struct s_1402d9c30_0 *a1, struct s_1402d9c30_1 *a2)
{
    struct s_1402d9c30_32 *v1;
    uint32_t v2, v3, v11;
    void *v4, *v9;
    struct s_1402d9c30_33 *v5;
    struct s_1402d9c30_34 *v6;
    uint64_t v7;
    struct class_146600350 *v8;
    uint8_t v10;
    uint128_t v12;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = (struct s_1402d9c30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if ((a1->f0x263_8 & 0x10) != 0) {
        if ((uint8_t)sub_145430dc0(v1->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 500) != 0) {
            a1->f0x263_8 = a1->f0x263_8 & 0xef;
        }
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140aa9ed0(v2) == 0) {
        v3 = v2;
    } else {
        a1->f0x260_8 = a1->f0x260_8 | 0x40;
        v3 = v1->f0x9c_32;
    }
    v4 = (void *)a2->f0x40_64;
    v5 = (struct s_1402d9c30_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return (uint64_t)v5;
    }
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_14383a450;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v6 = (struct s_1402d9c30_34 *)VCALL(v4, 22)(v4, local_48, sub_140004380);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return (uint64_t)v6;
    }
    v7 = VCALL(v6, 1)(v6, 0xefd9c7fb);
    if (v5 == NULL || (uint8_t)v7 == 0) {
        return v7;
    }
    v8 = (struct class_146600350 *)v6->f0x8_64;
    if (v8 == NULL) {
        if ((v5->f0x563_8 & 1) != 0) {
            v9 = (void *)v5->f0x578_64;
            if (v9 == NULL) {
                v10 = 0;
            } else if (*(uint8_t *)(((char *)(v9)) + 48) != 2) {
                v10 = 0;
            } else if ((uint8_t)(*(uint8_t *)(((char *)(v9)) + 250) - 9) > 2) {
                v10 = 0;
            } else {
                v10 = v5->f0x55f_8 & 1;
            }
            if (v10 == 0) {
                v11 = v5->f0x568_32 & 0x1000000;
                if (v11 == 0) {
                    return v11;
                }
            }
        } else if ((int32_t)v5->f0x568_32 >= 0 && (v5->f0x55e_8 & 0x20) == 0 && (v5->f0x572_8 & 2) == 0) {
            return v7;
        }
    } else {
        v5 = (struct s_1402d9c30_33 *)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(a2->f0x20_64)));
        if ((uint8_t)(uint64_t)v5 == 0) {
            return (uint64_t)v5;
        }
    }
    a1->f0x268_32 = a1->f0x268_32 | 0x4010;
    v12 = a1->f0x260_64;
    a1->f0x260_64 = v_shuffle32x4(v12 | 0x60000000, v12 & u128(0xffaf7fffffaf7fff, 0xffaf7fffffaf7fff), 0, 5, 2, 3);
    a1->f0x26c_32 = 0x3e99999a;
    return 0x60000000;
}
