#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa910.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141190230.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_143eec860.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/scene/scene_1451f8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a40a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145384fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145385010.h"
#include "americas/src/sub_story/game/renderer/renderer_145385260.h"
#include "americas/src/sub_story/game/renderer/renderer_145385490.h"
#include "americas/src/sub_story/game/renderer/renderer_1453856f0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2170.h"

void sub_1406e9390(struct s_1406e9390_0 *a1, struct s_1406e9900_1 *a2, uint64_t a3, struct s_1406e9390_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v29, v34,
        v35, v36;
    uint32_t v2, v10, v12, v27, v30, v31;
    struct s_1406e9390_3 *v3;
    struct s_1406e9390_32 *v4, *v25;
    uint8_t v5;
    struct s_1406e9390_33 *v11;
    void *v13, *v26, *v32, *v33;
    uint8_t local_98[64];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    *(uint64_u *)v1 = a3;
    if ((uint8_t)sub_1406e9a30(a1) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406e96d0(a1->f0x78_32) != 0), 0)) {
        return;
    }
    v2 = a6;
    v3 = (struct s_1406e9390_3 *)a5;
    sub_1406e9900(a1, a2, ((struct s_1400247d0_1 *)(a4)));
    v4 = (struct s_1406e9390_32 *)a1->f0x18_64;
    v5 = v4->f0x50_16 == 7;
    v6 = shl32(v4->f0x44_32, v5);
    v7 = (v6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (v1 - v7) & 0xffffffffffffffe0;
    v9 = v8 - 32;
    memset(((void *)(v8)), 0, v6);
    v10 = shl32(v4->f0x40_32, v5);
    v11 = (struct s_1406e9390_33 *)a1->f0x38_64;
    if (v11 != NULL) {
        sub_145385260(((struct s_1428c1cb0_0 *)(((char *)((void *)v11)) + 24)), ((void *)(*(uint64_u *)v1)), ((void *)(v8)));
        sub_1406ea2a0(v11->f0x5c_32, ((void *)(v11->f0x60_64)), ((struct s_1405668f0_0 *)(a4)), ((void *)(v8)));
        sub_145385490(((struct s_1418f43c0_0 *)(v11->f0x68_64)), ((struct s_1400716e0_0 *)(v3)), ((void *)(v8)));
        sub_1406e9f70(((struct s_140653e50_1 *)(v11->f0x70_64)), ((struct s_1406e9f70_1 *)(a4->f0x10_64)), v2, ((void *)(v8)));
    }
    v12 = a1->f0x2c_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (void *)a1->f0x30_64;
        v14 = v1 + 8;
        *(ptr_u *)v14 = ((char *)(v13)) + (uint64_t)v12 * 24;
        for (;;) {
            v15 = *(uint64_u *)v13;
            v16 = *(uint64_u *)(((char *)(v13)) + 8);
            if (v15 == 0) {
                ((fn_t)v16)(v8, v10);
            } else {
                ((fn_t)v16)(v15, v8, v10);
            }
            v13 = ((char *)(v13)) + 24;
            if ((uint64_t)v13 == *(uint64_u *)v14) break;
        }
    }
    v17 = a1->f0x68_64;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = a1->f0x0_64;
        v19 = a1->f0x38_64;
        v20 = a1->f0x60_64;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v21 = *(uint64_u *)v1;
            *(uint64_u *)(v8 - 16) = v18;
            *(uint32_u *)(v8 - 8) = v2;
            *(ptr_u *)(v8 - 24) = v3;
            *(ptr_u *)v9 = a4;
            v22 = ((fn_t)v17)(v8, v10, v19, v21);
        } else {
            v23 = *(uint64_u *)v1;
            *(uint64_u *)(v8 - 24) = v18;
            *(uint32_u *)(v8 - 16) = v2;
            *(ptr_u *)v9 = v3;
            *(ptr_u *)(v8 - 40) = a4;
            *(uint64_u *)(v8 - 48) = v23;
            v22 = ((fn_t)v17)(v20, v8, v10, v19);
        }
        if ((uint8_t)v22 == 0) {
            return;
        }
    }
    v24 = v1 + 16;
    sub_1406e97c0(((struct s_14001b020_1 *)(v24)), a1->f0x40_32);
    v25 = (struct s_1406e9390_32 *)a1->f0x18_64;
    v26 = *(ptr_u *)v24;
    if (__builtin_expect(!!(v25->f0x50_16 != 7), 0)) {
        memcpy(v26, ((void *)(v8)), v25->f0x44_32);
    } else {
        sub_145384fe0(((void *)(v8)), v25->f0x40_32 >> 1, v26);
    }
    v27 = a1->f0x58_32;
    v28 = sub_1406e96f0(v27);
    v29 = sub_1406e9710();
    v30 = a1->f0x4c_32;
    if (v30 == 0) {
        v31 = v27;
    } else {
        v32 = (void *)a1->f0x50_64;
        v33 = ((char *)(v32)) + (uint64_t)v30 * 24;
        do {
            v34 = *(uint64_u *)v32;
            v35 = *(uint64_u *)(((char *)(v32)) + 8);
            if (v34 == 0) {
                ((fn_t)v35)(v29, (uint32_t)v28);
            } else {
                ((fn_t)v35)(v34, v29, (uint32_t)v28);
            }
            v32 = ((char *)(v32)) + 24;
        } while (v32 != v33);
        v31 = a1->f0x58_32;
    }
    sub_1406e9730(((struct s_140003340_34 *)(v24)), v31);
    v36 = v1 + 40;
    sub_1406e9770(((struct s_140003340_34 *)(v36)), a1->f0x40_32);
    a1->f0x78_32 = (uint32_t)sub_1406e9820(((struct s_1406e9820_0 *)(((char *)((void *)a1)) + 24)), ((struct s_140001830_35 *)(v36)), ((struct s_140001830_35 *)(v24)));
    return;
}

int8_t sub_1406e96d0(uint32_t a1)
{
    return a1 - *(uint32_u *)&g_149930328 < 1024;
}

int32_t sub_1406e96f0(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_1498fb5e8 + (uint64_t)a1 * 20 + 8);
}

uint64_t sub_1406e9710(void)
{
    return *(uint64_u *)(*(uint64_u *)(g_1498fb648 + ((uint64_t)*(uint32_u *)&g_1498fb65c << 3)) + 40);
}

void sub_1406e9730(struct s_145385010_1 *a1, uint32_t a2)
{
    sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb660)), a1, ((struct s_142914660_0 *)(*(uint64_u *)(g_1498fb650 + ((uint64_t)*(uint32_u *)&g_1498fb65c << 3)))), *(uint32_u *)(*(uint64_u *)&g_1498fb5e8 + (uint64_t)a2 * 20 + 8) << 1); return;
}

void sub_1406e9770(struct s_145385010_1 *a1, uint32_t a2)
{
    struct s_144e6cf90_0 *v1;
    uint32_t v2;

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1498fb580));
    v2 = *(uint32_u *)(*(uint64_u *)&g_1498fb520 + (uint64_t)a2 * 20 + 8) << 1;
    sub_145385010(((struct s_1406ebed0_0 *)(&g_1498fb5d0)), a1, ((struct s_142914660_0 *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3) + 64))), v2); return;
}

void sub_1406e97c0(struct s_1406e97c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4;

    v2 = *(uint64_u *)&g_1498fb520 + (uint64_t)a2 * 20;
    v1 = *(uint64_u *)&g_1498fb588;
    v3 = *(uint32_u *)(v2 + 8);
    v4 = *(uint32_u *)(v2 + 12);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = v1 + ((uint32_t)sub_144d9f3c0(57) >> 3) * v3;
    }
    a1->f0x0_64 = v5;
    a1->f0x8_32 = v4 - v3;
    return;
}

int32_t sub_1406e9820(struct s_1406e9820_0 *a1, struct s_1406e9820_1 *a2, struct s_1406e9820_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    uint32_t v3, v10, v11, v12;
    struct s_1406e9820_32 *v7;
    struct s_1406e9820_33 *v9;
    uint128_t v13, v14;

    v1 = *(uint32_u *)&g_14993032c;
    v2 = (v1 << 2) + (uint64_t)g_149930320;
    v3 = atomic_add32(v2, 1);
    v4 = a1->f0x0_64;
    v5 = v1 * 0x1a000 + (uint64_t)g_1498fc320;
    v6 = v5 + (uint64_t)v3 * 104;
    if (__builtin_expect(!!(*(uint64_u *)v6 != v4), 0)) {
        v7 = (struct s_1406e9820_32 *)a1->f0x8_64;
        v8 = v6 + 8;
        v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 1)(v9, a2, a3, v5);
                v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 2)(v9, a2, a3);
                }
            }
        }
        *(uint64_u *)v6 = v4;
        *(ptr_u *)v8 = v7;
        if (v7 != NULL) {
            v12 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        }
    }
    v13 = *(uint128_u *)a2;
    *(uint64_u *)(v6 + 32) = a2->f0x10_64;
    *(uint128_u *)(v6 + 16) = v13;
    v14 = *(uint128_u *)a3;
    *(uint64_u *)(v6 + 56) = a3->f0x10_64;
    *(uint128_u *)(v6 + 40) = v14;
    *(uint64_u *)(v6 + 88) = 0;
    *(uint64_u *)(v6 + 93) = 0;
    return *(uint32_u *)&g_149930328 + v3;
}

void sub_1406e9900(struct s_1406e9900_0 *a1, struct s_1406e9900_1 *a2, struct s_1406ea850_2 *a3)
{
    uint64_t v1;
    struct s_1406e9900_32 *v2;
    struct class_1465605e8 *v3;
    struct s_1406e9900_33 *v4;
    void *v5, *v6, *v7, *v8, *v9;
    uint32_t v10, v11;

    v1 = a2->f0x28_64;
    if (__builtin_expect(!!(v1 == a1->f0x70_64), 1)) {
        return;
    }
    a1->f0x70_64 = v1;
    v2 = (struct s_1406e9900_32 *)a1->f0x0_64;
    if (v2->f0x1c_32 != 0 || v2->f0x5c_32 != 0 || v2->f0x9c_32 != 0 || v2->f0xdc_32 != 0) {
        v3 = (struct class_1465605e8 *)sub_144f97130(120);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = (struct s_1406e9900_33 *)a1->f0x38_64;
            if (v4 == NULL) {
                return;
            }
            v5 = ((char *)((void *)a1)) + 56;
        } else {
            v6 = ((char *)((void *)v2)) + 24;
            v7 = ((char *)((void *)v2)) + 200;
            v8 = ((char *)((void *)v2)) + 152;
            v9 = ((char *)((void *)v2)) + 88;
            ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
            v3->f0x10_32 = 0;
            v3->vt = ((struct class_1465605e8_vtbl *)((void *)&g_1465605e8));
            sub_1453856f0(((struct s_1420a21e0_0 *)(((char *)((void *)v3)) + 24)), a2, ((struct s_1453856f0_2 *)(v6)));
            sub_1406ea850(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 88)), ((struct s_1406ea850_1 *)(v9)), a3);
            sub_1406e9f30(((char *)((void *)v3)) + 104, ((struct s_140040480_32 *)(v8)));
            sub_1406e9f50(((char *)((void *)v3)) + 112, ((struct s_140050480_35 *)(v7)));
            v4 = (struct s_1406e9900_33 *)a1->f0x38_64;
            if ((void *)v4 == v3) {
                return;
            }
            v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            if (v4 == NULL) {
                v5 = ((char *)((void *)a1)) + 56;
                *(ptr_u *)v5 = v3;
                return;
            }
            v5 = ((char *)((void *)a1)) + 56;
        }
        v11 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v11 != 1) {
            *(ptr_u *)v5 = v3;
            return;
        }
        VCALL(v4, 0)(v4, 1);
        *(ptr_u *)v5 = v3;
        return;
    }
    return;
}

int8_t sub_1406e9a30(struct s_1406e9a30_0 *a1)
{
    struct s_1406e9a30_32 *v1;
    uint32_t v2, v10, v11, v13, v16, v18;
    struct s_1406eaab0_1 *v3, *v14;
    uint64_t v4, v5, v15, v17;
    void *v6, *v7, *v8;
    struct s_1406e9a30_33 *v9;
    struct s_1406ea9d0_0 *v12;
    uint8_t v19;
    uint8_t local_38[16];

    v1 = (struct s_1406e9a30_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = a1->f0xc_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_1406eaab0_1 *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = ((char *)((void *)v3)) + v5;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   == 0) {
                return 0;
            }
            v8 = *(ptr_u *)v6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   == 0) {
                return 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        sub_1406ea7d0(((struct s_1405f0ff0_0 *)(local_38)));
        v9 = (struct s_1406e9a30_33 *)a1->f0x20_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 1)(v9);
                v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 2)(v9);
                }
            }
        }
        v12 = ((struct s_1406ea9d0_0 *)(*(ptr_u *)local_38));
        *(uint128_u *)&a1->f0x18_64 = *(uint128_t *)local_38;
        sub_1406ea9d0(v12);
        v13 = a1->f0xc_32;
        if (v13 != 0) {
            v14 = (struct s_1406eaab0_1 *)a1->f0x10_64;
            v15 = (uint64_t)v13 << 4;
            do {
                sub_1406eaab0(((struct s_140003fc0_0 *)(a1->f0x18_64)), v14);
                v14 = ((struct s_1406eaab0_1 *)(((char *)((void *)v14)) + 16));
                v15 = v15 - 16;
            } while (v15 != 0);
        }
        sub_1406ea720(((struct s_140001550_33 *)(a1->f0x18_64)));
        v1 = (struct s_1406e9a30_32 *)a1->f0x18_64;
    }
    if (v1->f0x10_64 == 0) {
        return 0;
    }
    v16 = a1->f0x40_32;
    if (v16 == -1) {
        v17 = sub_1406ea700(v1->f0x44_32 >> 1);
        a1->f0x40_32 = v17;
        v1 = (struct s_1406e9a30_32 *)__clobbered_rdx;
    } else {
        v17 = v16;
    }
    if (a1->f0x58_32 == -1) {
        v18 = (uint32_t)sub_1406ea710(*(uint32_u *)(a1->f0x18_64 + 76) >> 1);
        a1->f0x58_32 = v18;
        v17 = a1->f0x40_32;
        v19 = v18 != -1;
    } else {
        v19 = 1;
    }
    return ((uint32_t)v17 != -1) & v19;
}

void sub_1406e9ba0(void)
{
    fflush(0);
    __trap("bp");
}

int32_t sub_1406e9bc0(struct s_1406e9bc0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v6, v7, v9, v10;
    uint32_t v3, v4, v5, v11;
    struct s_1406e9bc0_32 *v8;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_140347fd0(&local_28, a1)));
    if (a2 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v4 = a1->f0x28_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v5 = v4 - 1;
    v6 = ((a2 + 0x651e95c4d06fbfb1) ^ 3) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6 ^ 3) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v8 = (struct s_1406e9bc0_32 *)(v1 + ((uint64_t)((((uint32_t)(v7 >> 47) ^ (uint32_t)v7) * 0xeb382d69) & v5) << 4));
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    do {
        if (v9 != a2) goto continue_1406e9c68;
        v10 = v8->f0x8_64;
        if ((v10 & 0x3c00000000000000) != 0xc00000000000000) goto continue_1406e9c68;
        if (((uint32_t)(v10 >> 62) | 2) == 3) {
            v2 = 1;
            v1 = 0;
            v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
            return v3;
        }
        v11 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v10 & 0x3ffffff));
        *(uint32_u *)a3 = v11;
        v2 = 1;
        v1 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    continue_1406e9c68:
        v8 = (struct s_1406e9bc0_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v1 + 16) >> 4) & v5) << 4));
        v9 = *(uint64_u *)v8;
    } while (v9 != 0);
    v2 = 0;
    v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    return v3;
}

int32_t sub_1406e9ce0(struct s_1406e9ce0_0 *a1, uint64_t a2, void *a3)
{
    int64_t v1, v2, v6, v7, v9, v10;
    uint32_t v3, v4, v5, v11;
    struct s_1406e9ce0_32 *v8;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_140347fd0(&local_28, a1)));
    if (a2 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v4 = a1->f0x28_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v5 = v4 - 1;
    v6 = ((a2 + 0x651e95c4d06fbfb1) ^ 1) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6 ^ 1) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v8 = (struct s_1406e9ce0_32 *)(v1 + ((uint64_t)((((uint32_t)(v7 >> 47) ^ (uint32_t)v7) * 0xeb382d69) & v5) << 4));
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    do {
        if (v9 != a2) goto continue_1406e9d88;
        v10 = v8->f0x8_64;
        if ((v10 & 0x3c00000000000000) != 0x400000000000000) goto continue_1406e9d88;
        if (((uint32_t)(v10 >> 62) | 2) != 3) {
            v11 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v10 & 0x3ffffff));
            *(uint32_u *)a3 = v11;
            v2 = 1;
            v1 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
            return v3;
        }
        v2 = 1;
        v1 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    continue_1406e9d88:
        v8 = (struct s_1406e9ce0_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v1 + 16) >> 4) & v5) << 4));
        v9 = *(uint64_u *)v8;
    } while (v9 != 0);
    v2 = 0;
    v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    return v3;
}

int32_t sub_1406e9e00(struct s_1406e9e00_0 *a1, uint64_t a2, void *a3)
{
    int64_t v1, v2, v6, v7, v9, v10, v11;
    uint32_t v3, v4, v5;
    struct s_1406e9e00_32 *v8;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_140347fd0(&local_28, a1)));
    if (a2 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v4 = a1->f0x28_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    v5 = v4 - 1;
    v6 = ((a2 + 0x651e95c4d06fbfb1) ^ 9) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ v6 ^ 9) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v8 = (struct s_1406e9e00_32 *)(v1 + ((uint64_t)((((uint32_t)(v7 >> 47) ^ (uint32_t)v7) * 0xeb382d69) & v5) << 4));
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        v2 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    }
    do {
        if (v9 != a2) goto continue_1406e9ea8;
        v10 = v8->f0x8_64;
        if ((v10 & 0x3c00000000000000) != 0x2400000000000000) goto continue_1406e9ea8;
        if (((uint32_t)(v10 >> 62) | 2) != 3) {
            v11 = a1->f0x48_64;
            *(uint128_t *)a3 = *(uint128_u *)(v11 + ((uint32_t)v10 & 0x3ffffff));
            v2 = 1;
            v1 = (v11 & 0xffffffffffffff00) | 1;
            v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
            return v3;
        }
        v2 = 1;
        v1 = 0;
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
        return v3;
    continue_1406e9ea8:
        v8 = (struct s_1406e9e00_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v1 + 16) >> 4) & v5) << 4));
        v9 = *(uint64_u *)v8;
    } while (v9 != 0);
    v2 = 0;
    v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    return v3;
}

void *sub_1406e9f30(void *a1, struct s_1406e9f30_1 *a2)
{
    *(uint64_u *)a1 = a2->f0x24_32 != 0 ? (uint64_t)a2 : 0;
    return a1;
}

void *sub_1406e9f50(void *a1, struct s_1406e9f50_1 *a2)
{
    *(uint64_u *)a1 = a2->f0x14_32 != 0 ? (uint64_t)a2 : 0;
    return a1;
}

void sub_1406e9f70(struct s_1406e9f70_0 *a1, struct s_1406e9f70_1 *a2, uint128_t a3, void *a4)
{
    int32_t v1, v8, v9, v11, v12, v13, v46, v47;
    void *v2, *v5, *v7, *v45;
    uint64_t v3, v4, v10, v14;
    uint8_t v6;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v3;
        if (*(uint8_t *)v5 != 0) {
            v6 = *(uint8_t *)v5;
            if (a2 == NULL) {
                if (v6 > 3) goto continue_b6;
                v7 = (void *)a1->f0x8_64;
                switch ((uint64_t)v6) {
                case 0:
                    v8 = 0;
                    v9 = v4 + 1;
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v4 << 1)) << 2)) = v8;
                    v4 = v9;
                    goto continue_b6;
                case 1: case 3:
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v4 << 1)) << 2)) = 0;
                    v10 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 1) << 1));
                    v12 = (uint32_t)v4 + 3;
                    v11 = (uint32_t)v4 + 2;
                    break;
                case 2:
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v4 << 1)) << 2)) = 0;
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 1) << 1)) << 2)) = 0;
                    v10 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 2) << 1));
                    v11 = (uint32_t)v4 + 3;
                    v12 = (uint32_t)v4 + 4;
                    break;
                default:
                    __unreachable();
                }
                *(uint32_u *)(((char *)(a4)) + (v10 << 2)) = 0;
                v13 = 0;
            } else {
                v14 = (uint32_t)v4;
                if (v6 == 2) {
                    v15 = *(uint128_t *)a2;
                    v16 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    v17 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                    v7 = (void *)a1->f0x8_64;
                    v18 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
                    v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
                    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v22 = rsqrtps(v21);
                    v23 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
                    v24 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
                    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
                    v26 = v_fadd32x4(v23, v25);
                    v27 = v_fsub32x4(v23, v25);
                    v28 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                    v29 = a2->f0x28_32;
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
                    v32 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
                    v33 = (uint32_t)v28;
                    v34 = a2->f0x0_32;
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = a2->f0x14_32;
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v38 = (uint32_t)v_fcmp_olt32x4(0, v20);
                    v39 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v30) & v_fcmp_olt32x4(v37, v30), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + (v14 << 1)) << 2)) = v39;
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 1) << 1)) << 2)) = (uint32_t)(v39 >> 32);
                    *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 2) << 1)) << 2)) = (uint32_t)(v39 >> 64);
                    v11 = (uint32_t)v4 + 3;
                    v13 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
                    v12 = (uint32_t)v4 + 4;
                } else {
                    if (v6 != 1) {
                        v40 = a2->f0x2c_32;
                        v7 = (void *)a1->f0x8_64;
                        v41 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), v_shuffle32x4(v40, v40, 0, 0, 0, 0), 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + (v14 << 1)) << 2)) = v41;
                        *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 1) << 1)) << 2)) = (uint32_t)(v41 >> 32);
                        v11 = (uint32_t)v4 + 2;
                        v13 = v_shuffle64x2(v41, v41, 1, 2);
                    } else {
                        v42 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                        v7 = (void *)a1->f0x8_64;
                        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
                        *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + (v14 << 1)) << 2)) = v44;
                        *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v4 + 1) << 1)) << 2)) = (uint32_t)(v44 >> 32);
                        v11 = (uint32_t)v4 + 2;
                        v13 = v_shuffle64x2(v44, v44, 1, 2);
                    }
                    v12 = (uint32_t)v4 + 3;
                }
            }
            *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v7)) + ((uint64_t)v11 << 1)) << 2)) = v13;
            v4 = v12;
        } else {
            v45 = (void *)a1->f0x8_64;
            v46 = a3;
            v47 = v4 + 1;
            *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v4 << 1)) << 2)) = v46;
            v4 = v47;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_1406ea2a0(uint32_t a1, void *a2, struct s_144e3cb70_0 *a3, void *a4)
{
    uint64_t v1, v2, v7;
    void *v3;
    uint32_t v4, v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint8_t local_f8[32];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a1 << 4;
    *(uint64_u *)&local_f8[16] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_f8[24] = 0x3fc90fdb3fc90fdb;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint32_u *)(((char *)(v3)) + 4);
        if (v4 == -1) {
            *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 8) << 2)) = 0;
            *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 10) << 2)) = 0;
            *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 12) << 2)) = 0;
        } else {
            v5 = *(uint32_u *)v3;
            if (__builtin_expect(!!(v5 != 0x98e1750c), 0)) {
                if (__builtin_expect(!!(v5 != 0xf791a95f), 0)) {
                    if (v5 != 0x7aaa9f60) goto L_b10;
                    sub_1451f8bc0(a3, local_f8, v4);
                    v6 = *(uint128_t *)local_f8;
                } else {
                    sub_144e3cb70(a3, local_f8, v4);
                    v6 = *(uint128_t *)local_f8;
                }
                *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 8) << 2)) = v6;
                *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 10) << 2)) = (uint32_t)(v6 >> 32);
                v7 = *(uint16_u *)(((char *)(v3)) + 12);
            } else {
                sub_144eaada0(a3, local_f8, v4);
                v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_f8);
                v9 = v_fmul32x4(v8, v8);
                v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
                v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v12 = (uint32_t)v8;
                v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
                v14 = rsqrtps(v13);
                v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
                v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
                v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
                v19 = rcpps(v17);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
                v21 = rcpps(v20);
                v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmul32x4(v24, v24);
                v26 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_f8[16]), v23)));
                v6 = v_fmul32x4(v_select32x4(v15, 0x42652ee142e52ee1, u128(0x42652ee142652ee1, 0x42652ee142652ee1)), v_select32x4(v_fcmp_oeq32x4(v17, v26), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v26), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)));
                *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 8) << 2)) = v6;
                *(uint32_u *)(((char *)(a4)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 10) << 2)) = (uint32_t)(v6 >> 32);
                v7 = *(uint16_u *)(((char *)(v3)) + 12);
            }
            *(uint32_u *)(((char *)(a4)) + (v7 << 2)) = (uint32_t)(v6 >> 64);
        }
    L_b10:
        v2 = v2 + 16;
        if (v1 == v2) break;
    }
    return;
}

int32_t sub_1406ea700(uint32_t a1)
{
    return sub_1402c0c30(((struct s_1402c0c30_0 *)(&g_1498fb518)), a1);
}

int32_t sub_1406ea710(uint32_t a1)
{
    return sub_1402c0c30(((struct s_1402c0c30_0 *)(&g_1498fb5e0)), a1);
}

void sub_1406ea720(struct s_1406ea720_0 *a1)
{
    if (a1->f0x4_32 == 0) {
        return;
    }
    sub_1406eaed0(((struct s_1406eaed0_0 *)(a1)), ((struct s_1406eaed0_1 *)(((char *)((void *)a1)) + 16))); return;
}

int8_t class_1463392c0::vf2()
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e7ac10(((char *)((void *)this)) + 16);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(this->f0xc_32 != 0), 1)) {
            return sub_144e7ac10(((char *)((void *)this)) + 20);
        }
        v2 = 1;
    }
    return v2;
}

int8_t class_1463392c0::vf1()
{
    uint32_t v1, v3;
    uint8_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_144f16940(((char *)((void *)this)) + 16, &local_18);
    v1 = ~local_18;
    if (__builtin_expect(!!((v1 & 0xfffffff) == 0), 0)) {
        v2 = 0;
    } else if (this->f0xc_32 == 0) {
        v2 = 1;
    } else {
        sub_144f16940(((char *)((void *)this)) + 20, &local_14);
        v3 = ~local_14;
        v2 = (v3 & 0xfffffff) != 0;
    }
    return v2;
}

uint64_t sub_1406ea7d0(struct s_1405f0ff0_0 *a1)
{
    struct class_146560800 *v1;
    void *v2;

    v1 = (struct class_146560800 *)sub_144d9c140(8, 224);
    v2 = ((char *)((void *)v1)) + 16;
    *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v256(0, 0, 0, 0);
    v1->f0x8_64 = 0x100000001;
    v1->vt = ((struct class_146560800_vtbl *)((void *)&g_146560800));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

struct s_1406ea850_0 *sub_1406ea850(struct s_1406ea850_0 *a1, struct s_1406ea850_1 *a2, struct s_1406ea850_2 *a3)
{
    uint32_t v1, v4, v9, v12;
    uint64_t v2, v3, v6, v7;
    uint8_t v5;
    void *v8, *v10;
    uint16_t v11, v13, v14;
    uint32_t local_44;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    sub_1456d2170(a1, v1);
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return a1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a2->f0x8_64 + (v2 << 3));
        local_44 = 0xffffffff;
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a3->f0x8_64)), (uint32_t)v3, &local_44) == 0) {
            local_44 = 0xffffffff;
        }
        v4 = a1->f0x4_32;
        v5 = *(uint8_t *)(a2->f0x38_64 + v2);
        v6 = ((uint32_t)*(uint16_u *)(a2->f0x28_64 + (v2 << 1)) << 1) + a2->f0x18_64;
        if (__builtin_expect(!!(v4 == a1->f0x0_32), 0)) {
            sub_1456d2170(a1, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v7 = a1->f0x4_32;
        } else {
            v7 = v4;
        }
        v8 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v7 + 1;
        if (v8 != NULL) {
            v9 = local_44;
            v10 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 4);
            *(uint32_u *)v10 = (uint32_t)(v3 >> 32);
            *(uint32_u *)(((char *)(v10)) + 4) = v9;
            *(uint8_t *)(((char *)(v10)) + 14) = v5;
            if ((v5 & 1) == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v11 = *(uint16_u *)v6;
                v12 = 1;
            }
            *(uint16_u *)(((char *)(v10)) + 8) = v11;
            if ((v5 & 2) == 0) {
                v13 = 0;
            } else {
                v13 = *(uint16_u *)(v6 + ((uint64_t)v12 << 1));
                v12 = v12 + 1;
            }
            *(uint16_u *)(((char *)(v10)) + 10) = v13;
            if ((v5 & 4) == 0) {
                v14 = 0;
            } else {
                v14 = *(uint16_u *)(v6 + ((uint64_t)v12 << 1));
            }
            *(uint16_u *)(((char *)(v10)) + 12) = v14;
        }
        v2 = v2 + 1;
        if (v2 >= a2->f0x4_32) break;
    }
    return a1;
}

void sub_1406ea9d0(struct s_1406ea9d0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2;
    uint64_t v3, v4;
    struct s_1406ea9d0_33 *v5;
    struct s_1406ea9d0_32 *v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) + v4 + 8)));
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 1)(v5);
                    v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v7 == 1), 0)) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    v8 = (struct s_1406ea9d0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 68) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    return;
}

struct s_1406eaa90_0 *sub_1406eaa90(struct s_1406eaa90_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a1->f0x10_32 & 0xc0000000;
    a1->f0x14_8 = a1->f0x14_8 & 0xfc;
    return a1;
}

void sub_1406eaab0(struct s_1406eaab0_0 *a1, struct s_1406eaab0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v9, v10, v13, v17;
    int32_t v3, v6, v7, v15, v16, v19;
    void *v8, *v11, *v12;
    struct s_1406eaab0_33 *v14;
    struct s_1406eaab0_32 *v18;
    uint8_t local_50[16];

    v1 = *(uint64_u *)&g_1498fa7e0;
    v2 = *(uint64_u *)&g_1498fa7e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        ((fn_t)v2)(local_50);
    } else {
        ((fn_t)v2)(v1, local_50, a2);
    }
    if (*(uint64_u *)local_50 == 0) {
        return;
    }
    if (*(uint64_u *)&local_50[8] == 0) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
        v5 = a1->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = sub_144d9c140(8, (uint64_t)v6 << 4);
        v7 = a1->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (void *)a1->f0x8_64;
            v9 = (uint64_t)v7 << 4;
            v10 = 0;
            do {
                v11 = (void *)(v5 + v10);
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + v10;
                    *(uint128_u *)v12 = 0;
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                }
                v10 = v10 + 16;
            } while (v9 != v10);
            v13 = 0;
            for (;;) {
                v14 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v8)) + v13 + 8)));
                if (v14 != NULL) {
                    v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v14, 1)(v14);
                        v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                        if (v16 == 1) {
                            VCALL(v14, 2)(v14);
                        }
                    }
                }
                v13 = v13 + 16;
                if (v9 == v13) break;
            }
        }
        v17 = a1->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x8_64 = v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
    }
    a1->f0x4_32 = v4 + 1;
    if (v5 != 0) {
        v18 = (struct s_1406eaab0_32 *)a2->f0x8_64;
        *(uint128_u *)(v5 + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)a2;
        if (v18 != NULL) {
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
        }
    }
    sub_1406ead40(((struct s_1406ead40_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406ead40_1 *)(*(uint64_u *)local_50)), *(uint64_u *)&local_50[8]);
    return;
}

struct s_1406eac40_1 *sub_1406eac40(struct s_14003b530_0 *a1, struct s_1406eac40_1 *a2, void *a3)
{
    struct s_1406eac40_32 *v1, *v2, *v6;
    uint32_t v3, v10;
    uint64_t v4, v5, v7, v8, v11;
    void *v9;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((struct s_140057810_32 *)(*(ptr_u *)a3));
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0) {
        *(uint128_u *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140057810_32 *)(*(ptr_u *)a3));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == 0) {
        *(uint128_u *)a2 = 0;
        return a2;
    }
    sub_144f16940(((void *)(*(uint64_u *)a3 + 16)), &local_2c);
    v3 = local_2c;
    if (__builtin_expect(!!((~v3 & 0xfffffff) == 0), 0)) {
        v4 = 0x3fffff;
    } else {
        sub_1453c6320(&local_24, v3);
        v4 = local_24;
    }
    v5 = sub_14003b530(a1, v4);
    v6 = ((struct s_140057810_32 *)(*(ptr_u *)a3));
    v7 = *(uint64_u *)v5;
    if (v6->f0xc_32 == 0) {
        v8 = 0;
    } else {
        v9 = ((char *)((void *)a1)) + 176;
        sub_144f16940(((char *)((void *)v6)) + 20, &local_2c);
        v10 = local_2c;
        if (__builtin_expect(!!((~v10 & 0xfffffff) == 0), 0)) {
            v11 = 0x3fffff;
        } else {
            sub_1453c6320(&local_28, v10);
            v11 = local_28;
        }
        v8 = *(uint64_u *)sub_14003b530(((struct class_146306520 *)(v9)), v11);
    }
    a2->f0x0_64 = v7;
    a2->f0x8_64 = v8;
    return a2;
}

struct s_1406ead40_0 *sub_1406ead40(struct s_1406ead40_0 *a1, struct s_1406ead40_1 *a2, uint64_t a3)
{
    struct s_1406ead40_0 *v1, *v2;
    struct s_1406ead40_32 *v3;
    struct s_1406ead40_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        return ((struct s_1406ead40_0 *)(sub_1406eae90(a1, a2, a3)));
    }
    v1 = a1;
    for (;;) {
        v2 = (struct s_1406ead40_0 *)v1->f0x20_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = (struct s_1406ead40_32 *)v1->f0x0_64;
    local_40 = a3;
    local_48 = (uint64_t)a2;
    sub_1406ebe50(((struct s_1405f0ff0_0 *)(&local_58)), &local_48, &local_40);
    v4 = (struct s_1406ead40_33 *)v1->f0x28_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_u *)&v1->f0x20_64 = local_58;
    v7 = v3->f0x44_32;
    v8 = a1->f0x50_32;
    if (__builtin_expect(!!(v8 != 1), 0)) {
        if ((uint8_t)sub_143eec860(((struct s_141055e90_35 *)(v3->f0x18_64))) != 0) {
            v9 = v7;
            v10 = 0;
        } else {
            v11 = v1->f0x10_32;
            if (v7 <= v11) {
                v9 = v7;
                v10 = 0;
            } else {
                v12 = v3->f0x3c_32;
                v9 = v7 + v11 + v12;
                v10 = v12 + v11;
            }
        }
    } else {
        v9 = v7;
        v10 = 0;
    }
    v13 = a1->f0x4c_32;
    a1->f0x44_64 = v_umax32x4((uint128_t)a1->f0x44_64, insert128((uint128_t)a2->f0x34_32, v9, 32, 32));
    a1->f0x4c_32 = a2->f0x30_32 + v13;
    a1->f0x38_64 = a2->f0x40_64;
    a1->f0x42_16 = a2->f0x52_16;
    if (a2->f0x30_32 != 0) {
        v1->f0x18_32 = v13;
    }
    v1->f0x14_32 = v10;
    *(uint32_u *)(v1->f0x20_64 + 16) = v10;
    a1->f0x50_32 = v8 + 1;
    return a1;
}

int32_t sub_1406eae90(struct s_1406eae90_0 *a1, struct s_1406eae90_1 *a2, uint64_t a3)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x44_32 = a2->f0x34_32;
    a1->f0x4c_32 = a2->f0x30_32;
    a1->f0x30_64 = a2->f0x38_64;
    a1->f0x38_64 = a2->f0x40_64;
    v1 = a2->f0x50_32;
    a1->f0x40_32 = v1;
    a1->f0x50_32 = 1;
    return v1;
}

void sub_1406eaed0(struct s_1406eaed0_0 *a1, struct s_1406eaed0_1 *a2)
{
    uint128_t xmm4;
    uint128_t v1, v2, v27, v38, v50;
    void *v3, *v13, *v17, *v21, *v23, *v25, *v28, *v52, *v53, *v64, *v70, *v73;
    struct s_1406eaed0_32 *v4, *v54;
    uint64_t v5, v15, v19, v20, v24, v26, v29, v31, v32, v34, v40, v43, v44, v46, v55, v57, v59, v63,
        v65, v66, v67, v68, v71;
    struct s_1406eaed0_37 *v6, *v7;
    uint32_t v8, v9, v10, v11, v12, v14, v16, v18, v58, v61, v62, v69, v72;
    bool v22;
    v256_t v30, v33, v35, v36, v37, v39, v41, v42, v45, v47, v48, v49, v51;
    struct s_1406eaed0_33 *v56;
    struct s_1406eaed0_34 *v60;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 12);
    v3 = ((char *)((void *)a1)) + 28;
    *(uint128_u *)v3 = v2;
    v4 = ((struct s_1406eaed0_32 *)(((char *)((void *)a1)) + 16));
    v5 = a2->f0x20_64;
    *(uint128_u *)v4 = v1;
    if (__builtin_expect(!!(a1->f0x30_64 != v5), 0)) {
        v6 = (struct s_1406eaed0_37 *)a2->f0x28_64;
        v7 = (struct s_1406eaed0_37 *)a1->f0x38_64;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 1)(v7, v2);
                v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v9 != 1) {
                    xmm4 = __clobbered_xmm4;
                } else {
                    VCALL(v7, 2)(v7);
                    xmm4 = __clobbered_xmm4;
                }
            }
        }
        a1->f0x30_64 = v5;
        a1->f0x38_64 = (uint64_t)v6;
        if (v6 != NULL) {
            v10 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        }
    }
    v11 = a2->f0x50_32;
    a1->f0x60_32 = v11;
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 48);
    if (a1->f0x7c_32 >= v11) {
        v12 = v11;
    } else if (a1->f0x78_32 >= v11) {
        v12 = v11;
    } else {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v14 = a1->f0x7c_32;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            memcpy(v13, ((void *)(a1->f0x80_64)), (uint64_t)v14 << 2);
        }
        v15 = a1->f0x80_64;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            sub_144d9c130(v15);
        }
        a1->f0x80_64 = (uint64_t)v13;
        a1->f0x78_32 = v11;
        v12 = a1->f0x60_32;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x7c_32 = v11;
    if (a1->f0x94_32 >= v12) {
        v16 = v11;
    } else if (a1->f0x90_32 >= v12) {
        v16 = v11;
    } else {
        v17 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v18 = a1->f0x94_32;
        if (v18 != 0) {
            memcpy(v17, ((void *)(a1->f0x98_64)), (uint64_t)v18 << 2);
        }
        v19 = a1->f0x98_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x98_64 = (uint64_t)v17;
        a1->f0x90_32 = v12;
        v16 = a1->f0x7c_32;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x94_32 = v12;
    v20 = v16;
    v21 = (void *)a1->f0x80_64;
    v22 = (uint8_t)sub_144df8950(0xffffffff) != 0;
    if (__builtin_expect(!!(v22), 0)) {
        sub_1424937d0(v21, v20);
        v23 = (void *)a1->f0x98_64;
        v24 = a1->f0x94_32;
        v25 = ((char *)((void *)a1)) + 152;
        sub_1424937d0(v23, v24);
    } else {
        if (v16 == 0) {
            v26 = a1->f0x94_32;
            v27 = 0;
            v28 = (void *)a1->f0x98_64;
            v25 = ((char *)((void *)a1)) + 152;
        } else {
            v29 = v20 + 0x3fffffffffffffff;
            v30 = v_eq32x8(zext256_128(xmm4), zext256_128(xmm4));
            v31 = v29 & 0x3fffffffffffffff;
            v32 = v31 - ((uint32_t)v29 & 7) + 8;
            v33 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v34 = 0;
            do {
                v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v30);
                v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
                v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v34,   v21,   trunc128_256(v30),   trunc128_256(v39),   extract128_256(v30, 128),   extract128_256(v39, 128));
                v34 = v34 + 8;
            } while (v32 != v34);
            v28 = (void *)a1->f0x98_64;
            v26 = a1->f0x94_32;
            if (v22) {
                v25 = ((char *)((void *)a1)) + 152;
                sub_1424937d0(v28, v26);
                goto L_b19;
            }
            xmm4 = trunc128_256(v30);
            v27 = extract128_256(v30, 128);
            v25 = ((char *)((void *)a1)) + 152;
        }
        if ((uint32_t)v26 != 0) {
            v40 = v26 + 0x3fffffffffffffff;
            v41 = concat256_128(v27, xmm4);
            v42 = v_eq32x8(v41, v41);
            v43 = v40 & 0x3fffffffffffffff;
            v44 = v43 - ((uint32_t)v40 & 7) + 8;
            v45 = or256(v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v46 = 0;
            do {
                v47 = v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0);
                v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v42);
                v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
                v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v28,   v46,   trunc128_256(v42),   trunc128_256(v51),   extract128_256(v42, 128),   extract128_256(v51, 128));
                v46 = v46 + 8;
            } while (v44 != v46);
        }
    }
L_b19:
    if (a1->f0x60_32 == 0) {
        sub_1406eb3e0(a1);
        return;
    }
    v52 = ((char *)((void *)a1)) + 120;
    v53 = ((char *)((void *)a1)) + 144;
    v54 = v4;
    v55 = 0;
    do {
        v56 = (struct s_1406eaed0_33 *)v54->f0x0_64;
        v57 = v55 << 2;
        *(uint32_u *)(a1->f0x80_64 + v57) = 0xffffffff;
        v58 = v56->f0x30_32;
        if (__builtin_expect(!!(v58 != 0), 0)) {
            local_70 = (uint64_t)v56;
            v59 = sub_143efc620(v58);
            v56 = (struct s_1406eaed0_33 *)local_70;
            *(uint32_u *)(a1->f0x80_64 + v57) = v59;
            if ((uint32_t)v59 == -1) goto L_b34;
        }
        v60 = (struct s_1406eaed0_34 *)v54->f0x8_64;
        if (v60 != NULL && v60->f0x28_32 != 0) {
            v61 = (uint32_t)sub_1406eb480(v56, v60);
            *(uint32_u *)(*(uint64_u *)v25 + v57) = v61;
            if (v61 == -1) goto L_b34;
        }
        v62 = a1->f0x60_32;
        goto continue_b26;
    L_b34:
        v63 = 0;
        while (v55 != v63) {
            v64 = (void *)a1->f0x80_64;
            local_70 = v63;
            sub_143efc640(*(uint32_u *)(((char *)(v64)) + (v63 << 2)));
            sub_14118fd30(*(uint32_u *)(a1->f0x98_64 + (local_70 << 2)));
            v63 = local_70 + 1;
        }
        *(uint128_t *)local_68 = 0;
        sub_140641050(((struct s_140641050_0 *)(v52)), ((struct s_140058f30_0 *)(local_68)));
        *(uint32_u *)&local_68[4] = 0;
        v65 = *(uint64_u *)&local_68[8];
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
        *(uint128_t *)local_68 = 0;
        sub_140641050(((struct s_140641050_0 *)(v53)), ((struct s_140058f30_0 *)(local_68)));
        *(uint32_u *)&local_68[4] = 0;
        v66 = *(uint64_u *)&local_68[8];
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
        *(uint128_u *)v3 = 0;
        v67 = a1->f0x38_64;
        *(uint128_u *)v4 = 0;
        local_70 = v67;
        if (v67 != 0) {
            v68 = local_70 + 8;
            v69 = atomic_add32(v68, 0xffffffff);
            if (v69 == 1) {
                v70 = (void *)local_70;
                VCALL(v70, 1)(v70);
                v71 = local_70 + 12;
                v72 = atomic_add32(v71, 0xffffffff);
                if (v72 == 1) {
                    v73 = (void *)local_70;
                    VCALL(v73, 2)(v73);
                }
            }
        }
        *(v256_u *)(((char *)((void *)a1)) + 68) = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x30_64 = v256(0, 0, 0, 0);
        v62 = 0;
    continue_b26:
        v55 = v55 + 1;
        v54 = (struct s_1406eaed0_32 *)v54->f0x20_64;
    } while (v55 < v62);
    sub_1406eb3e0(a1);
    return;
}

void sub_1406eb3e0(struct s_1406eb3e0_0 *a1)
{
    struct s_1406eb3e0_32 *v1;
    uint32_t v2, v4, v5;
    void *v3;
    uint8_t local_36;
    uint8_t local_35;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct s_1406eb3e0_32 *)(((char *)((void *)a1)) + 16));
    do {
        v2 = *(uint32_u *)(v1->f0x0_64 + 48);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = ((char *)((void *)a1)) + 104;
            v4 = v2 >> 1;
            v5 = *(uint32_u *)a1->f0x80_64;
            local_2c = v4;
            local_30 = 0;
            local_34 = (((int32_t (*)(FD_ANYARGS))sub_143efc700)(v5, (uint8_t)v4)   << 3) + 4;
            local_35 = 0;
            local_36 = 1;
            sub_143efc740(((struct s_140003fc0_0 *)(v3)), &local_36, &local_35, &local_34, ((uint64_t)(&local_30)), ((uint64_t)(&local_2c)));
        }
        v1 = (struct s_1406eb3e0_32 *)v1->f0x20_64;
    } while (v1 != NULL);
    a1->f0x88_32 = 0;
    return;
}

int32_t sub_1406eb480(void *a1, struct s_1406eb570_2 *a2)
{
    struct s_1406eb480_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498fc300)));
    v1 = (struct s_1406eb480_32 *)g_1498fb700;
    v2 = 0;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_1406eb540(v1) != 0 && v1->f0x0_64 == (uint64_t)a1), 1)) {
            v3 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
            break;
        }
        if ((uint8_t)sub_1406eb540(v1) != 0) goto continue_1406eb4c1;
        v4 = ((char *)((void *)g_1498fb700)) + (uint64_t)(uint32_t)v2 * 48;
        if (__builtin_expect(!!((uint8_t)sub_1406eb540(((struct s_1406eb480_32 *)(v4))) == 0), 1)) {
            v2 = (uint8_t)sub_1406eb570(((uint64_t)(v4)), ((uint64_t)(a1)), a2) != 0 ? (uint32_t)v2 : 0xffffffff;
            break;
        }
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fc300)));
        return v2;
    continue_1406eb4c1:
        if (v2 == 63) {
            v2 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fc300)));
            return v2;
        }
        v1 = ((struct s_1406eb480_32 *)(((char *)((void *)v1)) + 48));
        v2 = v2 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fc300)));
    return v2;
}

int32_t sub_1406eb540(struct s_1406eb540_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else if (a1->f0x8_32 == 0 || a1->f0x10_64 == 0 || a1->f0x18_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x20_64 != 0;
    }
    return v1;
}

int32_t sub_1406eb570(uint64_t a1, uint64_t a2, struct s_1406eb570_2 *a3)
{
    uint32_t v1, v5;
    struct s_1406eb570_32 *v2;
    uint64_t v3, v4, v8, v9, v10;
    uint16_t v6;
    struct s_1406eb740_0 *v7;
    uint8_t local_48[37];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v1 = a3->f0x28_32;
    *(uint64_u *)&local_48[29] = 0;
    v2 = (struct s_1406eb570_32 *)a3->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = a3->f0x18_64;
        if (v3 == 0) {
            return 0;
        }
        *(uint64_u *)local_48 = v3;
        *(uint64_u *)&local_48[8] = v1;
        *(uint128_u *)&local_48[16] = 0;
        *(uint64_u *)&local_48[29] = 0;
    } else {
        v4 = v2->f0x18_64;
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = v4;
        *(uint64_u *)&local_48[24] = v1;
        *(uint8_t *)&local_48[36] = 0;
    }
    v5 = v1 >> 1;
    v6 = (uint32_t)sub_144d9f3c0(57) >> 3;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0(v5, v6, 0, ((struct s_14006dc20_1 *)(local_48)), 136, 0, 255, 57, 0);
    v8 = a1 + 16;
    *(ptr_u *)v8 = v7;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        *(uint64_u *)a1 = 0;
        v9 = a1 + 8;
        (void)(atomic_xchg32(v9, 0));
        sub_141190230(((struct s_1406eaa90_0 *)(a1 + 24)));
    } else {
        v10 = a1 + 24;
        sub_1406eb6b0(((struct s_1406eaa90_0 *)(v10)), v7);
        if (__builtin_expect(!!(*(uint64_u *)v10 != 0 && *(uint64_u *)(a1 + 32) != 0), 1)) {
            *(uint64_u *)a1 = a2;
            *(uint32_u *)(a1 + 8) = 1;
            return 1;
        }
        sub_141190230(((struct s_1406eaa90_0 *)(v10)));
        sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)v8)));
        *(uint64_u *)a1 = 0;
        *(uint32_u *)(a1 + 8) = 0;
    }
    *(uint64_u *)v8 = 0;
    return 0;
}

int8_t sub_1406eb6b0(struct s_1406eb6b0_0 *a1, struct s_1406eb740_0 *a2)
{
    struct s_1406eb740_2 *v1, *v2;
    struct s_1406eb740_2 *v3;
    uint8_t v4;
    uint8_t local_2c[12];

    v1 = (struct s_1406eb740_2 *)a1->f0x0_64;
    *(uint64_u *)local_2c = 0xffffffff00000000;
    *(uint32_u *)&local_2c[8] = 0;
    v2 = (struct s_1406eb740_2 *)sub_1406eb740(a2, ((struct s_14005d3e0_1 *)(local_2c)), v1);
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | (v2 != NULL);
    *(uint64_u *)local_2c = 0xffffffff00000000;
    *(uint32_u *)&local_2c[8] = 12;
    v3 = (struct s_1406eb740_2 *)sub_1406eb740(a2, ((struct s_14005d3e0_1 *)(local_2c)), ((struct s_1406eb740_2 *)(a1->f0x8_64)));
    a1->f0x8_64 = (uint64_t)v3;
    v4 = (a1->f0x14_8 & 0xfd) | ((v3 != NULL) << 1);
    a1->f0x14_8 = v4;
    return v4;
}

struct s_1406eb740_2 *sub_1406eb740(struct s_1406eb740_0 *a1, struct s_1406eb740_1 *a2, struct s_1406eb740_2 *a3)
{
    struct s_1406eb740_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_20;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        __trap("bp");
    }
    if ((a1->f0x10_8 & 4) == 0) {
        v1 = (struct s_1406eb740_32 *)a1->f0x30_64;
        while (v1 != NULL) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) != 2) goto continue_1406eb779;
            if (v1->f0x11_8 == 255) break;
            return sub_1406ebbf0(a1, a2, a3);
        continue_1406eb779:
            v1 = (struct s_1406eb740_32 *)(v2 & 0xfffffffffffffff8);
        }
    }
    local_20 = (uint64_t)a3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_141b788d0(((struct s_14001a900_38 *)(a3)));
    } else {
        sub_1406eb8b0(&local_20);
        a3 = (struct s_1406eb740_2 *)local_20;
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x10_8 = 20;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    v3 = a2->f0x8_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (a1->f0x10_32 >> 7) & 0x3f;
        if (v4 > 45) {
            v5 = (uint32_t)sub_144d9f3c0((uint8_t)v3) >> 3;
        } else if (lshr64(0x308000080000, (uint64_t)v4) & 1) {
            v5 = v3;
        } else {
            v5 = (uint32_t)sub_144d9f3c0((uint8_t)v3) >> 3;
        }
    } else {
        v5 = (uint32_t)a1->f0xc_16 & 0xfff;
    }
    v6 = a2->f0x0_32;
    v7 = a1->f0x8_32;
    v8 = ((uint32_t)a1->f0xc_16 & 0xfff) * v7;
    if (__builtin_expect(!!(v6 * v5 >= v8), 0)) {
        v9 = v8 / v5 - 1;
        a2->f0x0_32 = v9;
        v10 = v9;
        v11 = v7 * ((uint32_t)a1->f0xc_16 & 0xfff);
    } else {
        v10 = v6;
        v11 = v8;
    }
    if ((a2->f0x4_32 + v10) * v5 > v11) {
        a2->f0x4_32 = v11 / v5 - v10;
    }
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_1406eb900(((struct s_140014c60_34 *)(a3)), a1, a2);
    return a3;
}

void sub_1406eb8b0(void *a1)
{
    struct class_1461e0498 *v1;

    v1 = (struct class_1461e0498 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 788;
        v1->f0x12_32 = 0xffffffff;
        v1->f0x16_16 = 0xffff;
        v1->f0x18_64 = 0;
        v1->vt = ((struct class_1461e0498_vtbl *)((void *)&g_1461e0498));
    }
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1406eb900(struct s_1406eb900_0 *a1, struct s_1406eb900_1 *a2, struct s_1406eb900_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v10, v12, v13, v14, v15, v16;
    bool v2, v8, v11;
    uint16_t v7;
    uint8_t v9;
    uint64_t v17;
    uint64_t local_58;
    uint8_t local_50[36];

    v1 = a3->f0x8_32;
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a2->f0x10_32;
        v4 = (v3 >> 7) & 0x3f;
        if (v4 > 45) {
            v5 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
            v6 = v3;
        } else if (lshr64(0x308000080000, (uint64_t)v4) & 1) {
            v6 = v3;
            v5 = v1;
        } else {
            v5 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
            v6 = v3;
        }
    } else {
        v6 = a2->f0x10_16;
        v5 = (uint32_t)a2->f0xc_16 & 0xfff;
    }
    v7 = v6 & 0x1f80;
    v8 = v1 == 1;
    v9 = v8 | (v7 == 4992);
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v10 = 39;
    } else {
        v11 = (uint16_t)(v6 & 0x1f00) == 5632;
        if ((v11 | v2) != 0) {
            v10 = v11 ? 0 : v1;
        } else {
            v12 = (v6 >> 7) & 0x3f;
            v10 = (uint16_t)v12 != 45 ? v12 : 0;
        }
    }
    v13 = v6 & 0x2040;
    *(uint32_u *)local_50 = v10;
    *(uint32_u *)&local_50[4] = 1;
    if (v13 == 0) {
        v14 = v13;
    } else {
        v14 = a2->f0x14_32;
    }
    *(uint64_u *)&local_50[8] = v14 / v5 + a3->f0x0_32;
    if (__builtin_expect(!!(v8), 0)) {
        v15 = ((((uint32_t)a2->f0xc_16 & 0xfff) * a2->f0x8_32 - 1) >> 2) + 1;
    } else {
        v15 = a3->f0x4_32;
    }
    *(uint32_u *)&local_50[16] = v15;
    if (v7 == 5760) {
        if (__builtin_expect(!!(v2), 1)) {
            if (v8) {
                v16 = 0;
            } else {
                v16 = v1;
            }
        } else {
            v16 = (uint32_t)a2->f0xc_16 & 0xfff;
        }
    } else {
        v16 = 0;
    }
    *(uint32_u *)&local_50[20] = v16;
    *(uint32_u *)&local_50[32] = v9;
    *(uint64_u *)&local_50[24] = 0;
    sub_14006de60(&local_58);
    v17 = local_58;
    a1->f0x18_64 = v17;
    sub_1416475f0(a2->f0x20_64, ((uint64_t)(local_50)), v17);
    return;
}

void *sub_1406ebaa0(uint32_t a1, uint16_t a2, uint8_t a3, struct s_14006dc20_1 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    struct s_144faf600_0 *v1;
    uint8_t v2, v3;
    uint32_t v4, v7, v8;
    struct s_1406ebaa0_32 *v5;
    struct s_1406ebaa0_33 *v6;
    uint64_t v9;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = (struct s_144faf600_0 *)a9;
    v2 = a7;
    v3 = a6;
    v4 = a5 | 0x80;
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    sub_1452a40a0(&local_48, v4);
    v5 = (struct s_1406ebaa0_32 *)local_48;
    sub_140320090(v5, a1, a2, a3, v4, v3, v2, a8);
    if ((uint8_t)sub_144ec54f0(v5, a4) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
        v5 = NULL;
    } else {
        if (((uint8_t)a5 & 8) == 0) {
            return (void *)v5;
        }
        *(uint64_u *)local_54 = 0xffffffff00000000;
        *(uint32_u *)&local_54[8] = 0;
        v6 = (struct s_1406ebaa0_33 *)v5->f0x28_64;
        v6->f0x8_64 = (uint64_t)v5;
        v6->f0x10_8 = 20;
        v6->f0x12_32 = 0xffffffff;
        v6->f0x16_16 = 0xffff;
        v7 = (uint32_t)v5->f0xc_16 & 0xfff;
        v8 = v5->f0x8_32 * v7;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            *(uint32_u *)local_54 = 0xffffffff;
            v9 = 0xffffffff;
        } else {
            v9 = 0;
        }
        if ((uint32_t)(v9 - 1) * v7 > v8) {
            *(uint32_u *)&local_54[4] = v8 / v7 - (uint32_t)v9;
        }
        sub_144ec5bb0(((struct class_1461ecda0 *)(v5->f0x28_64)), v5, ((struct s_140005a50_0 *)(local_54)));
    }
    return (void *)v5;
}

struct s_1406ebbf0_2 *sub_1406ebbf0(struct s_1406ebbf0_0 *a1, struct s_1406ebbf0_1 *a2, struct s_1406ebbf0_2 *a3)
{
    struct s_1406ebbf0_32 *v1;
    uint64_t v2, v14, v20;
    bool v3;
    struct s_1406ebbf0_2 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v19;
    void *v15, *v17, *v21, *v22, *v24, *v25, *v26;
    struct s_140004b40_0 *v16;
    struct s_1406ebbf0_34 *v18;
    struct s_1406ebbf0_33 *v23;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1406ebbf0_32 *)a1->f0x30_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_1406ebbf0_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a3 != NULL;
    if (v3) {
        sub_141b788d0(((struct s_14001a900_38 *)(a3)));
        v4 = a3;
    } else {
        sub_1406eb8b0(&local_40);
        v4 = (struct s_1406ebbf0_2 *)local_40;
    }
    v4->f0x8_64 = (uint64_t)a1;
    v4->f0x10_8 = 20;
    v4->f0x12_32 = 0xffffffff;
    v4->f0x16_16 = 0xffff;
    v5 = a2->f0x8_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (a1->f0x10_32 >> 7) & 0x3f;
        if (v6 > 45) {
            v7 = (uint32_t)sub_144d9f3c0((uint8_t)v5) >> 3;
        } else if (lshr64(0x308000080000, (uint64_t)v6) & 1) {
            v7 = v5;
        } else {
            v7 = (uint32_t)sub_144d9f3c0((uint8_t)v5) >> 3;
        }
    } else {
        v7 = (uint32_t)a1->f0xc_16 & 0xfff;
    }
    v8 = a2->f0x0_32;
    v9 = a1->f0x8_32;
    v10 = ((uint32_t)a1->f0xc_16 & 0xfff) * v9;
    if (__builtin_expect(!!(v8 * v7 >= v10), 0)) {
        v11 = v10 / v7 - 1;
        a2->f0x0_32 = v11;
        v12 = v11;
        v13 = v9 * ((uint32_t)a1->f0xc_16 & 0xfff);
    } else {
        v12 = v8;
        v13 = v10;
    }
    if ((a2->f0x4_32 + v12) * v7 > v13) {
        a2->f0x4_32 = v13 / v7 - v12;
    }
    v4->f0x12_32 = 0xffffffff;
    v4->f0x16_16 = 0xffff;
    if (__builtin_expect(!!(v1->f0x10_8 == 1), 0)) {
        sub_1406eb900(((struct s_140014c60_34 *)(v4)), a1, a2);
    }
    if (__builtin_expect(!!(v3), 0)) {
        v14 = v1->f0x11_8;
        v15 = *(ptr_u *)&g_1475eaea8;
        local_48 = a2->f0x8_32;
        v16 = ((struct s_140004b40_0 *)(((char *)(v15)) + v14 * 72));
        local_50 = a2->f0x0_64;
        sub_140004b40(v16);
        v17 = ((char *)((void *)v16)) + 40;
        v18 = ((struct s_1406ebbf0_34 *)(*(ptr_u *)(((char *)((void *)v16)) + 48)));
        for (; v18 != v17; v18 = ((struct s_1406ebbf0_34 *)(v18->f0x8_64))) {
            if (__builtin_expect(!!(v18->f0x10_64 == (uint64_t)a3), 0)) {
                v18->f0x3c_32 = local_48;
                v18->f0x34_64 = local_50;
            }
        }
    } else {
        v19 = a2->f0x8_32;
        v20 = a2->f0x0_64;
        v16 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea8 + (uint64_t)v1->f0x11_8 * 72);
        v21 = ((char *)((void *)v16)) + 40;
        sub_140004b40(v16);
        v22 = ((char *)((void *)v16)) + 56;
        v23 = ((struct s_1406ebbf0_33 *)(*(ptr_u *)v22));
        *(uint64_u *)v22 = v23->f0x8_64;
        v23->f0x0_64 = (uint64_t)v21;
        v24 = ((char *)((void *)v16)) + 48;
        v25 = *(ptr_u *)v24;
        v23->f0x8_64 = (uint64_t)v25;
        *(ptr_u *)v25 = v23;
        *(ptr_u *)v24 = v23;
        v23->f0x10_64 = (uint64_t)v4;
        *(uint64_u *)(((char *)((void *)v23)) + 24) = 2;
        *(uint64_u *)(((char *)((void *)v23)) + 32) = 15;
        v23->f0x28_32 = 4095;
        v23->f0x2c_64 = 0;
        v23->f0x34_64 = v20;
        v23->f0x3c_32 = v19;
        v26 = ((char *)((void *)v16)) + 64;
        *(uint64_u *)v26 = *(uint64_u *)v26 + 1;
    }
    sub_144d9dab0(v16);
    return v4;
}

uint64_t sub_1406ebe50(struct s_1405f0ff0_0 *a1, void *a2, void *a3)
{
    struct class_1465605d0 *v1;
    uint64_t v2;

    v1 = (struct class_1465605d0 *)sub_144d9c140(8, 64);
    v2 = *(uint64_u *)a3;
    v1->f0x10_64 = *(uint64_u *)a2;
    v1->f0x18_64 = v2;
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    v1->f0x8_64 = 0x100000001;
    v1->vt = ((struct class_1465605d0_vtbl *)((void *)&g_1465605d0));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((char *)((void *)v1)) + 16, v1)));
}
