#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_1408037b0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/scene/scene_141012f20.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/frontend/frontend_141680cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a67b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/audio/audio_141cc29d0.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdc630.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/frontend/frontend_142dda0f0.h"
#include "americas/src/sub_story/game/task/ai_142dec190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145796fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797030.h"
#include "americas/src/sub_story/game/stats/stats_1457d60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_14167f190(struct s_14167f190_0 *a1, uint8_t a2)
{
    uint32_t v1, v11, v12, v22, v24, v25, v26, v28;
    uint16_t v2, v15;
    bool v3, v30;
    void *v4, *v5, *v10, *v32;
    uint64_t v6, v7, v8, v9, v17, v19, v23, v27, v29, v33;
    int32_t v13, v14, v16, v18, v20, v31;
    struct s_14167f190_32 *v21;

    sub_14167f3f0(a1);
    sub_14167f490(a1, a2);
    v1 = a1->f0x184_32;
    v3 = *(uint8_t *)&g_14ab76978 == 0;
    v2 = *(uint16_u *)&g_14ab76988;
    if (v3) {
        if (v2 == 0) goto L_b13;
        v4 = *(ptr_u *)&g_14ab76980;
        v5 = v4;
        v6 = 0;
        while (*(uint32_u *)v5 != v1) {
            v6 = v6 + 1;
            if (v2 == v6) goto L_b13;
            v5 = ((char *)(v5)) + 16;
        }
    } else {
        if (v2 == 0) goto L_b13;
        v4 = *(ptr_u *)&g_14ab76980;
        v7 = v2;
        v8 = (uint64_t)v4;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v1 ? v9 : ~v9 + v7;
            v8 = v11 < v1 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 == ((uint32_t)v2 << 4) + (uint64_t)v4 || *(uint32_u *)v8 != v1) goto L_b13;
        v6 = (v8 - (uint64_t)v4) >> 4;
    }
    if (__builtin_expect(!!((int32_t)v6 >= 0), 1)) {
        if (v3) {
            v12 = (uint32_t)v2 - 1;
            *(uint16_u *)&g_14ab76988 = v12;
            *(uint128_u *)(((char *)(v4)) + (((uint32_t)v6 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v4)) + ((v12 & 0xffff) << 4));
        } else {
            v13 = (uint16_t)v6;
            v14 = (uint32_t)v2 - 1;
            if (v14 <= v13) {
                v15 = v14;
            } else {
                v16 = (uint16_t)v6;
                v17 = (uint64_t)(uint32_t)(v13 << 4) + 16;
                do {
                    v18 = v16 + 1;
                    v19 = *(uint64_u *)&g_14ab76980 + v17;
                    *(uint128_u *)(v19 - 16) = *(uint128_u *)v19;
                    v20 = (uint32_t)*(uint16_u *)&g_14ab76988 - 1;
                    v16 = v18;
                    v17 = v17 + 16;
                } while (v20 > v16);
                v15 = v20;
            }
            *(uint16_u *)&g_14ab76988 = v15;
        }
    }
L_b13:
    sub_14167f710(a1);
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c8));
    v22 = ((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32;
    v23 = v21->f0x20_64;
    v24 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
    v25 = (v24 & 0x7f000000) != 0 ? v24 : (v22 & 0xffffff) | 0x1000000;
    v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
    v28 = v25 & 0x7f000000;
    v27 = v25 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v23 & 0xffffff) | v28;
        v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v23, ((v23 & 0xffffffff00000000) | v27) + 0x100000000);
        v30 = v23 == v29;
        if (v23 != v29) {
            v23 = v30 ? v23 : v29;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v21->f0x18_64 != 0), 0)) {
        sub_140189080(v21, a1);
    }
    v31 = *(uint32_u *)&g_14ab76970;
    if (v31 == 0) {
        return;
    }
    v32 = (void *)g_14ab767f0;
    v33 = 0;
    while (*(uint64_u *)v32 != (uint64_t)a1) {
        v33 = v33 + 1;
        if ((uint32_t)v31 == v33) {
            return;
        }
        v32 = ((char *)(v32)) + 8;
    }
    *(uint64_u *)v32 = 0;
    *(uint32_u *)&g_14ab76970 = v31 - 1;
    *(uint64_u *)(g_14ab767f0 + ((int64_t)(int32_t)v33 << 3)) = *(uint64_u *)(g_14ab767e8 + ((int64_t)v31 << 3));
    return;
}

__regs_t sub_14167f3f0(struct s_14167f650_0 *a1)
{
    uint128_t xmm0;
    uint16_t v1, v8;
    uint64_t v2, v5, v6, v7;
    void *v3, *v4;

    v1 = *(uint16_u *)&g_14ab769b0;
    if (v1 == 0) {
        v2 = v1;
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab769a0 == (uint64_t)a1), 1)) {
            return __tailcall(sub_1457d60f0(0));
        }
        return __regs(  v2,   xmm0);
    }
    v3 = *(ptr_u *)&g_14ab769a8;
    v4 = v3;
    v5 = (uint32_t)v1 << 3;
    while (*(uint64_u *)v4 != (uint64_t)a1) {
        v2 = v5 - 8;
        if (v5 == 8) {
            if (*(uint64_u *)&g_14ab769a0 == (uint64_t)a1) {
                return __tailcall(sub_1457d60f0(0));
            }
            return __regs(  v2,   xmm0);
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v2;
    }
    v6 = (uint64_t)v4 - (uint64_t)v3;
    v7 = ~v6;
    if ((uint32_t)(v7 >> 3) == 0) {
        v2 = v7 >> 3;
    } else {
        ((void (*)(FD_ANYARGS))sub_14167f650)(a1,   &xmm0);
        v2 = *(uint64_u *)&g_14ab769a8;
        v8 = *(uint32_u *)&g_14ab769b0 - 1;
        *(uint16_u *)&g_14ab769b0 = v8;
        *(uint64_u *)(v2 + ((uint32_t)v6 & 0x7fff8)) = *(uint64_u *)(v2 + ((uint64_t)v8 << 3));
    }
    if (*(uint64_u *)&g_14ab769a0 == (uint64_t)a1) {
        return __tailcall(sub_1457d60f0(0));
    }
    return __regs(  v2,   xmm0);
}

void sub_14167f490(struct s_14167f490_0 *a1, uint8_t a2)
{
    bool v1;
    struct class_1462b03e0 *v2;
    uint32_t v3, v5;
    struct s_14167f490_32 *v4;
    void *v6;
    uint64_t v7, v8;
    struct s_140c41c80_0 *v9;
    uint32_t local_dc;
    uint8_t local_d8[164];

    v1 = a2 == 0;
    if (!v1) {
        sub_142dd62c0(a1);
        sub_142dd6950(a1);
    }
    sub_14167feb0(((void *)(a1->f0x10_64)), a1->f0x18_16);
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3 = a1->f0x184_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
    *(uint32_u *)&local_d8[16] = 353;
    *(ptr_u *)local_d8 = (void *)&g_146381be0;
    *(uint32_u *)&local_d8[160] = v3;
    v2->vt->vf1(v2, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    sub_142dd6b90(a1);
    sub_142dd6c80(a1);
    sub_1418d57b0(a1);
    sub_141948220(a1);
    sub_142dd6cf0(a1->f0x188_32);
    a1->f0x188_32 = 0;
    sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, local_d8);
    if (*(uint32_u *)local_d8 != 0) {
        sub_142dd6d20(a1);
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_dc);
        if ((uint32_t)sub_142dd6df0(local_dc) != 1) goto L_b9;
    }
    if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
        v4 = (struct s_14167f490_32 *)sub_141aad000(a1);
        if (v4 != NULL) {
            v4->f0xf50_8 = 1;
            sub_141c14470(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 0, 0);
        }
    }
    if (!v1) {
        sub_142dd6e70(a1);
    }
L_b9:
    v5 = a1->f0x3d4_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x3d8_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_140a16ed0_0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 != NULL) {
                sub_140c41c40(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 20);
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    a1->f0x3d4_32 = 0;
    a1->f0x474_32 = 0;
    sub_141fdc630(a1);
    sub_1416805c0(((struct class_14637d720 *)(a1)));
    return;
}

void sub_14167f650(struct s_14167f650_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    a1->f0x48d_8 = a1->f0x48d_8 & 0xdf;
    if ((uint8_t)sub_145d10310(((void *)(a1->f0xf0_64)), a1->f0xf8_16) != 0) {
        v1 = a1->f0x18c_32;
        if ((((v1 & 0xfffffffe) == 4) | ((uint8_t)sub_140083270(v1) ^ 1)) == 0) {
            sub_141d6e4c0(a1, 3);
        }
        if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
            v2 = sub_142dda0f0(((struct s_140959d90_33 *)(a1->f0x228_64)), a1->f0x294_32);
            if (__builtin_expect(!!(as_f32((uint32_t)v2) >= 0.0f), 0)) {
                sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 936)), v2);
            }
        }
    }
    if ((a1->f0x21c_8 & 1) != 0) {
        return;
    }
    sub_14167feb0(((void *)(a1->f0x10_64)), a1->f0x18_16);
    sub_14167fe80(a1); return;
}

void sub_14167f710(struct s_14167f710_0 *a1)
{
    uint32_t v1;
    uint16_t v2, v7;
    void *v3, *v6, *v8, *v16, *v17, *v20;
    uint64_t v4, v5, v9, v10, v15, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_14167f710_34 *v11;
    struct s_14167f710_35 *v12;
    struct s_145797030_0 *v13;
    struct s_14167f710_32 *v14;
    struct s_14167f710_33 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1419651d0_0 *v21;
    struct s_145796fd0_0 *v28;

    v1 = a1->f0x470_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_141cc29d0(a1->f0x184_32, v1, 0, 0xfd05b310);
        a1->f0x470_32 = 0;
    }
    sub_14167fe80(a1);
    sub_14167feb0(((void *)(a1->f0x10_64)), a1->f0x18_16);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    a1->f0x18_16 = 0;
    v7 = a1->f0xf8_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0xf0_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            v12 = (struct s_14167f710_35 *)sub_144f3a220(v11->f0x10_32);
            if (v12 != NULL) {
                v13 = (struct s_145797030_0 *)sub_141680e70(v12->f0x9c_32);
                if (v13 != NULL) {
                    sub_145797030(v13, a1, ((void *)(__noarg)), __noarg);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    a1->f0xf8_16 = 0;
    v14 = (struct s_14167f710_32 *)a1->f0x160_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        if (v14->f0x12_16 != 0) {
            v15 = v14->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
    }
    a1->f0x160_64 = 0;
    v16 = (void *)a1->f0x420_64;
    if (v16 != NULL) {
        VCALL(v16, 19)(v16);
        v17 = (void *)a1->f0x420_64;
        if (v17 != NULL) {
            VCALL(v17, 0)(v17, 1);
        }
        a1->f0x420_64 = 0;
    }
    sub_14167fe50(a1->f0x184_32);
    v18 = (struct s_14167f710_33 *)a1->f0x168_64;
    if (v18 != NULL) {
        v19 = (struct s_1452e2b10_0 *)v18->f0x28_64;
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            sub_1452e2b10(v19, v18->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 48);
    }
    sub_1416805c0(((struct class_14637d720 *)(a1)));
    v20 = (void *)a1->f0x438_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    a1->f0x438_64 = 0;
    v21 = (struct s_1419651d0_0 *)a1->f0x430_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_1419651d0(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 128);
    }
    a1->f0x430_64 = 0;
    v22 = a1->f0x428_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 44);
    }
    a1->f0x428_64 = 0;
    a1->f0x414_32 = 0;
    v23 = a1->f0x418_64;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    a1->f0x410_32 = 0;
    a1->f0x418_64 = 0;
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 1024)));
    if (__builtin_expect(!!(a1->f0x3fa_16 != 0), 0)) {
        v24 = a1->f0x3f0_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    a1->f0x3e4_32 = 0;
    v25 = a1->f0x3e8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x3e0_32 = 0;
    a1->f0x3e8_64 = 0;
    a1->f0x3d4_32 = 0;
    v26 = a1->f0x3d8_64;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    a1->f0x3d0_32 = 0;
    a1->f0x3d8_64 = 0;
    a1->f0x3c4_32 = 0;
    v27 = a1->f0x3c8_64;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    a1->f0x3c0_32 = 0;
    a1->f0x3c8_64 = 0;
    v28 = (struct s_145796fd0_0 *)a1->f0x388_64;
    if (v28 != NULL) {
        sub_145796fd0(v28, ((struct s_145796fd0_1 *)(((char *)((void *)a1)) + 872)));
    }
    a1->f0x348_64 = (uint64_t)&g_14637feb8;
    a1->f0x35c_32 = 0;
    v29 = a1->f0x360_64;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        sub_144d9c130(v29);
    }
    a1->f0x358_32 = 0;
    a1->f0x360_64 = 0;
    a1->f0x318_64 = (uint64_t)&g_146380970;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 816)));
    v30 = a1->f0x338_64;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        sub_144d9c130(v30);
    }
    a1->f0x338_64 = 0;
    sub_141680cb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 800)));
    v31 = a1->f0x328_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x328_64 = 0;
    sub_1416a67b0(((struct s_141680630_0 *)(((char *)((void *)a1)) + 512)));
    if (a1->f0x17a_16 != 0) {
        v32 = a1->f0x170_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (__builtin_expect(!!(a1->f0x15a_16 != 0), 0)) {
        v33 = a1->f0x150_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (__builtin_expect(!!(a1->f0x14a_16 != 0), 0)) {
        v34 = a1->f0x140_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (__builtin_expect(!!(a1->f0x13a_16 != 0), 0)) {
        v35 = a1->f0x130_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (__builtin_expect(!!(a1->f0x12a_16 != 0), 0)) {
        v36 = a1->f0x120_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (__builtin_expect(!!(a1->f0x11a_16 != 0), 0)) {
        v37 = a1->f0x110_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v38 = a1->f0x100_64;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v39 = a1->f0xf0_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0xea_16 != 0) {
        v40 = a1->f0xe0_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (a1->f0xda_16 != 0) {
        v41 = a1->f0xd0_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0xca_16 != 0) {
        v42 = a1->f0xc0_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0xba_16 != 0) {
        v43 = a1->f0xb0_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v44 = a1->f0xa0_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v45 = a1->f0x90_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v46 = a1->f0x80_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v47 = a1->f0x70_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v48 = a1->f0x60_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v49 = a1->f0x50_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v50 = a1->f0x40_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v51 = a1->f0x30_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v52 = a1->f0x20_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v53 = a1->f0x10_64;
        if (v53 != 0) {
            sub_144d9c130(v53); return;
        }
    }
    return;
}

uint64_t class_14637d670::sub_14167fe40()
{
    return this->sub_1416808b0();
}

void sub_14167fe50(uint32_t a1)
{
    struct s_14167fe50_32 *v1;

    v1 = (struct s_14167fe50_32 *)sub_14099e5e0(a1);
    if (v1 != NULL) {
        if (v1->f0x215_8 == 0) {
            v1->f0x215_8 = 1;
        }
    }
    return;
}

void sub_14167fe80(struct s_14167fe80_0 *a1)
{
    int8_t v1;

    v1 = a1->f0x48d_8;
    if (v1 < 0) {
        a1->f0x48d_8 = v1 & 0x7f;
        sub_145796fd0(((struct s_145796fd0_0 *)(&g_147c36268)), ((struct s_145796fd0_1 *)(((char *)((void *)a1)) + 872))); return;
    }
    return;
}

void sub_14167feb0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            sub_140ae32f0(((struct class_14637e0e0 *)(*(uint64_u *)(((char *)(a1)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

struct class_14637c770 *class_14637c770::vf2(uint32_t a2)
{
    struct s_14167fef0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14637cc70 *class_14637cc70::vf2(uint32_t a2)
{
    struct s_14167ffd0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463803e0::ctor()
{
    struct s_1416800b0_32 *v1;
    uint64_t v2, v4;
    struct s_1416800b0_33 *v3;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637cc70));
    this->f0xf0_64 = (uint64_t)&g_14637cec8;
    v1 = (struct s_1416800b0_32 *)sub_140686700(this->f0xa0_64);
    if (v1 != NULL) {
        v1->f0x22_8 = v1->f0x22_8 & 0xf7;
    }
    v2 = this->f0xe8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1416800b0_33 *)sub_140686700(v2);
        if (v3 != NULL) {
            v3->f0x22_8 = v3->f0x22_8 & 0xf7;
        }
    }
    if (__builtin_expect(!!(this->f0x102_16 != 0), 0)) {
        v4 = this->f0xf8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}

void class_1463803e0::ctor_2()
{
    uint64_t v1, v4, v8, v10;
    struct s_141680140_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637c770));
    this->f0xe0_64 = (uint64_t)&g_14637c9d0;
    v1 = this->f0x110_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34ad8));
        v4 = v2->f0x20_64;
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v6 & 0xffffff;
        v9 = v6 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v4 == v10;
            if (v4 != v10) {
                v4 = v11 ? v4 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    this->f0x120_64 = 2;
    this->f0xe0_64 = (uint64_t)&g_146380900;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}

void class_14637d140::ctor_2()
{
    struct s_141680360_0 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14637d140_vtbl *)((void *)&g_14637d140));
    sub_14144eed0(this);
    sub_140ae32f0(((struct class_14637e0e0 *)(this)));
    v1 = (struct s_141680360_0 *)this->sub_1416802f0();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141680360(v1, 0);
    }
    v2 = this->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_141680420(v2);
        this->f0x8_64 = 0;
    }
    sub_141680320(((struct class_14637e0e0 *)(this)));
    v3 = this->f0x20_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24); return;
    }
    return;
}

uint64_t class_14637d140::sub_1416802f0()
{
    struct s_1416802f0_32 *v1;

    v1 = (struct s_1416802f0_32 *)this->vt->vf71(this);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((uint64_t)(sub_1401b01d0(v1->f0x9c_32)));
    }
    return 0;
}

void sub_141680320(struct s_141680320_0 *a1)
{
    struct s_14025cfe0_0 *v1;

    v1 = (struct s_14025cfe0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1453219e0(v1) != 0) {
            sub_14025cfe0(((struct s_14025cfe0_0 *)(a1->f0x20_64))); return;
        }
    }
    return;
}

void sub_141680360(struct s_141680360_0 *a1, struct s_141680360_1 *a2)
{
    struct s_141680360_1 *v1, *v2;

    v1 = (struct s_141680360_1 *)a1->f0x10_64;
    if (v1 == a2) {
        return;
    }
    if (v1 != NULL) {
        sub_1416803c0(((struct s_140060340_1 *)(v1)), 0);
        v2 = (struct s_141680360_1 *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL && v2->f0x10_64 == 0), 0)) {
            VCALL(v2, 2)(v2, 1);
        }
    }
    if (a2 != NULL) {
        sub_1416803c0(((struct s_140060340_1 *)(a2)), ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    }
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

void sub_1416803c0(struct s_1416803c0_0 *a1, struct s_1416803c0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1416803c0_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x38_32 = v1;
    return;
}

void sub_141680420(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint16_u *)&g_14ab76ac8;
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_14ab76aca), 0)) {
        sub_1456cf170(((struct s_1417c4350_0 *)(&g_14ab76ac0)), (uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14ab76ac8;
    } else {
        v2 = v1;
    }
    *(uint16_u *)&g_14ab76ac8 = v2 + 1;
    v3 = *(ptr_u *)&g_14ab76ac0;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3)) = a1;
    return;
}

struct class_14637bdf0 *class_14637bdf0::vf2(uint32_t a2)
{
    struct s_141680480_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463803e0::ctor_3()
{
    struct s_141680560_32 *v1;
    struct s_14006cfb0_0 *v2;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637bdf0));
    if (__builtin_expect(!!(this->f0xf8_32 == 1), 0)) {
        sub_142dd7950(((struct class_14637e0e0 *)(this)), 0);
        v1 = (struct s_141680560_32 *)(uint64_t)this->vt;
    } else {
        v1 = (struct s_141680560_32 *)&g_14637bdf0;
    }
    v2 = (struct s_14006cfb0_0 *)((fn_t)v1->f0x238_64)();
    if (v2 != NULL) {
        sub_14006cfb0(v2, 0, 0);
    }
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}

void sub_1416805c0(struct s_1416805c0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x1d8_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    v2 = ((char *)((void *)a1)) + 512;
    a1->f0x1d8_64 = 0;
    a1->f0x190_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 436) = v256(0, 0, 0, 0);
    sub_1416a67b0(((struct s_141680630_0 *)(v2)));
    sub_141680630(((struct s_141680630_0 *)(v2)));
    a1->f0x1d4_32 = 0;
    return;
}

struct s_141680630_0 *sub_141680630(struct s_141680630_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0xbf800000;
    a1->f0x30_64 = 0xbf800000bf800000;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 156) = v256(0, 0, 0, 0);
    a1->f0xbc_64 = 0x4120000041200000;
    a1->f0xc4_32 = 0x42480000;
    a1->f0xd8_64 = 0x4248000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0x94_32 = 0x1d632ba1;
    return a1;
}

struct class_14637d670 *class_14637d670::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14637d670_vtbl *)((void *)&g_14637d670));
    this->sub_1416808b0();
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1463b8190 *class_1463b8190::vf0(uint32_t a2)
{
    struct s_141680740_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f03260));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463b8190::ctor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463b8190_vtbl *)((void *)&g_1463b8190));
    this->vf1();
    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x38_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 8);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 384;
            v4 = v3 - 384;
            if (v3 == 384) break;
            v3 = v4;
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return;
}

uint64_t class_1463b8190::vf1()
{
    sub_1408038d0(((struct class_146351d60 *)(this)));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return sub_14116a040(((struct s_140882080_0 *)(((char *)((void *)this)) + 48)));
}

uint64_t class_14637d670::sub_1416808b0()
{
    struct s_1416808b0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    if (__builtin_expect(!!(this->f0x38_16 != 0), 0)) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 40));
        v2 = 0;
        for (;;) {
            this->sub_142ded180(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4)), 0);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
            if (v2 != 0) continue;
            if (v1 == NULL) break;
        }
    }
    v4 = this->vt->vf14(this);
    if (v4 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 16)));
        *(uint128_u *)v4 = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 72)));
        *(uint128_u *)(v4 + 56) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 128)));
        *(uint128_u *)(v4 + 112) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 184)));
        *(uint128_u *)(v4 + 168) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 240)));
        *(uint128_u *)(v4 + 224) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 296)));
        *(uint128_u *)(v4 + 280) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 352)));
        *(uint128_u *)(v4 + 336) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 408)));
        *(uint128_u *)(v4 + 392) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 464)));
        *(uint128_u *)(v4 + 448) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 520)));
        *(uint128_u *)(v4 + 504) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 576)));
        *(uint128_u *)(v4 + 560) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 632)));
        *(uint128_u *)(v4 + 616) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 688)));
        *(uint128_u *)(v4 + 672) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 744)));
        *(uint128_u *)(v4 + 728) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 800)));
        *(uint128_u *)(v4 + 784) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 856)));
        *(uint128_u *)(v4 + 840) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 912)));
        *(uint128_u *)(v4 + 896) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 968)));
        *(uint128_u *)(v4 + 952) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1024)));
        *(uint128_u *)(v4 + 1008) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1080)));
        *(uint128_u *)(v4 + 1064) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1136)));
        *(uint128_u *)(v4 + 1120) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1192)));
        *(uint128_u *)(v4 + 1176) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1248)));
        *(uint128_u *)(v4 + 1232) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1304)));
        *(uint128_u *)(v4 + 1288) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1360)));
        *(uint128_u *)(v4 + 1344) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1416)));
        *(uint128_u *)(v4 + 1400) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1472)));
        *(uint128_u *)(v4 + 1456) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1528)));
        *(uint128_u *)(v4 + 1512) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1584)));
        *(uint128_u *)(v4 + 1568) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1640)));
        *(uint128_u *)(v4 + 1624) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1696)));
        *(uint128_u *)(v4 + 1680) = 0;
        sub_141680be0(((struct s_141680be0_0 *)(v4 + 1752)));
        *(uint128_u *)(v4 + 1736) = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    }
    sub_141680c30(this);
    this->f0x44_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248)))));
}

void sub_141680be0(struct s_141680be0_0 *a1)
{
    void *v1;

    if (a1->f0x25_8 == 1) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x25_8 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 16)), 0);
    a1->f0x24_8 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_141680c30(struct class_14637d670 *a1)
{
    int16_t v1;
    uint64_t v2, v4;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c36248)));
    v1 = a1->f0x20_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 + 1;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 16);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 - 1;
            if (v2 < 2) break;
        }
    }
    v4 = a1->f0x18_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x4c_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c36248))); return;
}
