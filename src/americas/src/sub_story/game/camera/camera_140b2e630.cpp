#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60ce0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_14236d1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_145207f50.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/peds/peds_145478bf0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd90.h"
#include "americas/src/sub_story/game/task/ai_145728fe0.h"

void sub_140b2e630(struct s_140b2e630_0 *a1)
{
    uint64_t v1, v3, v5, v10;
    int32_t v2;
    void *v4;
    struct s_140b2e630_32 *v6;
    uint32_t v7, v8;
    struct s_140b30200_0 *v9;

    v1 = sub_144dc06c0(a1->f0x2c3c_32);
    if (__builtin_expect(!!(*(float_u *)&g_147ed60ec > (float)(int64_t)(uint64_t)(uint32_t)v1 * 0.001f), 1)) {
        return;
    }
    v2 = a1->f0x2c_32;
    if (v2 < 1) {
        a1->f0x2c3c_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = (void *)a1->f0x30_64;
        v5 = (uint64_t)v4 + (v3 << 3) - 8;
        v6 = ((struct s_140b2e630_32 *)(*(ptr_u *)v5));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = a1->f0x2c_32;
            if (v3 == v7) {
                v8 = v7;
            } else {
                *(uint64_u *)v5 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v7 - 1) << 3));
                v8 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v8 - 1;
        } else {
            v9 = (struct s_140b30200_0 *)sub_141637000(v6->f0x10_32);
            if (v9 == NULL) goto continue_b8;
            v10 = sub_140b2e750(a1->f0x2a78_32);
            if ((uint8_t)sub_140b30200(v9, (uint8_t)v10) != 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 60))(a1, v9, v6)   != 0), 0)) {
                    sub_142f40990(v9);
                    goto continue_b8;
                }
            }
            if ((uint8_t)sub_140b2e730(v6->f0x1c_32) == 0 && v6->f0x2c_8 == 0) {
                sub_142f40a60(((struct s_1402e7620_37 *)(v6)));
            }
        }
    continue_b8:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    a1->f0x2c3c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_140b2e730(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)7931 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 13)) & 1);
}

int8_t sub_140b2e750(uint32_t a1)
{
    struct s_140b2e750_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_140b2e750_32 *)sub_140b2fcd0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xfa_8;
        v3 = (v2 == 1) | ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) - 5) < 2);
    } else {
        v3 = 0;
    }
    return v3;
}

void class_146399310::vf25()
{
    void *v1, *v4, *v6, *v15;
    uint128_t v2;
    int32_t v3;
    uint64_t v5, v8, v9, v11, v12, v16, v17;
    uint16_t v7;
    struct s_140b2e780_32 *v10;
    struct s_140b2e780_33 *v13;
    uint8_t v14;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[120];

    v1 = (void *)this->f0x2ab8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_149e44918;
    local_c8 = 0;
    v3 = (uint32_t)sub_145478bf0(this, &local_c8, 0.0f, v2, ((uint64_t)(local_b8)));
    if (v3 <= 0) {
        return;
    }
    v4 = ((char *)(v1)) + 16;
    *(uint64_u *)&local_108[56] = (uint32_t)v3;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + (v5 << 4);
        v7 = *(uint16_u *)(((char *)(v6)) + 8);
        v8 = this->vt->vf30__purecall(this, (uint32_t)v5);
        if (v7 == 0) goto continue_b13;
        if ((uint8_t)v8 == 0) goto continue_b13;
        *(uint64_u *)&local_108[48] = 0;
        v9 = (uint64_t)((uint32_t)v7 << 4) * 5;
        do {
            v10 = ((struct s_1406cd2d0_32 *)(*(ptr_u *)(local_108 + (*(uint64_u *)&local_108[48] << 3) + 80)));
            v11 = 0;
            do {
                v12 = *(uint64_u *)v6 + v11;
                v13 = (struct s_140b2e780_33 *)sub_14034fa40(((void *)(v10->f0x2ab8_64)), (uint32_t)v5, *(uint32_u *)(v12 + 40));
                if (v13 == NULL) goto continue_b11;
                v14 = v13->f0x39_8;
                v15 = (void *)(v12 + 58);
                *(uint8_t *)v15 = *(uint8_t *)v15 + v14;
                if (v14 != 0) {
                    v16 = (uint64_t)this + v5 + 0x2c70;
                    *(uint8_t *)v16 = *(uint8_t *)v16 + v14;
                }
            continue_b11:
                v11 = v11 + 80;
            } while (v9 != v11);
            v17 = *(uint64_u *)&local_108[48] + 1;
            *(uint64_u *)&local_108[48] = v17;
        } while (v17 != *(uint64_u *)&local_108[56]);
    continue_b13:
        v5 = v5 + 1;
    } while (v5 != 14);
    return;
}

void sub_140b2e8a0(struct s_140b2e8a0_0 *a1)
{
    struct s_140b2e8a0_32 *v1;
    struct s_140b2e8a0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_140b2e8a0_32 *)a1->f0x2ab8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b2e8a0_33 *)a1->f0x2aa0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140b2e8a0_33 *)sub_140b37e40();
        if (v2 == NULL) {
            a1->f0x2aa0_64 = 0;
            return;
        }
        ((struct class_146398cd8 *)((struct class_146398cd8 *)v2))->ctor(a1);
        a1->f0x2aa0_64 = (uint64_t)v2;
    }
    v3 = (v2->f0x4010_32 & 0xffffffef) + ((uint64_t)(v1->f0x110_32 & 8) << 1);
    v2->f0x4010_32 = v3;
    v4 = (v3 & 0xffffffdf) + ((uint64_t)(v1->f0x110_32 & 4) << 3);
    v2->f0x4010_32 = v4;
    v5 = ((v1->f0x110_32 & 0x20) << 4) | (v4 & 0xfffffdff);
    v2->f0x4010_32 = v5;
    v6 = ((v1->f0x110_32 << 7) & 0x4000) | (v5 & 0xffffbfff);
    v2->f0x4010_32 = v6;
    v7 = (v6 & 0xfffffffb) + ((uint64_t)((v1->f0x110_32 >> 4) & 1) << 2);
    v2->f0x4010_32 = v7;
    v8 = ((v1->f0x110_32 & 0x40) << 4) | (v7 & 0xfffffbff);
    v2->f0x4010_32 = v8;
    v9 = ((v1->f0x110_32 << 7) & 0x8000) | (v8 & 0xffff7fff);
    v10 = ((v1->f0x110_32 << 7) & 0x10000) | (v9 & 0xfffeffff);
    v2->f0x4010_32 = v9;
    v2->f0x4010_32 = v10;
    v11 = ((v1->f0x110_32 & 1) << 21) | (v10 & 0xffdfffff);
    v2->f0x4010_32 = ((v1->f0x110_32 << 11) & 0x400000) | (v11 & 0xffbfffff);
    v2->f0x4010_32 = v11;
    return;
}

void sub_140b2ea10(struct s_140b2ea10_0 *a1)
{
    struct s_140b308f0_0 *v1;

    v1 = (struct s_140b308f0_0 *)a1->f0x2ab8_64;
    if (v1 != NULL) {
        sub_140b308f0(v1);
    }
    if (__builtin_expect(!!(a1->f0x2c70_8 != 0), 0)) {
        a1->f0x2c70_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c71_8 != 0), 0)) {
        a1->f0x2c71_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c72_8 != 0), 0)) {
        a1->f0x2c72_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c73_8 != 0), 0)) {
        a1->f0x2c73_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c74_8 != 0), 0)) {
        a1->f0x2c74_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c75_8 != 0), 0)) {
        a1->f0x2c75_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c76_8 != 0), 0)) {
        a1->f0x2c76_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c77_8 != 0), 0)) {
        a1->f0x2c77_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c78_8 != 0), 0)) {
        a1->f0x2c78_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c79_8 != 0), 0)) {
        a1->f0x2c79_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7a_8 != 0), 0)) {
        a1->f0x2c7a_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7b_8 != 0), 0)) {
        a1->f0x2c7b_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7c_8 != 0), 0)) {
        a1->f0x2c7c_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c7d_8 != 0), 0)) {
        a1->f0x2c7d_8 = 0;
    }
    return;
}

void sub_140b2eb90(struct s_140b2eb90_0 *a1)
{
    uint16_t v1, v4;
    int32_t v2, v6, v8, v9, v14, v15, v16, v17, v22;
    uint64_t v3, v10, v11, v20, v21;
    void *v5, *v18;
    struct s_140b2eb90_32 *v7;
    struct s_140b2eb90_34 *v12;
    struct s_140b2eb90_33 *v13;
    uint8_t v19;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint32_t)v1 + 1;
    do {
        v4 = a1->f0x20_16;
        v5 = (void *)a1->f0x18_64;
        v6 = v3 - 2;
        v7 = (struct s_140b2eb90_32 *)sub_1454382e0(v5, v4, v6);
        if (v7 == NULL) {
            v8 = (uint32_t)v4 - 1;
            a1->f0x20_16 = v8;
            *(uint64_u *)(((char *)(v5)) + ((uint64_t)(v6 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v5)) + ((uint64_t)(v8 & 0xffff) << 3));
        } else {
            v9 = v7->f0x58_32;
            if (v9 == 0x1ffff) {
                v10 = v4;
                v11 = v6;
                v12 = NULL;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v9 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                v16 = ~v15 & v13->f0x30_32;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v10 = v15;
                    v11 = v16;
                    v12 = NULL;
                } else {
                    v17 = v15 & 0x7fe0000;
                    if (v17 != (v9 & 0xfffe0000)) {
                        v10 = v17;
                        v11 = v16;
                        v12 = NULL;
                    } else {
                        v10 = v17;
                        v11 = v16;
                        v12 = (struct s_140b2eb90_34 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                    }
                }
            }
            v18 = *(ptr_u *)(g_14a9515b8 + ((int64_t)(int32_t)v7->f0x84_32 << 3));
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = VCALL(v18, 2)(v18, v10, v11);
                if (v12 == NULL) {
                    v19 = 0;
                } else if ((uint8_t)v20 == 0) {
                    v19 = 0;
                } else if ((uint8_t)sub_140b2f490(v12) == 0) {
                    v19 = 0;
                } else {
                    if ((uint8_t)sub_140b2ede0(v12, v7, 1) == 0) goto L_b13;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 59))(a1, v12, v7)   == 0) goto L_b13;
                    v19 = 1;
                }
            }
            if ((v7->f0xa6_8 & 0x10) != 0) {
                if (((v19 ^ 1) | (sub_144f3a220(v7->f0x58_32) == 0)) == 0) {
                    if (a1->f0x2b58_32 == 1) {
                        sub_142f40740(v12);
                        a1->f0x2c38_32 = v2;
                        goto L_b13;
                    }
                    a1->f0x2c38_32 = v2;
                }
            }
            sub_1456edd30(v7);
            goto continue_b16;
        L_b13:
            VCALL(a1, 53)(a1, v7);
            if (v12 == NULL) goto continue_b16;
            v21 = sub_144f3aef0(v12->f0x9c_32);
            if (v21 != 0) {
                sub_145478af0(((void *)(v21 + 16)), 21, v2);
            }
        }
    continue_b16:
        v22 = (uint32_t)v3 - 1;
        v3 = v22;
    } while (v22 > 1);
    return;
}

int8_t class_1463985b0::vf2()
{
    return this->f0xf0_8;
}

void class_146399310::vf53(struct s_140b2eed0_1 *a2)
{
    sub_140b2eed0(this, a2, *(uint32_u *)&g_149e44914, *(uint32_u *)&g_149e44918);
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf53(a2); return;
}

int8_t class_1463a4340::vf2()
{
    return (*(uint8_t *)&g_149975a51 ^ 1) & this->f0xf0_8;
}

int8_t sub_140b2ede0(struct s_140b2ede0_0 *a1, struct s_140b2ede0_1 *a2, uint8_t a3)
{
    bool v1;
    uint64_t v2, v6, v11;
    void *v3;
    uint32_t v4;
    struct s_140b2ede0_32 *v5;
    uint8_t v7, v8;
    struct s_140b2ede0_33 *v9, *v10;

    v1 = a2 == NULL;
    if (!v1) {
        if ((a2->f0xa7_8 & 1) != 0) {
            return 0;
        }
        v2 = sub_145207f50(a2);
        if (v2 != 0 && *(uint8_t *)(v2 + 72) == 1 && *(uint8_t *)(v2 + 73) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((a1->f0xb4_32 & 0x3e) == 10), 0)) {
        return 0;
    }
    v3 = (void *)sub_145009180(a1->f0x9c_32);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452ec100(v3, 1) != 0), 0)) {
            return 0;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140b2ede0_32 *)sub_144edc640(v4);
    if (v5 == NULL) {
        if (a3 == 0) {
            return 1;
        }
    } else {
        v6 = sub_144edc6b0(v5->f0x1c_32, v5->f0x20_32);
        v7 = (uint32_t)v6 > *(uint32_u *)&g_147efbe60;
        v8 = v7;
        if ((v7 & a3) == 0) {
            return v8;
        }
    }
    v9 = (struct s_140b2ede0_33 *)sub_144dd7510(v4);
    if (v1) {
        v10 = v9;
        v11 = 0;
    } else {
        v10 = (struct s_140b2ede0_33 *)sub_144fcdfb0(a2->f0x88_32);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_140b2e750)(v10->f0x2a78_32,   &v10);
            v11 = (uint32_t)(uint64_t)v10;
        }
    }
    if (v9 != NULL) {
        v10 = (struct s_140b2ede0_33 *)sub_140b30200(((struct s_1400016d0_33 *)(v9)), v11);
        if ((uint8_t)(uint64_t)v10 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140b2eed0(struct class_146399310 *a1, struct s_140b2eed0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_140b2eed0_32 *v2;
    void *v5;
    int32_t v6;
    uint64_t v9;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[128];

    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_e8, local_d8);
    v6 = (uint32_t)sub_145478bf0(a1, local_d8, a3, a4, ((uint64_t)(local_c8)));
    if (__builtin_expect(!!(v6 > 0), 0)) {
        v7 = a2->f0x40_32;
        v8 = a2->f0x84_32;
        v9 = 0;
        do {
            sub_142f42740(((struct s_1406cd2d0_32 *)(*(uint64_u *)(local_118 + (v9 << 3) + 80))), v8, v7);
            v9 = v9 + 1;
        } while ((uint32_t)v6 != v9);
    }
    return;
}

int32_t class_146399310::vf59(struct s_140051d40_34 *a2, struct s_140b2efe0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_140b2f220_0 *v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   != 0 && a3->f0x104_32 != 16) {
        return 0;
    }
    v1 = sub_140b2f780(this, a2, ((struct s_140b2f780_2 *)(a3)));
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140b2f220_0 *)this->vt->vf43(this);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140b2f220(v3, a2) != 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((int32_t)this->f0xb224_32 < 3), 0)) {
        v4 = a2->f0x9c_32;
        if (__builtin_expect(!!(sub_144dd7510(v4) == 0), 0)) {
            v5 = sub_144e6ea40(v4);
            if (v5 != 0) {
                if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0xb6b85df6) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)((struct class_146398d60 *)((struct class_146398d60 *)this))->vf59(a2, ((struct s_140b2f0e0_2 *)(a3))) != 0) {
        return v2;
    }
    return sub_140b2f1a0(this, a2, ((struct s_1402af490_56 *)(a3)));
}

void *class_146399310::sub_140b2f0d0()
{
    return ((char *)((void *)this)) + 0x4a00;
}

int8_t class_146398d60::vf59(struct s_140051d40_34 *a2, struct s_140b2f0e0_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a3->f0x98_32, (uint32_t)v1);
    if ((uint32_t)v2 >= *(uint32_u *)(*(uint64_u *)&g_149e40a68 + 20)) {
        if ((uint8_t)sub_140b2f150(a3->f0x7c_32) == 0) {
            v3 = this->sub_140b2f170(a2, a3->f0x40_32, a3->f0x84_32);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140b2f150(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1) < 0x2710;
    return v1;
}

int8_t class_146398d60::sub_140b2f170(struct s_140051d40_34 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;
    uint128_t local_18;

    this->sub_140b2f2d0(a2, a3, a4, (uint64_t)(&v1));
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    return sub_140b2f400(&local_18, v1);
}

int8_t sub_140b2f1a0(struct class_146399310 *a1, void *a2, struct s_140b2f1a0_2 *a3)
{
    struct s_140b2f1a0_33 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0x2a58_64 != (uint64_t)a2), 1)) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_1451ad2b0(a1->f0x2a78_32)))))) + 48) & 4) != 0) {
        return 0;
    }
    v1 = ((struct s_140b2f1a0_33 *)(*(ptr_u *)&g_149e40a68));
    if (a1->f0xb217_8 < v1->f0x60_8) {
        return 0;
    }
    if (!(v1->f0x4c_f32 > a3->f0x8c_f32)) {
        v2 = a1->f0x2c38_32;
        if (v2 != 0) {
            v3 = v1->f0x5c_32;
            v1 = (struct s_140b2f1a0_33 *)sub_144dc06c0(v2);
            if ((uint32_t)(uint64_t)v1 < v3) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_140b2f220(struct s_140b2f220_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7, v8;
    struct s_140b2f220_32 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b58)));
    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (uint64_t)(uint32_t)v1 * 464;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 224);
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        if (__builtin_expect(!!(v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2), 1)) {
                            v8 = (rbx & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
                            return v8;
                        }
                    }
                }
            }
            v3 = v3 + 464;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
                return v8;
            }
            rbx = 0;
        }
    }
    v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b58)));
    return v8;
}

void class_146398d60::sub_140b2f2d0(struct s_140051d40_34 *a2, uint32_t a3, uint32_t a4, uint64_t x1)
{
    uint64_t v1, v3;
    struct s_140b2f2d0_32 *v2;

    v1 = *(uint64_u *)&g_149e40a68 + 24;
    v2 = (struct s_140b2f2d0_32 *)sub_14034fa40(((void *)(this->f0x2ab8_64)), a4, a3);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_140b2f340(((struct s_140150f90_33 *)(v2->f0x20_64)))));
        v1 = v3 != 0 ? v3 : v1;
    }
    sub_140b2f8c0(this, a2, ((struct s_1403ca990_0 *)(sub_140b2f350(v1, a2->f0x30_8, a2->f0x9c_32)))); return;
}

void *sub_140b2f340(struct s_140b2f340_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x70_64;
}

void *sub_140b2f350(uint64_t a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_144f666d0(a3) != 0), 0)) {
        a1 = a1 + 20;
    } else if (a2 == 3) {
        a1 = (uint8_t)sub_145478b00(a3) != 0 ? a1 + 20 : a1;
    }
    return (void *)a1;
}

int8_t sub_140b2f3a0(uint32_t a1)
{
    struct s_140b2f3a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b2f3a0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x544_32 == 3;
    }
    return v2;
}

int8_t sub_140b2f3d0(uint32_t a1)
{
    struct s_140b2f3d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b2f3d0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x544_32 == 2;
    }
    return v2;
}

int8_t sub_140b2f400(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    v1 = local_38;
    v2 = (uint128_t)as_u32(a2 * a2);
    sub_144f93c60(&local_48);
    v3 = v_fsub32x4(local_48, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_140b2f490(struct s_140b2f490_0 *a1)
{
    uint32_t v1, v8;
    struct s_140b2f490_32 *v2;
    struct s_140b2f490_36 *v3;
    struct s_140b2f490_37 *v4;
    uint64_t v5, v9;
    struct s_140b2f490_34 *v6;
    struct s_140b2f490_35 *v7;
    struct s_140b2f490_33 *v10;

    if ((a1->f0x37_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140b2f490_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xe59_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_144e72530(v1) != 0) {
            return 0;
        }
        v3 = (struct s_140b2f490_36 *)sub_144da10f0(v1);
        if (v3 != NULL) {
            v4 = (struct s_140b2f490_37 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 402);
            if (v4 != NULL && (v4->f0xd0_32 & 0x1fc0000) == 0x100000) {
                if (v4->f0x240_32 == 87) {
                    return 0;
                }
            }
        }
    }
    v5 = sub_144e23940(v1);
    if (__builtin_expect(!!((uint8_t)sub_145125400(a1, (uint32_t)v5) != 0), 0)) {
        if ((uint32_t)v5 != 3) {
            return 0;
        }
        v6 = (struct s_140b2f490_34 *)sub_144ef6310(a1->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_140b2f490_35 *)sub_144fce000(v6->f0x14_32);
        if (v7 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1456edd50(((struct s_1402cd330_0 *)(v7)), 1) == 0) {
            return 0;
        }
    }
    v8 = a1->f0x9c_32;
    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v9 = sub_144ef6280(v8);
        if (v9 == 0) {
            return 0;
        }
        if (__builtin_expect(!!((*(uint8_t *)(v9 + 34) & 4) != 0), 1)) {
            a1 = (struct s_140b2f490_0 *)(uint64_t)v8;
        } else {
            if ((*(uint8_t *)(v9 + 174) & 4) == 0) {
                return 0;
            }
            a1 = (struct s_140b2f490_0 *)(uint64_t)v8;
        }
    }
    v10 = (struct s_140b2f490_33 *)sub_144eda820(v8);
    if (v10 != NULL) {
        if ((uint8_t)sub_145478b60(v10->f0x10_32, v10->f0x14_32, 0, 0, 1) != 0) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void class_146398d60::vf53(struct s_140b2eed0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1, v7;
    uint64_t v2, v6;
    struct s_140b2f600_32 *v3;
    struct s_140b2f600_33 *v4;
    uint32_t v5, v13, v14;
    struct s_140b2f600_34 *v8;
    struct s_140b2f600_35 *v9;
    struct s_140b2f600_36 *v10;
    struct s_140b2f600_37 *v11;
    struct s_14501bf10_0 *v12;

    v1 = a2->f0xa7_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((v1 & 2) != 0) {
        v3 = (struct s_140b2f600_32 *)sub_144f3a220(a2->f0x58_32);
        if (v3 != NULL) {
            v4 = (struct s_140b2f600_33 *)sub_144fdf400(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                v6 = sub_1451d0330(v4->f0x8_64, (uint8_t)v5);
                v7 = a2->f0xa7_8;
                if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                    a2->f0xa7_8 = v7 & 0xfd;
                    sub_145728fe0(this, v3);
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0xa7_8;
                } else {
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v7;
                }
            }
        }
    }
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    v8 = (struct s_140b2f600_34 *)sub_144f8cb60(a2->f0x70_32);
    v9 = (struct s_140b2f600_35 *)sub_144f3a220(a2->f0x58_32);
    if (v9 == NULL) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    v10 = (struct s_140b2f600_36 *)sub_144e59150(v9->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL || v8 == NULL), 0)) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    if ((v10->f0x10_32 & 2) != 0) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    v11 = (struct s_140b2f600_37 *)sub_144e68150(v8->f0x9c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_14040ef80(v11->f0x2d8_32, v11->f0x2dc_32) != 0) {
            return;
        }
    }
    sub_141b61230(v9, v8, (uint32_t)((v2 & 0xffffffffffffff00) | (((uint8_t)v2 & 4) >> 2)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   == 0) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    if ((a2->f0x100_32 | 2) != 3) {
        a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
        return;
    }
    v12 = (struct s_14501bf10_0 *)sub_144dd7540(v9->f0x9c_32);
    if (v12 == NULL) {
        v13 = 3;
        a2->f0x100_32 = v13;
    } else {
        if ((uint8_t)sub_14501bf10(v12) != 0) {
            v14 = 2;
        } else {
            v14 = 3;
        }
        a2->f0x100_32 = v14;
    }
    a2->f0xa7_8 = a2->f0xa7_8 & 0xfe;
    return;
}

int8_t sub_140b2f780(struct class_146399310 *a1, struct s_140b2f780_1 *a2, struct s_140b2f780_2 *a3)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15;
    float v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1)   == 0), 1)) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v1 = a3->f0x84_32;
    if (__builtin_expect(!!(v1 != 7), 0)) {
        v2 = (void *)a1->f0x2ab8_64;
        v3 = sub_14034fa40(v2, v1, a3->f0x40_32);
        if ((uint8_t)sub_142f23d80(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 67), *(uint8_t *)(v3 + 70)) == 0) {
            return 0;
        }
        v4 = sub_144fd53c0();
        v5 = sub_144dc06d0(a1->f0xb11c_32, (uint32_t)v4);
        v6 = *(uint32_u *)(sub_144e59150(a2->f0x9c_32) + 340);
        if ((uint32_t)sub_144dc06c0(v6) < (uint32_t)v5) {
            return 0;
        }
        v7 = local_68;
    } else {
        v7 = local_68;
        v8 = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(a1,   &v11);
        v12 = as_f32((uint32_t)v11) + 30.0f;
        if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    sub_144f93c60(&local_48);
    v13 = v_fsub32x4(v7, local_48);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return !(6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
}

float sub_140b2f8c0(struct s_140b2f8c0_0 *a1, struct s_140b2f9d0_0 *a2, struct s_140b2f8c0_2 *a3)
{
    float v1, v3, v4, v8, v9, v10;
    uint32_t v2;
    uint128_t v5, v7;
    struct s_140b2fac0_0 *v6;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_140b2f9d0(a2) != 0), 0)) {
        v3 = a3->f0x8_f32;
        if (v3 > 0.0f) {
            v4 = a3->f0xc_f32;
            if (v4 > 0.0f) {
                v2 = as_u32(v4);
                v1 = v3;
            }
        }
    }
    v5 = a3->f0x10_32;
    v6 = (struct s_140b2fac0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v6 == NULL) {
        return as_f32(v2);
    }
    if (!(as_f32(v2) > v1)) {
        return as_f32(v2);
    }
    if ((*(uint8_t *)(((char *)(sub_140b2fa30(v6))) + 48) & 0x10) == 0) {
        v7 = VCALL(a1, 62)(a1, a2, v6, v5);
        v8 = a1->f0x2b44_f32;
        v9 = as_f32(v2) - v1;
        if (!(v8 > 1e-6f)) {
            v10 = as_f32((uint32_t)v7);
        } else {
            v10 = f32_min_x86(as_f32((uint32_t)v7), f32_max_x86(1.0f - v8 / v9, 0.0f));
        }
        v2 = as_u32(f32_fma(v10, v9, v1));
    }
    return as_f32(v2);
}

int8_t sub_140b2f9d0(struct s_140b2f9d0_0 *a1)
{
    uint8_t v1;
    struct s_140b2f9d0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return 0;
        }
    } else {
        a1 = (struct s_140b2f9d0_0 *)sub_144dd7510(a1->f0x9c_32);
        if (__builtin_expect(!!(a1 == NULL), 1)) {
            return 0;
        }
    }
    v2 = (struct s_140b2f9d0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if ((((v3 & 0x1e0) == 0) | (uint8_t)((v3 >> 10) & 1)) != 0) {
        return 0;
    }
    return 1;
}

void *sub_140b2fa30(struct s_140b2fac0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140b2fac0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (*(int32_u *)&g_14751ae18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14751ae18);
            if (*(uint32_u *)&g_14751ae18 != -1) {
                return (void *)&g_14751adb0;
            }
            ((struct class_1463a4510 *)((struct class_1463a4510 *)&g_14751adb0))->ctor();
            atexit(sub_14236d1d0);
            sub_1455db934(&g_14751ae18);
        }
        v2 = (void *)&g_14751adb0;
    } else {
        v2 = (void *)(v1 + 0xcbf8);
    }
    return v2;
}

uint64_t sub_140b2fac0(struct s_140b2fac0_0 *a1)
{
    if (a1 == NULL) {
        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    }
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f68b80(a1->f0x9c_32)));
}

float class_146399310::vf62(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, float a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10;
    uint8_t v2, v4;
    float v11, v12, v13;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((this->f0xaca8_8 & 1) == 0) {
        return 1.0f;
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v1 = v_fsub32x4(local_78, local_88);
    if (a2->f0x30_8 == 3) {
        a2 = (struct s_140b2fae0_1 *)sub_145478e80(a2, 0, 0);
    }
    if (a3->f0x30_8 == 3) {
        a3 = (struct s_140b2fae0_2 *)sub_145478e80(a3, 0, 0);
    }
    v2 = a2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v2, a2->f0x9c_32, &local_ac) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_ac << 4));
    }
    v4 = a3->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v4, a3->f0x9c_32, &local_ac) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_ac << 4));
    }
    v6 = v_fsub32x4(v5, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
        return 1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(a4, v13))) / a4;
    }
    return 1.0f;
}

void *sub_140b2fcd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140b2fcd0_32 *v2;
    void *v6, *v7;
    uint8_t v8;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = ((char *)(v6)) + v1 * v2->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (__builtin_expect(!!(v8 != 3), 0)) {
        if (v8 == 2) {
            return v7;
        }
    } else {
        v7 = (void *)sub_14512aa90(((struct s_1400016d0_33 *)(v7)), ((void *)(v8)), v2, v5);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            return v7;
        }
    }
    return NULL;
}

int32_t class_146399310::vf60(struct s_140051d40_34 *a2, struct s_140b2fd60_2 *a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf60(a2, a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b2fe90(this, a2) != 0), 1)) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   != 0 && a3->f0x2c_8 == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_144f93c60(&local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 6400.0f) {
            return v2;
        }
    }
    return 0;
}

int8_t class_146398d60::vf60(struct s_140051d40_34 *a2, struct s_140b2fd60_2 *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_38;

    if (__builtin_expect(!!(a3->f0x2c_8 == 0), 0)) {
        v1 = this->vt->vf61(this, a2);
        this->sub_140b30880(a2, a3, (uint64_t)(&v2));
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = sub_140b2f400(&local_38, f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1)));
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}

uint64_t class_146399310::vf61(struct s_1400016d0_33 *a2)
{
    return sub_140b307f0(this->f0xb224_32, a2);
}

int8_t sub_140b2fe90(struct class_146399310 *a1, struct s_140b2fe90_1 *a2)
{
    struct s_140b2fe90_33 *v1;
    struct s_140b2fe90_34 *v2;
    struct s_140b2fe90_35 *v3;
    uint8_t v4, v8;
    uint64_t v5, v34;
    struct s_140b2fe90_36 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33;
    uint32_t v14;
    struct s_140b2fe90_39 *v15;
    float v17, v19;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140b2fe90_33 *)sub_144ef6310(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140b2fe90_34 *)sub_14513b8b0(v1->f0x18_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x1c_32 == 7), 1)) {
            return 0;
        }
    }
    v3 = (struct s_140b2fe90_35 *)a1->f0x2aa0_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
        v5 = __clobbered_rdx;
        return v4 & (uint8_t)v5;
    }
    v6 = (struct s_140b2fe90_36 *)sub_1409a5760(v3->f0x3fac_32);
    if (v6 == NULL) {
        v4 = 0;
        v5 = __clobbered_rdx;
        return v4 & (uint8_t)v5;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v7 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    v8 = v6->f0x30_8;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v8, v6->f0x9c_32, local_f8) == 0), 1)) {
        v13 = 0;
    } else {
        v13 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_f8 << 4));
    }
    *(uint64_u *)local_f8 = 0xbf800000bf800000;
    *(uint64_u *)&local_f8[8] = 0x41200000437a0000;
    v14 = *(uint32_u *)(((char *)(sub_1451ad2b0(a1->f0x2a78_32))) + 156);
    v15 = (struct s_140b2fe90_39 *)sub_144f68b80(v14);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = u128(0x41200000437a0000, 0xbf800000bf800000);
        v17 = 250.0f;
        v18 = 0x41200000;
    } else {
        v19 = v15->f0x56e4_f32;
        sub_142366fe0(((struct s_140303700_1 *)(local_f8)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), (uint128_t)as_u32(v19), (uint128_t)v15->f0x56e8_32));
        v17 = *(float_u *)&local_f8[8];
        v18 = *(uint32_u *)&local_f8[12];
        v16 = *(uint128_t *)local_f8;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v20 = (uint32_t)v16;
    v4 = 1;
    v21 = v_fsub32x4(local_b8, local_e8);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(rsqrtps(v24), v21);
    v26 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = 0;
        return v4 & (uint8_t)v5;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v25, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v13, rsqrtps(v30))), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = 0;
        return v4 & (uint8_t)v5;
    }
    v5 = *(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(int32_u *)&g_147efbe80 > *(int32_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147efbe80);
        if (*(uint32_u *)&g_147efbe80 != -1) {
            v5 = __clobbered_rdx;
        } else {
            v33 = (uint128_t)as_u32(v17 * v17);
            *(uint128_t *)&g_147efbe70 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            sub_1455db934(&g_147efbe80);
            v5 = __clobbered_rdx;
        }
    }
    if ((v_fcmp_uge32x4(*(uint128_t *)&g_147efbe70, v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v34 = sub_142f40ce0(a1->f0x2c_32, ((void *)(a1->f0x30_64)), a2, v18);
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v34 != 0) {
            v4 = 1;
            return v4 & (uint8_t)v5;
        }
    }
    v4 = 0;
    v5 = (v5 & 0xffffffffffffff00) | 1;
    return v4 & (uint8_t)v5;
}

int32_t sub_140b30200(struct s_140b30200_0 *a1, uint8_t a2)
{
    uint32_t v1, v13;
    struct s_140b30200_32 *v2;
    uint8_t v3, v18;
    void *v4, *v22;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint64_t v19, v20, v21;
    struct s_144fcdf80_0 *v23;
    struct s_144fcdf80_0 *v24;
    struct s_144fcdf80_0 *v25;
    struct s_144fcdf80_0 *v26;
    struct s_144fcdf80_0 *v27;
    struct s_144fcdf80_0 *v28;
    struct s_144fcdf80_0 *v29;
    struct s_144fcdf80_0 *v30;
    struct s_144fcdf80_0 *v31;
    struct s_144fcdf80_0 *v32;
    struct s_144fcdf80_0 *v33;
    struct s_144fcdf80_0 *v34;
    struct s_144fcdf80_0 *v35;
    struct s_144fcdf80_0 *v36;
    struct s_144fcdf80_0 *v37;
    struct s_144fcdf80_0 *v38;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0xb4_32 & 0x3e) == 10) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140b30200_32 *)sub_144edc640(v1);
    if (v2 != NULL) {
        v2 = (struct s_140b30200_32 *)sub_144edc6b0(v2->f0x1c_32, v2->f0x20_32);
        if ((uint32_t)(uint64_t)v2 <= *(uint32_u *)&g_147efbe60) {
            return 0;
        }
    }
    v3 = a1->f0xfa_8;
    if (__builtin_expect(!!((((v3 == 1) | ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v3) - 5) < 2)) & a2) == 1), 0)) {
        sub_1451fccf0(&local_58);
        v4 = ((char *)((void *)a1)) + 112;
        local_98 = *(uint128_t *)v4;
        sub_144dc3790(&local_98, &local_b8);
        sub_144f2b0e0(&local_68);
        v5 = v_fsub32x4(local_b8, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), local_58);
        sub_1451fccf0(&local_78);
        v11 = v_shuffle32x4(v_fmul32x4(v10, local_78), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = movemask32x4(v_fcmp_uge32x4(u128(0x3eae147b3eae147b, 0x3eae147b3eae147b), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
        sub_144f2b0e0(&local_b8);
        local_a8 = *(uint128_t *)v4;
        sub_144dc3790(&local_a8, &local_88);
        v14 = v_fsub32x4(local_b8, local_88);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (__builtin_expect(!!(v13 == 0 && 6250000.0f > as_f32((uint32_t)v17)), 1)) {
            return 0;
        }
        v18 = (1000000.0f > as_f32((uint32_t)v17)) & ((uint8_t)v13 != 0);
        if (__builtin_expect(!!(v18 != 0), 1)) {
            return ((uint64_t)&local_b8 & 0xffffffffffffff00) | (v18 ^ 1);
        }
        v19 = a1->f0x9c_32;
    } else {
        v19 = v1;
    }
    v20 = sub_144eb3780((uint32_t)v19);
    v21 = (v19 & 0xffffffffffffff00) | 1;
    if (v20 == 0) {
        return v21;
    }
    v22 = (void *)(v20 + 64);
    v23 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 0);
    if (v23 != NULL) {
        if ((uint8_t)sub_140b2ede0(v23, ((struct class_1463998b0 *)(sub_144fcdf80(v23))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v24 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 1);
    if (v24 != NULL) {
        if ((uint8_t)sub_140b2ede0(v24, ((struct class_1463998b0 *)(sub_144fcdf80(v24))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v25 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 2);
    if (v25 != NULL) {
        if ((uint8_t)sub_140b2ede0(v25, ((struct class_1463998b0 *)(sub_144fcdf80(v25))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v26 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 3);
    if (v26 != NULL) {
        if ((uint8_t)sub_140b2ede0(v26, ((struct class_1463998b0 *)(sub_144fcdf80(v26))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v27 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 4);
    if (v27 != NULL) {
        if ((uint8_t)sub_140b2ede0(v27, ((struct class_1463998b0 *)(sub_144fcdf80(v27))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v28 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 5);
    if (v28 != NULL) {
        if ((uint8_t)sub_140b2ede0(v28, ((struct class_1463998b0 *)(sub_144fcdf80(v28))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v29 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 6);
    if (v29 != NULL) {
        if ((uint8_t)sub_140b2ede0(v29, ((struct class_1463998b0 *)(sub_144fcdf80(v29))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v30 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 7);
    if (v30 != NULL) {
        if ((uint8_t)sub_140b2ede0(v30, ((struct class_1463998b0 *)(sub_144fcdf80(v30))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v31 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 8);
    if (v31 != NULL) {
        if ((uint8_t)sub_140b2ede0(v31, ((struct class_1463998b0 *)(sub_144fcdf80(v31))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v32 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 9);
    if (v32 != NULL) {
        if ((uint8_t)sub_140b2ede0(v32, ((struct class_1463998b0 *)(sub_144fcdf80(v32))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v33 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 10);
    if (v33 != NULL) {
        if ((uint8_t)sub_140b2ede0(v33, ((struct class_1463998b0 *)(sub_144fcdf80(v33))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v34 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 11);
    if (v34 != NULL) {
        if ((uint8_t)sub_140b2ede0(v34, ((struct class_1463998b0 *)(sub_144fcdf80(v34))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v35 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 12);
    if (v35 != NULL) {
        if ((uint8_t)sub_140b2ede0(v35, ((struct class_1463998b0 *)(sub_144fcdf80(v35))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v36 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 13);
    if (v36 != NULL) {
        if ((uint8_t)sub_140b2ede0(v36, ((struct class_1463998b0 *)(sub_144fcdf80(v36))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v37 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 14);
    if (v37 != NULL) {
        if ((uint8_t)sub_140b2ede0(v37, ((struct class_1463998b0 *)(sub_144fcdf80(v37))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    v38 = (struct s_144fcdf80_0 *)sub_144db6390(v22, 15);
    if (v38 != NULL) {
        if ((uint8_t)sub_140b2ede0(v38, ((struct class_1463998b0 *)(sub_144fcdf80(v38))), 0)   == 0) {
            return 0;
        }
        v21 = 0;
    }
    return (v21 & 0xffffffffffffff00) | 1;
}

uint64_t sub_140b307f0(uint32_t a1, struct s_140b307f0_1 *a2)
{
    struct s_140b307f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b307f0_32 *)sub_140f4bce0(a1);
    if (v1 != NULL) {
        v2 = a2->f0xfa_8;
        if (__builtin_expect(!!((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v2) - 9) >= 3), 0)) {
            if ((uint8_t)(v2 - 5) >= 2) {
                v1 = (struct s_140b307f0_32 *)sub_140b30850(v1, a2);
            }
        }
    }
    return (uint64_t)v1;
}

void *sub_140b30850(void *a1, struct s_140b30850_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL || (uint8_t)(a2->f0xfa_8 - 7) >= 2), 1)) {
        v1 = 272;
    } else {
        v1 = 192;
    }
    return ((char *)(a1)) + v1;
}

void class_146398d60::sub_140b30880(struct s_140051d40_34 *a2, struct s_140b2fd60_2 *a3, uint64_t x1)
{
    struct s_140b2f8c0_2 *v1, *v3;
    struct s_140b30880_32 *v2;

    v1 = (struct s_140b2f8c0_2 *)(*(uint64_u *)&g_149e40a68 + 24);
    v2 = (struct s_140b30880_32 *)sub_14034fa40(((void *)(this->f0x2ab8_64)), a3->f0x1c_32, a3->f0x18_32);
    if (v2 != NULL) {
        v3 = (struct s_140b2f8c0_2 *)sub_140b2f340(((struct s_140150f90_33 *)(v2->f0x20_64)));
        v1 = v3 != NULL ? v3 : v1;
    }
    sub_140b2f8c0(this, a2, ((struct s_1403ca990_0 *)(a3->f0x2c_8 == 0 ? (uint64_t)v1 : (uint64_t)v1 + 20))); return;
}

void sub_140b308f0(struct s_140b308f0_0 *a1)
{
    uint128_t xmm10;
    uint16_t v1, v139, v277, v415, v553, v691, v829, v967, v1105, v1243, v1381, v1519, v1657, v1795;
    void *v2, *v140, *v278, *v416, *v554, *v692, *v830, *v968, *v1106, *v1244, *v1382, *v1520, *v1658,
        *v1796;
    uint64_t v3, v7, v24, v25, v26, v31, v32, v33, v35, v46, v47, v48, v49, v57, v60, v61, v65, v79, v80,
        v81, v85, v86, v87, v89, v99, v100, v101, v102, v109, v112, v113, v117, v141, v145, v162, v163,
        v164, v169, v170, v171, v173, v184, v185, v186, v187, v195, v198, v199, v203, v217, v218, v219,
        v223, v224, v225, v227, v237, v238, v239, v240, v247, v250, v251, v255, v279, v283, v300, v301,
        v302, v307, v308, v309, v311, v322, v323, v324, v325, v333, v336, v337, v341, v355, v356, v357,
        v361, v362, v363, v365, v375, v376, v377, v378, v385, v388, v389, v393, v417, v421, v438, v439,
        v440, v445, v446, v447, v449, v460, v461, v462, v463, v471, v474, v475, v479, v493, v494, v495,
        v499, v500, v501, v503, v513, v514, v515, v516, v523, v526, v527, v531, v555, v559, v576, v577,
        v578, v583, v584, v585, v587, v598, v599, v600, v601, v609, v612, v613, v617, v631, v632, v633,
        v637, v638, v639, v641, v651, v652, v653, v654, v661, v664, v665, v669, v693, v697, v714, v715,
        v716, v721, v722, v723, v725, v736, v737, v738, v739, v747, v750, v751, v755, v769, v770, v771,
        v775, v776, v777, v779, v789, v790, v791, v792, v799, v802, v803, v807, v831, v835, v852, v853,
        v854, v859, v860, v861, v863, v874, v875, v876, v877, v885, v888, v889, v893, v907, v908, v909,
        v913, v914, v915, v917, v927, v928, v929, v930, v937, v940, v941, v945, v969, v973, v990, v991,
        v992, v997, v998, v999, v1001, v1012, v1013, v1014, v1015, v1023, v1026, v1027, v1031, v1045,
        v1046, v1047, v1051, v1052, v1053, v1055, v1065, v1066, v1067, v1068, v1075, v1078, v1079, v1083,
        v1107, v1111, v1128, v1129, v1130, v1135, v1136, v1137, v1139, v1150, v1151, v1152, v1153, v1161,
        v1164, v1165, v1169, v1183, v1184, v1185, v1189, v1190, v1191, v1193, v1203, v1204, v1205, v1206,
        v1213, v1216, v1217, v1221, v1245, v1249, v1266, v1267, v1268, v1273, v1274, v1275, v1277, v1288,
        v1289, v1290, v1291, v1299, v1302, v1303, v1307, v1321, v1322, v1323, v1327, v1328, v1329, v1331,
        v1341, v1342, v1343, v1344, v1351, v1354, v1355, v1359, v1383, v1387, v1404, v1405, v1406, v1411,
        v1412, v1413, v1415, v1426, v1427, v1428, v1429, v1437, v1440, v1441, v1445, v1459, v1460, v1461,
        v1465, v1466, v1467, v1469, v1479, v1480, v1481, v1482, v1489, v1492, v1493, v1497, v1521, v1525,
        v1542, v1543, v1544, v1549, v1550, v1551, v1553, v1564, v1565, v1566, v1567, v1575, v1578, v1579,
        v1583, v1597, v1598, v1599, v1603, v1604, v1605, v1607, v1617, v1618, v1619, v1620, v1627, v1630,
        v1631, v1635, v1659, v1663, v1680, v1681, v1682, v1687, v1688, v1689, v1691, v1702, v1703, v1704,
        v1705, v1713, v1716, v1717, v1721, v1735, v1736, v1737, v1741, v1742, v1743, v1745, v1755, v1756,
        v1757, v1758, v1765, v1768, v1769, v1773, v1798, v1802, v1819, v1820, v1821, v1826, v1827, v1828,
        v1830, v1841, v1842, v1843, v1844, v1852, v1855, v1856, v1860, v1874, v1875, v1876, v1880, v1881,
        v1882, v1884, v1894, v1895, v1896, v1897, v1904, v1907, v1908, v1912;
    v256_t v4, v5, v27, v28, v29, v36, v38, v40, v41, v43, v44, v45, v52, v53, v54, v55, v58, v59, v62,
        v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v90, v91, v93,
        v94, v96, v97, v98, v104, v105, v106, v107, v110, v111, v114, v115, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v142, v143, v165, v166, v167, v174, v176, v178, v179, v181, v182, v183, v190, v191, v192, v193,
        v196, v197, v200, v201, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v220, v221, v228, v229, v231, v232, v234, v235, v236, v242, v243, v244, v245, v248, v249,
        v252, v253, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v280, v281, v303, v304, v305, v312, v314, v316, v317,
        v319, v320, v321, v328, v329, v330, v331, v334, v335, v338, v339, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v358, v359, v366, v367, v369, v370, v372, v373,
        v374, v380, v381, v382, v383, v386, v387, v390, v391, v394, v395, v396, v397, v398, v399, v400,
        v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v418, v419,
        v441, v442, v443, v450, v452, v454, v455, v457, v458, v459, v466, v467, v468, v469, v472, v473,
        v476, v477, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v496,
        v497, v504, v505, v507, v508, v510, v511, v512, v518, v519, v520, v521, v524, v525, v528, v529,
        v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547,
        v548, v549, v550, v551, v552, v556, v557, v579, v580, v581, v588, v590, v592, v593, v595, v596,
        v597, v604, v605, v606, v607, v610, v611, v614, v615, v618, v619, v620, v621, v622, v623, v624,
        v625, v626, v627, v628, v629, v630, v634, v635, v642, v643, v645, v646, v648, v649, v650, v656,
        v657, v658, v659, v662, v663, v666, v667, v670, v671, v672, v673, v674, v675, v676, v677, v678,
        v679, v680, v681, v682, v683, v684, v685, v686, v687, v688, v689, v690, v694, v695, v717, v718,
        v719, v726, v728, v730, v731, v733, v734, v735, v742, v743, v744, v745, v748, v749, v752, v753,
        v756, v757, v758, v759, v760, v761, v762, v763, v764, v765, v766, v767, v768, v772, v773, v780,
        v781, v783, v784, v786, v787, v788, v794, v795, v796, v797, v800, v801, v804, v805, v808, v809,
        v810, v811, v812, v813, v814, v815, v816, v817, v818, v819, v820, v821, v822, v823, v824, v825,
        v826, v827, v828, v832, v833, v855, v856, v857, v864, v866, v868, v869, v871, v872, v873, v880,
        v881, v882, v883, v886, v887, v890, v891, v894, v895, v896, v897, v898, v899, v900, v901, v902,
        v903, v904, v905, v906, v910, v911, v918, v919, v921, v922, v924, v925, v926, v932, v933, v934,
        v935, v938, v939, v942, v943, v946, v947, v948, v949, v950, v951, v952, v953, v954, v955, v956,
        v957, v958, v959, v960, v961, v962, v963, v964, v965, v966, v970, v971, v993, v994, v995, v1002,
        v1004, v1006, v1007, v1009, v1010, v1011, v1018, v1019, v1020, v1021, v1024, v1025, v1028, v1029,
        v1032, v1033, v1034, v1035, v1036, v1037, v1038, v1039, v1040, v1041, v1042, v1043, v1044, v1048,
        v1049, v1056, v1057, v1059, v1060, v1062, v1063, v1064, v1070, v1071, v1072, v1073, v1076, v1077,
        v1080, v1081, v1084, v1085, v1086, v1087, v1088, v1089, v1090, v1091, v1092, v1093, v1094, v1095,
        v1096, v1097, v1098, v1099, v1100, v1101, v1102, v1103, v1104, v1108, v1109, v1131, v1132, v1133,
        v1140, v1142, v1144, v1145, v1147, v1148, v1149, v1156, v1157, v1158, v1159, v1162, v1163, v1166,
        v1167, v1170, v1171, v1172, v1173, v1174, v1175, v1176, v1177, v1178, v1179, v1180, v1181, v1182,
        v1186, v1187, v1194, v1195, v1197, v1198, v1200, v1201, v1202, v1208, v1209, v1210, v1211, v1214,
        v1215, v1218, v1219, v1222, v1223, v1224, v1225, v1226, v1227, v1228, v1229, v1230, v1231, v1232,
        v1233, v1234, v1235, v1236, v1237, v1238, v1239, v1240, v1241, v1242, v1246, v1247, v1269, v1270,
        v1271, v1278, v1280, v1282, v1283, v1285, v1286, v1287, v1294, v1295, v1296, v1297, v1300, v1301,
        v1304, v1305, v1308, v1309, v1310, v1311, v1312, v1313, v1314, v1315, v1316, v1317, v1318, v1319,
        v1320, v1324, v1325, v1332, v1333, v1335, v1336, v1338, v1339, v1340, v1346, v1347, v1348, v1349,
        v1352, v1353, v1356, v1357, v1360, v1361, v1362, v1363, v1364, v1365, v1366, v1367, v1368, v1369,
        v1370, v1371, v1372, v1373, v1374, v1375, v1376, v1377, v1378, v1379, v1380, v1384, v1385, v1407,
        v1408, v1409, v1416, v1418, v1420, v1421, v1423, v1424, v1425, v1432, v1433, v1434, v1435, v1438,
        v1439, v1442, v1443, v1446, v1447, v1448, v1449, v1450, v1451, v1452, v1453, v1454, v1455, v1456,
        v1457, v1458, v1462, v1463, v1470, v1471, v1473, v1474, v1476, v1477, v1478, v1484, v1485, v1486,
        v1487, v1490, v1491, v1494, v1495, v1498, v1499, v1500, v1501, v1502, v1503, v1504, v1505, v1506,
        v1507, v1508, v1509, v1510, v1511, v1512, v1513, v1514, v1515, v1516, v1517, v1518, v1522, v1523,
        v1545, v1546, v1547, v1554, v1556, v1558, v1559, v1561, v1562, v1563, v1570, v1571, v1572, v1573,
        v1576, v1577, v1580, v1581, v1584, v1585, v1586, v1587, v1588, v1589, v1590, v1591, v1592, v1593,
        v1594, v1595, v1596, v1600, v1601, v1608, v1609, v1611, v1612, v1614, v1615, v1616, v1622, v1623,
        v1624, v1625, v1628, v1629, v1632, v1633, v1636, v1637, v1638, v1639, v1640, v1641, v1642, v1643,
        v1644, v1645, v1646, v1647, v1648, v1649, v1650, v1651, v1652, v1653, v1654, v1655, v1656, v1660,
        v1661, v1683, v1684, v1685, v1692, v1694, v1696, v1697, v1699, v1700, v1701, v1708, v1709, v1710,
        v1711, v1714, v1715, v1718, v1719, v1722, v1723, v1724, v1725, v1726, v1727, v1728, v1729, v1730,
        v1731, v1732, v1733, v1734, v1738, v1739, v1746, v1747, v1749, v1750, v1752, v1753, v1754, v1760,
        v1761, v1762, v1763, v1766, v1767, v1770, v1771, v1774, v1775, v1776, v1777, v1778, v1779, v1780,
        v1781, v1782, v1783, v1784, v1785, v1786, v1787, v1788, v1789, v1790, v1791, v1792, v1793, v1794,
        v1799, v1800, v1822, v1823, v1824, v1831, v1833, v1835, v1836, v1838, v1839, v1840, v1847, v1848,
        v1849, v1850, v1853, v1854, v1857, v1858, v1861, v1862, v1863, v1864, v1865, v1866, v1867, v1868,
        v1869, v1870, v1871, v1872, v1873, v1877, v1878, v1885, v1886, v1888, v1889, v1891, v1892, v1893,
        v1899, v1900, v1901, v1902, v1905, v1906, v1909, v1910, v1913, v1914, v1915, v1916, v1917, v1918,
        v1919, v1920, v1921, v1922, v1923, v1924, v1925, v1926, v1927, v1928, v1929, v1930, v1931, v1932,
        v1933;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v34,
        v37, v39, v42, v50, v51, v56, v64, v84, v88, v92, v95, v103, v108, v116, v144, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v168, v172, v175,
        v177, v180, v188, v189, v194, v202, v222, v226, v230, v233, v241, v246, v254, v282, v284, v285,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v306, v310,
        v313, v315, v318, v326, v327, v332, v340, v360, v364, v368, v371, v379, v384, v392, v420, v422,
        v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v444,
        v448, v451, v453, v456, v464, v465, v470, v478, v498, v502, v506, v509, v517, v522, v530, v558,
        v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575,
        v582, v586, v589, v591, v594, v602, v603, v608, v616, v636, v640, v644, v647, v655, v660, v668,
        v696, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707, v708, v709, v710, v711, v712,
        v713, v720, v724, v727, v729, v732, v740, v741, v746, v754, v774, v778, v782, v785, v793, v798,
        v806, v834, v836, v837, v838, v839, v840, v841, v842, v843, v844, v845, v846, v847, v848, v849,
        v850, v851, v858, v862, v865, v867, v870, v878, v879, v884, v892, v912, v916, v920, v923, v931,
        v936, v944, v972, v974, v975, v976, v977, v978, v979, v980, v981, v982, v983, v984, v985, v986,
        v987, v988, v989, v996, v1000, v1003, v1005, v1008, v1016, v1017, v1022, v1030, v1050, v1054,
        v1058, v1061, v1069, v1074, v1082, v1110, v1112, v1113, v1114, v1115, v1116, v1117, v1118, v1119,
        v1120, v1121, v1122, v1123, v1124, v1125, v1126, v1127, v1134, v1138, v1141, v1143, v1146, v1154,
        v1155, v1160, v1168, v1188, v1192, v1196, v1199, v1207, v1212, v1220, v1248, v1250, v1251, v1252,
        v1253, v1254, v1255, v1256, v1257, v1258, v1259, v1260, v1261, v1262, v1263, v1264, v1265, v1272,
        v1276, v1279, v1281, v1284, v1292, v1293, v1298, v1306, v1326, v1330, v1334, v1337, v1345, v1350,
        v1358, v1386, v1388, v1389, v1390, v1391, v1392, v1393, v1394, v1395, v1396, v1397, v1398, v1399,
        v1400, v1401, v1402, v1403, v1410, v1414, v1417, v1419, v1422, v1430, v1431, v1436, v1444, v1464,
        v1468, v1472, v1475, v1483, v1488, v1496, v1524, v1526, v1527, v1528, v1529, v1530, v1531, v1532,
        v1533, v1534, v1535, v1536, v1537, v1538, v1539, v1540, v1541, v1548, v1552, v1555, v1557, v1560,
        v1568, v1569, v1574, v1582, v1602, v1606, v1610, v1613, v1621, v1626, v1634, v1662, v1664, v1665,
        v1666, v1667, v1668, v1669, v1670, v1671, v1672, v1673, v1674, v1675, v1676, v1677, v1678, v1679,
        v1686, v1690, v1693, v1695, v1698, v1706, v1707, v1712, v1720, v1740, v1744, v1748, v1751, v1759,
        v1764, v1772, v1797, v1801, v1803, v1804, v1805, v1806, v1807, v1808, v1809, v1810, v1811, v1812,
        v1813, v1814, v1815, v1816, v1817, v1818, v1825, v1829, v1832, v1834, v1837, v1845, v1846, v1851,
        v1859, v1879, v1883, v1887, v1890, v1898, v1903, v1911;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v3 = (uint64_t)((uint32_t)((uint64_t)v1 + 31) >> 5 << 9) * 5;
        v4 = zext256_64((uint64_t)v1 - 1);
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        v6 = u128(0x1, 0x0);
        v7 = 0;
        v8 = u128(0x3, 0x2);
        v9 = u128(0x5, 0x4);
        v10 = u128(0x7, 0x6);
        v11 = u128(0x9, 0x8);
        v12 = u128(0xb, 0xa);
        v13 = u128(0xd, 0xc);
        v14 = u128(0xf, 0xe);
        v15 = u128(0x11, 0x10);
        v16 = u128(0x13, 0x12);
        v17 = u128(0x15, 0x14);
        v18 = u128(0x17, 0x16);
        v19 = u128(0x19, 0x18);
        v20 = u128(0x1b, 0x1a);
        v21 = u128(0x1d, 0x1c);
        v22 = u128(0x1f, 0x1e);
        do {
            v23 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
            v24 = v_truncsats32to16x4(v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ xmm10);
            v26 = v_truncsats16to8x8(((uint128_t)v25 << 64) | v25);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 58) = 0;
            }
            if (((uint8_t)(v26 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 138) = 0;
            }
            v27 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v28 = concat256_128(v8, v6);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 218) = 0;
            }
            v32 = v_truncsats32to16x4(extract128_256(v29, 128));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 298) = 0;
            }
            v34 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v35 = v_truncsats32to16x4(v34);
            v36 = zext256_128((((uint128_t)v35 << 64) | v35) ^ xmm10);
            v37 = v_truncsats32to16x8(v5);
            v38 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
            v39 = extract16_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 378) = 0;
            }
            v40 = zext256_128(v_shuffle16x8(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v41 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
            v42 = extract32_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 458) = 0;
            }
            v43 = concat256_128(v10, v9);
            v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v45 = concat256_128(v_truncsats32to16x8(v44), v37);
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 538) = 0;
            }
            v47 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 618) = 0;
            }
            v48 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ xmm10);
            v50 = ((uint128_t)v49 << 64) | v49;
            v51 = v_truncsats16to8x16(v5);
            v52 = concat256_128(v51, v_truncsats16to8x16(v_zext16to32x8(v50)));
            if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 698) = 0;
            }
            v53 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v50), zext256_128(v50), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 778) = 0;
            }
            v54 = concat256_128(v12, v11);
            v55 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ xmm10);
            v58 = zext256_128(((uint128_t)v57 << 64) | v57);
            v59 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 858) = 0;
            }
            v60 = v_truncsats32to16x4(extract128_256(v55, 128));
            v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ xmm10);
            v62 = zext256_128(((uint128_t)v61 << 64) | v61);
            v63 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 938) = 0;
            }
            v64 = v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v65 = v_truncsats32to16x4(v64);
            v66 = zext256_128((((uint128_t)v65 << 64) | v65) ^ xmm10);
            v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v37);
            v68 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1018) = 0;
            }
            v69 = zext256_128(v_shuffle16x8(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v70 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v69, v69, 1, 1, 1, 1)), v37);
            v71 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1098) = 0;
            }
            v72 = concat256_128(v14, v13);
            v73 = v_sgt64x4(xor256(v72, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v74 = concat256_128(v_truncsats32to16x8(v73), v37);
            v75 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
            v76 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1178) = 0;
            }
            v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
            v78 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1258) = 0;
            }
            v79 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ xmm10);
            v81 = v_truncsats16to8x8(((uint128_t)v80 << 64) | v80);
            if (((uint8_t)v81 & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1338) = 0;
            }
            if (((uint8_t)(v81 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1418) = 0;
            }
            v82 = concat256_128(v16, v15);
            v83 = v_sgt64x4(xor256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v84 = extract32_256(v_shuffle16x16(v83, v83, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v85 = v_truncsats32to16x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v85 << 64) | v85) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1498) = 0;
            }
            v86 = v_truncsats32to16x4(extract128_256(v83, 128));
            v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1578) = 0;
            }
            v88 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v89 = v_truncsats32to16x4(v88);
            v90 = zext256_128((((uint128_t)v89 << 64) | v89) ^ xmm10);
            v91 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v90, v90, 1, 1, 1, 1)));
            v92 = extract16_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1658) = 0;
            }
            v93 = zext256_128(v_shuffle16x8(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v94 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v93, v93, 1, 1, 1, 1)));
            v95 = extract32_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1738) = 0;
            }
            v96 = concat256_128(v18, v17);
            v97 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v98 = concat256_128(v_truncsats32to16x8(v97), v37);
            v99 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1818) = 0;
            }
            v100 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1898) = 0;
            }
            v101 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ xmm10);
            v103 = ((uint128_t)v102 << 64) | v102;
            v104 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v103)), v51);
            if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 1978) = 0;
            }
            v105 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v103), zext256_128(v103), 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2058) = 0;
            }
            v106 = concat256_128(v20, v19);
            v107 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v108 = extract32_256(v_shuffle16x16(v107, v107, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v109 = v_truncsats32to16x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0) ^ xmm10);
            v110 = zext256_128(((uint128_t)v109 << 64) | v109);
            v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2138) = 0;
            }
            v112 = v_truncsats32to16x4(extract128_256(v107, 128));
            v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ xmm10);
            v114 = zext256_128(((uint128_t)v113 << 64) | v113);
            v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v51);
            if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2218) = 0;
            }
            v116 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            v117 = v_truncsats32to16x4(v116);
            v118 = zext256_128((((uint128_t)v117 << 64) | v117) ^ xmm10);
            v119 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v37);
            v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2298) = 0;
            }
            v121 = zext256_128(v_shuffle16x8(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v122 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v37);
            v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2378) = 0;
            }
            v124 = concat256_128(v22, v21);
            v125 = v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v126 = concat256_128(v_truncsats32to16x8(v125), v37);
            v127 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
            v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2458) = 0;
            }
            v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
            v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v51);
            if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v2)) + v7 + 2538) = 0;
            }
            v131 = v_add64x4(v28, v256(0x20, 0x20, 0x20, 0x20));
            v132 = v_add64x4(v43, v256(0x20, 0x20, 0x20, 0x20));
            v133 = v_add64x4(v54, v256(0x20, 0x20, 0x20, 0x20));
            v134 = v_add64x4(v72, v256(0x20, 0x20, 0x20, 0x20));
            v135 = v_add64x4(v82, v256(0x20, 0x20, 0x20, 0x20));
            v136 = v_add64x4(v96, v256(0x20, 0x20, 0x20, 0x20));
            v137 = v_add64x4(v106, v256(0x20, 0x20, 0x20, 0x20));
            v138 = v_add64x4(v124, v256(0x20, 0x20, 0x20, 0x20));
            v7 = v7 + 2560;
            v6 = trunc128_256(v131);
            v8 = extract128_256(v131, 128);
            v9 = trunc128_256(v132);
            v10 = extract128_256(v132, 128);
            v11 = trunc128_256(v133);
            v12 = extract128_256(v133, 128);
            v13 = trunc128_256(v134);
            v14 = extract128_256(v134, 128);
            v15 = trunc128_256(v135);
            v16 = extract128_256(v135, 128);
            v17 = trunc128_256(v136);
            v18 = extract128_256(v136, 128);
            v19 = trunc128_256(v137);
            v20 = extract128_256(v137, 128);
            v21 = trunc128_256(v138);
            v22 = extract128_256(v138, 128);
        } while (v3 != v7);
    }
    v139 = a1->f0x28_16;
    if (v139 != 0) {
        v140 = (void *)a1->f0x20_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v141 = (uint64_t)((uint32_t)((uint64_t)v139 + 31) >> 5 << 9) * 5;
        v142 = zext256_64((uint64_t)v139 - 1);
        v143 = v_shuffle64x4(v142, v142, 0, 0, 0, 0);
        v144 = u128(0x1, 0x0);
        v145 = 0;
        v146 = u128(0x3, 0x2);
        v147 = u128(0x5, 0x4);
        v148 = u128(0x7, 0x6);
        v149 = u128(0x9, 0x8);
        v150 = u128(0xb, 0xa);
        v151 = u128(0xd, 0xc);
        v152 = u128(0xf, 0xe);
        v153 = u128(0x11, 0x10);
        v154 = u128(0x13, 0x12);
        v155 = u128(0x15, 0x14);
        v156 = u128(0x17, 0x16);
        v157 = u128(0x19, 0x18);
        v158 = u128(0x1b, 0x1a);
        v159 = u128(0x1d, 0x1c);
        v160 = u128(0x1f, 0x1e);
        do {
            v161 = trunc128_256(v143) ^ u128(0x8000000000000000, 0x8000000000000000);
            v162 = v_truncsats32to16x4(v_sgt64x2(v144 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v163 = v_truncsats32to16x4((((uint128_t)v162 << 64) | v162) ^ xmm10);
            v164 = v_truncsats16to8x8(((uint128_t)v163 << 64) | v163);
            if (((uint8_t)v164 & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 58) = 0;
            }
            if (((uint8_t)(v164 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 138) = 0;
            }
            v165 = xor256(v143, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v166 = concat256_128(v146, v144);
            v167 = v_sgt64x4(xor256(v166, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v168 = extract32_256(v_shuffle16x16(v167, v167, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v169 = v_truncsats32to16x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v169 << 64) | v169) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 218) = 0;
            }
            v170 = v_truncsats32to16x4(extract128_256(v167, 128));
            v171 = v_truncsats32to16x4((((uint128_t)v170 << 64) | v170) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v171 << 64) | v171) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 298) = 0;
            }
            v172 = v_sgt64x2(v147 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v173 = v_truncsats32to16x4(v172);
            v174 = zext256_128((((uint128_t)v173 << 64) | v173) ^ xmm10);
            v175 = v_truncsats32to16x8(v143);
            v176 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v174, v174, 1, 1, 1, 1)));
            v177 = extract16_256(v_shuffle64x4(v176, v176, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v177, v177, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 378) = 0;
            }
            v178 = zext256_128(v_shuffle16x8(v172, v172, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v179 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v178, v178, 1, 1, 1, 1)));
            v180 = extract32_256(v_shuffle64x4(v179, v179, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v180, v180, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 458) = 0;
            }
            v181 = concat256_128(v148, v147);
            v182 = v_sgt64x4(xor256(v181, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v183 = concat256_128(v_truncsats32to16x8(v182), v175);
            v184 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v184 << 64) | v184) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 538) = 0;
            }
            v185 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v182, v182, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v185 << 64) | v185) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 618) = 0;
            }
            v186 = v_truncsats32to16x4(v_sgt64x2(v149 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v187 = v_truncsats32to16x4((((uint128_t)v186 << 64) | v186) ^ xmm10);
            v188 = ((uint128_t)v187 << 64) | v187;
            v189 = v_truncsats16to8x16(v143);
            v190 = concat256_128(v189, v_truncsats16to8x16(v_zext16to32x8(v188)));
            if ((extract8_256(v_shuffle64x4(v190, v190, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 698) = 0;
            }
            v191 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v188), zext256_128(v188), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v191, v191, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 778) = 0;
            }
            v192 = concat256_128(v150, v149);
            v193 = v_sgt64x4(xor256(v192, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v194 = extract32_256(v_shuffle16x16(v193, v193, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v195 = v_truncsats32to16x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0) ^ xmm10);
            v196 = zext256_128(((uint128_t)v195 << 64) | v195);
            v197 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v196, v196, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v197, v197, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 858) = 0;
            }
            v198 = v_truncsats32to16x4(extract128_256(v193, 128));
            v199 = v_truncsats32to16x4((((uint128_t)v198 << 64) | v198) ^ xmm10);
            v200 = zext256_128(((uint128_t)v199 << 64) | v199);
            v201 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v200, v200, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v201, v201, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 938) = 0;
            }
            v202 = v_sgt64x2(v151 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v203 = v_truncsats32to16x4(v202);
            v204 = zext256_128((((uint128_t)v203 << 64) | v203) ^ xmm10);
            v205 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v204, v204, 1, 1, 1, 1)), v175);
            v206 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v205, v205, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v206, v206, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1018) = 0;
            }
            v207 = zext256_128(v_shuffle16x8(v202, v202, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v208 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v207, v207, 1, 1, 1, 1)), v175);
            v209 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v208, v208, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v209, v209, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1098) = 0;
            }
            v210 = concat256_128(v152, v151);
            v211 = v_sgt64x4(xor256(v210, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v212 = concat256_128(v_truncsats32to16x8(v211), v175);
            v213 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v212, v212, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v175);
            v214 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v213, v213, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v214, v214, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1178) = 0;
            }
            v215 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v211, v211, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v175);
            v216 = concat256_128(v189, v_truncsats16to8x16(v_shuffle64x4(v215, v215, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v216, v216, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1258) = 0;
            }
            v217 = v_truncsats32to16x4(v_sgt64x2(v153 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v218 = v_truncsats32to16x4((((uint128_t)v217 << 64) | v217) ^ xmm10);
            v219 = v_truncsats16to8x8(((uint128_t)v218 << 64) | v218);
            if (((uint8_t)v219 & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1338) = 0;
            }
            if (((uint8_t)(v219 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1418) = 0;
            }
            v220 = concat256_128(v154, v153);
            v221 = v_sgt64x4(xor256(v220, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v222 = extract32_256(v_shuffle16x16(v221, v221, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v223 = v_truncsats32to16x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v223 << 64) | v223) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1498) = 0;
            }
            v224 = v_truncsats32to16x4(extract128_256(v221, 128));
            v225 = v_truncsats32to16x4((((uint128_t)v224 << 64) | v224) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v225 << 64) | v225) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1578) = 0;
            }
            v226 = v_sgt64x2(v155 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v227 = v_truncsats32to16x4(v226);
            v228 = zext256_128((((uint128_t)v227 << 64) | v227) ^ xmm10);
            v229 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v228, v228, 1, 1, 1, 1)));
            v230 = extract16_256(v_shuffle64x4(v229, v229, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v230, v230, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1658) = 0;
            }
            v231 = zext256_128(v_shuffle16x8(v226, v226, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v232 = concat256_128(v175, v_truncsats32to16x8(v_shuffle64x4(v231, v231, 1, 1, 1, 1)));
            v233 = extract32_256(v_shuffle64x4(v232, v232, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v233, v233, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1738) = 0;
            }
            v234 = concat256_128(v156, v155);
            v235 = v_sgt64x4(xor256(v234, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v236 = concat256_128(v_truncsats32to16x8(v235), v175);
            v237 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v236, v236, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v237 << 64) | v237) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1818) = 0;
            }
            v238 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v235, v235, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v238 << 64) | v238) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1898) = 0;
            }
            v239 = v_truncsats32to16x4(v_sgt64x2(v157 ^ u128(0x8000000000000000, 0x8000000000000000), v161));
            v240 = v_truncsats32to16x4((((uint128_t)v239 << 64) | v239) ^ xmm10);
            v241 = ((uint128_t)v240 << 64) | v240;
            v242 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v241)), v189);
            if ((extract8_256(v_shuffle64x4(v242, v242, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 1978) = 0;
            }
            v243 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v241), zext256_128(v241), 1, 1, 1, 1)), v189);
            if ((extract8_256(v_shuffle64x4(v243, v243, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2058) = 0;
            }
            v244 = concat256_128(v158, v157);
            v245 = v_sgt64x4(xor256(v244, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v246 = extract32_256(v_shuffle16x16(v245, v245, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v247 = v_truncsats32to16x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0) ^ xmm10);
            v248 = zext256_128(((uint128_t)v247 << 64) | v247);
            v249 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v248, v248, 1, 1, 1, 1)), v189);
            if ((extract8_256(v_shuffle64x4(v249, v249, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2138) = 0;
            }
            v250 = v_truncsats32to16x4(extract128_256(v245, 128));
            v251 = v_truncsats32to16x4((((uint128_t)v250 << 64) | v250) ^ xmm10);
            v252 = zext256_128(((uint128_t)v251 << 64) | v251);
            v253 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v252, v252, 1, 1, 1, 1)), v189);
            if ((extract8_256(v_shuffle64x4(v253, v253, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2218) = 0;
            }
            v254 = v_sgt64x2(v159 ^ u128(0x8000000000000000, 0x8000000000000000), v161);
            v255 = v_truncsats32to16x4(v254);
            v256 = zext256_128((((uint128_t)v255 << 64) | v255) ^ xmm10);
            v257 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v256, v256, 1, 1, 1, 1)), v175);
            v258 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v257, v257, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v258, v258, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2298) = 0;
            }
            v259 = zext256_128(v_shuffle16x8(v254, v254, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v260 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v259, v259, 1, 1, 1, 1)), v175);
            v261 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v260, v260, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v261, v261, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2378) = 0;
            }
            v262 = concat256_128(v160, v159);
            v263 = v_sgt64x4(xor256(v262, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165);
            v264 = concat256_128(v_truncsats32to16x8(v263), v175);
            v265 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v264, v264, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v175);
            v266 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v265, v265, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v266, v266, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2458) = 0;
            }
            v267 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v263, v263, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v175);
            v268 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v267, v267, 0, 2, 1, 3)), v189);
            if ((extract8_256(v_shuffle64x4(v268, v268, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v140)) + v145 + 2538) = 0;
            }
            v269 = v_add64x4(v166, v256(0x20, 0x20, 0x20, 0x20));
            v270 = v_add64x4(v181, v256(0x20, 0x20, 0x20, 0x20));
            v271 = v_add64x4(v192, v256(0x20, 0x20, 0x20, 0x20));
            v272 = v_add64x4(v210, v256(0x20, 0x20, 0x20, 0x20));
            v273 = v_add64x4(v220, v256(0x20, 0x20, 0x20, 0x20));
            v274 = v_add64x4(v234, v256(0x20, 0x20, 0x20, 0x20));
            v275 = v_add64x4(v244, v256(0x20, 0x20, 0x20, 0x20));
            v276 = v_add64x4(v262, v256(0x20, 0x20, 0x20, 0x20));
            v145 = v145 + 2560;
            v144 = trunc128_256(v269);
            v146 = extract128_256(v269, 128);
            v147 = trunc128_256(v270);
            v148 = extract128_256(v270, 128);
            v149 = trunc128_256(v271);
            v150 = extract128_256(v271, 128);
            v151 = trunc128_256(v272);
            v152 = extract128_256(v272, 128);
            v153 = trunc128_256(v273);
            v154 = extract128_256(v273, 128);
            v155 = trunc128_256(v274);
            v156 = extract128_256(v274, 128);
            v157 = trunc128_256(v275);
            v158 = extract128_256(v275, 128);
            v159 = trunc128_256(v276);
            v160 = extract128_256(v276, 128);
        } while (v141 != v145);
    }
    v277 = a1->f0x38_16;
    if (v277 != 0) {
        v278 = (void *)a1->f0x30_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v279 = (uint64_t)((uint32_t)((uint64_t)v277 + 31) >> 5 << 9) * 5;
        v280 = zext256_64((uint64_t)v277 - 1);
        v281 = v_shuffle64x4(v280, v280, 0, 0, 0, 0);
        v282 = u128(0x1, 0x0);
        v283 = 0;
        v284 = u128(0x3, 0x2);
        v285 = u128(0x5, 0x4);
        v286 = u128(0x7, 0x6);
        v287 = u128(0x9, 0x8);
        v288 = u128(0xb, 0xa);
        v289 = u128(0xd, 0xc);
        v290 = u128(0xf, 0xe);
        v291 = u128(0x11, 0x10);
        v292 = u128(0x13, 0x12);
        v293 = u128(0x15, 0x14);
        v294 = u128(0x17, 0x16);
        v295 = u128(0x19, 0x18);
        v296 = u128(0x1b, 0x1a);
        v297 = u128(0x1d, 0x1c);
        v298 = u128(0x1f, 0x1e);
        do {
            v299 = trunc128_256(v281) ^ u128(0x8000000000000000, 0x8000000000000000);
            v300 = v_truncsats32to16x4(v_sgt64x2(v282 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v301 = v_truncsats32to16x4((((uint128_t)v300 << 64) | v300) ^ xmm10);
            v302 = v_truncsats16to8x8(((uint128_t)v301 << 64) | v301);
            if (((uint8_t)v302 & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 58) = 0;
            }
            if (((uint8_t)(v302 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 138) = 0;
            }
            v303 = xor256(v281, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v304 = concat256_128(v284, v282);
            v305 = v_sgt64x4(xor256(v304, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v306 = extract32_256(v_shuffle16x16(v305, v305, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v307 = v_truncsats32to16x4(v_shuffle32x4(v306, v306, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v307 << 64) | v307) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 218) = 0;
            }
            v308 = v_truncsats32to16x4(extract128_256(v305, 128));
            v309 = v_truncsats32to16x4((((uint128_t)v308 << 64) | v308) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v309 << 64) | v309) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 298) = 0;
            }
            v310 = v_sgt64x2(v285 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v311 = v_truncsats32to16x4(v310);
            v312 = zext256_128((((uint128_t)v311 << 64) | v311) ^ xmm10);
            v313 = v_truncsats32to16x8(v281);
            v314 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v312, v312, 1, 1, 1, 1)));
            v315 = extract16_256(v_shuffle64x4(v314, v314, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v315, v315, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 378) = 0;
            }
            v316 = zext256_128(v_shuffle16x8(v310, v310, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v317 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v316, v316, 1, 1, 1, 1)));
            v318 = extract32_256(v_shuffle64x4(v317, v317, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v318, v318, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 458) = 0;
            }
            v319 = concat256_128(v286, v285);
            v320 = v_sgt64x4(xor256(v319, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v321 = concat256_128(v_truncsats32to16x8(v320), v313);
            v322 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v321, v321, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v322 << 64) | v322) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 538) = 0;
            }
            v323 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v320, v320, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v323 << 64) | v323) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 618) = 0;
            }
            v324 = v_truncsats32to16x4(v_sgt64x2(v287 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v325 = v_truncsats32to16x4((((uint128_t)v324 << 64) | v324) ^ xmm10);
            v326 = ((uint128_t)v325 << 64) | v325;
            v327 = v_truncsats16to8x16(v281);
            v328 = concat256_128(v327, v_truncsats16to8x16(v_zext16to32x8(v326)));
            if ((extract8_256(v_shuffle64x4(v328, v328, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 698) = 0;
            }
            v329 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v326), zext256_128(v326), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v329, v329, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 778) = 0;
            }
            v330 = concat256_128(v288, v287);
            v331 = v_sgt64x4(xor256(v330, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v332 = extract32_256(v_shuffle16x16(v331, v331, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v333 = v_truncsats32to16x4(v_shuffle32x4(v332, v332, 0, 0, 0, 0) ^ xmm10);
            v334 = zext256_128(((uint128_t)v333 << 64) | v333);
            v335 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v334, v334, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v335, v335, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 858) = 0;
            }
            v336 = v_truncsats32to16x4(extract128_256(v331, 128));
            v337 = v_truncsats32to16x4((((uint128_t)v336 << 64) | v336) ^ xmm10);
            v338 = zext256_128(((uint128_t)v337 << 64) | v337);
            v339 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v338, v338, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v339, v339, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 938) = 0;
            }
            v340 = v_sgt64x2(v289 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v341 = v_truncsats32to16x4(v340);
            v342 = zext256_128((((uint128_t)v341 << 64) | v341) ^ xmm10);
            v343 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v342, v342, 1, 1, 1, 1)), v313);
            v344 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v343, v343, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v344, v344, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1018) = 0;
            }
            v345 = zext256_128(v_shuffle16x8(v340, v340, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v346 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v345, v345, 1, 1, 1, 1)), v313);
            v347 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v346, v346, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v347, v347, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1098) = 0;
            }
            v348 = concat256_128(v290, v289);
            v349 = v_sgt64x4(xor256(v348, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v350 = concat256_128(v_truncsats32to16x8(v349), v313);
            v351 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v350, v350, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v313);
            v352 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v351, v351, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v352, v352, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1178) = 0;
            }
            v353 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v349, v349, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v313);
            v354 = concat256_128(v327, v_truncsats16to8x16(v_shuffle64x4(v353, v353, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v354, v354, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1258) = 0;
            }
            v355 = v_truncsats32to16x4(v_sgt64x2(v291 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v356 = v_truncsats32to16x4((((uint128_t)v355 << 64) | v355) ^ xmm10);
            v357 = v_truncsats16to8x8(((uint128_t)v356 << 64) | v356);
            if (((uint8_t)v357 & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1338) = 0;
            }
            if (((uint8_t)(v357 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1418) = 0;
            }
            v358 = concat256_128(v292, v291);
            v359 = v_sgt64x4(xor256(v358, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v360 = extract32_256(v_shuffle16x16(v359, v359, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v361 = v_truncsats32to16x4(v_shuffle32x4(v360, v360, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v361 << 64) | v361) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1498) = 0;
            }
            v362 = v_truncsats32to16x4(extract128_256(v359, 128));
            v363 = v_truncsats32to16x4((((uint128_t)v362 << 64) | v362) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v363 << 64) | v363) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1578) = 0;
            }
            v364 = v_sgt64x2(v293 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v365 = v_truncsats32to16x4(v364);
            v366 = zext256_128((((uint128_t)v365 << 64) | v365) ^ xmm10);
            v367 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v366, v366, 1, 1, 1, 1)));
            v368 = extract16_256(v_shuffle64x4(v367, v367, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v368, v368, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1658) = 0;
            }
            v369 = zext256_128(v_shuffle16x8(v364, v364, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v370 = concat256_128(v313, v_truncsats32to16x8(v_shuffle64x4(v369, v369, 1, 1, 1, 1)));
            v371 = extract32_256(v_shuffle64x4(v370, v370, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v371, v371, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1738) = 0;
            }
            v372 = concat256_128(v294, v293);
            v373 = v_sgt64x4(xor256(v372, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v374 = concat256_128(v_truncsats32to16x8(v373), v313);
            v375 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v374, v374, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v375 << 64) | v375) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1818) = 0;
            }
            v376 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v373, v373, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v376 << 64) | v376) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1898) = 0;
            }
            v377 = v_truncsats32to16x4(v_sgt64x2(v295 ^ u128(0x8000000000000000, 0x8000000000000000), v299));
            v378 = v_truncsats32to16x4((((uint128_t)v377 << 64) | v377) ^ xmm10);
            v379 = ((uint128_t)v378 << 64) | v378;
            v380 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v379)), v327);
            if ((extract8_256(v_shuffle64x4(v380, v380, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 1978) = 0;
            }
            v381 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v379), zext256_128(v379), 1, 1, 1, 1)), v327);
            if ((extract8_256(v_shuffle64x4(v381, v381, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2058) = 0;
            }
            v382 = concat256_128(v296, v295);
            v383 = v_sgt64x4(xor256(v382, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v384 = extract32_256(v_shuffle16x16(v383, v383, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v385 = v_truncsats32to16x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0) ^ xmm10);
            v386 = zext256_128(((uint128_t)v385 << 64) | v385);
            v387 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v386, v386, 1, 1, 1, 1)), v327);
            if ((extract8_256(v_shuffle64x4(v387, v387, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2138) = 0;
            }
            v388 = v_truncsats32to16x4(extract128_256(v383, 128));
            v389 = v_truncsats32to16x4((((uint128_t)v388 << 64) | v388) ^ xmm10);
            v390 = zext256_128(((uint128_t)v389 << 64) | v389);
            v391 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v390, v390, 1, 1, 1, 1)), v327);
            if ((extract8_256(v_shuffle64x4(v391, v391, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2218) = 0;
            }
            v392 = v_sgt64x2(v297 ^ u128(0x8000000000000000, 0x8000000000000000), v299);
            v393 = v_truncsats32to16x4(v392);
            v394 = zext256_128((((uint128_t)v393 << 64) | v393) ^ xmm10);
            v395 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v394, v394, 1, 1, 1, 1)), v313);
            v396 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v395, v395, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v396, v396, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2298) = 0;
            }
            v397 = zext256_128(v_shuffle16x8(v392, v392, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v398 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v397, v397, 1, 1, 1, 1)), v313);
            v399 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v398, v398, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v399, v399, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2378) = 0;
            }
            v400 = concat256_128(v298, v297);
            v401 = v_sgt64x4(xor256(v400, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v303);
            v402 = concat256_128(v_truncsats32to16x8(v401), v313);
            v403 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v402, v402, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v313);
            v404 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v403, v403, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v404, v404, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2458) = 0;
            }
            v405 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v401, v401, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v313);
            v406 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v405, v405, 0, 2, 1, 3)), v327);
            if ((extract8_256(v_shuffle64x4(v406, v406, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v278)) + v283 + 2538) = 0;
            }
            v407 = v_add64x4(v304, v256(0x20, 0x20, 0x20, 0x20));
            v408 = v_add64x4(v319, v256(0x20, 0x20, 0x20, 0x20));
            v409 = v_add64x4(v330, v256(0x20, 0x20, 0x20, 0x20));
            v410 = v_add64x4(v348, v256(0x20, 0x20, 0x20, 0x20));
            v411 = v_add64x4(v358, v256(0x20, 0x20, 0x20, 0x20));
            v412 = v_add64x4(v372, v256(0x20, 0x20, 0x20, 0x20));
            v413 = v_add64x4(v382, v256(0x20, 0x20, 0x20, 0x20));
            v414 = v_add64x4(v400, v256(0x20, 0x20, 0x20, 0x20));
            v283 = v283 + 2560;
            v282 = trunc128_256(v407);
            v284 = extract128_256(v407, 128);
            v285 = trunc128_256(v408);
            v286 = extract128_256(v408, 128);
            v287 = trunc128_256(v409);
            v288 = extract128_256(v409, 128);
            v289 = trunc128_256(v410);
            v290 = extract128_256(v410, 128);
            v291 = trunc128_256(v411);
            v292 = extract128_256(v411, 128);
            v293 = trunc128_256(v412);
            v294 = extract128_256(v412, 128);
            v295 = trunc128_256(v413);
            v296 = extract128_256(v413, 128);
            v297 = trunc128_256(v414);
            v298 = extract128_256(v414, 128);
        } while (v279 != v283);
    }
    v415 = a1->f0x48_16;
    if (v415 != 0) {
        v416 = (void *)a1->f0x40_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v417 = (uint64_t)((uint32_t)((uint64_t)v415 + 31) >> 5 << 9) * 5;
        v418 = zext256_64((uint64_t)v415 - 1);
        v419 = v_shuffle64x4(v418, v418, 0, 0, 0, 0);
        v420 = u128(0x1, 0x0);
        v421 = 0;
        v422 = u128(0x3, 0x2);
        v423 = u128(0x5, 0x4);
        v424 = u128(0x7, 0x6);
        v425 = u128(0x9, 0x8);
        v426 = u128(0xb, 0xa);
        v427 = u128(0xd, 0xc);
        v428 = u128(0xf, 0xe);
        v429 = u128(0x11, 0x10);
        v430 = u128(0x13, 0x12);
        v431 = u128(0x15, 0x14);
        v432 = u128(0x17, 0x16);
        v433 = u128(0x19, 0x18);
        v434 = u128(0x1b, 0x1a);
        v435 = u128(0x1d, 0x1c);
        v436 = u128(0x1f, 0x1e);
        do {
            v437 = trunc128_256(v419) ^ u128(0x8000000000000000, 0x8000000000000000);
            v438 = v_truncsats32to16x4(v_sgt64x2(v420 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v439 = v_truncsats32to16x4((((uint128_t)v438 << 64) | v438) ^ xmm10);
            v440 = v_truncsats16to8x8(((uint128_t)v439 << 64) | v439);
            if (((uint8_t)v440 & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 58) = 0;
            }
            if (((uint8_t)(v440 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 138) = 0;
            }
            v441 = xor256(v419, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v442 = concat256_128(v422, v420);
            v443 = v_sgt64x4(xor256(v442, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v444 = extract32_256(v_shuffle16x16(v443, v443, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v445 = v_truncsats32to16x4(v_shuffle32x4(v444, v444, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v445 << 64) | v445) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 218) = 0;
            }
            v446 = v_truncsats32to16x4(extract128_256(v443, 128));
            v447 = v_truncsats32to16x4((((uint128_t)v446 << 64) | v446) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v447 << 64) | v447) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 298) = 0;
            }
            v448 = v_sgt64x2(v423 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v449 = v_truncsats32to16x4(v448);
            v450 = zext256_128((((uint128_t)v449 << 64) | v449) ^ xmm10);
            v451 = v_truncsats32to16x8(v419);
            v452 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v450, v450, 1, 1, 1, 1)));
            v453 = extract16_256(v_shuffle64x4(v452, v452, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v453, v453, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 378) = 0;
            }
            v454 = zext256_128(v_shuffle16x8(v448, v448, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v455 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v454, v454, 1, 1, 1, 1)));
            v456 = extract32_256(v_shuffle64x4(v455, v455, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v456, v456, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 458) = 0;
            }
            v457 = concat256_128(v424, v423);
            v458 = v_sgt64x4(xor256(v457, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v459 = concat256_128(v_truncsats32to16x8(v458), v451);
            v460 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v459, v459, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v460 << 64) | v460) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 538) = 0;
            }
            v461 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v458, v458, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v461 << 64) | v461) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 618) = 0;
            }
            v462 = v_truncsats32to16x4(v_sgt64x2(v425 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v463 = v_truncsats32to16x4((((uint128_t)v462 << 64) | v462) ^ xmm10);
            v464 = ((uint128_t)v463 << 64) | v463;
            v465 = v_truncsats16to8x16(v419);
            v466 = concat256_128(v465, v_truncsats16to8x16(v_zext16to32x8(v464)));
            if ((extract8_256(v_shuffle64x4(v466, v466, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 698) = 0;
            }
            v467 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v464), zext256_128(v464), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v467, v467, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 778) = 0;
            }
            v468 = concat256_128(v426, v425);
            v469 = v_sgt64x4(xor256(v468, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v470 = extract32_256(v_shuffle16x16(v469, v469, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v471 = v_truncsats32to16x4(v_shuffle32x4(v470, v470, 0, 0, 0, 0) ^ xmm10);
            v472 = zext256_128(((uint128_t)v471 << 64) | v471);
            v473 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v472, v472, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v473, v473, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 858) = 0;
            }
            v474 = v_truncsats32to16x4(extract128_256(v469, 128));
            v475 = v_truncsats32to16x4((((uint128_t)v474 << 64) | v474) ^ xmm10);
            v476 = zext256_128(((uint128_t)v475 << 64) | v475);
            v477 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v476, v476, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v477, v477, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 938) = 0;
            }
            v478 = v_sgt64x2(v427 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v479 = v_truncsats32to16x4(v478);
            v480 = zext256_128((((uint128_t)v479 << 64) | v479) ^ xmm10);
            v481 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v480, v480, 1, 1, 1, 1)), v451);
            v482 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v481, v481, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v482, v482, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1018) = 0;
            }
            v483 = zext256_128(v_shuffle16x8(v478, v478, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v484 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v483, v483, 1, 1, 1, 1)), v451);
            v485 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v484, v484, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v485, v485, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1098) = 0;
            }
            v486 = concat256_128(v428, v427);
            v487 = v_sgt64x4(xor256(v486, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v488 = concat256_128(v_truncsats32to16x8(v487), v451);
            v489 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v488, v488, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v451);
            v490 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v489, v489, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v490, v490, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1178) = 0;
            }
            v491 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v487, v487, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v451);
            v492 = concat256_128(v465, v_truncsats16to8x16(v_shuffle64x4(v491, v491, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v492, v492, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1258) = 0;
            }
            v493 = v_truncsats32to16x4(v_sgt64x2(v429 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v494 = v_truncsats32to16x4((((uint128_t)v493 << 64) | v493) ^ xmm10);
            v495 = v_truncsats16to8x8(((uint128_t)v494 << 64) | v494);
            if (((uint8_t)v495 & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1338) = 0;
            }
            if (((uint8_t)(v495 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1418) = 0;
            }
            v496 = concat256_128(v430, v429);
            v497 = v_sgt64x4(xor256(v496, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v498 = extract32_256(v_shuffle16x16(v497, v497, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v499 = v_truncsats32to16x4(v_shuffle32x4(v498, v498, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v499 << 64) | v499) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1498) = 0;
            }
            v500 = v_truncsats32to16x4(extract128_256(v497, 128));
            v501 = v_truncsats32to16x4((((uint128_t)v500 << 64) | v500) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v501 << 64) | v501) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1578) = 0;
            }
            v502 = v_sgt64x2(v431 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v503 = v_truncsats32to16x4(v502);
            v504 = zext256_128((((uint128_t)v503 << 64) | v503) ^ xmm10);
            v505 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v504, v504, 1, 1, 1, 1)));
            v506 = extract16_256(v_shuffle64x4(v505, v505, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v506, v506, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1658) = 0;
            }
            v507 = zext256_128(v_shuffle16x8(v502, v502, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v508 = concat256_128(v451, v_truncsats32to16x8(v_shuffle64x4(v507, v507, 1, 1, 1, 1)));
            v509 = extract32_256(v_shuffle64x4(v508, v508, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v509, v509, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1738) = 0;
            }
            v510 = concat256_128(v432, v431);
            v511 = v_sgt64x4(xor256(v510, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v512 = concat256_128(v_truncsats32to16x8(v511), v451);
            v513 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v512, v512, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v513 << 64) | v513) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1818) = 0;
            }
            v514 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v511, v511, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v514 << 64) | v514) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1898) = 0;
            }
            v515 = v_truncsats32to16x4(v_sgt64x2(v433 ^ u128(0x8000000000000000, 0x8000000000000000), v437));
            v516 = v_truncsats32to16x4((((uint128_t)v515 << 64) | v515) ^ xmm10);
            v517 = ((uint128_t)v516 << 64) | v516;
            v518 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v517)), v465);
            if ((extract8_256(v_shuffle64x4(v518, v518, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 1978) = 0;
            }
            v519 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v517), zext256_128(v517), 1, 1, 1, 1)), v465);
            if ((extract8_256(v_shuffle64x4(v519, v519, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2058) = 0;
            }
            v520 = concat256_128(v434, v433);
            v521 = v_sgt64x4(xor256(v520, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v522 = extract32_256(v_shuffle16x16(v521, v521, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v523 = v_truncsats32to16x4(v_shuffle32x4(v522, v522, 0, 0, 0, 0) ^ xmm10);
            v524 = zext256_128(((uint128_t)v523 << 64) | v523);
            v525 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v524, v524, 1, 1, 1, 1)), v465);
            if ((extract8_256(v_shuffle64x4(v525, v525, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2138) = 0;
            }
            v526 = v_truncsats32to16x4(extract128_256(v521, 128));
            v527 = v_truncsats32to16x4((((uint128_t)v526 << 64) | v526) ^ xmm10);
            v528 = zext256_128(((uint128_t)v527 << 64) | v527);
            v529 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v528, v528, 1, 1, 1, 1)), v465);
            if ((extract8_256(v_shuffle64x4(v529, v529, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2218) = 0;
            }
            v530 = v_sgt64x2(v435 ^ u128(0x8000000000000000, 0x8000000000000000), v437);
            v531 = v_truncsats32to16x4(v530);
            v532 = zext256_128((((uint128_t)v531 << 64) | v531) ^ xmm10);
            v533 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v532, v532, 1, 1, 1, 1)), v451);
            v534 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v533, v533, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v534, v534, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2298) = 0;
            }
            v535 = zext256_128(v_shuffle16x8(v530, v530, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v536 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v535, v535, 1, 1, 1, 1)), v451);
            v537 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v536, v536, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v537, v537, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2378) = 0;
            }
            v538 = concat256_128(v436, v435);
            v539 = v_sgt64x4(xor256(v538, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v441);
            v540 = concat256_128(v_truncsats32to16x8(v539), v451);
            v541 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v540, v540, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v451);
            v542 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v541, v541, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v542, v542, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2458) = 0;
            }
            v543 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v539, v539, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v451);
            v544 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v543, v543, 0, 2, 1, 3)), v465);
            if ((extract8_256(v_shuffle64x4(v544, v544, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v416)) + v421 + 2538) = 0;
            }
            v545 = v_add64x4(v442, v256(0x20, 0x20, 0x20, 0x20));
            v546 = v_add64x4(v457, v256(0x20, 0x20, 0x20, 0x20));
            v547 = v_add64x4(v468, v256(0x20, 0x20, 0x20, 0x20));
            v548 = v_add64x4(v486, v256(0x20, 0x20, 0x20, 0x20));
            v549 = v_add64x4(v496, v256(0x20, 0x20, 0x20, 0x20));
            v550 = v_add64x4(v510, v256(0x20, 0x20, 0x20, 0x20));
            v551 = v_add64x4(v520, v256(0x20, 0x20, 0x20, 0x20));
            v552 = v_add64x4(v538, v256(0x20, 0x20, 0x20, 0x20));
            v421 = v421 + 2560;
            v420 = trunc128_256(v545);
            v422 = extract128_256(v545, 128);
            v423 = trunc128_256(v546);
            v424 = extract128_256(v546, 128);
            v425 = trunc128_256(v547);
            v426 = extract128_256(v547, 128);
            v427 = trunc128_256(v548);
            v428 = extract128_256(v548, 128);
            v429 = trunc128_256(v549);
            v430 = extract128_256(v549, 128);
            v431 = trunc128_256(v550);
            v432 = extract128_256(v550, 128);
            v433 = trunc128_256(v551);
            v434 = extract128_256(v551, 128);
            v435 = trunc128_256(v552);
            v436 = extract128_256(v552, 128);
        } while (v417 != v421);
    }
    v553 = a1->f0x58_16;
    if (v553 != 0) {
        v554 = (void *)a1->f0x50_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v555 = (uint64_t)((uint32_t)((uint64_t)v553 + 31) >> 5 << 9) * 5;
        v556 = zext256_64((uint64_t)v553 - 1);
        v557 = v_shuffle64x4(v556, v556, 0, 0, 0, 0);
        v558 = u128(0x1, 0x0);
        v559 = 0;
        v560 = u128(0x3, 0x2);
        v561 = u128(0x5, 0x4);
        v562 = u128(0x7, 0x6);
        v563 = u128(0x9, 0x8);
        v564 = u128(0xb, 0xa);
        v565 = u128(0xd, 0xc);
        v566 = u128(0xf, 0xe);
        v567 = u128(0x11, 0x10);
        v568 = u128(0x13, 0x12);
        v569 = u128(0x15, 0x14);
        v570 = u128(0x17, 0x16);
        v571 = u128(0x19, 0x18);
        v572 = u128(0x1b, 0x1a);
        v573 = u128(0x1d, 0x1c);
        v574 = u128(0x1f, 0x1e);
        do {
            v575 = trunc128_256(v557) ^ u128(0x8000000000000000, 0x8000000000000000);
            v576 = v_truncsats32to16x4(v_sgt64x2(v558 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v577 = v_truncsats32to16x4((((uint128_t)v576 << 64) | v576) ^ xmm10);
            v578 = v_truncsats16to8x8(((uint128_t)v577 << 64) | v577);
            if (((uint8_t)v578 & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 58) = 0;
            }
            if (((uint8_t)(v578 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 138) = 0;
            }
            v579 = xor256(v557, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v580 = concat256_128(v560, v558);
            v581 = v_sgt64x4(xor256(v580, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v582 = extract32_256(v_shuffle16x16(v581, v581, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v583 = v_truncsats32to16x4(v_shuffle32x4(v582, v582, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v583 << 64) | v583) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 218) = 0;
            }
            v584 = v_truncsats32to16x4(extract128_256(v581, 128));
            v585 = v_truncsats32to16x4((((uint128_t)v584 << 64) | v584) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v585 << 64) | v585) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 298) = 0;
            }
            v586 = v_sgt64x2(v561 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v587 = v_truncsats32to16x4(v586);
            v588 = zext256_128((((uint128_t)v587 << 64) | v587) ^ xmm10);
            v589 = v_truncsats32to16x8(v557);
            v590 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v588, v588, 1, 1, 1, 1)));
            v591 = extract16_256(v_shuffle64x4(v590, v590, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v591, v591, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 378) = 0;
            }
            v592 = zext256_128(v_shuffle16x8(v586, v586, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v593 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v592, v592, 1, 1, 1, 1)));
            v594 = extract32_256(v_shuffle64x4(v593, v593, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v594, v594, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 458) = 0;
            }
            v595 = concat256_128(v562, v561);
            v596 = v_sgt64x4(xor256(v595, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v597 = concat256_128(v_truncsats32to16x8(v596), v589);
            v598 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v597, v597, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v598 << 64) | v598) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 538) = 0;
            }
            v599 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v596, v596, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v599 << 64) | v599) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 618) = 0;
            }
            v600 = v_truncsats32to16x4(v_sgt64x2(v563 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v601 = v_truncsats32to16x4((((uint128_t)v600 << 64) | v600) ^ xmm10);
            v602 = ((uint128_t)v601 << 64) | v601;
            v603 = v_truncsats16to8x16(v557);
            v604 = concat256_128(v603, v_truncsats16to8x16(v_zext16to32x8(v602)));
            if ((extract8_256(v_shuffle64x4(v604, v604, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 698) = 0;
            }
            v605 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v602), zext256_128(v602), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v605, v605, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 778) = 0;
            }
            v606 = concat256_128(v564, v563);
            v607 = v_sgt64x4(xor256(v606, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v608 = extract32_256(v_shuffle16x16(v607, v607, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v609 = v_truncsats32to16x4(v_shuffle32x4(v608, v608, 0, 0, 0, 0) ^ xmm10);
            v610 = zext256_128(((uint128_t)v609 << 64) | v609);
            v611 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v610, v610, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v611, v611, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 858) = 0;
            }
            v612 = v_truncsats32to16x4(extract128_256(v607, 128));
            v613 = v_truncsats32to16x4((((uint128_t)v612 << 64) | v612) ^ xmm10);
            v614 = zext256_128(((uint128_t)v613 << 64) | v613);
            v615 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v614, v614, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v615, v615, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 938) = 0;
            }
            v616 = v_sgt64x2(v565 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v617 = v_truncsats32to16x4(v616);
            v618 = zext256_128((((uint128_t)v617 << 64) | v617) ^ xmm10);
            v619 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v618, v618, 1, 1, 1, 1)), v589);
            v620 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v619, v619, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v620, v620, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1018) = 0;
            }
            v621 = zext256_128(v_shuffle16x8(v616, v616, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v622 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v621, v621, 1, 1, 1, 1)), v589);
            v623 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v622, v622, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v623, v623, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1098) = 0;
            }
            v624 = concat256_128(v566, v565);
            v625 = v_sgt64x4(xor256(v624, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v626 = concat256_128(v_truncsats32to16x8(v625), v589);
            v627 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v626, v626, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v589);
            v628 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v627, v627, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v628, v628, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1178) = 0;
            }
            v629 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v625, v625, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v589);
            v630 = concat256_128(v603, v_truncsats16to8x16(v_shuffle64x4(v629, v629, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v630, v630, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1258) = 0;
            }
            v631 = v_truncsats32to16x4(v_sgt64x2(v567 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v632 = v_truncsats32to16x4((((uint128_t)v631 << 64) | v631) ^ xmm10);
            v633 = v_truncsats16to8x8(((uint128_t)v632 << 64) | v632);
            if (((uint8_t)v633 & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1338) = 0;
            }
            if (((uint8_t)(v633 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1418) = 0;
            }
            v634 = concat256_128(v568, v567);
            v635 = v_sgt64x4(xor256(v634, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v636 = extract32_256(v_shuffle16x16(v635, v635, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v637 = v_truncsats32to16x4(v_shuffle32x4(v636, v636, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v637 << 64) | v637) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1498) = 0;
            }
            v638 = v_truncsats32to16x4(extract128_256(v635, 128));
            v639 = v_truncsats32to16x4((((uint128_t)v638 << 64) | v638) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v639 << 64) | v639) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1578) = 0;
            }
            v640 = v_sgt64x2(v569 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v641 = v_truncsats32to16x4(v640);
            v642 = zext256_128((((uint128_t)v641 << 64) | v641) ^ xmm10);
            v643 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v642, v642, 1, 1, 1, 1)));
            v644 = extract16_256(v_shuffle64x4(v643, v643, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v644, v644, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1658) = 0;
            }
            v645 = zext256_128(v_shuffle16x8(v640, v640, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v646 = concat256_128(v589, v_truncsats32to16x8(v_shuffle64x4(v645, v645, 1, 1, 1, 1)));
            v647 = extract32_256(v_shuffle64x4(v646, v646, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v647, v647, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1738) = 0;
            }
            v648 = concat256_128(v570, v569);
            v649 = v_sgt64x4(xor256(v648, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v650 = concat256_128(v_truncsats32to16x8(v649), v589);
            v651 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v650, v650, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v651 << 64) | v651) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1818) = 0;
            }
            v652 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v649, v649, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v652 << 64) | v652) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1898) = 0;
            }
            v653 = v_truncsats32to16x4(v_sgt64x2(v571 ^ u128(0x8000000000000000, 0x8000000000000000), v575));
            v654 = v_truncsats32to16x4((((uint128_t)v653 << 64) | v653) ^ xmm10);
            v655 = ((uint128_t)v654 << 64) | v654;
            v656 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v655)), v603);
            if ((extract8_256(v_shuffle64x4(v656, v656, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 1978) = 0;
            }
            v657 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v655), zext256_128(v655), 1, 1, 1, 1)), v603);
            if ((extract8_256(v_shuffle64x4(v657, v657, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2058) = 0;
            }
            v658 = concat256_128(v572, v571);
            v659 = v_sgt64x4(xor256(v658, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v660 = extract32_256(v_shuffle16x16(v659, v659, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v661 = v_truncsats32to16x4(v_shuffle32x4(v660, v660, 0, 0, 0, 0) ^ xmm10);
            v662 = zext256_128(((uint128_t)v661 << 64) | v661);
            v663 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v662, v662, 1, 1, 1, 1)), v603);
            if ((extract8_256(v_shuffle64x4(v663, v663, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2138) = 0;
            }
            v664 = v_truncsats32to16x4(extract128_256(v659, 128));
            v665 = v_truncsats32to16x4((((uint128_t)v664 << 64) | v664) ^ xmm10);
            v666 = zext256_128(((uint128_t)v665 << 64) | v665);
            v667 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v666, v666, 1, 1, 1, 1)), v603);
            if ((extract8_256(v_shuffle64x4(v667, v667, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2218) = 0;
            }
            v668 = v_sgt64x2(v573 ^ u128(0x8000000000000000, 0x8000000000000000), v575);
            v669 = v_truncsats32to16x4(v668);
            v670 = zext256_128((((uint128_t)v669 << 64) | v669) ^ xmm10);
            v671 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v670, v670, 1, 1, 1, 1)), v589);
            v672 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v671, v671, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v672, v672, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2298) = 0;
            }
            v673 = zext256_128(v_shuffle16x8(v668, v668, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v674 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v673, v673, 1, 1, 1, 1)), v589);
            v675 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v674, v674, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v675, v675, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2378) = 0;
            }
            v676 = concat256_128(v574, v573);
            v677 = v_sgt64x4(xor256(v676, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v579);
            v678 = concat256_128(v_truncsats32to16x8(v677), v589);
            v679 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v678, v678, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v589);
            v680 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v679, v679, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v680, v680, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2458) = 0;
            }
            v681 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v677, v677, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v589);
            v682 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v681, v681, 0, 2, 1, 3)), v603);
            if ((extract8_256(v_shuffle64x4(v682, v682, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v554)) + v559 + 2538) = 0;
            }
            v683 = v_add64x4(v580, v256(0x20, 0x20, 0x20, 0x20));
            v684 = v_add64x4(v595, v256(0x20, 0x20, 0x20, 0x20));
            v685 = v_add64x4(v606, v256(0x20, 0x20, 0x20, 0x20));
            v686 = v_add64x4(v624, v256(0x20, 0x20, 0x20, 0x20));
            v687 = v_add64x4(v634, v256(0x20, 0x20, 0x20, 0x20));
            v688 = v_add64x4(v648, v256(0x20, 0x20, 0x20, 0x20));
            v689 = v_add64x4(v658, v256(0x20, 0x20, 0x20, 0x20));
            v690 = v_add64x4(v676, v256(0x20, 0x20, 0x20, 0x20));
            v559 = v559 + 2560;
            v558 = trunc128_256(v683);
            v560 = extract128_256(v683, 128);
            v561 = trunc128_256(v684);
            v562 = extract128_256(v684, 128);
            v563 = trunc128_256(v685);
            v564 = extract128_256(v685, 128);
            v565 = trunc128_256(v686);
            v566 = extract128_256(v686, 128);
            v567 = trunc128_256(v687);
            v568 = extract128_256(v687, 128);
            v569 = trunc128_256(v688);
            v570 = extract128_256(v688, 128);
            v571 = trunc128_256(v689);
            v572 = extract128_256(v689, 128);
            v573 = trunc128_256(v690);
            v574 = extract128_256(v690, 128);
        } while (v555 != v559);
    }
    v691 = a1->f0x68_16;
    if (v691 != 0) {
        v692 = (void *)a1->f0x60_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v693 = (uint64_t)((uint32_t)((uint64_t)v691 + 31) >> 5 << 9) * 5;
        v694 = zext256_64((uint64_t)v691 - 1);
        v695 = v_shuffle64x4(v694, v694, 0, 0, 0, 0);
        v696 = u128(0x1, 0x0);
        v697 = 0;
        v698 = u128(0x3, 0x2);
        v699 = u128(0x5, 0x4);
        v700 = u128(0x7, 0x6);
        v701 = u128(0x9, 0x8);
        v702 = u128(0xb, 0xa);
        v703 = u128(0xd, 0xc);
        v704 = u128(0xf, 0xe);
        v705 = u128(0x11, 0x10);
        v706 = u128(0x13, 0x12);
        v707 = u128(0x15, 0x14);
        v708 = u128(0x17, 0x16);
        v709 = u128(0x19, 0x18);
        v710 = u128(0x1b, 0x1a);
        v711 = u128(0x1d, 0x1c);
        v712 = u128(0x1f, 0x1e);
        do {
            v713 = trunc128_256(v695) ^ u128(0x8000000000000000, 0x8000000000000000);
            v714 = v_truncsats32to16x4(v_sgt64x2(v696 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v715 = v_truncsats32to16x4((((uint128_t)v714 << 64) | v714) ^ xmm10);
            v716 = v_truncsats16to8x8(((uint128_t)v715 << 64) | v715);
            if (((uint8_t)v716 & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 58) = 0;
            }
            if (((uint8_t)(v716 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 138) = 0;
            }
            v717 = xor256(v695, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v718 = concat256_128(v698, v696);
            v719 = v_sgt64x4(xor256(v718, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v720 = extract32_256(v_shuffle16x16(v719, v719, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v721 = v_truncsats32to16x4(v_shuffle32x4(v720, v720, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v721 << 64) | v721) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 218) = 0;
            }
            v722 = v_truncsats32to16x4(extract128_256(v719, 128));
            v723 = v_truncsats32to16x4((((uint128_t)v722 << 64) | v722) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v723 << 64) | v723) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 298) = 0;
            }
            v724 = v_sgt64x2(v699 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v725 = v_truncsats32to16x4(v724);
            v726 = zext256_128((((uint128_t)v725 << 64) | v725) ^ xmm10);
            v727 = v_truncsats32to16x8(v695);
            v728 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v726, v726, 1, 1, 1, 1)));
            v729 = extract16_256(v_shuffle64x4(v728, v728, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v729, v729, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 378) = 0;
            }
            v730 = zext256_128(v_shuffle16x8(v724, v724, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v731 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v730, v730, 1, 1, 1, 1)));
            v732 = extract32_256(v_shuffle64x4(v731, v731, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v732, v732, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 458) = 0;
            }
            v733 = concat256_128(v700, v699);
            v734 = v_sgt64x4(xor256(v733, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v735 = concat256_128(v_truncsats32to16x8(v734), v727);
            v736 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v735, v735, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v736 << 64) | v736) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 538) = 0;
            }
            v737 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v734, v734, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v737 << 64) | v737) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 618) = 0;
            }
            v738 = v_truncsats32to16x4(v_sgt64x2(v701 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v739 = v_truncsats32to16x4((((uint128_t)v738 << 64) | v738) ^ xmm10);
            v740 = ((uint128_t)v739 << 64) | v739;
            v741 = v_truncsats16to8x16(v695);
            v742 = concat256_128(v741, v_truncsats16to8x16(v_zext16to32x8(v740)));
            if ((extract8_256(v_shuffle64x4(v742, v742, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 698) = 0;
            }
            v743 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v740), zext256_128(v740), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v743, v743, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 778) = 0;
            }
            v744 = concat256_128(v702, v701);
            v745 = v_sgt64x4(xor256(v744, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v746 = extract32_256(v_shuffle16x16(v745, v745, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v747 = v_truncsats32to16x4(v_shuffle32x4(v746, v746, 0, 0, 0, 0) ^ xmm10);
            v748 = zext256_128(((uint128_t)v747 << 64) | v747);
            v749 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v748, v748, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v749, v749, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 858) = 0;
            }
            v750 = v_truncsats32to16x4(extract128_256(v745, 128));
            v751 = v_truncsats32to16x4((((uint128_t)v750 << 64) | v750) ^ xmm10);
            v752 = zext256_128(((uint128_t)v751 << 64) | v751);
            v753 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v752, v752, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v753, v753, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 938) = 0;
            }
            v754 = v_sgt64x2(v703 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v755 = v_truncsats32to16x4(v754);
            v756 = zext256_128((((uint128_t)v755 << 64) | v755) ^ xmm10);
            v757 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v756, v756, 1, 1, 1, 1)), v727);
            v758 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v757, v757, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v758, v758, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1018) = 0;
            }
            v759 = zext256_128(v_shuffle16x8(v754, v754, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v760 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v759, v759, 1, 1, 1, 1)), v727);
            v761 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v760, v760, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v761, v761, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1098) = 0;
            }
            v762 = concat256_128(v704, v703);
            v763 = v_sgt64x4(xor256(v762, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v764 = concat256_128(v_truncsats32to16x8(v763), v727);
            v765 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v764, v764, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v727);
            v766 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v765, v765, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v766, v766, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1178) = 0;
            }
            v767 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v763, v763, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v727);
            v768 = concat256_128(v741, v_truncsats16to8x16(v_shuffle64x4(v767, v767, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v768, v768, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1258) = 0;
            }
            v769 = v_truncsats32to16x4(v_sgt64x2(v705 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v770 = v_truncsats32to16x4((((uint128_t)v769 << 64) | v769) ^ xmm10);
            v771 = v_truncsats16to8x8(((uint128_t)v770 << 64) | v770);
            if (((uint8_t)v771 & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1338) = 0;
            }
            if (((uint8_t)(v771 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1418) = 0;
            }
            v772 = concat256_128(v706, v705);
            v773 = v_sgt64x4(xor256(v772, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v774 = extract32_256(v_shuffle16x16(v773, v773, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v775 = v_truncsats32to16x4(v_shuffle32x4(v774, v774, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v775 << 64) | v775) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1498) = 0;
            }
            v776 = v_truncsats32to16x4(extract128_256(v773, 128));
            v777 = v_truncsats32to16x4((((uint128_t)v776 << 64) | v776) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v777 << 64) | v777) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1578) = 0;
            }
            v778 = v_sgt64x2(v707 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v779 = v_truncsats32to16x4(v778);
            v780 = zext256_128((((uint128_t)v779 << 64) | v779) ^ xmm10);
            v781 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v780, v780, 1, 1, 1, 1)));
            v782 = extract16_256(v_shuffle64x4(v781, v781, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v782, v782, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1658) = 0;
            }
            v783 = zext256_128(v_shuffle16x8(v778, v778, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v784 = concat256_128(v727, v_truncsats32to16x8(v_shuffle64x4(v783, v783, 1, 1, 1, 1)));
            v785 = extract32_256(v_shuffle64x4(v784, v784, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v785, v785, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1738) = 0;
            }
            v786 = concat256_128(v708, v707);
            v787 = v_sgt64x4(xor256(v786, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v788 = concat256_128(v_truncsats32to16x8(v787), v727);
            v789 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v788, v788, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v789 << 64) | v789) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1818) = 0;
            }
            v790 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v787, v787, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v790 << 64) | v790) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1898) = 0;
            }
            v791 = v_truncsats32to16x4(v_sgt64x2(v709 ^ u128(0x8000000000000000, 0x8000000000000000), v713));
            v792 = v_truncsats32to16x4((((uint128_t)v791 << 64) | v791) ^ xmm10);
            v793 = ((uint128_t)v792 << 64) | v792;
            v794 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v793)), v741);
            if ((extract8_256(v_shuffle64x4(v794, v794, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 1978) = 0;
            }
            v795 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v793), zext256_128(v793), 1, 1, 1, 1)), v741);
            if ((extract8_256(v_shuffle64x4(v795, v795, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2058) = 0;
            }
            v796 = concat256_128(v710, v709);
            v797 = v_sgt64x4(xor256(v796, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v798 = extract32_256(v_shuffle16x16(v797, v797, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v799 = v_truncsats32to16x4(v_shuffle32x4(v798, v798, 0, 0, 0, 0) ^ xmm10);
            v800 = zext256_128(((uint128_t)v799 << 64) | v799);
            v801 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v800, v800, 1, 1, 1, 1)), v741);
            if ((extract8_256(v_shuffle64x4(v801, v801, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2138) = 0;
            }
            v802 = v_truncsats32to16x4(extract128_256(v797, 128));
            v803 = v_truncsats32to16x4((((uint128_t)v802 << 64) | v802) ^ xmm10);
            v804 = zext256_128(((uint128_t)v803 << 64) | v803);
            v805 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v804, v804, 1, 1, 1, 1)), v741);
            if ((extract8_256(v_shuffle64x4(v805, v805, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2218) = 0;
            }
            v806 = v_sgt64x2(v711 ^ u128(0x8000000000000000, 0x8000000000000000), v713);
            v807 = v_truncsats32to16x4(v806);
            v808 = zext256_128((((uint128_t)v807 << 64) | v807) ^ xmm10);
            v809 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v808, v808, 1, 1, 1, 1)), v727);
            v810 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v809, v809, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v810, v810, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2298) = 0;
            }
            v811 = zext256_128(v_shuffle16x8(v806, v806, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v812 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v811, v811, 1, 1, 1, 1)), v727);
            v813 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v812, v812, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v813, v813, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2378) = 0;
            }
            v814 = concat256_128(v712, v711);
            v815 = v_sgt64x4(xor256(v814, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v717);
            v816 = concat256_128(v_truncsats32to16x8(v815), v727);
            v817 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v816, v816, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v727);
            v818 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v817, v817, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v818, v818, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2458) = 0;
            }
            v819 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v815, v815, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v727);
            v820 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v819, v819, 0, 2, 1, 3)), v741);
            if ((extract8_256(v_shuffle64x4(v820, v820, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v692)) + v697 + 2538) = 0;
            }
            v821 = v_add64x4(v718, v256(0x20, 0x20, 0x20, 0x20));
            v822 = v_add64x4(v733, v256(0x20, 0x20, 0x20, 0x20));
            v823 = v_add64x4(v744, v256(0x20, 0x20, 0x20, 0x20));
            v824 = v_add64x4(v762, v256(0x20, 0x20, 0x20, 0x20));
            v825 = v_add64x4(v772, v256(0x20, 0x20, 0x20, 0x20));
            v826 = v_add64x4(v786, v256(0x20, 0x20, 0x20, 0x20));
            v827 = v_add64x4(v796, v256(0x20, 0x20, 0x20, 0x20));
            v828 = v_add64x4(v814, v256(0x20, 0x20, 0x20, 0x20));
            v697 = v697 + 2560;
            v696 = trunc128_256(v821);
            v698 = extract128_256(v821, 128);
            v699 = trunc128_256(v822);
            v700 = extract128_256(v822, 128);
            v701 = trunc128_256(v823);
            v702 = extract128_256(v823, 128);
            v703 = trunc128_256(v824);
            v704 = extract128_256(v824, 128);
            v705 = trunc128_256(v825);
            v706 = extract128_256(v825, 128);
            v707 = trunc128_256(v826);
            v708 = extract128_256(v826, 128);
            v709 = trunc128_256(v827);
            v710 = extract128_256(v827, 128);
            v711 = trunc128_256(v828);
            v712 = extract128_256(v828, 128);
        } while (v693 != v697);
    }
    v829 = a1->f0x78_16;
    if (v829 != 0) {
        v830 = (void *)a1->f0x70_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v831 = (uint64_t)((uint32_t)((uint64_t)v829 + 31) >> 5 << 9) * 5;
        v832 = zext256_64((uint64_t)v829 - 1);
        v833 = v_shuffle64x4(v832, v832, 0, 0, 0, 0);
        v834 = u128(0x1, 0x0);
        v835 = 0;
        v836 = u128(0x3, 0x2);
        v837 = u128(0x5, 0x4);
        v838 = u128(0x7, 0x6);
        v839 = u128(0x9, 0x8);
        v840 = u128(0xb, 0xa);
        v841 = u128(0xd, 0xc);
        v842 = u128(0xf, 0xe);
        v843 = u128(0x11, 0x10);
        v844 = u128(0x13, 0x12);
        v845 = u128(0x15, 0x14);
        v846 = u128(0x17, 0x16);
        v847 = u128(0x19, 0x18);
        v848 = u128(0x1b, 0x1a);
        v849 = u128(0x1d, 0x1c);
        v850 = u128(0x1f, 0x1e);
        do {
            v851 = trunc128_256(v833) ^ u128(0x8000000000000000, 0x8000000000000000);
            v852 = v_truncsats32to16x4(v_sgt64x2(v834 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v853 = v_truncsats32to16x4((((uint128_t)v852 << 64) | v852) ^ xmm10);
            v854 = v_truncsats16to8x8(((uint128_t)v853 << 64) | v853);
            if (((uint8_t)v854 & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 58) = 0;
            }
            if (((uint8_t)(v854 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 138) = 0;
            }
            v855 = xor256(v833, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v856 = concat256_128(v836, v834);
            v857 = v_sgt64x4(xor256(v856, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v858 = extract32_256(v_shuffle16x16(v857, v857, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v859 = v_truncsats32to16x4(v_shuffle32x4(v858, v858, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v859 << 64) | v859) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 218) = 0;
            }
            v860 = v_truncsats32to16x4(extract128_256(v857, 128));
            v861 = v_truncsats32to16x4((((uint128_t)v860 << 64) | v860) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v861 << 64) | v861) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 298) = 0;
            }
            v862 = v_sgt64x2(v837 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v863 = v_truncsats32to16x4(v862);
            v864 = zext256_128((((uint128_t)v863 << 64) | v863) ^ xmm10);
            v865 = v_truncsats32to16x8(v833);
            v866 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v864, v864, 1, 1, 1, 1)));
            v867 = extract16_256(v_shuffle64x4(v866, v866, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v867, v867, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 378) = 0;
            }
            v868 = zext256_128(v_shuffle16x8(v862, v862, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v869 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v868, v868, 1, 1, 1, 1)));
            v870 = extract32_256(v_shuffle64x4(v869, v869, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v870, v870, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 458) = 0;
            }
            v871 = concat256_128(v838, v837);
            v872 = v_sgt64x4(xor256(v871, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v873 = concat256_128(v_truncsats32to16x8(v872), v865);
            v874 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v873, v873, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v874 << 64) | v874) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 538) = 0;
            }
            v875 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v872, v872, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v875 << 64) | v875) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 618) = 0;
            }
            v876 = v_truncsats32to16x4(v_sgt64x2(v839 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v877 = v_truncsats32to16x4((((uint128_t)v876 << 64) | v876) ^ xmm10);
            v878 = ((uint128_t)v877 << 64) | v877;
            v879 = v_truncsats16to8x16(v833);
            v880 = concat256_128(v879, v_truncsats16to8x16(v_zext16to32x8(v878)));
            if ((extract8_256(v_shuffle64x4(v880, v880, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 698) = 0;
            }
            v881 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v878), zext256_128(v878), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v881, v881, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 778) = 0;
            }
            v882 = concat256_128(v840, v839);
            v883 = v_sgt64x4(xor256(v882, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v884 = extract32_256(v_shuffle16x16(v883, v883, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v885 = v_truncsats32to16x4(v_shuffle32x4(v884, v884, 0, 0, 0, 0) ^ xmm10);
            v886 = zext256_128(((uint128_t)v885 << 64) | v885);
            v887 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v886, v886, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v887, v887, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 858) = 0;
            }
            v888 = v_truncsats32to16x4(extract128_256(v883, 128));
            v889 = v_truncsats32to16x4((((uint128_t)v888 << 64) | v888) ^ xmm10);
            v890 = zext256_128(((uint128_t)v889 << 64) | v889);
            v891 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v890, v890, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v891, v891, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 938) = 0;
            }
            v892 = v_sgt64x2(v841 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v893 = v_truncsats32to16x4(v892);
            v894 = zext256_128((((uint128_t)v893 << 64) | v893) ^ xmm10);
            v895 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v894, v894, 1, 1, 1, 1)), v865);
            v896 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v895, v895, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v896, v896, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1018) = 0;
            }
            v897 = zext256_128(v_shuffle16x8(v892, v892, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v898 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v897, v897, 1, 1, 1, 1)), v865);
            v899 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v898, v898, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v899, v899, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1098) = 0;
            }
            v900 = concat256_128(v842, v841);
            v901 = v_sgt64x4(xor256(v900, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v902 = concat256_128(v_truncsats32to16x8(v901), v865);
            v903 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v902, v902, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v865);
            v904 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v903, v903, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v904, v904, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1178) = 0;
            }
            v905 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v901, v901, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v865);
            v906 = concat256_128(v879, v_truncsats16to8x16(v_shuffle64x4(v905, v905, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v906, v906, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1258) = 0;
            }
            v907 = v_truncsats32to16x4(v_sgt64x2(v843 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v908 = v_truncsats32to16x4((((uint128_t)v907 << 64) | v907) ^ xmm10);
            v909 = v_truncsats16to8x8(((uint128_t)v908 << 64) | v908);
            if (((uint8_t)v909 & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1338) = 0;
            }
            if (((uint8_t)(v909 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1418) = 0;
            }
            v910 = concat256_128(v844, v843);
            v911 = v_sgt64x4(xor256(v910, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v912 = extract32_256(v_shuffle16x16(v911, v911, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v913 = v_truncsats32to16x4(v_shuffle32x4(v912, v912, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v913 << 64) | v913) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1498) = 0;
            }
            v914 = v_truncsats32to16x4(extract128_256(v911, 128));
            v915 = v_truncsats32to16x4((((uint128_t)v914 << 64) | v914) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v915 << 64) | v915) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1578) = 0;
            }
            v916 = v_sgt64x2(v845 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v917 = v_truncsats32to16x4(v916);
            v918 = zext256_128((((uint128_t)v917 << 64) | v917) ^ xmm10);
            v919 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v918, v918, 1, 1, 1, 1)));
            v920 = extract16_256(v_shuffle64x4(v919, v919, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v920, v920, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1658) = 0;
            }
            v921 = zext256_128(v_shuffle16x8(v916, v916, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v922 = concat256_128(v865, v_truncsats32to16x8(v_shuffle64x4(v921, v921, 1, 1, 1, 1)));
            v923 = extract32_256(v_shuffle64x4(v922, v922, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v923, v923, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1738) = 0;
            }
            v924 = concat256_128(v846, v845);
            v925 = v_sgt64x4(xor256(v924, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v926 = concat256_128(v_truncsats32to16x8(v925), v865);
            v927 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v926, v926, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v927 << 64) | v927) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1818) = 0;
            }
            v928 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v925, v925, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v928 << 64) | v928) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1898) = 0;
            }
            v929 = v_truncsats32to16x4(v_sgt64x2(v847 ^ u128(0x8000000000000000, 0x8000000000000000), v851));
            v930 = v_truncsats32to16x4((((uint128_t)v929 << 64) | v929) ^ xmm10);
            v931 = ((uint128_t)v930 << 64) | v930;
            v932 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v931)), v879);
            if ((extract8_256(v_shuffle64x4(v932, v932, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 1978) = 0;
            }
            v933 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v931), zext256_128(v931), 1, 1, 1, 1)), v879);
            if ((extract8_256(v_shuffle64x4(v933, v933, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2058) = 0;
            }
            v934 = concat256_128(v848, v847);
            v935 = v_sgt64x4(xor256(v934, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v936 = extract32_256(v_shuffle16x16(v935, v935, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v937 = v_truncsats32to16x4(v_shuffle32x4(v936, v936, 0, 0, 0, 0) ^ xmm10);
            v938 = zext256_128(((uint128_t)v937 << 64) | v937);
            v939 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v938, v938, 1, 1, 1, 1)), v879);
            if ((extract8_256(v_shuffle64x4(v939, v939, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2138) = 0;
            }
            v940 = v_truncsats32to16x4(extract128_256(v935, 128));
            v941 = v_truncsats32to16x4((((uint128_t)v940 << 64) | v940) ^ xmm10);
            v942 = zext256_128(((uint128_t)v941 << 64) | v941);
            v943 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v942, v942, 1, 1, 1, 1)), v879);
            if ((extract8_256(v_shuffle64x4(v943, v943, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2218) = 0;
            }
            v944 = v_sgt64x2(v849 ^ u128(0x8000000000000000, 0x8000000000000000), v851);
            v945 = v_truncsats32to16x4(v944);
            v946 = zext256_128((((uint128_t)v945 << 64) | v945) ^ xmm10);
            v947 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v946, v946, 1, 1, 1, 1)), v865);
            v948 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v947, v947, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v948, v948, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2298) = 0;
            }
            v949 = zext256_128(v_shuffle16x8(v944, v944, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v950 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v949, v949, 1, 1, 1, 1)), v865);
            v951 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v950, v950, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v951, v951, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2378) = 0;
            }
            v952 = concat256_128(v850, v849);
            v953 = v_sgt64x4(xor256(v952, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v855);
            v954 = concat256_128(v_truncsats32to16x8(v953), v865);
            v955 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v954, v954, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v865);
            v956 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v955, v955, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v956, v956, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2458) = 0;
            }
            v957 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v953, v953, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v865);
            v958 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v957, v957, 0, 2, 1, 3)), v879);
            if ((extract8_256(v_shuffle64x4(v958, v958, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v830)) + v835 + 2538) = 0;
            }
            v959 = v_add64x4(v856, v256(0x20, 0x20, 0x20, 0x20));
            v960 = v_add64x4(v871, v256(0x20, 0x20, 0x20, 0x20));
            v961 = v_add64x4(v882, v256(0x20, 0x20, 0x20, 0x20));
            v962 = v_add64x4(v900, v256(0x20, 0x20, 0x20, 0x20));
            v963 = v_add64x4(v910, v256(0x20, 0x20, 0x20, 0x20));
            v964 = v_add64x4(v924, v256(0x20, 0x20, 0x20, 0x20));
            v965 = v_add64x4(v934, v256(0x20, 0x20, 0x20, 0x20));
            v966 = v_add64x4(v952, v256(0x20, 0x20, 0x20, 0x20));
            v835 = v835 + 2560;
            v834 = trunc128_256(v959);
            v836 = extract128_256(v959, 128);
            v837 = trunc128_256(v960);
            v838 = extract128_256(v960, 128);
            v839 = trunc128_256(v961);
            v840 = extract128_256(v961, 128);
            v841 = trunc128_256(v962);
            v842 = extract128_256(v962, 128);
            v843 = trunc128_256(v963);
            v844 = extract128_256(v963, 128);
            v845 = trunc128_256(v964);
            v846 = extract128_256(v964, 128);
            v847 = trunc128_256(v965);
            v848 = extract128_256(v965, 128);
            v849 = trunc128_256(v966);
            v850 = extract128_256(v966, 128);
        } while (v831 != v835);
    }
    v967 = a1->f0x88_16;
    if (v967 != 0) {
        v968 = (void *)a1->f0x80_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v969 = (uint64_t)((uint32_t)((uint64_t)v967 + 31) >> 5 << 9) * 5;
        v970 = zext256_64((uint64_t)v967 - 1);
        v971 = v_shuffle64x4(v970, v970, 0, 0, 0, 0);
        v972 = u128(0x1, 0x0);
        v973 = 0;
        v974 = u128(0x3, 0x2);
        v975 = u128(0x5, 0x4);
        v976 = u128(0x7, 0x6);
        v977 = u128(0x9, 0x8);
        v978 = u128(0xb, 0xa);
        v979 = u128(0xd, 0xc);
        v980 = u128(0xf, 0xe);
        v981 = u128(0x11, 0x10);
        v982 = u128(0x13, 0x12);
        v983 = u128(0x15, 0x14);
        v984 = u128(0x17, 0x16);
        v985 = u128(0x19, 0x18);
        v986 = u128(0x1b, 0x1a);
        v987 = u128(0x1d, 0x1c);
        v988 = u128(0x1f, 0x1e);
        do {
            v989 = trunc128_256(v971) ^ u128(0x8000000000000000, 0x8000000000000000);
            v990 = v_truncsats32to16x4(v_sgt64x2(v972 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v991 = v_truncsats32to16x4((((uint128_t)v990 << 64) | v990) ^ xmm10);
            v992 = v_truncsats16to8x8(((uint128_t)v991 << 64) | v991);
            if (((uint8_t)v992 & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 58) = 0;
            }
            if (((uint8_t)(v992 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 138) = 0;
            }
            v993 = xor256(v971, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v994 = concat256_128(v974, v972);
            v995 = v_sgt64x4(xor256(v994, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v996 = extract32_256(v_shuffle16x16(v995, v995, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v997 = v_truncsats32to16x4(v_shuffle32x4(v996, v996, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v997 << 64) | v997) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 218) = 0;
            }
            v998 = v_truncsats32to16x4(extract128_256(v995, 128));
            v999 = v_truncsats32to16x4((((uint128_t)v998 << 64) | v998) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v999 << 64) | v999) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 298) = 0;
            }
            v1000 = v_sgt64x2(v975 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1001 = v_truncsats32to16x4(v1000);
            v1002 = zext256_128((((uint128_t)v1001 << 64) | v1001) ^ xmm10);
            v1003 = v_truncsats32to16x8(v971);
            v1004 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1002, v1002, 1, 1, 1, 1)));
            v1005 = extract16_256(v_shuffle64x4(v1004, v1004, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1005, v1005, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 378) = 0;
            }
            v1006 = zext256_128(v_shuffle16x8(v1000, v1000, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1007 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1006, v1006, 1, 1, 1, 1)));
            v1008 = extract32_256(v_shuffle64x4(v1007, v1007, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1008, v1008, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 458) = 0;
            }
            v1009 = concat256_128(v976, v975);
            v1010 = v_sgt64x4(xor256(v1009, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1011 = concat256_128(v_truncsats32to16x8(v1010), v1003);
            v1012 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1011, v1011, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1012 << 64) | v1012) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 538) = 0;
            }
            v1013 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1010, v1010, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1013 << 64) | v1013) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 618) = 0;
            }
            v1014 = v_truncsats32to16x4(v_sgt64x2(v977 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v1015 = v_truncsats32to16x4((((uint128_t)v1014 << 64) | v1014) ^ xmm10);
            v1016 = ((uint128_t)v1015 << 64) | v1015;
            v1017 = v_truncsats16to8x16(v971);
            v1018 = concat256_128(v1017, v_truncsats16to8x16(v_zext16to32x8(v1016)));
            if ((extract8_256(v_shuffle64x4(v1018, v1018, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 698) = 0;
            }
            v1019 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1016), zext256_128(v1016), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1019, v1019, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 778) = 0;
            }
            v1020 = concat256_128(v978, v977);
            v1021 = v_sgt64x4(xor256(v1020, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1022 = extract32_256(v_shuffle16x16(v1021, v1021, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1023 = v_truncsats32to16x4(v_shuffle32x4(v1022, v1022, 0, 0, 0, 0) ^ xmm10);
            v1024 = zext256_128(((uint128_t)v1023 << 64) | v1023);
            v1025 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1024, v1024, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1025, v1025, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 858) = 0;
            }
            v1026 = v_truncsats32to16x4(extract128_256(v1021, 128));
            v1027 = v_truncsats32to16x4((((uint128_t)v1026 << 64) | v1026) ^ xmm10);
            v1028 = zext256_128(((uint128_t)v1027 << 64) | v1027);
            v1029 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1028, v1028, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1029, v1029, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 938) = 0;
            }
            v1030 = v_sgt64x2(v979 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1031 = v_truncsats32to16x4(v1030);
            v1032 = zext256_128((((uint128_t)v1031 << 64) | v1031) ^ xmm10);
            v1033 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1032, v1032, 1, 1, 1, 1)), v1003);
            v1034 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1033, v1033, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1034, v1034, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1018) = 0;
            }
            v1035 = zext256_128(v_shuffle16x8(v1030, v1030, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1036 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1035, v1035, 1, 1, 1, 1)), v1003);
            v1037 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1036, v1036, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1037, v1037, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1098) = 0;
            }
            v1038 = concat256_128(v980, v979);
            v1039 = v_sgt64x4(xor256(v1038, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1040 = concat256_128(v_truncsats32to16x8(v1039), v1003);
            v1041 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1040, v1040, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1003);
            v1042 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1041, v1041, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1042, v1042, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1178) = 0;
            }
            v1043 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1039, v1039, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1003);
            v1044 = concat256_128(v1017, v_truncsats16to8x16(v_shuffle64x4(v1043, v1043, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1044, v1044, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1258) = 0;
            }
            v1045 = v_truncsats32to16x4(v_sgt64x2(v981 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v1046 = v_truncsats32to16x4((((uint128_t)v1045 << 64) | v1045) ^ xmm10);
            v1047 = v_truncsats16to8x8(((uint128_t)v1046 << 64) | v1046);
            if (((uint8_t)v1047 & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1338) = 0;
            }
            if (((uint8_t)(v1047 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1418) = 0;
            }
            v1048 = concat256_128(v982, v981);
            v1049 = v_sgt64x4(xor256(v1048, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1050 = extract32_256(v_shuffle16x16(v1049, v1049, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1051 = v_truncsats32to16x4(v_shuffle32x4(v1050, v1050, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1051 << 64) | v1051) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1498) = 0;
            }
            v1052 = v_truncsats32to16x4(extract128_256(v1049, 128));
            v1053 = v_truncsats32to16x4((((uint128_t)v1052 << 64) | v1052) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1053 << 64) | v1053) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1578) = 0;
            }
            v1054 = v_sgt64x2(v983 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1055 = v_truncsats32to16x4(v1054);
            v1056 = zext256_128((((uint128_t)v1055 << 64) | v1055) ^ xmm10);
            v1057 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1056, v1056, 1, 1, 1, 1)));
            v1058 = extract16_256(v_shuffle64x4(v1057, v1057, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1058, v1058, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1658) = 0;
            }
            v1059 = zext256_128(v_shuffle16x8(v1054, v1054, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1060 = concat256_128(v1003, v_truncsats32to16x8(v_shuffle64x4(v1059, v1059, 1, 1, 1, 1)));
            v1061 = extract32_256(v_shuffle64x4(v1060, v1060, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1061, v1061, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1738) = 0;
            }
            v1062 = concat256_128(v984, v983);
            v1063 = v_sgt64x4(xor256(v1062, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1064 = concat256_128(v_truncsats32to16x8(v1063), v1003);
            v1065 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1064, v1064, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1065 << 64) | v1065) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1818) = 0;
            }
            v1066 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1063, v1063, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1066 << 64) | v1066) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1898) = 0;
            }
            v1067 = v_truncsats32to16x4(v_sgt64x2(v985 ^ u128(0x8000000000000000, 0x8000000000000000), v989));
            v1068 = v_truncsats32to16x4((((uint128_t)v1067 << 64) | v1067) ^ xmm10);
            v1069 = ((uint128_t)v1068 << 64) | v1068;
            v1070 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1069)), v1017);
            if ((extract8_256(v_shuffle64x4(v1070, v1070, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 1978) = 0;
            }
            v1071 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1069), zext256_128(v1069), 1, 1, 1, 1)), v1017);
            if ((extract8_256(v_shuffle64x4(v1071, v1071, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2058) = 0;
            }
            v1072 = concat256_128(v986, v985);
            v1073 = v_sgt64x4(xor256(v1072, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1074 = extract32_256(v_shuffle16x16(v1073, v1073, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1075 = v_truncsats32to16x4(v_shuffle32x4(v1074, v1074, 0, 0, 0, 0) ^ xmm10);
            v1076 = zext256_128(((uint128_t)v1075 << 64) | v1075);
            v1077 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1076, v1076, 1, 1, 1, 1)), v1017);
            if ((extract8_256(v_shuffle64x4(v1077, v1077, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2138) = 0;
            }
            v1078 = v_truncsats32to16x4(extract128_256(v1073, 128));
            v1079 = v_truncsats32to16x4((((uint128_t)v1078 << 64) | v1078) ^ xmm10);
            v1080 = zext256_128(((uint128_t)v1079 << 64) | v1079);
            v1081 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1080, v1080, 1, 1, 1, 1)), v1017);
            if ((extract8_256(v_shuffle64x4(v1081, v1081, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2218) = 0;
            }
            v1082 = v_sgt64x2(v987 ^ u128(0x8000000000000000, 0x8000000000000000), v989);
            v1083 = v_truncsats32to16x4(v1082);
            v1084 = zext256_128((((uint128_t)v1083 << 64) | v1083) ^ xmm10);
            v1085 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1084, v1084, 1, 1, 1, 1)), v1003);
            v1086 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1085, v1085, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1086, v1086, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2298) = 0;
            }
            v1087 = zext256_128(v_shuffle16x8(v1082, v1082, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1088 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1087, v1087, 1, 1, 1, 1)), v1003);
            v1089 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1088, v1088, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1089, v1089, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2378) = 0;
            }
            v1090 = concat256_128(v988, v987);
            v1091 = v_sgt64x4(xor256(v1090, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v993);
            v1092 = concat256_128(v_truncsats32to16x8(v1091), v1003);
            v1093 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1092, v1092, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1003);
            v1094 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1093, v1093, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1094, v1094, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2458) = 0;
            }
            v1095 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1091, v1091, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1003);
            v1096 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1095, v1095, 0, 2, 1, 3)), v1017);
            if ((extract8_256(v_shuffle64x4(v1096, v1096, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v968)) + v973 + 2538) = 0;
            }
            v1097 = v_add64x4(v994, v256(0x20, 0x20, 0x20, 0x20));
            v1098 = v_add64x4(v1009, v256(0x20, 0x20, 0x20, 0x20));
            v1099 = v_add64x4(v1020, v256(0x20, 0x20, 0x20, 0x20));
            v1100 = v_add64x4(v1038, v256(0x20, 0x20, 0x20, 0x20));
            v1101 = v_add64x4(v1048, v256(0x20, 0x20, 0x20, 0x20));
            v1102 = v_add64x4(v1062, v256(0x20, 0x20, 0x20, 0x20));
            v1103 = v_add64x4(v1072, v256(0x20, 0x20, 0x20, 0x20));
            v1104 = v_add64x4(v1090, v256(0x20, 0x20, 0x20, 0x20));
            v973 = v973 + 2560;
            v972 = trunc128_256(v1097);
            v974 = extract128_256(v1097, 128);
            v975 = trunc128_256(v1098);
            v976 = extract128_256(v1098, 128);
            v977 = trunc128_256(v1099);
            v978 = extract128_256(v1099, 128);
            v979 = trunc128_256(v1100);
            v980 = extract128_256(v1100, 128);
            v981 = trunc128_256(v1101);
            v982 = extract128_256(v1101, 128);
            v983 = trunc128_256(v1102);
            v984 = extract128_256(v1102, 128);
            v985 = trunc128_256(v1103);
            v986 = extract128_256(v1103, 128);
            v987 = trunc128_256(v1104);
            v988 = extract128_256(v1104, 128);
        } while (v969 != v973);
    }
    v1105 = a1->f0x98_16;
    if (v1105 != 0) {
        v1106 = (void *)a1->f0x90_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1107 = (uint64_t)((uint32_t)((uint64_t)v1105 + 31) >> 5 << 9) * 5;
        v1108 = zext256_64((uint64_t)v1105 - 1);
        v1109 = v_shuffle64x4(v1108, v1108, 0, 0, 0, 0);
        v1110 = u128(0x1, 0x0);
        v1111 = 0;
        v1112 = u128(0x3, 0x2);
        v1113 = u128(0x5, 0x4);
        v1114 = u128(0x7, 0x6);
        v1115 = u128(0x9, 0x8);
        v1116 = u128(0xb, 0xa);
        v1117 = u128(0xd, 0xc);
        v1118 = u128(0xf, 0xe);
        v1119 = u128(0x11, 0x10);
        v1120 = u128(0x13, 0x12);
        v1121 = u128(0x15, 0x14);
        v1122 = u128(0x17, 0x16);
        v1123 = u128(0x19, 0x18);
        v1124 = u128(0x1b, 0x1a);
        v1125 = u128(0x1d, 0x1c);
        v1126 = u128(0x1f, 0x1e);
        do {
            v1127 = trunc128_256(v1109) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1128 = v_truncsats32to16x4(v_sgt64x2(v1110 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1129 = v_truncsats32to16x4((((uint128_t)v1128 << 64) | v1128) ^ xmm10);
            v1130 = v_truncsats16to8x8(((uint128_t)v1129 << 64) | v1129);
            if (((uint8_t)v1130 & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 58) = 0;
            }
            if (((uint8_t)(v1130 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 138) = 0;
            }
            v1131 = xor256(v1109, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1132 = concat256_128(v1112, v1110);
            v1133 = v_sgt64x4(xor256(v1132, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1134 = extract32_256(v_shuffle16x16(v1133, v1133, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1135 = v_truncsats32to16x4(v_shuffle32x4(v1134, v1134, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1135 << 64) | v1135) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 218) = 0;
            }
            v1136 = v_truncsats32to16x4(extract128_256(v1133, 128));
            v1137 = v_truncsats32to16x4((((uint128_t)v1136 << 64) | v1136) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1137 << 64) | v1137) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 298) = 0;
            }
            v1138 = v_sgt64x2(v1113 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1139 = v_truncsats32to16x4(v1138);
            v1140 = zext256_128((((uint128_t)v1139 << 64) | v1139) ^ xmm10);
            v1141 = v_truncsats32to16x8(v1109);
            v1142 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1140, v1140, 1, 1, 1, 1)));
            v1143 = extract16_256(v_shuffle64x4(v1142, v1142, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1143, v1143, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 378) = 0;
            }
            v1144 = zext256_128(v_shuffle16x8(v1138, v1138, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1145 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1144, v1144, 1, 1, 1, 1)));
            v1146 = extract32_256(v_shuffle64x4(v1145, v1145, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1146, v1146, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 458) = 0;
            }
            v1147 = concat256_128(v1114, v1113);
            v1148 = v_sgt64x4(xor256(v1147, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1149 = concat256_128(v_truncsats32to16x8(v1148), v1141);
            v1150 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1149, v1149, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1150 << 64) | v1150) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 538) = 0;
            }
            v1151 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1148, v1148, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1151 << 64) | v1151) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 618) = 0;
            }
            v1152 = v_truncsats32to16x4(v_sgt64x2(v1115 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1153 = v_truncsats32to16x4((((uint128_t)v1152 << 64) | v1152) ^ xmm10);
            v1154 = ((uint128_t)v1153 << 64) | v1153;
            v1155 = v_truncsats16to8x16(v1109);
            v1156 = concat256_128(v1155, v_truncsats16to8x16(v_zext16to32x8(v1154)));
            if ((extract8_256(v_shuffle64x4(v1156, v1156, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 698) = 0;
            }
            v1157 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1154), zext256_128(v1154), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1157, v1157, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 778) = 0;
            }
            v1158 = concat256_128(v1116, v1115);
            v1159 = v_sgt64x4(xor256(v1158, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1160 = extract32_256(v_shuffle16x16(v1159, v1159, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1161 = v_truncsats32to16x4(v_shuffle32x4(v1160, v1160, 0, 0, 0, 0) ^ xmm10);
            v1162 = zext256_128(((uint128_t)v1161 << 64) | v1161);
            v1163 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1162, v1162, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1163, v1163, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 858) = 0;
            }
            v1164 = v_truncsats32to16x4(extract128_256(v1159, 128));
            v1165 = v_truncsats32to16x4((((uint128_t)v1164 << 64) | v1164) ^ xmm10);
            v1166 = zext256_128(((uint128_t)v1165 << 64) | v1165);
            v1167 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1166, v1166, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1167, v1167, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 938) = 0;
            }
            v1168 = v_sgt64x2(v1117 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1169 = v_truncsats32to16x4(v1168);
            v1170 = zext256_128((((uint128_t)v1169 << 64) | v1169) ^ xmm10);
            v1171 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1170, v1170, 1, 1, 1, 1)), v1141);
            v1172 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1171, v1171, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1172, v1172, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1018) = 0;
            }
            v1173 = zext256_128(v_shuffle16x8(v1168, v1168, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1174 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1173, v1173, 1, 1, 1, 1)), v1141);
            v1175 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1174, v1174, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1175, v1175, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1098) = 0;
            }
            v1176 = concat256_128(v1118, v1117);
            v1177 = v_sgt64x4(xor256(v1176, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1178 = concat256_128(v_truncsats32to16x8(v1177), v1141);
            v1179 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1178, v1178, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1141);
            v1180 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1179, v1179, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1180, v1180, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1178) = 0;
            }
            v1181 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1177, v1177, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1141);
            v1182 = concat256_128(v1155, v_truncsats16to8x16(v_shuffle64x4(v1181, v1181, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1182, v1182, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1258) = 0;
            }
            v1183 = v_truncsats32to16x4(v_sgt64x2(v1119 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1184 = v_truncsats32to16x4((((uint128_t)v1183 << 64) | v1183) ^ xmm10);
            v1185 = v_truncsats16to8x8(((uint128_t)v1184 << 64) | v1184);
            if (((uint8_t)v1185 & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1338) = 0;
            }
            if (((uint8_t)(v1185 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1418) = 0;
            }
            v1186 = concat256_128(v1120, v1119);
            v1187 = v_sgt64x4(xor256(v1186, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1188 = extract32_256(v_shuffle16x16(v1187, v1187, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1189 = v_truncsats32to16x4(v_shuffle32x4(v1188, v1188, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1189 << 64) | v1189) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1498) = 0;
            }
            v1190 = v_truncsats32to16x4(extract128_256(v1187, 128));
            v1191 = v_truncsats32to16x4((((uint128_t)v1190 << 64) | v1190) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1191 << 64) | v1191) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1578) = 0;
            }
            v1192 = v_sgt64x2(v1121 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1193 = v_truncsats32to16x4(v1192);
            v1194 = zext256_128((((uint128_t)v1193 << 64) | v1193) ^ xmm10);
            v1195 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1194, v1194, 1, 1, 1, 1)));
            v1196 = extract16_256(v_shuffle64x4(v1195, v1195, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1196, v1196, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1658) = 0;
            }
            v1197 = zext256_128(v_shuffle16x8(v1192, v1192, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1198 = concat256_128(v1141, v_truncsats32to16x8(v_shuffle64x4(v1197, v1197, 1, 1, 1, 1)));
            v1199 = extract32_256(v_shuffle64x4(v1198, v1198, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1199, v1199, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1738) = 0;
            }
            v1200 = concat256_128(v1122, v1121);
            v1201 = v_sgt64x4(xor256(v1200, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1202 = concat256_128(v_truncsats32to16x8(v1201), v1141);
            v1203 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1202, v1202, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1203 << 64) | v1203) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1818) = 0;
            }
            v1204 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1201, v1201, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1204 << 64) | v1204) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1898) = 0;
            }
            v1205 = v_truncsats32to16x4(v_sgt64x2(v1123 ^ u128(0x8000000000000000, 0x8000000000000000), v1127));
            v1206 = v_truncsats32to16x4((((uint128_t)v1205 << 64) | v1205) ^ xmm10);
            v1207 = ((uint128_t)v1206 << 64) | v1206;
            v1208 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1207)), v1155);
            if ((extract8_256(v_shuffle64x4(v1208, v1208, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 1978) = 0;
            }
            v1209 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1207), zext256_128(v1207), 1, 1, 1, 1)), v1155);
            if ((extract8_256(v_shuffle64x4(v1209, v1209, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2058) = 0;
            }
            v1210 = concat256_128(v1124, v1123);
            v1211 = v_sgt64x4(xor256(v1210, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1212 = extract32_256(v_shuffle16x16(v1211, v1211, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1213 = v_truncsats32to16x4(v_shuffle32x4(v1212, v1212, 0, 0, 0, 0) ^ xmm10);
            v1214 = zext256_128(((uint128_t)v1213 << 64) | v1213);
            v1215 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1214, v1214, 1, 1, 1, 1)), v1155);
            if ((extract8_256(v_shuffle64x4(v1215, v1215, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2138) = 0;
            }
            v1216 = v_truncsats32to16x4(extract128_256(v1211, 128));
            v1217 = v_truncsats32to16x4((((uint128_t)v1216 << 64) | v1216) ^ xmm10);
            v1218 = zext256_128(((uint128_t)v1217 << 64) | v1217);
            v1219 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1218, v1218, 1, 1, 1, 1)), v1155);
            if ((extract8_256(v_shuffle64x4(v1219, v1219, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2218) = 0;
            }
            v1220 = v_sgt64x2(v1125 ^ u128(0x8000000000000000, 0x8000000000000000), v1127);
            v1221 = v_truncsats32to16x4(v1220);
            v1222 = zext256_128((((uint128_t)v1221 << 64) | v1221) ^ xmm10);
            v1223 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1222, v1222, 1, 1, 1, 1)), v1141);
            v1224 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1223, v1223, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1224, v1224, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2298) = 0;
            }
            v1225 = zext256_128(v_shuffle16x8(v1220, v1220, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1226 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1225, v1225, 1, 1, 1, 1)), v1141);
            v1227 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1226, v1226, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1227, v1227, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2378) = 0;
            }
            v1228 = concat256_128(v1126, v1125);
            v1229 = v_sgt64x4(xor256(v1228, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1131);
            v1230 = concat256_128(v_truncsats32to16x8(v1229), v1141);
            v1231 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1230, v1230, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1141);
            v1232 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1231, v1231, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1232, v1232, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2458) = 0;
            }
            v1233 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1229, v1229, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1141);
            v1234 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1233, v1233, 0, 2, 1, 3)), v1155);
            if ((extract8_256(v_shuffle64x4(v1234, v1234, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1106)) + v1111 + 2538) = 0;
            }
            v1235 = v_add64x4(v1132, v256(0x20, 0x20, 0x20, 0x20));
            v1236 = v_add64x4(v1147, v256(0x20, 0x20, 0x20, 0x20));
            v1237 = v_add64x4(v1158, v256(0x20, 0x20, 0x20, 0x20));
            v1238 = v_add64x4(v1176, v256(0x20, 0x20, 0x20, 0x20));
            v1239 = v_add64x4(v1186, v256(0x20, 0x20, 0x20, 0x20));
            v1240 = v_add64x4(v1200, v256(0x20, 0x20, 0x20, 0x20));
            v1241 = v_add64x4(v1210, v256(0x20, 0x20, 0x20, 0x20));
            v1242 = v_add64x4(v1228, v256(0x20, 0x20, 0x20, 0x20));
            v1111 = v1111 + 2560;
            v1110 = trunc128_256(v1235);
            v1112 = extract128_256(v1235, 128);
            v1113 = trunc128_256(v1236);
            v1114 = extract128_256(v1236, 128);
            v1115 = trunc128_256(v1237);
            v1116 = extract128_256(v1237, 128);
            v1117 = trunc128_256(v1238);
            v1118 = extract128_256(v1238, 128);
            v1119 = trunc128_256(v1239);
            v1120 = extract128_256(v1239, 128);
            v1121 = trunc128_256(v1240);
            v1122 = extract128_256(v1240, 128);
            v1123 = trunc128_256(v1241);
            v1124 = extract128_256(v1241, 128);
            v1125 = trunc128_256(v1242);
            v1126 = extract128_256(v1242, 128);
        } while (v1107 != v1111);
    }
    v1243 = a1->f0xa8_16;
    if (v1243 != 0) {
        v1244 = (void *)a1->f0xa0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1245 = (uint64_t)((uint32_t)((uint64_t)v1243 + 31) >> 5 << 9) * 5;
        v1246 = zext256_64((uint64_t)v1243 - 1);
        v1247 = v_shuffle64x4(v1246, v1246, 0, 0, 0, 0);
        v1248 = u128(0x1, 0x0);
        v1249 = 0;
        v1250 = u128(0x3, 0x2);
        v1251 = u128(0x5, 0x4);
        v1252 = u128(0x7, 0x6);
        v1253 = u128(0x9, 0x8);
        v1254 = u128(0xb, 0xa);
        v1255 = u128(0xd, 0xc);
        v1256 = u128(0xf, 0xe);
        v1257 = u128(0x11, 0x10);
        v1258 = u128(0x13, 0x12);
        v1259 = u128(0x15, 0x14);
        v1260 = u128(0x17, 0x16);
        v1261 = u128(0x19, 0x18);
        v1262 = u128(0x1b, 0x1a);
        v1263 = u128(0x1d, 0x1c);
        v1264 = u128(0x1f, 0x1e);
        do {
            v1265 = trunc128_256(v1247) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1266 = v_truncsats32to16x4(v_sgt64x2(v1248 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1267 = v_truncsats32to16x4((((uint128_t)v1266 << 64) | v1266) ^ xmm10);
            v1268 = v_truncsats16to8x8(((uint128_t)v1267 << 64) | v1267);
            if (((uint8_t)v1268 & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 58) = 0;
            }
            if (((uint8_t)(v1268 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 138) = 0;
            }
            v1269 = xor256(v1247, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1270 = concat256_128(v1250, v1248);
            v1271 = v_sgt64x4(xor256(v1270, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1272 = extract32_256(v_shuffle16x16(v1271, v1271, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1273 = v_truncsats32to16x4(v_shuffle32x4(v1272, v1272, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1273 << 64) | v1273) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 218) = 0;
            }
            v1274 = v_truncsats32to16x4(extract128_256(v1271, 128));
            v1275 = v_truncsats32to16x4((((uint128_t)v1274 << 64) | v1274) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1275 << 64) | v1275) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 298) = 0;
            }
            v1276 = v_sgt64x2(v1251 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1277 = v_truncsats32to16x4(v1276);
            v1278 = zext256_128((((uint128_t)v1277 << 64) | v1277) ^ xmm10);
            v1279 = v_truncsats32to16x8(v1247);
            v1280 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1278, v1278, 1, 1, 1, 1)));
            v1281 = extract16_256(v_shuffle64x4(v1280, v1280, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1281, v1281, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 378) = 0;
            }
            v1282 = zext256_128(v_shuffle16x8(v1276, v1276, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1283 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1282, v1282, 1, 1, 1, 1)));
            v1284 = extract32_256(v_shuffle64x4(v1283, v1283, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1284, v1284, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 458) = 0;
            }
            v1285 = concat256_128(v1252, v1251);
            v1286 = v_sgt64x4(xor256(v1285, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1287 = concat256_128(v_truncsats32to16x8(v1286), v1279);
            v1288 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1287, v1287, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1288 << 64) | v1288) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 538) = 0;
            }
            v1289 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1286, v1286, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1289 << 64) | v1289) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 618) = 0;
            }
            v1290 = v_truncsats32to16x4(v_sgt64x2(v1253 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1291 = v_truncsats32to16x4((((uint128_t)v1290 << 64) | v1290) ^ xmm10);
            v1292 = ((uint128_t)v1291 << 64) | v1291;
            v1293 = v_truncsats16to8x16(v1247);
            v1294 = concat256_128(v1293, v_truncsats16to8x16(v_zext16to32x8(v1292)));
            if ((extract8_256(v_shuffle64x4(v1294, v1294, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 698) = 0;
            }
            v1295 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1292), zext256_128(v1292), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1295, v1295, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 778) = 0;
            }
            v1296 = concat256_128(v1254, v1253);
            v1297 = v_sgt64x4(xor256(v1296, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1298 = extract32_256(v_shuffle16x16(v1297, v1297, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1299 = v_truncsats32to16x4(v_shuffle32x4(v1298, v1298, 0, 0, 0, 0) ^ xmm10);
            v1300 = zext256_128(((uint128_t)v1299 << 64) | v1299);
            v1301 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1300, v1300, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1301, v1301, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 858) = 0;
            }
            v1302 = v_truncsats32to16x4(extract128_256(v1297, 128));
            v1303 = v_truncsats32to16x4((((uint128_t)v1302 << 64) | v1302) ^ xmm10);
            v1304 = zext256_128(((uint128_t)v1303 << 64) | v1303);
            v1305 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1304, v1304, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1305, v1305, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 938) = 0;
            }
            v1306 = v_sgt64x2(v1255 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1307 = v_truncsats32to16x4(v1306);
            v1308 = zext256_128((((uint128_t)v1307 << 64) | v1307) ^ xmm10);
            v1309 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1308, v1308, 1, 1, 1, 1)), v1279);
            v1310 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1309, v1309, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1310, v1310, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1018) = 0;
            }
            v1311 = zext256_128(v_shuffle16x8(v1306, v1306, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1312 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1311, v1311, 1, 1, 1, 1)), v1279);
            v1313 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1312, v1312, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1313, v1313, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1098) = 0;
            }
            v1314 = concat256_128(v1256, v1255);
            v1315 = v_sgt64x4(xor256(v1314, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1316 = concat256_128(v_truncsats32to16x8(v1315), v1279);
            v1317 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1316, v1316, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1279);
            v1318 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1317, v1317, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1318, v1318, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1178) = 0;
            }
            v1319 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1315, v1315, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1279);
            v1320 = concat256_128(v1293, v_truncsats16to8x16(v_shuffle64x4(v1319, v1319, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1320, v1320, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1258) = 0;
            }
            v1321 = v_truncsats32to16x4(v_sgt64x2(v1257 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1322 = v_truncsats32to16x4((((uint128_t)v1321 << 64) | v1321) ^ xmm10);
            v1323 = v_truncsats16to8x8(((uint128_t)v1322 << 64) | v1322);
            if (((uint8_t)v1323 & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1338) = 0;
            }
            if (((uint8_t)(v1323 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1418) = 0;
            }
            v1324 = concat256_128(v1258, v1257);
            v1325 = v_sgt64x4(xor256(v1324, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1326 = extract32_256(v_shuffle16x16(v1325, v1325, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1327 = v_truncsats32to16x4(v_shuffle32x4(v1326, v1326, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1327 << 64) | v1327) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1498) = 0;
            }
            v1328 = v_truncsats32to16x4(extract128_256(v1325, 128));
            v1329 = v_truncsats32to16x4((((uint128_t)v1328 << 64) | v1328) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1329 << 64) | v1329) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1578) = 0;
            }
            v1330 = v_sgt64x2(v1259 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1331 = v_truncsats32to16x4(v1330);
            v1332 = zext256_128((((uint128_t)v1331 << 64) | v1331) ^ xmm10);
            v1333 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1332, v1332, 1, 1, 1, 1)));
            v1334 = extract16_256(v_shuffle64x4(v1333, v1333, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1334, v1334, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1658) = 0;
            }
            v1335 = zext256_128(v_shuffle16x8(v1330, v1330, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1336 = concat256_128(v1279, v_truncsats32to16x8(v_shuffle64x4(v1335, v1335, 1, 1, 1, 1)));
            v1337 = extract32_256(v_shuffle64x4(v1336, v1336, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1337, v1337, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1738) = 0;
            }
            v1338 = concat256_128(v1260, v1259);
            v1339 = v_sgt64x4(xor256(v1338, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1340 = concat256_128(v_truncsats32to16x8(v1339), v1279);
            v1341 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1340, v1340, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1341 << 64) | v1341) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1818) = 0;
            }
            v1342 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1339, v1339, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1342 << 64) | v1342) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1898) = 0;
            }
            v1343 = v_truncsats32to16x4(v_sgt64x2(v1261 ^ u128(0x8000000000000000, 0x8000000000000000), v1265));
            v1344 = v_truncsats32to16x4((((uint128_t)v1343 << 64) | v1343) ^ xmm10);
            v1345 = ((uint128_t)v1344 << 64) | v1344;
            v1346 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1345)), v1293);
            if ((extract8_256(v_shuffle64x4(v1346, v1346, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 1978) = 0;
            }
            v1347 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1345), zext256_128(v1345), 1, 1, 1, 1)), v1293);
            if ((extract8_256(v_shuffle64x4(v1347, v1347, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2058) = 0;
            }
            v1348 = concat256_128(v1262, v1261);
            v1349 = v_sgt64x4(xor256(v1348, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1350 = extract32_256(v_shuffle16x16(v1349, v1349, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1351 = v_truncsats32to16x4(v_shuffle32x4(v1350, v1350, 0, 0, 0, 0) ^ xmm10);
            v1352 = zext256_128(((uint128_t)v1351 << 64) | v1351);
            v1353 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1352, v1352, 1, 1, 1, 1)), v1293);
            if ((extract8_256(v_shuffle64x4(v1353, v1353, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2138) = 0;
            }
            v1354 = v_truncsats32to16x4(extract128_256(v1349, 128));
            v1355 = v_truncsats32to16x4((((uint128_t)v1354 << 64) | v1354) ^ xmm10);
            v1356 = zext256_128(((uint128_t)v1355 << 64) | v1355);
            v1357 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1356, v1356, 1, 1, 1, 1)), v1293);
            if ((extract8_256(v_shuffle64x4(v1357, v1357, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2218) = 0;
            }
            v1358 = v_sgt64x2(v1263 ^ u128(0x8000000000000000, 0x8000000000000000), v1265);
            v1359 = v_truncsats32to16x4(v1358);
            v1360 = zext256_128((((uint128_t)v1359 << 64) | v1359) ^ xmm10);
            v1361 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1360, v1360, 1, 1, 1, 1)), v1279);
            v1362 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1361, v1361, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1362, v1362, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2298) = 0;
            }
            v1363 = zext256_128(v_shuffle16x8(v1358, v1358, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1364 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1363, v1363, 1, 1, 1, 1)), v1279);
            v1365 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1364, v1364, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1365, v1365, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2378) = 0;
            }
            v1366 = concat256_128(v1264, v1263);
            v1367 = v_sgt64x4(xor256(v1366, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1269);
            v1368 = concat256_128(v_truncsats32to16x8(v1367), v1279);
            v1369 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1368, v1368, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1279);
            v1370 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1369, v1369, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1370, v1370, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2458) = 0;
            }
            v1371 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1367, v1367, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1279);
            v1372 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1371, v1371, 0, 2, 1, 3)), v1293);
            if ((extract8_256(v_shuffle64x4(v1372, v1372, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1244)) + v1249 + 2538) = 0;
            }
            v1373 = v_add64x4(v1270, v256(0x20, 0x20, 0x20, 0x20));
            v1374 = v_add64x4(v1285, v256(0x20, 0x20, 0x20, 0x20));
            v1375 = v_add64x4(v1296, v256(0x20, 0x20, 0x20, 0x20));
            v1376 = v_add64x4(v1314, v256(0x20, 0x20, 0x20, 0x20));
            v1377 = v_add64x4(v1324, v256(0x20, 0x20, 0x20, 0x20));
            v1378 = v_add64x4(v1338, v256(0x20, 0x20, 0x20, 0x20));
            v1379 = v_add64x4(v1348, v256(0x20, 0x20, 0x20, 0x20));
            v1380 = v_add64x4(v1366, v256(0x20, 0x20, 0x20, 0x20));
            v1249 = v1249 + 2560;
            v1248 = trunc128_256(v1373);
            v1250 = extract128_256(v1373, 128);
            v1251 = trunc128_256(v1374);
            v1252 = extract128_256(v1374, 128);
            v1253 = trunc128_256(v1375);
            v1254 = extract128_256(v1375, 128);
            v1255 = trunc128_256(v1376);
            v1256 = extract128_256(v1376, 128);
            v1257 = trunc128_256(v1377);
            v1258 = extract128_256(v1377, 128);
            v1259 = trunc128_256(v1378);
            v1260 = extract128_256(v1378, 128);
            v1261 = trunc128_256(v1379);
            v1262 = extract128_256(v1379, 128);
            v1263 = trunc128_256(v1380);
            v1264 = extract128_256(v1380, 128);
        } while (v1245 != v1249);
    }
    v1381 = a1->f0xb8_16;
    if (v1381 != 0) {
        v1382 = (void *)a1->f0xb0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1383 = (uint64_t)((uint32_t)((uint64_t)v1381 + 31) >> 5 << 9) * 5;
        v1384 = zext256_64((uint64_t)v1381 - 1);
        v1385 = v_shuffle64x4(v1384, v1384, 0, 0, 0, 0);
        v1386 = u128(0x1, 0x0);
        v1387 = 0;
        v1388 = u128(0x3, 0x2);
        v1389 = u128(0x5, 0x4);
        v1390 = u128(0x7, 0x6);
        v1391 = u128(0x9, 0x8);
        v1392 = u128(0xb, 0xa);
        v1393 = u128(0xd, 0xc);
        v1394 = u128(0xf, 0xe);
        v1395 = u128(0x11, 0x10);
        v1396 = u128(0x13, 0x12);
        v1397 = u128(0x15, 0x14);
        v1398 = u128(0x17, 0x16);
        v1399 = u128(0x19, 0x18);
        v1400 = u128(0x1b, 0x1a);
        v1401 = u128(0x1d, 0x1c);
        v1402 = u128(0x1f, 0x1e);
        do {
            v1403 = trunc128_256(v1385) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1404 = v_truncsats32to16x4(v_sgt64x2(v1386 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1405 = v_truncsats32to16x4((((uint128_t)v1404 << 64) | v1404) ^ xmm10);
            v1406 = v_truncsats16to8x8(((uint128_t)v1405 << 64) | v1405);
            if (((uint8_t)v1406 & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 58) = 0;
            }
            if (((uint8_t)(v1406 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 138) = 0;
            }
            v1407 = xor256(v1385, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1408 = concat256_128(v1388, v1386);
            v1409 = v_sgt64x4(xor256(v1408, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1410 = extract32_256(v_shuffle16x16(v1409, v1409, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1411 = v_truncsats32to16x4(v_shuffle32x4(v1410, v1410, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1411 << 64) | v1411) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 218) = 0;
            }
            v1412 = v_truncsats32to16x4(extract128_256(v1409, 128));
            v1413 = v_truncsats32to16x4((((uint128_t)v1412 << 64) | v1412) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1413 << 64) | v1413) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 298) = 0;
            }
            v1414 = v_sgt64x2(v1389 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1415 = v_truncsats32to16x4(v1414);
            v1416 = zext256_128((((uint128_t)v1415 << 64) | v1415) ^ xmm10);
            v1417 = v_truncsats32to16x8(v1385);
            v1418 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1416, v1416, 1, 1, 1, 1)));
            v1419 = extract16_256(v_shuffle64x4(v1418, v1418, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1419, v1419, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 378) = 0;
            }
            v1420 = zext256_128(v_shuffle16x8(v1414, v1414, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1421 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1420, v1420, 1, 1, 1, 1)));
            v1422 = extract32_256(v_shuffle64x4(v1421, v1421, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1422, v1422, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 458) = 0;
            }
            v1423 = concat256_128(v1390, v1389);
            v1424 = v_sgt64x4(xor256(v1423, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1425 = concat256_128(v_truncsats32to16x8(v1424), v1417);
            v1426 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1425, v1425, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1426 << 64) | v1426) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 538) = 0;
            }
            v1427 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1424, v1424, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1427 << 64) | v1427) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 618) = 0;
            }
            v1428 = v_truncsats32to16x4(v_sgt64x2(v1391 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1429 = v_truncsats32to16x4((((uint128_t)v1428 << 64) | v1428) ^ xmm10);
            v1430 = ((uint128_t)v1429 << 64) | v1429;
            v1431 = v_truncsats16to8x16(v1385);
            v1432 = concat256_128(v1431, v_truncsats16to8x16(v_zext16to32x8(v1430)));
            if ((extract8_256(v_shuffle64x4(v1432, v1432, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 698) = 0;
            }
            v1433 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1430), zext256_128(v1430), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1433, v1433, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 778) = 0;
            }
            v1434 = concat256_128(v1392, v1391);
            v1435 = v_sgt64x4(xor256(v1434, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1436 = extract32_256(v_shuffle16x16(v1435, v1435, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1437 = v_truncsats32to16x4(v_shuffle32x4(v1436, v1436, 0, 0, 0, 0) ^ xmm10);
            v1438 = zext256_128(((uint128_t)v1437 << 64) | v1437);
            v1439 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1438, v1438, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1439, v1439, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 858) = 0;
            }
            v1440 = v_truncsats32to16x4(extract128_256(v1435, 128));
            v1441 = v_truncsats32to16x4((((uint128_t)v1440 << 64) | v1440) ^ xmm10);
            v1442 = zext256_128(((uint128_t)v1441 << 64) | v1441);
            v1443 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1442, v1442, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1443, v1443, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 938) = 0;
            }
            v1444 = v_sgt64x2(v1393 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1445 = v_truncsats32to16x4(v1444);
            v1446 = zext256_128((((uint128_t)v1445 << 64) | v1445) ^ xmm10);
            v1447 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1446, v1446, 1, 1, 1, 1)), v1417);
            v1448 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1447, v1447, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1448, v1448, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1018) = 0;
            }
            v1449 = zext256_128(v_shuffle16x8(v1444, v1444, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1450 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1449, v1449, 1, 1, 1, 1)), v1417);
            v1451 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1450, v1450, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1451, v1451, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1098) = 0;
            }
            v1452 = concat256_128(v1394, v1393);
            v1453 = v_sgt64x4(xor256(v1452, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1454 = concat256_128(v_truncsats32to16x8(v1453), v1417);
            v1455 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1454, v1454, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1417);
            v1456 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1455, v1455, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1456, v1456, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1178) = 0;
            }
            v1457 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1453, v1453, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1417);
            v1458 = concat256_128(v1431, v_truncsats16to8x16(v_shuffle64x4(v1457, v1457, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1458, v1458, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1258) = 0;
            }
            v1459 = v_truncsats32to16x4(v_sgt64x2(v1395 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1460 = v_truncsats32to16x4((((uint128_t)v1459 << 64) | v1459) ^ xmm10);
            v1461 = v_truncsats16to8x8(((uint128_t)v1460 << 64) | v1460);
            if (((uint8_t)v1461 & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1338) = 0;
            }
            if (((uint8_t)(v1461 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1418) = 0;
            }
            v1462 = concat256_128(v1396, v1395);
            v1463 = v_sgt64x4(xor256(v1462, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1464 = extract32_256(v_shuffle16x16(v1463, v1463, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1465 = v_truncsats32to16x4(v_shuffle32x4(v1464, v1464, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1465 << 64) | v1465) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1498) = 0;
            }
            v1466 = v_truncsats32to16x4(extract128_256(v1463, 128));
            v1467 = v_truncsats32to16x4((((uint128_t)v1466 << 64) | v1466) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1467 << 64) | v1467) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1578) = 0;
            }
            v1468 = v_sgt64x2(v1397 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1469 = v_truncsats32to16x4(v1468);
            v1470 = zext256_128((((uint128_t)v1469 << 64) | v1469) ^ xmm10);
            v1471 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1470, v1470, 1, 1, 1, 1)));
            v1472 = extract16_256(v_shuffle64x4(v1471, v1471, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1472, v1472, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1658) = 0;
            }
            v1473 = zext256_128(v_shuffle16x8(v1468, v1468, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1474 = concat256_128(v1417, v_truncsats32to16x8(v_shuffle64x4(v1473, v1473, 1, 1, 1, 1)));
            v1475 = extract32_256(v_shuffle64x4(v1474, v1474, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1475, v1475, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1738) = 0;
            }
            v1476 = concat256_128(v1398, v1397);
            v1477 = v_sgt64x4(xor256(v1476, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1478 = concat256_128(v_truncsats32to16x8(v1477), v1417);
            v1479 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1478, v1478, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1479 << 64) | v1479) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1818) = 0;
            }
            v1480 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1477, v1477, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1480 << 64) | v1480) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1898) = 0;
            }
            v1481 = v_truncsats32to16x4(v_sgt64x2(v1399 ^ u128(0x8000000000000000, 0x8000000000000000), v1403));
            v1482 = v_truncsats32to16x4((((uint128_t)v1481 << 64) | v1481) ^ xmm10);
            v1483 = ((uint128_t)v1482 << 64) | v1482;
            v1484 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1483)), v1431);
            if ((extract8_256(v_shuffle64x4(v1484, v1484, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 1978) = 0;
            }
            v1485 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1483), zext256_128(v1483), 1, 1, 1, 1)), v1431);
            if ((extract8_256(v_shuffle64x4(v1485, v1485, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2058) = 0;
            }
            v1486 = concat256_128(v1400, v1399);
            v1487 = v_sgt64x4(xor256(v1486, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1488 = extract32_256(v_shuffle16x16(v1487, v1487, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1489 = v_truncsats32to16x4(v_shuffle32x4(v1488, v1488, 0, 0, 0, 0) ^ xmm10);
            v1490 = zext256_128(((uint128_t)v1489 << 64) | v1489);
            v1491 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1490, v1490, 1, 1, 1, 1)), v1431);
            if ((extract8_256(v_shuffle64x4(v1491, v1491, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2138) = 0;
            }
            v1492 = v_truncsats32to16x4(extract128_256(v1487, 128));
            v1493 = v_truncsats32to16x4((((uint128_t)v1492 << 64) | v1492) ^ xmm10);
            v1494 = zext256_128(((uint128_t)v1493 << 64) | v1493);
            v1495 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1494, v1494, 1, 1, 1, 1)), v1431);
            if ((extract8_256(v_shuffle64x4(v1495, v1495, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2218) = 0;
            }
            v1496 = v_sgt64x2(v1401 ^ u128(0x8000000000000000, 0x8000000000000000), v1403);
            v1497 = v_truncsats32to16x4(v1496);
            v1498 = zext256_128((((uint128_t)v1497 << 64) | v1497) ^ xmm10);
            v1499 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1498, v1498, 1, 1, 1, 1)), v1417);
            v1500 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1499, v1499, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1500, v1500, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2298) = 0;
            }
            v1501 = zext256_128(v_shuffle16x8(v1496, v1496, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1502 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1501, v1501, 1, 1, 1, 1)), v1417);
            v1503 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1502, v1502, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1503, v1503, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2378) = 0;
            }
            v1504 = concat256_128(v1402, v1401);
            v1505 = v_sgt64x4(xor256(v1504, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1407);
            v1506 = concat256_128(v_truncsats32to16x8(v1505), v1417);
            v1507 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1506, v1506, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1417);
            v1508 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1507, v1507, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1508, v1508, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2458) = 0;
            }
            v1509 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1505, v1505, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1417);
            v1510 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1509, v1509, 0, 2, 1, 3)), v1431);
            if ((extract8_256(v_shuffle64x4(v1510, v1510, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1382)) + v1387 + 2538) = 0;
            }
            v1511 = v_add64x4(v1408, v256(0x20, 0x20, 0x20, 0x20));
            v1512 = v_add64x4(v1423, v256(0x20, 0x20, 0x20, 0x20));
            v1513 = v_add64x4(v1434, v256(0x20, 0x20, 0x20, 0x20));
            v1514 = v_add64x4(v1452, v256(0x20, 0x20, 0x20, 0x20));
            v1515 = v_add64x4(v1462, v256(0x20, 0x20, 0x20, 0x20));
            v1516 = v_add64x4(v1476, v256(0x20, 0x20, 0x20, 0x20));
            v1517 = v_add64x4(v1486, v256(0x20, 0x20, 0x20, 0x20));
            v1518 = v_add64x4(v1504, v256(0x20, 0x20, 0x20, 0x20));
            v1387 = v1387 + 2560;
            v1386 = trunc128_256(v1511);
            v1388 = extract128_256(v1511, 128);
            v1389 = trunc128_256(v1512);
            v1390 = extract128_256(v1512, 128);
            v1391 = trunc128_256(v1513);
            v1392 = extract128_256(v1513, 128);
            v1393 = trunc128_256(v1514);
            v1394 = extract128_256(v1514, 128);
            v1395 = trunc128_256(v1515);
            v1396 = extract128_256(v1515, 128);
            v1397 = trunc128_256(v1516);
            v1398 = extract128_256(v1516, 128);
            v1399 = trunc128_256(v1517);
            v1400 = extract128_256(v1517, 128);
            v1401 = trunc128_256(v1518);
            v1402 = extract128_256(v1518, 128);
        } while (v1383 != v1387);
    }
    v1519 = a1->f0xc8_16;
    if (v1519 != 0) {
        v1520 = (void *)a1->f0xc0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1521 = (uint64_t)((uint32_t)((uint64_t)v1519 + 31) >> 5 << 9) * 5;
        v1522 = zext256_64((uint64_t)v1519 - 1);
        v1523 = v_shuffle64x4(v1522, v1522, 0, 0, 0, 0);
        v1524 = u128(0x1, 0x0);
        v1525 = 0;
        v1526 = u128(0x3, 0x2);
        v1527 = u128(0x5, 0x4);
        v1528 = u128(0x7, 0x6);
        v1529 = u128(0x9, 0x8);
        v1530 = u128(0xb, 0xa);
        v1531 = u128(0xd, 0xc);
        v1532 = u128(0xf, 0xe);
        v1533 = u128(0x11, 0x10);
        v1534 = u128(0x13, 0x12);
        v1535 = u128(0x15, 0x14);
        v1536 = u128(0x17, 0x16);
        v1537 = u128(0x19, 0x18);
        v1538 = u128(0x1b, 0x1a);
        v1539 = u128(0x1d, 0x1c);
        v1540 = u128(0x1f, 0x1e);
        do {
            v1541 = trunc128_256(v1523) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1542 = v_truncsats32to16x4(v_sgt64x2(v1524 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1543 = v_truncsats32to16x4((((uint128_t)v1542 << 64) | v1542) ^ xmm10);
            v1544 = v_truncsats16to8x8(((uint128_t)v1543 << 64) | v1543);
            if (((uint8_t)v1544 & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 58) = 0;
            }
            if (((uint8_t)(v1544 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 138) = 0;
            }
            v1545 = xor256(v1523, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1546 = concat256_128(v1526, v1524);
            v1547 = v_sgt64x4(xor256(v1546, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1548 = extract32_256(v_shuffle16x16(v1547, v1547, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1549 = v_truncsats32to16x4(v_shuffle32x4(v1548, v1548, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1549 << 64) | v1549) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 218) = 0;
            }
            v1550 = v_truncsats32to16x4(extract128_256(v1547, 128));
            v1551 = v_truncsats32to16x4((((uint128_t)v1550 << 64) | v1550) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1551 << 64) | v1551) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 298) = 0;
            }
            v1552 = v_sgt64x2(v1527 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1553 = v_truncsats32to16x4(v1552);
            v1554 = zext256_128((((uint128_t)v1553 << 64) | v1553) ^ xmm10);
            v1555 = v_truncsats32to16x8(v1523);
            v1556 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1554, v1554, 1, 1, 1, 1)));
            v1557 = extract16_256(v_shuffle64x4(v1556, v1556, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1557, v1557, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 378) = 0;
            }
            v1558 = zext256_128(v_shuffle16x8(v1552, v1552, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1559 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1558, v1558, 1, 1, 1, 1)));
            v1560 = extract32_256(v_shuffle64x4(v1559, v1559, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1560, v1560, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 458) = 0;
            }
            v1561 = concat256_128(v1528, v1527);
            v1562 = v_sgt64x4(xor256(v1561, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1563 = concat256_128(v_truncsats32to16x8(v1562), v1555);
            v1564 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1563, v1563, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1564 << 64) | v1564) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 538) = 0;
            }
            v1565 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1562, v1562, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1565 << 64) | v1565) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 618) = 0;
            }
            v1566 = v_truncsats32to16x4(v_sgt64x2(v1529 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1567 = v_truncsats32to16x4((((uint128_t)v1566 << 64) | v1566) ^ xmm10);
            v1568 = ((uint128_t)v1567 << 64) | v1567;
            v1569 = v_truncsats16to8x16(v1523);
            v1570 = concat256_128(v1569, v_truncsats16to8x16(v_zext16to32x8(v1568)));
            if ((extract8_256(v_shuffle64x4(v1570, v1570, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 698) = 0;
            }
            v1571 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1568), zext256_128(v1568), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1571, v1571, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 778) = 0;
            }
            v1572 = concat256_128(v1530, v1529);
            v1573 = v_sgt64x4(xor256(v1572, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1574 = extract32_256(v_shuffle16x16(v1573, v1573, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1575 = v_truncsats32to16x4(v_shuffle32x4(v1574, v1574, 0, 0, 0, 0) ^ xmm10);
            v1576 = zext256_128(((uint128_t)v1575 << 64) | v1575);
            v1577 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1576, v1576, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1577, v1577, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 858) = 0;
            }
            v1578 = v_truncsats32to16x4(extract128_256(v1573, 128));
            v1579 = v_truncsats32to16x4((((uint128_t)v1578 << 64) | v1578) ^ xmm10);
            v1580 = zext256_128(((uint128_t)v1579 << 64) | v1579);
            v1581 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1580, v1580, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1581, v1581, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 938) = 0;
            }
            v1582 = v_sgt64x2(v1531 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1583 = v_truncsats32to16x4(v1582);
            v1584 = zext256_128((((uint128_t)v1583 << 64) | v1583) ^ xmm10);
            v1585 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1584, v1584, 1, 1, 1, 1)), v1555);
            v1586 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1585, v1585, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1586, v1586, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1018) = 0;
            }
            v1587 = zext256_128(v_shuffle16x8(v1582, v1582, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1588 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1587, v1587, 1, 1, 1, 1)), v1555);
            v1589 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1588, v1588, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1589, v1589, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1098) = 0;
            }
            v1590 = concat256_128(v1532, v1531);
            v1591 = v_sgt64x4(xor256(v1590, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1592 = concat256_128(v_truncsats32to16x8(v1591), v1555);
            v1593 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1592, v1592, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1555);
            v1594 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1593, v1593, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1594, v1594, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1178) = 0;
            }
            v1595 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1591, v1591, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1555);
            v1596 = concat256_128(v1569, v_truncsats16to8x16(v_shuffle64x4(v1595, v1595, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1596, v1596, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1258) = 0;
            }
            v1597 = v_truncsats32to16x4(v_sgt64x2(v1533 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1598 = v_truncsats32to16x4((((uint128_t)v1597 << 64) | v1597) ^ xmm10);
            v1599 = v_truncsats16to8x8(((uint128_t)v1598 << 64) | v1598);
            if (((uint8_t)v1599 & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1338) = 0;
            }
            if (((uint8_t)(v1599 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1418) = 0;
            }
            v1600 = concat256_128(v1534, v1533);
            v1601 = v_sgt64x4(xor256(v1600, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1602 = extract32_256(v_shuffle16x16(v1601, v1601, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1603 = v_truncsats32to16x4(v_shuffle32x4(v1602, v1602, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1603 << 64) | v1603) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1498) = 0;
            }
            v1604 = v_truncsats32to16x4(extract128_256(v1601, 128));
            v1605 = v_truncsats32to16x4((((uint128_t)v1604 << 64) | v1604) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1605 << 64) | v1605) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1578) = 0;
            }
            v1606 = v_sgt64x2(v1535 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1607 = v_truncsats32to16x4(v1606);
            v1608 = zext256_128((((uint128_t)v1607 << 64) | v1607) ^ xmm10);
            v1609 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1608, v1608, 1, 1, 1, 1)));
            v1610 = extract16_256(v_shuffle64x4(v1609, v1609, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1610, v1610, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1658) = 0;
            }
            v1611 = zext256_128(v_shuffle16x8(v1606, v1606, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1612 = concat256_128(v1555, v_truncsats32to16x8(v_shuffle64x4(v1611, v1611, 1, 1, 1, 1)));
            v1613 = extract32_256(v_shuffle64x4(v1612, v1612, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1613, v1613, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1738) = 0;
            }
            v1614 = concat256_128(v1536, v1535);
            v1615 = v_sgt64x4(xor256(v1614, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1616 = concat256_128(v_truncsats32to16x8(v1615), v1555);
            v1617 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1616, v1616, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1617 << 64) | v1617) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1818) = 0;
            }
            v1618 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1615, v1615, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1618 << 64) | v1618) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1898) = 0;
            }
            v1619 = v_truncsats32to16x4(v_sgt64x2(v1537 ^ u128(0x8000000000000000, 0x8000000000000000), v1541));
            v1620 = v_truncsats32to16x4((((uint128_t)v1619 << 64) | v1619) ^ xmm10);
            v1621 = ((uint128_t)v1620 << 64) | v1620;
            v1622 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1621)), v1569);
            if ((extract8_256(v_shuffle64x4(v1622, v1622, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 1978) = 0;
            }
            v1623 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1621), zext256_128(v1621), 1, 1, 1, 1)), v1569);
            if ((extract8_256(v_shuffle64x4(v1623, v1623, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2058) = 0;
            }
            v1624 = concat256_128(v1538, v1537);
            v1625 = v_sgt64x4(xor256(v1624, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1626 = extract32_256(v_shuffle16x16(v1625, v1625, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1627 = v_truncsats32to16x4(v_shuffle32x4(v1626, v1626, 0, 0, 0, 0) ^ xmm10);
            v1628 = zext256_128(((uint128_t)v1627 << 64) | v1627);
            v1629 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1628, v1628, 1, 1, 1, 1)), v1569);
            if ((extract8_256(v_shuffle64x4(v1629, v1629, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2138) = 0;
            }
            v1630 = v_truncsats32to16x4(extract128_256(v1625, 128));
            v1631 = v_truncsats32to16x4((((uint128_t)v1630 << 64) | v1630) ^ xmm10);
            v1632 = zext256_128(((uint128_t)v1631 << 64) | v1631);
            v1633 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1632, v1632, 1, 1, 1, 1)), v1569);
            if ((extract8_256(v_shuffle64x4(v1633, v1633, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2218) = 0;
            }
            v1634 = v_sgt64x2(v1539 ^ u128(0x8000000000000000, 0x8000000000000000), v1541);
            v1635 = v_truncsats32to16x4(v1634);
            v1636 = zext256_128((((uint128_t)v1635 << 64) | v1635) ^ xmm10);
            v1637 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1636, v1636, 1, 1, 1, 1)), v1555);
            v1638 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1637, v1637, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1638, v1638, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2298) = 0;
            }
            v1639 = zext256_128(v_shuffle16x8(v1634, v1634, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1640 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1639, v1639, 1, 1, 1, 1)), v1555);
            v1641 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1640, v1640, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1641, v1641, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2378) = 0;
            }
            v1642 = concat256_128(v1540, v1539);
            v1643 = v_sgt64x4(xor256(v1642, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1545);
            v1644 = concat256_128(v_truncsats32to16x8(v1643), v1555);
            v1645 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1644, v1644, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1555);
            v1646 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1645, v1645, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1646, v1646, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2458) = 0;
            }
            v1647 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1643, v1643, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1555);
            v1648 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1647, v1647, 0, 2, 1, 3)), v1569);
            if ((extract8_256(v_shuffle64x4(v1648, v1648, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1520)) + v1525 + 2538) = 0;
            }
            v1649 = v_add64x4(v1546, v256(0x20, 0x20, 0x20, 0x20));
            v1650 = v_add64x4(v1561, v256(0x20, 0x20, 0x20, 0x20));
            v1651 = v_add64x4(v1572, v256(0x20, 0x20, 0x20, 0x20));
            v1652 = v_add64x4(v1590, v256(0x20, 0x20, 0x20, 0x20));
            v1653 = v_add64x4(v1600, v256(0x20, 0x20, 0x20, 0x20));
            v1654 = v_add64x4(v1614, v256(0x20, 0x20, 0x20, 0x20));
            v1655 = v_add64x4(v1624, v256(0x20, 0x20, 0x20, 0x20));
            v1656 = v_add64x4(v1642, v256(0x20, 0x20, 0x20, 0x20));
            v1525 = v1525 + 2560;
            v1524 = trunc128_256(v1649);
            v1526 = extract128_256(v1649, 128);
            v1527 = trunc128_256(v1650);
            v1528 = extract128_256(v1650, 128);
            v1529 = trunc128_256(v1651);
            v1530 = extract128_256(v1651, 128);
            v1531 = trunc128_256(v1652);
            v1532 = extract128_256(v1652, 128);
            v1533 = trunc128_256(v1653);
            v1534 = extract128_256(v1653, 128);
            v1535 = trunc128_256(v1654);
            v1536 = extract128_256(v1654, 128);
            v1537 = trunc128_256(v1655);
            v1538 = extract128_256(v1655, 128);
            v1539 = trunc128_256(v1656);
            v1540 = extract128_256(v1656, 128);
        } while (v1521 != v1525);
    }
    v1657 = a1->f0xd8_16;
    if (v1657 != 0) {
        v1658 = (void *)a1->f0xd0_64;
        xmm10 = v_eq32x4(xmm10, xmm10);
        v1659 = (uint64_t)((uint32_t)((uint64_t)v1657 + 31) >> 5 << 9) * 5;
        v1660 = zext256_64((uint64_t)v1657 - 1);
        v1661 = v_shuffle64x4(v1660, v1660, 0, 0, 0, 0);
        v1662 = u128(0x1, 0x0);
        v1663 = 0;
        v1664 = u128(0x3, 0x2);
        v1665 = u128(0x5, 0x4);
        v1666 = u128(0x7, 0x6);
        v1667 = u128(0x9, 0x8);
        v1668 = u128(0xb, 0xa);
        v1669 = u128(0xd, 0xc);
        v1670 = u128(0xf, 0xe);
        v1671 = u128(0x11, 0x10);
        v1672 = u128(0x13, 0x12);
        v1673 = u128(0x15, 0x14);
        v1674 = u128(0x17, 0x16);
        v1675 = u128(0x19, 0x18);
        v1676 = u128(0x1b, 0x1a);
        v1677 = u128(0x1d, 0x1c);
        v1678 = u128(0x1f, 0x1e);
        do {
            v1679 = trunc128_256(v1661) ^ u128(0x8000000000000000, 0x8000000000000000);
            v1680 = v_truncsats32to16x4(v_sgt64x2(v1662 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1681 = v_truncsats32to16x4((((uint128_t)v1680 << 64) | v1680) ^ xmm10);
            v1682 = v_truncsats16to8x8(((uint128_t)v1681 << 64) | v1681);
            if (((uint8_t)v1682 & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 58) = 0;
            }
            if (((uint8_t)(v1682 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 138) = 0;
            }
            v1683 = xor256(v1661, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v1684 = concat256_128(v1664, v1662);
            v1685 = v_sgt64x4(xor256(v1684, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1686 = extract32_256(v_shuffle16x16(v1685, v1685, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1687 = v_truncsats32to16x4(v_shuffle32x4(v1686, v1686, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1687 << 64) | v1687) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 218) = 0;
            }
            v1688 = v_truncsats32to16x4(extract128_256(v1685, 128));
            v1689 = v_truncsats32to16x4((((uint128_t)v1688 << 64) | v1688) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1689 << 64) | v1689) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 298) = 0;
            }
            v1690 = v_sgt64x2(v1665 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1691 = v_truncsats32to16x4(v1690);
            v1692 = zext256_128((((uint128_t)v1691 << 64) | v1691) ^ xmm10);
            v1693 = v_truncsats32to16x8(v1661);
            v1694 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1692, v1692, 1, 1, 1, 1)));
            v1695 = extract16_256(v_shuffle64x4(v1694, v1694, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1695, v1695, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 378) = 0;
            }
            v1696 = zext256_128(v_shuffle16x8(v1690, v1690, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1697 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1696, v1696, 1, 1, 1, 1)));
            v1698 = extract32_256(v_shuffle64x4(v1697, v1697, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1698, v1698, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 458) = 0;
            }
            v1699 = concat256_128(v1666, v1665);
            v1700 = v_sgt64x4(xor256(v1699, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1701 = concat256_128(v_truncsats32to16x8(v1700), v1693);
            v1702 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1701, v1701, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1702 << 64) | v1702) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 538) = 0;
            }
            v1703 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1700, v1700, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1703 << 64) | v1703) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 618) = 0;
            }
            v1704 = v_truncsats32to16x4(v_sgt64x2(v1667 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1705 = v_truncsats32to16x4((((uint128_t)v1704 << 64) | v1704) ^ xmm10);
            v1706 = ((uint128_t)v1705 << 64) | v1705;
            v1707 = v_truncsats16to8x16(v1661);
            v1708 = concat256_128(v1707, v_truncsats16to8x16(v_zext16to32x8(v1706)));
            if ((extract8_256(v_shuffle64x4(v1708, v1708, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 698) = 0;
            }
            v1709 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1706), zext256_128(v1706), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1709, v1709, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 778) = 0;
            }
            v1710 = concat256_128(v1668, v1667);
            v1711 = v_sgt64x4(xor256(v1710, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1712 = extract32_256(v_shuffle16x16(v1711, v1711, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1713 = v_truncsats32to16x4(v_shuffle32x4(v1712, v1712, 0, 0, 0, 0) ^ xmm10);
            v1714 = zext256_128(((uint128_t)v1713 << 64) | v1713);
            v1715 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1714, v1714, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1715, v1715, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 858) = 0;
            }
            v1716 = v_truncsats32to16x4(extract128_256(v1711, 128));
            v1717 = v_truncsats32to16x4((((uint128_t)v1716 << 64) | v1716) ^ xmm10);
            v1718 = zext256_128(((uint128_t)v1717 << 64) | v1717);
            v1719 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1718, v1718, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v1719, v1719, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 938) = 0;
            }
            v1720 = v_sgt64x2(v1669 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1721 = v_truncsats32to16x4(v1720);
            v1722 = zext256_128((((uint128_t)v1721 << 64) | v1721) ^ xmm10);
            v1723 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1722, v1722, 1, 1, 1, 1)), v1693);
            v1724 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1723, v1723, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1724, v1724, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1018) = 0;
            }
            v1725 = zext256_128(v_shuffle16x8(v1720, v1720, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1726 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1725, v1725, 1, 1, 1, 1)), v1693);
            v1727 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1726, v1726, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1727, v1727, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1098) = 0;
            }
            v1728 = concat256_128(v1670, v1669);
            v1729 = v_sgt64x4(xor256(v1728, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1730 = concat256_128(v_truncsats32to16x8(v1729), v1693);
            v1731 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1730, v1730, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1693);
            v1732 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1731, v1731, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1732, v1732, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1178) = 0;
            }
            v1733 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1729, v1729, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1693);
            v1734 = concat256_128(v1707, v_truncsats16to8x16(v_shuffle64x4(v1733, v1733, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v1734, v1734, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1258) = 0;
            }
            v1735 = v_truncsats32to16x4(v_sgt64x2(v1671 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1736 = v_truncsats32to16x4((((uint128_t)v1735 << 64) | v1735) ^ xmm10);
            v1737 = v_truncsats16to8x8(((uint128_t)v1736 << 64) | v1736);
            if (((uint8_t)v1737 & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1338) = 0;
            }
            if (((uint8_t)(v1737 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1418) = 0;
            }
            v1738 = concat256_128(v1672, v1671);
            v1739 = v_sgt64x4(xor256(v1738, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1740 = extract32_256(v_shuffle16x16(v1739, v1739, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1741 = v_truncsats32to16x4(v_shuffle32x4(v1740, v1740, 0, 0, 0, 0) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1741 << 64) | v1741) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1498) = 0;
            }
            v1742 = v_truncsats32to16x4(extract128_256(v1739, 128));
            v1743 = v_truncsats32to16x4((((uint128_t)v1742 << 64) | v1742) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1743 << 64) | v1743) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1578) = 0;
            }
            v1744 = v_sgt64x2(v1673 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1745 = v_truncsats32to16x4(v1744);
            v1746 = zext256_128((((uint128_t)v1745 << 64) | v1745) ^ xmm10);
            v1747 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1746, v1746, 1, 1, 1, 1)));
            v1748 = extract16_256(v_shuffle64x4(v1747, v1747, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1748, v1748, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1658) = 0;
            }
            v1749 = zext256_128(v_shuffle16x8(v1744, v1744, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1750 = concat256_128(v1693, v_truncsats32to16x8(v_shuffle64x4(v1749, v1749, 1, 1, 1, 1)));
            v1751 = extract32_256(v_shuffle64x4(v1750, v1750, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1751, v1751, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1738) = 0;
            }
            v1752 = concat256_128(v1674, v1673);
            v1753 = v_sgt64x4(xor256(v1752, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1754 = concat256_128(v_truncsats32to16x8(v1753), v1693);
            v1755 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1754, v1754, 0, 2, 1, 3), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1755 << 64) | v1755) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1818) = 0;
            }
            v1756 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1753, v1753, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm10);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1756 << 64) | v1756) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1898) = 0;
            }
            v1757 = v_truncsats32to16x4(v_sgt64x2(v1675 ^ u128(0x8000000000000000, 0x8000000000000000), v1679));
            v1758 = v_truncsats32to16x4((((uint128_t)v1757 << 64) | v1757) ^ xmm10);
            v1759 = ((uint128_t)v1758 << 64) | v1758;
            v1760 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1759)), v1707);
            if ((extract8_256(v_shuffle64x4(v1760, v1760, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 1978) = 0;
            }
            v1761 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1759), zext256_128(v1759), 1, 1, 1, 1)), v1707);
            if ((extract8_256(v_shuffle64x4(v1761, v1761, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2058) = 0;
            }
            v1762 = concat256_128(v1676, v1675);
            v1763 = v_sgt64x4(xor256(v1762, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1764 = extract32_256(v_shuffle16x16(v1763, v1763, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v1765 = v_truncsats32to16x4(v_shuffle32x4(v1764, v1764, 0, 0, 0, 0) ^ xmm10);
            v1766 = zext256_128(((uint128_t)v1765 << 64) | v1765);
            v1767 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1766, v1766, 1, 1, 1, 1)), v1707);
            if ((extract8_256(v_shuffle64x4(v1767, v1767, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2138) = 0;
            }
            v1768 = v_truncsats32to16x4(extract128_256(v1763, 128));
            v1769 = v_truncsats32to16x4((((uint128_t)v1768 << 64) | v1768) ^ xmm10);
            v1770 = zext256_128(((uint128_t)v1769 << 64) | v1769);
            v1771 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1770, v1770, 1, 1, 1, 1)), v1707);
            if ((extract8_256(v_shuffle64x4(v1771, v1771, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2218) = 0;
            }
            v1772 = v_sgt64x2(v1677 ^ u128(0x8000000000000000, 0x8000000000000000), v1679);
            v1773 = v_truncsats32to16x4(v1772);
            v1774 = zext256_128((((uint128_t)v1773 << 64) | v1773) ^ xmm10);
            v1775 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1774, v1774, 1, 1, 1, 1)), v1693);
            v1776 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1775, v1775, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1776, v1776, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2298) = 0;
            }
            v1777 = zext256_128(v_shuffle16x8(v1772, v1772, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm10);
            v1778 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1777, v1777, 1, 1, 1, 1)), v1693);
            v1779 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1778, v1778, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1779, v1779, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2378) = 0;
            }
            v1780 = concat256_128(v1678, v1677);
            v1781 = v_sgt64x4(xor256(v1780, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1683);
            v1782 = concat256_128(v_truncsats32to16x8(v1781), v1693);
            v1783 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1782, v1782, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1693);
            v1784 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1783, v1783, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1784, v1784, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2458) = 0;
            }
            v1785 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1781, v1781, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1693);
            v1786 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1785, v1785, 0, 2, 1, 3)), v1707);
            if ((extract8_256(v_shuffle64x4(v1786, v1786, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)(v1658)) + v1663 + 2538) = 0;
            }
            v1787 = v_add64x4(v1684, v256(0x20, 0x20, 0x20, 0x20));
            v1788 = v_add64x4(v1699, v256(0x20, 0x20, 0x20, 0x20));
            v1789 = v_add64x4(v1710, v256(0x20, 0x20, 0x20, 0x20));
            v1790 = v_add64x4(v1728, v256(0x20, 0x20, 0x20, 0x20));
            v1791 = v_add64x4(v1738, v256(0x20, 0x20, 0x20, 0x20));
            v1792 = v_add64x4(v1752, v256(0x20, 0x20, 0x20, 0x20));
            v1793 = v_add64x4(v1762, v256(0x20, 0x20, 0x20, 0x20));
            v1794 = v_add64x4(v1780, v256(0x20, 0x20, 0x20, 0x20));
            v1663 = v1663 + 2560;
            v1662 = trunc128_256(v1787);
            v1664 = extract128_256(v1787, 128);
            v1665 = trunc128_256(v1788);
            v1666 = extract128_256(v1788, 128);
            v1667 = trunc128_256(v1789);
            v1668 = extract128_256(v1789, 128);
            v1669 = trunc128_256(v1790);
            v1670 = extract128_256(v1790, 128);
            v1671 = trunc128_256(v1791);
            v1672 = extract128_256(v1791, 128);
            v1673 = trunc128_256(v1792);
            v1674 = extract128_256(v1792, 128);
            v1675 = trunc128_256(v1793);
            v1676 = extract128_256(v1793, 128);
            v1677 = trunc128_256(v1794);
            v1678 = extract128_256(v1794, 128);
        } while (v1659 != v1663);
    }
    v1795 = a1->f0xe8_16;
    if (v1795 == 0) {
        return;
    }
    v1796 = (void *)a1->f0xe0_64;
    v1797 = v_eq32x4(xmm10, xmm10);
    v1798 = (uint64_t)((uint32_t)((uint64_t)v1795 + 31) >> 5 << 9) * 5;
    v1799 = zext256_64((uint64_t)v1795 - 1);
    v1800 = v_shuffle64x4(v1799, v1799, 0, 0, 0, 0);
    v1801 = u128(0x1, 0x0);
    v1802 = 0;
    v1803 = u128(0x3, 0x2);
    v1804 = u128(0x5, 0x4);
    v1805 = u128(0x7, 0x6);
    v1806 = u128(0x9, 0x8);
    v1807 = u128(0xb, 0xa);
    v1808 = u128(0xd, 0xc);
    v1809 = u128(0xf, 0xe);
    v1810 = u128(0x11, 0x10);
    v1811 = u128(0x13, 0x12);
    v1812 = u128(0x15, 0x14);
    v1813 = u128(0x17, 0x16);
    v1814 = u128(0x19, 0x18);
    v1815 = u128(0x1b, 0x1a);
    v1816 = u128(0x1d, 0x1c);
    v1817 = u128(0x1f, 0x1e);
    do {
        v1818 = trunc128_256(v1800) ^ u128(0x8000000000000000, 0x8000000000000000);
        v1819 = v_truncsats32to16x4(v_sgt64x2(v1801 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1820 = v_truncsats32to16x4((((uint128_t)v1819 << 64) | v1819) ^ v1797);
        v1821 = v_truncsats16to8x8(((uint128_t)v1820 << 64) | v1820);
        if (((uint8_t)v1821 & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 58) = 0;
        }
        if (((uint8_t)(v1821 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 138) = 0;
        }
        v1822 = xor256(v1800, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v1823 = concat256_128(v1803, v1801);
        v1824 = v_sgt64x4(xor256(v1823, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1825 = extract32_256(v_shuffle16x16(v1824, v1824, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1826 = v_truncsats32to16x4(v_shuffle32x4(v1825, v1825, 0, 0, 0, 0) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1826 << 64) | v1826) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 218) = 0;
        }
        v1827 = v_truncsats32to16x4(extract128_256(v1824, 128));
        v1828 = v_truncsats32to16x4((((uint128_t)v1827 << 64) | v1827) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1828 << 64) | v1828) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 298) = 0;
        }
        v1829 = v_sgt64x2(v1804 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1830 = v_truncsats32to16x4(v1829);
        v1831 = zext256_128((((uint128_t)v1830 << 64) | v1830) ^ v1797);
        v1832 = v_truncsats32to16x8(v1800);
        v1833 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1831, v1831, 1, 1, 1, 1)));
        v1834 = extract16_256(v_shuffle64x4(v1833, v1833, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1834, v1834, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 378) = 0;
        }
        v1835 = zext256_128(v_shuffle16x8(v1829, v1829, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1836 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1835, v1835, 1, 1, 1, 1)));
        v1837 = extract32_256(v_shuffle64x4(v1836, v1836, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1837, v1837, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 458) = 0;
        }
        v1838 = concat256_128(v1805, v1804);
        v1839 = v_sgt64x4(xor256(v1838, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1840 = concat256_128(v_truncsats32to16x8(v1839), v1832);
        v1841 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1840, v1840, 0, 2, 1, 3), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1841 << 64) | v1841) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 538) = 0;
        }
        v1842 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1839, v1839, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1842 << 64) | v1842) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 618) = 0;
        }
        v1843 = v_truncsats32to16x4(v_sgt64x2(v1806 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1844 = v_truncsats32to16x4((((uint128_t)v1843 << 64) | v1843) ^ v1797);
        v1845 = ((uint128_t)v1844 << 64) | v1844;
        v1846 = v_truncsats16to8x16(v1800);
        v1847 = concat256_128(v1846, v_truncsats16to8x16(v_zext16to32x8(v1845)));
        if ((extract8_256(v_shuffle64x4(v1847, v1847, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 698) = 0;
        }
        v1848 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1845), zext256_128(v1845), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1848, v1848, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 778) = 0;
        }
        v1849 = concat256_128(v1807, v1806);
        v1850 = v_sgt64x4(xor256(v1849, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1851 = extract32_256(v_shuffle16x16(v1850, v1850, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1852 = v_truncsats32to16x4(v_shuffle32x4(v1851, v1851, 0, 0, 0, 0) ^ v1797);
        v1853 = zext256_128(((uint128_t)v1852 << 64) | v1852);
        v1854 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1853, v1853, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1854, v1854, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 858) = 0;
        }
        v1855 = v_truncsats32to16x4(extract128_256(v1850, 128));
        v1856 = v_truncsats32to16x4((((uint128_t)v1855 << 64) | v1855) ^ v1797);
        v1857 = zext256_128(((uint128_t)v1856 << 64) | v1856);
        v1858 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1857, v1857, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v1858, v1858, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 938) = 0;
        }
        v1859 = v_sgt64x2(v1808 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1860 = v_truncsats32to16x4(v1859);
        v1861 = zext256_128((((uint128_t)v1860 << 64) | v1860) ^ v1797);
        v1862 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1861, v1861, 1, 1, 1, 1)), v1832);
        v1863 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1862, v1862, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1863, v1863, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1018) = 0;
        }
        v1864 = zext256_128(v_shuffle16x8(v1859, v1859, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1865 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1864, v1864, 1, 1, 1, 1)), v1832);
        v1866 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1865, v1865, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1866, v1866, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1098) = 0;
        }
        v1867 = concat256_128(v1809, v1808);
        v1868 = v_sgt64x4(xor256(v1867, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1869 = concat256_128(v_truncsats32to16x8(v1868), v1832);
        v1870 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1869, v1869, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1832);
        v1871 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1870, v1870, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1871, v1871, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1178) = 0;
        }
        v1872 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1868, v1868, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1832);
        v1873 = concat256_128(v1846, v_truncsats16to8x16(v_shuffle64x4(v1872, v1872, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v1873, v1873, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1258) = 0;
        }
        v1874 = v_truncsats32to16x4(v_sgt64x2(v1810 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1875 = v_truncsats32to16x4((((uint128_t)v1874 << 64) | v1874) ^ v1797);
        v1876 = v_truncsats16to8x8(((uint128_t)v1875 << 64) | v1875);
        if (((uint8_t)v1876 & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1338) = 0;
        }
        if (((uint8_t)(v1876 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1418) = 0;
        }
        v1877 = concat256_128(v1811, v1810);
        v1878 = v_sgt64x4(xor256(v1877, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1879 = extract32_256(v_shuffle16x16(v1878, v1878, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1880 = v_truncsats32to16x4(v_shuffle32x4(v1879, v1879, 0, 0, 0, 0) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1880 << 64) | v1880) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1498) = 0;
        }
        v1881 = v_truncsats32to16x4(extract128_256(v1878, 128));
        v1882 = v_truncsats32to16x4((((uint128_t)v1881 << 64) | v1881) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1882 << 64) | v1882) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1578) = 0;
        }
        v1883 = v_sgt64x2(v1812 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1884 = v_truncsats32to16x4(v1883);
        v1885 = zext256_128((((uint128_t)v1884 << 64) | v1884) ^ v1797);
        v1886 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1885, v1885, 1, 1, 1, 1)));
        v1887 = extract16_256(v_shuffle64x4(v1886, v1886, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v1887, v1887, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1658) = 0;
        }
        v1888 = zext256_128(v_shuffle16x8(v1883, v1883, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1889 = concat256_128(v1832, v_truncsats32to16x8(v_shuffle64x4(v1888, v1888, 1, 1, 1, 1)));
        v1890 = extract32_256(v_shuffle64x4(v1889, v1889, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v1890, v1890, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1738) = 0;
        }
        v1891 = concat256_128(v1813, v1812);
        v1892 = v_sgt64x4(xor256(v1891, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1893 = concat256_128(v_truncsats32to16x8(v1892), v1832);
        v1894 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v1893, v1893, 0, 2, 1, 3), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1894 << 64) | v1894) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1818) = 0;
        }
        v1895 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v1892, v1892, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1797);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v1895 << 64) | v1895) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1898) = 0;
        }
        v1896 = v_truncsats32to16x4(v_sgt64x2(v1814 ^ u128(0x8000000000000000, 0x8000000000000000), v1818));
        v1897 = v_truncsats32to16x4((((uint128_t)v1896 << 64) | v1896) ^ v1797);
        v1898 = ((uint128_t)v1897 << 64) | v1897;
        v1899 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v1898)), v1846);
        if ((extract8_256(v_shuffle64x4(v1899, v1899, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 1978) = 0;
        }
        v1900 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v1898), zext256_128(v1898), 1, 1, 1, 1)), v1846);
        if ((extract8_256(v_shuffle64x4(v1900, v1900, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2058) = 0;
        }
        v1901 = concat256_128(v1815, v1814);
        v1902 = v_sgt64x4(xor256(v1901, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1903 = extract32_256(v_shuffle16x16(v1902, v1902, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v1904 = v_truncsats32to16x4(v_shuffle32x4(v1903, v1903, 0, 0, 0, 0) ^ v1797);
        v1905 = zext256_128(((uint128_t)v1904 << 64) | v1904);
        v1906 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1905, v1905, 1, 1, 1, 1)), v1846);
        if ((extract8_256(v_shuffle64x4(v1906, v1906, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2138) = 0;
        }
        v1907 = v_truncsats32to16x4(extract128_256(v1902, 128));
        v1908 = v_truncsats32to16x4((((uint128_t)v1907 << 64) | v1907) ^ v1797);
        v1909 = zext256_128(((uint128_t)v1908 << 64) | v1908);
        v1910 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1909, v1909, 1, 1, 1, 1)), v1846);
        if ((extract8_256(v_shuffle64x4(v1910, v1910, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2218) = 0;
        }
        v1911 = v_sgt64x2(v1816 ^ u128(0x8000000000000000, 0x8000000000000000), v1818);
        v1912 = v_truncsats32to16x4(v1911);
        v1913 = zext256_128((((uint128_t)v1912 << 64) | v1912) ^ v1797);
        v1914 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1913, v1913, 1, 1, 1, 1)), v1832);
        v1915 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1914, v1914, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1915, v1915, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2298) = 0;
        }
        v1916 = zext256_128(v_shuffle16x8(v1911, v1911, 0, 1, 2, 3, 4, 5, 4, 6) ^ v1797);
        v1917 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v1916, v1916, 1, 1, 1, 1)), v1832);
        v1918 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1917, v1917, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1918, v1918, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2378) = 0;
        }
        v1919 = concat256_128(v1817, v1816);
        v1920 = v_sgt64x4(xor256(v1919, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v1822);
        v1921 = concat256_128(v_truncsats32to16x8(v1920), v1832);
        v1922 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v1921, v1921, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v1832);
        v1923 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1922, v1922, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1923, v1923, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2458) = 0;
        }
        v1924 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v1920, v1920, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v1832);
        v1925 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v1924, v1924, 0, 2, 1, 3)), v1846);
        if ((extract8_256(v_shuffle64x4(v1925, v1925, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v1796)) + v1802 + 2538) = 0;
        }
        v1926 = v_add64x4(v1823, v256(0x20, 0x20, 0x20, 0x20));
        v1927 = v_add64x4(v1838, v256(0x20, 0x20, 0x20, 0x20));
        v1928 = v_add64x4(v1849, v256(0x20, 0x20, 0x20, 0x20));
        v1929 = v_add64x4(v1867, v256(0x20, 0x20, 0x20, 0x20));
        v1930 = v_add64x4(v1877, v256(0x20, 0x20, 0x20, 0x20));
        v1931 = v_add64x4(v1891, v256(0x20, 0x20, 0x20, 0x20));
        v1932 = v_add64x4(v1901, v256(0x20, 0x20, 0x20, 0x20));
        v1933 = v_add64x4(v1919, v256(0x20, 0x20, 0x20, 0x20));
        v1802 = v1802 + 2560;
        v1801 = trunc128_256(v1926);
        v1803 = extract128_256(v1926, 128);
        v1804 = trunc128_256(v1927);
        v1805 = extract128_256(v1927, 128);
        v1806 = trunc128_256(v1928);
        v1807 = extract128_256(v1928, 128);
        v1808 = trunc128_256(v1929);
        v1809 = extract128_256(v1929, 128);
        v1810 = trunc128_256(v1930);
        v1811 = extract128_256(v1930, 128);
        v1812 = trunc128_256(v1931);
        v1813 = extract128_256(v1931, 128);
        v1814 = trunc128_256(v1932);
        v1815 = extract128_256(v1932, 128);
        v1816 = trunc128_256(v1933);
        v1817 = extract128_256(v1933, 128);
    } while (v1798 != v1802);
    return;
}

void *sub_140b37e40(void)
{
    struct s_140b37e40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed6048));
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
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
