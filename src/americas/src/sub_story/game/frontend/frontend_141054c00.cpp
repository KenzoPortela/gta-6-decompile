#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_140c577c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/peds/peds_141310610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413edde0.h"
#include "americas/src/sub_story/game/vfx/vfx_142510130.h"
#include "americas/src/sub_story/game/network/network_143eec9b0.h"
#include "americas/src/sub_story/game/network/network_143eec9f0.h"
#include "americas/src/sub_story/game/network/network_143eecb20.h"
#include "americas/src/sub_story/game/network/network_143eecb90.h"
#include "americas/src/sub_story/game/network/network_143eecbe0.h"
#include "americas/src/sub_story/game/network/network_143eee040.h"
#include "americas/src/sub_story/game/network/network_143eee2b0.h"
#include "americas/src/sub_story/game/network/network_143eee490.h"
#include "americas/src/sub_story/game/network/network_143eee720.h"
#include "americas/src/sub_story/game/network/network_143eee930.h"
#include "americas/src/sub_story/game/network/network_143eeec40.h"
#include "americas/src/sub_story/game/network/network_143eeef50.h"
#include "americas/src/sub_story/game/network/network_143eef140.h"
#include "americas/src/sub_story/game/network/network_143eef3f0.h"
#include "americas/src/sub_story/game/network/network_143eef600.h"
#include "americas/src/sub_story/game/network/network_143eef930.h"
#include "americas/src/sub_story/game/network/network_143eefc50.h"
#include "americas/src/sub_story/game/network/network_143eefe10.h"
#include "americas/src/sub_story/game/network/network_143ef00c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0220.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0270.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0330.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef03d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0530.h"
#include "americas/src/sub_story/game/network/network_143ef0690.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0740.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0760.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef08a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0900.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0970.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef09e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0af0.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0c80.h"
#include "americas/src/sub_story/game/system/system_143ef0cf0.h"
#include "americas/src/sub_story/game/system/system_143ef0d60.h"
#include "americas/src/sub_story/game/system/system_143ef0ef0.h"
#include "americas/src/sub_story/game/system/system_143ef0f50.h"
#include "americas/src/sub_story/game/system/system_143ef0fc0.h"
#include "americas/src/sub_story/game/system/system_143ef1030.h"
#include "americas/src/sub_story/game/system/system_143ef1040.h"
#include "americas/src/sub_story/game/system/system_143ef1060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/audio/audio_144e53440.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ebe50.h"
#include "americas/src/sub_story/game/scene/scene_1451f8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529e560.h"
#include "americas/src/sub_story/game/task/ai_14535df20.h"
#include "americas/src/sub_story/game/renderer/renderer_145384fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145385260.h"
#include "americas/src/sub_story/game/renderer/renderer_145385490.h"
#include "americas/src/sub_story/game/renderer/renderer_1453856f0.h"
#include "americas/src/sub_story/game/system/system_1454e9e60.h"
#include "americas/src/sub_story/game/system/system_1454e9ec0.h"
#include "americas/src/sub_story/game/network/network_1455c7dc0.h"
#include "americas/src/sub_story/game/network/network_1455c7f80.h"
#include "americas/src/sub_story/game/network/network_1455c7fc0.h"
#include "americas/src/sub_story/game/network/network_1455c8260.h"
#include "americas/src/sub_story/game/network/network_1455c83b0.h"
#include "americas/src/sub_story/game/network/network_1455c83f0.h"
#include "americas/src/sub_story/game/network/network_1455c8440.h"
#include "americas/src/sub_story/game/network/network_1455c8480.h"
#include "americas/src/sub_story/game/network/network_1455c8500.h"
#include "americas/src/sub_story/game/network/network_1455c8540.h"
#include "americas/src/sub_story/game/network/network_1455c85a0.h"
#include "americas/src/sub_story/game/network/network_1455c8650.h"
#include "americas/src/sub_story/game/network/network_1455c8760.h"
#include "americas/src/sub_story/game/network/network_1455c8830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141054c00(struct s_141054c00_0 *a1, struct s_141055210_1 *a2, uint64_t a3, struct s_141054c00_3 *a4, uint64_t a5, uint32_t a6)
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
    uint64_t v1, v2, v5, v7, v9, v10, v11, v12, v13, v14, v15, v17, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45;
    uint32_t v3, v21, v38;
    uint16_t v4;
    uint8_t v6, v8;
    struct s_141054c00_3 *v16, *v18;
    struct s_141054c00_32 *v19;
    void *v22, *v39, *v46;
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
    v2 = v1 + 40;
    *(uint64_u *)v2 = a3;
    if ((uint8_t)sub_141055090(((struct s_141055090_0 *)(a1))) == 0) {
        return 0;
    }
    v3 = a6;
    sub_141055210(a1, a2, ((struct s_1400247d0_1 *)(a4)));
    v4 = a1->f0x60_16;
    v5 = v1 + 56;
    v6 = v4 == 7;
    *(ptr_u *)v5 = a4;
    v7 = shl32(a1->f0x54_32, v6);
    v8 = a1->f0x62_16 == 7;
    v9 = shl32(a1->f0x5c_32, v8);
    v10 = (v7 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v11 = (v1 - v10) & 0xffffffffffffffe0;
    v12 = (v9 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v13 = (v11 - v12) & 0xffffffffffffffe0;
    v14 = v13 - 32;
    memset(((void *)(v11)), 0, v7);
    v15 = v1 + 32;
    *(uint64_u *)v15 = v13;
    v16 = ((struct s_1406e9390_3 *)(*(ptr_u *)v5));
    memset(((void *)(v13)), 0, v9);
    v17 = shl32(a1->f0x50_32, v6);
    v18 = (struct s_141054c00_3 *)a5;
    v19 = (struct s_141054c00_32 *)a1->f0x98_64;
    v20 = v1 + 28;
    *(uint32_u *)v20 = shl32(a1->f0x58_32, v8);
    if (v19 != NULL) {
        sub_145385260(((struct s_1428c1cb0_0 *)(((char *)((void *)v19)) + 24)), ((void *)(*(uint64_u *)v2)), ((void *)(v11)));
        sub_1406ea2a0(v19->f0x5c_32, ((void *)(v19->f0x60_64)), ((struct s_1405668f0_0 *)(v16)), ((void *)(v11)));
        sub_145385490(((struct s_1418f43c0_0 *)(v19->f0x68_64)), ((struct s_1400716e0_0 *)(v18)), ((void *)(v11)));
        sub_1406e9f70(((struct s_140653e50_1 *)(v19->f0x70_64)), ((struct s_1406e9f70_1 *)(v16->f0x10_64)), v3, ((void *)(v11)));
    }
    v21 = a1->f0x8c_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (void *)a1->f0x90_64;
        v23 = v1 + 48;
        *(ptr_u *)v23 = ((char *)(v22)) + (uint64_t)v21 * 24;
        for (;;) {
            v24 = *(uint64_u *)v22;
            v25 = *(uint64_u *)(((char *)(v22)) + 8);
            if (__builtin_expect(!!(v24 == 0), 1)) {
                ((fn_t)v25)(v11, v17);
            } else {
                ((fn_t)v25)(v24, v11, v17);
            }
            v22 = ((char *)(v22)) + 24;
            if ((uint64_t)v22 == *(uint64_u *)v23) break;
        }
    }
    v26 = a1->f0xc8_64;
    if (v26 != 0) {
        v27 = a1->f0x0_64;
        v28 = a1->f0x98_64;
        v29 = a1->f0xc0_64;
        if (v29 == 0) {
            v30 = *(uint64_u *)v2;
            *(uint64_u *)(v13 - 16) = v27;
            *(uint32_u *)(v13 - 8) = v3;
            *(ptr_u *)(v13 - 24) = v18;
            *(ptr_u *)v14 = v16;
            v31 = ((fn_t)v26)(v11, v17, v28, v30);
        } else {
            v32 = *(uint64_u *)v2;
            *(uint64_u *)(v13 - 24) = v27;
            *(uint32_u *)(v13 - 16) = v3;
            *(ptr_u *)v14 = v18;
            *(ptr_u *)(v13 - 40) = v16;
            *(uint64_u *)(v13 - 48) = v32;
            v31 = ((fn_t)v26)(v29, v11, v17, v28);
        }
        if ((uint8_t)v31 == 0) {
            v33 = a1->f0xe8_64;
            if (v33 == 0) {
                return 0;
            }
            v34 = a1->f0xe0_64;
            if (v34 == 0) {
                v35 = *(uint64_u *)v15;
                v36 = *(uint32_u *)v20;
                ((fn_t)v33)(v35, v36, v3);
            } else {
                v35 = *(uint64_u *)v15;
                v36 = *(uint32_u *)v20;
                ((fn_t)v33)(v34, v35, v36, v3);
            }
            v37 = (uint32_t)v36;
            v38 = 0;
            goto L_b27;
        }
    }
    v39 = ((char *)((void *)a1)) + 32;
    if (a1->f0x60_16 == 7) {
        sub_145384fe0(((void *)(v11)), a1->f0x50_32 >> 1, ((void *)(v11)));
    }
    v35 = *(uint64_u *)v15;
    sub_141055530(((struct s_141055530_0 *)(v39)), ((void *)(v11)), ((void *)(v35)));
    if (__builtin_expect(!!(a1->f0x62_16 == 7), 0)) {
        sub_141054fe0(((void *)(v35)), a1->f0x58_32 >> 1, ((void *)(v35)));
    }
    v40 = a1->f0xd8_64;
    v37 = *(uint32_u *)v20;
    v38 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        v41 = a1->f0xd0_64;
        if (__builtin_expect(!!(v41 == 0), 0)) {
            v42 = ((fn_t)v40)(*(uint64_u *)v15, *(uint32_u *)v20, v37);
        } else {
            v42 = ((fn_t)v40)(v41, *(uint64_u *)v15, *(uint32_u *)v20);
        }
        if ((uint8_t)v42 == 0) {
            v43 = a1->f0xe8_64;
            if (v43 != 0) {
                v44 = a1->f0xe0_64;
                if (v44 == 0) {
                    v35 = *(uint64_u *)v15;
                    v45 = *(uint32_u *)v20;
                    ((fn_t)v43)(v35, v45, v3);
                } else {
                    v35 = *(uint64_u *)v15;
                    v45 = *(uint32_u *)v20;
                    ((fn_t)v43)(v44, v35, v45, v3);
                }
                v37 = (uint32_t)v45;
                goto L_b27;
            }
        }
        v35 = *(uint64_u *)v15;
        v37 = *(uint32_u *)v20;
    L_b27:;
    }
    v46 = *(ptr_u *)v2;
    *(ptr_u *)(v13 - 16) = v16;
    sub_141055490(a1, ((void *)(v35)), v37, v46, __unset(stack_28));
    return v38;
}

void sub_141054fe0(void *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = ((a2 + 7) & 0xfffffff8) - 8;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   v2,   a1,   &v3,   &v4);
            *(v256_u *)(((char *)(a3)) + (v2 << 2)) = concat256_128(v3, v4);
            v2 = v2 - 8;
        } while (v2 != -8);
    }
    return;
}

uint64_t sub_141055010(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144ee4200_0 *v3;
    uint8_t local_29;

    v1 = a9;
    v2 = a8;
    v3 = (struct s_144ee4200_0 *)a7;
    if (v3 != NULL) {
        local_29 = 0;
        sub_144ee4200(v3, 0x2deefadda95fc9f7, &local_29);
        if (__builtin_expect(!!(local_29 != 0), 0)) {
            return 0;
        }
    }
    v4 = sub_1454e9e60(__noarg, a2, __noarg, __noarg, __noarg, __noarg, __noarg, v2, v1);
    return v4;
}

int32_t sub_141055090(struct s_141055090_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v9, v14, v15, v16;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4, v8, v11, v12, v13;
    struct s_141055090_32 *v10;
    uint8_t local_98[16];
    uint8_t local_88[88];

    if (a1->f0x20_64 != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   == 0) break;
            v7 = *(ptr_u *)v5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   == 0) break;
            v4 = v4 + 16;
            if (v3 == v4) {
                v8 = a1->f0x18_64;
                v9 = a1->f0x14_32;
                *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                if (v9 == 0) {
                    v10 = NULL;
                    goto L_b14;
                }
                v11 = (uint64_t)v9 << 4;
                do {
                    v12 = *(uint64_u *)&g_1498fa7e0;
                    v13 = *(uint64_u *)&g_1498fa7e8;
                    if (__builtin_expect(!!(v12 == 0), 0)) {
                        ((fn_t)v13)(local_98, v8);
                    } else {
                        ((fn_t)v13)(v12, local_98, v8);
                    }
                    sub_1406ead40(((struct s_1406ead40_0 *)(local_88)), ((struct s_1406ead40_1 *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[8]);
                    v8 = v8 + 16;
                    v11 = v11 - 16;
                } while (v11 != 0);
                v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_88[40]));
                goto L_b14;
            }
        }
        return 0;
    }
    *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v10 = NULL;
L_b14:
    sub_141058b60(((struct s_141058b60_0 *)(((char *)((void *)a1)) + 32)), ((struct s_141058b60_1 *)(local_88)));
    v14 = ((uint64_t)&a1->f0x20_64 & 0xffffffffffffff00) | (uint8_t)(a1->f0x20_64 != 0);
    if (v10 != NULL) {
        v15 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v10, 1)(v10);
            v16 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    return v14;
}

void sub_141055210(struct s_141055210_0 *a1, struct s_141055210_1 *a2, struct s_1406ea850_2 *a3)
{
    uint64_t v1;
    struct s_141055210_32 *v2, *v13;
    struct class_1465605e8 *v3;
    struct s_141055210_33 *v4;
    void *v5, *v6, *v7, *v8, *v9, *v11, *v16, *v17, *v18, *v19, *v20;
    uint32_t v10, v12, v21, v22;
    struct class_1465605e8 *v14;
    struct s_141055210_34 *v15;
    uint64_t local_48;

    v1 = a2->f0x28_64;
    if (__builtin_expect(!!(v1 == a1->f0xb8_64), 0)) {
        return;
    }
    a1->f0xb8_64 = v1;
    local_48 = (uint64_t)a3;
    v2 = (struct s_141055210_32 *)a1->f0x0_64;
    if (v2->f0x1c_32 != 0 || v2->f0x5c_32 != 0 || v2->f0x9c_32 != 0 || v2->f0xdc_32 != 0) {
        v3 = (struct class_1465605e8 *)sub_144f97130(120);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = (struct s_141055210_33 *)a1->f0x98_64;
            if (v4 == NULL) goto L_b7;
            v5 = ((char *)((void *)a1)) + 152;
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
            v4 = (struct s_141055210_33 *)a1->f0x98_64;
            if ((void *)v4 == v3) goto L_b7;
            v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v11 = ((char *)((void *)a1)) + 152;
                *(ptr_u *)v11 = v3;
                goto L_b7;
            }
            v5 = ((char *)((void *)a1)) + 152;
        }
        v12 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        *(ptr_u *)v5 = v3;
    }
L_b7:
    v13 = (struct s_141055210_32 *)a1->f0x0_64;
    if (v13->f0xec_32 != 0 || v13->f0x12c_32 != 0 || v13->f0x9c_32 != 0 || v13->f0x1ac_32 != 0) {
        v14 = (struct class_1465605e8 *)sub_144f97130(120);
        if (v14 == NULL) {
            v15 = (struct s_141055210_34 *)a1->f0xb0_64;
            if (v15 == NULL) {
                return;
            }
            v16 = ((char *)((void *)a1)) + 176;
        } else {
            v17 = ((char *)((void *)v13)) + 232;
            v18 = ((char *)((void *)v13)) + 408;
            v19 = ((char *)((void *)v13)) + 360;
            v20 = ((char *)((void *)v13)) + 296;
            ((struct class_146209118 *)((struct class_146209118 *)v14))->ctor_14();
            v14->f0x10_32 = 0;
            v14->vt = ((struct class_1465605e8_vtbl *)((void *)&g_1465605e8));
            sub_1453856f0(((struct s_1420a21e0_0 *)(((char *)((void *)v14)) + 24)), a2, ((struct s_1453856f0_2 *)(v17)));
            sub_1406ea850(((struct s_140003fc0_0 *)(((char *)((void *)v14)) + 88)), ((struct s_1406ea850_1 *)(v20)), a3);
            sub_1406e9f30(((char *)((void *)v14)) + 104, ((struct s_140040480_32 *)(v19)));
            sub_1406e9f50(((char *)((void *)v14)) + 112, ((struct s_140050480_35 *)(v18)));
            v15 = (struct s_141055210_34 *)a1->f0xb0_64;
            if ((void *)v15 == v14) {
                return;
            }
            v21 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            if (v15 == NULL) {
                v16 = ((char *)((void *)a1)) + 176;
                *(ptr_u *)v16 = v14;
                return;
            }
            v16 = ((char *)((void *)a1)) + 176;
        }
        v22 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v22 != 1) {
            *(ptr_u *)v16 = v14;
            return;
        }
        VCALL(v15, 0)(v15, 1);
        *(ptr_u *)v16 = v14;
        return;
    }
    return;
}

void sub_141055490(struct s_141055490_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1410556e0_3 *v1;
    struct s_141055490_32 *v2;
    uint32_t v3;
    void *v4, *v5;
    uint64_t v6, v7;

    v1 = (struct s_1410556e0_3 *)a5;
    v2 = (struct s_141055490_32 *)a1->f0xb0_64;
    if (v2 != NULL) {
        sub_1454e9ec0(((struct s_1428c1cb0_0 *)(((char *)((void *)v2)) + 24)), a2, a4);
        sub_1410556e0(v2->f0x5c_32, ((void *)(v2->f0x60_64)), a2, v1);
    }
    v3 = a1->f0xa4_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (void *)a1->f0xa8_64;
    v5 = ((char *)(v4)) + (uint64_t)v3 * 24;
    for (;;) {
        v6 = *(uint64_u *)v4;
        v7 = *(uint64_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(a2, a3);
        } else {
            ((fn_t)v7)(v6, a2, a3);
        }
        v4 = ((char *)(v4)) + 24;
        if (v4 == v5) break;
    }
    return;
}

void sub_141055530(struct s_141055530_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v9;
    struct s_141055530_34 *v2, *v5;
    void *v3, *v6, *v7, *v10, *v11;
    struct s_141055530_0 *v8;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x44_32;
    v2 = ((struct s_141055530_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (__builtin_expect(!!(v2->f0xfbc_32 < v1), 0)) {
        if (v2->f0xfb8_32 < v1) {
            sub_140ec1490(((struct s_140003fc0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4024)), v1);
        }
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v3 + 4028) = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = a1->f0x48_32;
    v5 = ((struct s_141055530_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (__builtin_expect(!!(v5->f0xfcc_32 < v4), 0)) {
        if (v5->f0xfc8_32 < v4) {
            sub_140ec1490(((struct s_140003fc0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4040)), v4);
        }
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v6 + 4044) = v4;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4048);
    v8 = a1;
    v9 = 0;
    do {
        if (v8->f0x20_64 != 0) {
            v10 = ((char *)(v7)) + v8->f0x14_32;
        } else {
            v10 = a3;
        }
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v11 = ((char *)(v7)) + v8->f0x10_32;
        } else {
            v11 = a2;
        }
        sub_141055e90(((struct s_141055e90_0 *)(v8->f0x0_64)), ((uint64_t)(v11)), ((uint64_t)(a2)), ((uint64_t)(v10)), *(uint64_u *)(a1->f0x60_64 + ((uint64_t)v9 << 4) + 8), v8->f0x8_64);
        v8 = (struct s_141055530_0 *)v8->f0x20_64;
        v9 = v9 + 1;
    } while (v8 != NULL);
    return;
}

void sub_1410556e0(uint32_t a1, void *a2, void *a3, struct s_1410556e0_3 *a4)
{
    uint64_t v1, v2, v39;
    void *v3, *v4, *v7;
    uint32_t v5, v10;
    uint128_t v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    int8_t v8;
    uint8_t v38;
    uint8_t local_138[96];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a1 << 4;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        v4 = ((char *)(v3)) + 4;
        v5 = *(uint32_u *)v4;
        if (v5 != -1) {
            v6 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 8) << 2));
            v7 = ((char *)(v3)) + 14;
            v8 = *(uint8_t *)v7;
            v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 10) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v3)) + 12) << 2)), 0, 1, 4, 3), v6, 0, 1, 2, 4);
            v10 = *(uint32_u *)v3;
            v11 = v_shuffle32x4(insert128(insert128((uint128_t)-((uint32_t)(uint8_t)v8 & 1), (uint32_t)((int8_t)(v8 << 6) >> 7), 32, 32), (uint32_t)((int8_t)(v8 << 5) >> 7), 64, 32), 0, 0, 1, 2, 7);
            if (__builtin_expect(!!(v10 == 0xf791a95f), 0)) {
                if (__builtin_expect(!!(v8 > -1), 0)) {
                    sub_144e3cb70(a4, local_138, v5);
                    v12 = 0;
                    v13 = *(uint128_t *)local_138;
                } else {
                    sub_141055e20(((void *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)), local_138, v5);
                    v12 = *(uint128_t *)local_138;
                    v13 = v12;
                }
                *(uint128_t *)local_138 = v_select32x4(v11, v_fadd32x4(v9, v12), v13);
                sub_144e53440(((void *)(a4->f0x0_64)), ((void *)(a4->f0x18_64)), *(uint32_u *)v4, local_138);
            } else if (v10 != 0x98e1750c) {
                if (__builtin_expect(!!(v10 == 0x7aaa9f60), 0)) {
                    if (__builtin_expect(!!(v8 > -1), 0)) {
                        sub_1451f8bc0(a4, local_138, v5);
                        v14 = 0;
                        v15 = *(uint128_t *)local_138;
                    } else {
                        sub_141055e70(((void *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)), local_138, v5);
                        v14 = *(uint128_t *)local_138;
                        v15 = v14;
                    }
                    *(uint128_t *)local_138 = v_select32x4(v11, v_fadd32x4(v9, v14), v15);
                    sub_1450ebe50(((void *)(a4->f0x0_64)), ((void *)(a4->f0x18_64)), *(uint32_u *)v4, local_138);
                }
            } else {
                if (__builtin_expect(!!(v8 > -1), 0)) {
                    sub_144eaada0(a4, local_138, v5);
                    v16 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_138);
                    v17 = v_fmul32x4(v16, v16);
                    v18 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
                    *(uint128_t *)&local_138[32] = v18;
                    v19 = v_fmuladd32x4(v16, v18, v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 4, 4), v_shuffle32x4(v16, v16, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v20 = (uint32_t)v16;
                    *(uint128_t *)&local_138[48] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v17, v_shuffle32x4(v17, v17, 1, 1, 5, 5)));
                    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v19, v19)));
                    v22 = rsqrtps(v21);
                    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21), *(uint128_u *)&local_138[48], 4, 1, 6, 7);
                    v23 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v19, v19, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v24 = v_shuffle32x4(0, v23, 4, 1, 2, 3);
                    v25 = v_select32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19);
                    *(uint128_t *)&local_138[48] = v_select32x4(v23, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v26 = v_select32x4(v24, *(uint128_u *)&local_138[32], *(uint128_t *)&local_138[16]);
                    v27 = rcpps(v26);
                    *(uint128_t *)&local_138[32] = v26;
                    *(uint128_t *)&local_138[16] = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v25);
                    v29 = rcpps(v28);
                    v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
                    v32 = v_fmul32x4(v31, v31);
                    v33 = v_fmul32x4(v32, v32);
                    *(uint128_t *)&local_138[80] = v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v31);
                    *(uint128_t *)&local_138[64] = v_fmul32x4(v32, v31);
                    v34 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(*(uint128_t *)&local_138[64], v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_138[80]));
                    v35 = *(uint128_t *)&local_138[16];
                    v36 = *(uint128_t *)&local_138[32];
                    v37 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v36, v35), v_select32x4(v_fcmp_olt32x4(0, v25), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v36, v35), v_fadd32x4(v34, v_select32x4(v_fcmp_olt32x4(v25, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v34)), *(uint128_u *)&local_138[48]);
                    v38 = *(uint8_t *)v7 >> 7;
                    v39 = *(uint32_u *)v4;
                } else {
                    v37 = 0;
                    v38 = 1;
                    v39 = v5;
                }
                v40 = v_select32x4(v11, v_fmul32x4(v9, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v37);
                v41 = v_fmul32x4(v40, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v43 = v_sitof32x4(v42);
                v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v45 = v_fmul32x4(v44, v44);
                v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v47 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
                v48 = v42 & u128(0x100000001, 0x100000001);
                v49 = v_select32x4(v_eq32x4(v48, 0), v47, v46);
                v50 = v_select32x4(v_sub32x4(0, v48), v47, v46);
                v51 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
                v52 = v_select32x4(v_eq32x4(v_sub32x4(v42, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
                v53 = (uint32_t)v51;
                v54 = (uint32_t)v52;
                v55 = v_shuffle32x4(v51, v52, 2, 2, 6, 6);
                v56 = v_shuffle32x4(v52, v51, 2, 2, 6, 6);
                v57 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v52, 1, 1, 5, 5), v_shuffle32x4(v54, v54, 0, 0, 0, 0)), v_shuffle32x4(v55, v55, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v51, 1, 1, 5, 5)), v_shuffle32x4(v56, v56, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                if (v38 != 0) {
                    sub_141055e00(((void *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)), local_138, v39);
                    v58 = *(uint32_u *)&local_138[12];
                    v59 = *(uint32_u *)local_138;
                    v60 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v61 = *(uint32_u *)&local_138[4];
                    v62 = *(uint32_u *)&local_138[8];
                    v63 = v_shuffle32x4(v60, v57, 0, 5, 2, 7);
                    v64 = v_shuffle32x4(v60, v57, 4, 1, 2, 7);
                    v57 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle64x2(v57, v60, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0)))));
                    v39 = *(uint32_u *)v4;
                }
                *(uint128_t *)local_138 = v57;
                sub_1450169c0(((void *)(a4->f0x0_64)), ((void *)(a4->f0x18_64)), (uint32_t)v39, local_138);
            }
        }
        v2 = v2 + 16;
        if (v1 == v2) break;
    }
    return;
}

void sub_141055e00(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = *(uint128_t *)sub_141055e40(a1, a2, a4);
    return;
}

void sub_141055e20(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(sub_141055e40(a1, a2, a4))) + 16);
    return;
}

void *sub_141055e40(void *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 12;
    return (void *)(((uint32_t)*(uint16_u *)(((char *)(v1)) + 42) & 0x7ff) * 80 + *(uint64_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)*(uint16_u *)(((char *)(v1)) + 40) & 0x3f) << 3) + 24) + 40));
}

void sub_141055e70(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(sub_141055e40(a1, a2, a4))) + 32);
    return;
}

void sub_141055e90(struct s_141055e90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    void *v1, *v40, *v46, *v50, *v52, *v53, *v57, *v59, *v60, *v79, *v87, *v95, *v103, *v284, *v319, *v336,
        *v337, *v340, *v341, *v348, *v349, *v352, *v353, *v360, *v361, *v364, *v365, *v372, *v373, *v376,
        *v377, *v384, *v385, *v388, *v389, *v396, *v397, *v400, *v401, *v408, *v409, *v412, *v413, *v420,
        *v421, *v424, *v425, *v432, *v433, *v436, *v437, *v444, *v445, *v448, *v449, *v462, *v467, *v468,
        *v470, *v477, *v478, *v480, *v491, *v503, *v506, *v508, *v509, *v517, *v525, *v527, *v535, *v545,
        *v556, *v564, *v565, *v574, *v575, *v585, *v586, *v593, *v599, *v603, *v628, *v635, *v636, *v656,
        *v657, *v658, *v660, *v664, *v666, *v667, *v668, *v669, *v670, *v679, *v681, *v685, *v687, *v688,
        *v690, *v691, *v692, *v693, *v694, *v702, *v704, *v705, *v707, *v712, *v713, *v718, *v719, *v728,
        *v747, *v748, *v750, *v758, *v759, *v760, *v771, *v775, *v776, *v778, *v785, *v787, *v788, *v790,
        *v798, *v800, *v801, *v803;
    uint64_t v2, v4, v6, v9, v32, v33, v34, v39, v45, v80, v81, v83, v88, v89, v91, v96, v97, v99, v104,
        v105, v107, v128, v134, v165, v177, v178, v205, v211, v242, v254, v255, v283, v286, v289, v290,
        v318, v321, v324, v325, v335, v347, v359, v371, v383, v395, v407, v419, v431, v443, v458, v460,
        v466, v475, v489, v505, v507, v515, v526, v528, v533, v534, v537, v543, v555, v557, v558, v563,
        v567, v572, v573, v577, v584, v588, v590, v591, v592, v594, v600, v604, v606, v629, v630, v644,
        v646, v647, v648, v663, v675, v678, v686, v703, v721, v722, v723, v724, v746, v762, v770, v772,
        v773, v774, v784, v786, v791, v797, v799, v804;
    struct s_141055e90_34 *v3;
    struct s_141055e90_35 *v5;
    uint8_t v7, v127, v164, v204, v241, v288, v323, v589, v720;
    uint32_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v51, v54, v55,
        v56, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v82, v84, v85, v86, v90, v92, v93, v94, v98, v100, v101, v102, v106, v109, v110, v111, v112,
        v114, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126, v129, v130, v131, v132,
        v133, v135, v136, v138, v139, v140, v142, v143, v144, v146, v147, v148, v149, v151, v152, v153,
        v154, v155, v157, v158, v159, v160, v161, v162, v163, v166, v167, v168, v169, v170, v171, v172,
        v173, v175, v176, v180, v182, v183, v184, v186, v187, v188, v189, v191, v192, v193, v194, v195,
        v197, v198, v199, v200, v201, v202, v203, v206, v207, v208, v209, v210, v212, v213, v215, v216,
        v217, v219, v220, v221, v223, v224, v225, v226, v228, v229, v230, v231, v232, v234, v235, v236,
        v237, v238, v239, v240, v243, v244, v245, v246, v247, v248, v249, v250, v252, v253, v257, v259,
        v260, v261, v263, v264, v265, v266, v268, v269, v270, v271, v272, v274, v275, v276, v278, v279,
        v280, v281, v282, v285, v287, v293, v294, v295, v296, v298, v299, v300, v301, v303, v304, v305,
        v306, v307, v309, v310, v311, v313, v314, v315, v316, v317, v320, v322, v328, v329, v330, v331,
        v332, v333, v334, v338, v339, v342, v343, v344, v345, v346, v350, v351, v354, v355, v356, v357,
        v358, v362, v363, v366, v367, v368, v369, v370, v374, v375, v378, v379, v380, v381, v382, v386,
        v387, v390, v391, v392, v393, v394, v398, v399, v402, v403, v404, v405, v406, v410, v411, v414,
        v415, v416, v417, v418, v422, v423, v426, v427, v428, v429, v430, v434, v435, v438, v439, v440,
        v441, v442, v446, v447, v450, v451, v452, v453, v454, v455, v456, v457, v459, v463, v464, v465,
        v469, v471, v472, v473, v474, v479, v481, v482, v483, v484, v485, v486, v487, v488, v490, v492,
        v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v504, v510, v511, v512, v513, v514,
        v516, v518, v519, v520, v521, v522, v523, v524, v529, v530, v531, v532, v536, v538, v539, v540,
        v541, v542, v544, v546, v547, v548, v549, v550, v551, v552, v553, v554, v559, v560, v561, v562,
        v566, v568, v569, v570, v571, v576, v578, v579, v580, v581, v582, v583, v587, v595, v596, v597,
        v598, v601, v602, v626, v627, v631, v632, v633, v634, v637, v638, v639, v640, v641, v642, v643,
        v645, v649, v650, v651, v652, v653, v654, v655, v659, v661, v662, v665, v672, v673, v674, v676,
        v677, v680, v682, v683, v684, v689, v695, v696, v697, v698, v699, v700, v701, v706, v708, v709,
        v710, v711, v714, v715, v716, v717, v725, v726, v727, v729, v730, v731, v732, v733, v734, v735,
        v736, v737, v738, v739, v740, v741, v742, v743, v744, v745, v749, v751, v752, v753, v754, v755,
        v756, v757, v761, v763, v764, v765, v766, v767, v768, v769, v777, v779, v780, v781, v782, v783,
        v789, v792, v793, v794, v795, v796, v802;
    uint16_t v108, v113, v119, v141, v145, v150, v156, v181, v185, v190, v196, v218, v222, v227, v233,
        v258, v262, v267, v273, v277, v291, v292, v297, v302, v308, v312, v326, v327, v461, v476;
    bool v137, v174, v214, v251;
    uint128_t v179, v256, v607, v608, v615, v617, v618, v619, v620, v624, v625;
    v256_t v605, v609, v610, v611, v612, v613, v614, v616, v621, v622, v623;
    struct s_143eee2b0_3 *v671;
    uint8_t local_a8[96];
    uint64_t local_48;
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
    v1 = (void *)a6;
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
    }
    v3 = ((struct s_141055e90_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_a8[40] = a3;
    *(uint64_u *)&local_a8[32] = a2;
    v4 = v3->f0xfc0_64;
    *(uint64_u *)&local_a8[48] = *(uint64_u *)(((char *)(v1)) + 24);
    *(uint64_u *)&local_a8[56] = v4;
    *(uint64_u *)&local_a8[64] = v2;
    *(uint64_u *)&local_a8[80] = v4;
    *(uint64_u *)&local_a8[88] = v2;
    *(uint64_u *)&local_a8[72] = a4;
    local_48 = a4;
    v5 = (struct s_141055e90_35 *)a1->f0x18_64;
    v6 = (uint64_t)local_a8;
    for (;;) {
        v7 = v5->f0x0_8;
        if (v7 > 96) goto continue_b348;
        switch ((uint64_t)v7) {
        case 0:
            return;
        case 1:
            v8 = v5->f0x4_32;
            v9 = v6 - 32;
            memset(((void *)((v8 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v8 & 7) << 3) - 40))), 0, (uint64_t)v5->f0xc_32 << 1);
            xmm0 = __clobbered_xmm0;
            goto L_b347;
        case 2: case 79:
            v10 = v5->f0x8_32;
            v11 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143eec9b0)((v11 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v11 & 7) << 3) - 40), (v10 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v10 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 3: case 80:
            v12 = v5->f0x8_32;
            v13 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143eec9f0)((v13 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v13 & 7) << 3) - 40), (v12 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v12 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 4: case 81:
            v14 = v5->f0x8_32;
            v15 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143eecb20)((v15 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v15 & 7) << 3) - 40), (v14 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v14 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 5: case 82:
            v16 = v5->f0x8_32;
            v17 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143eecb90)((v17 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v17 & 7) << 3) - 40), (v16 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v16 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 6: case 83:
            v18 = v5->f0x8_32;
            v19 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1455c7fc0)((v19 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v19 & 7) << 3) - 40), (v18 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v18 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 7:
            v20 = v5->f0x8_32;
            v21 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143eefc50)((v21 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v21 & 7) << 3) - 40), (v20 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v20 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 8: case 84:
            v22 = v5->f0x8_32;
            v23 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1455c8260)((v23 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v23 & 7) << 3) - 40), (v22 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v22 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 9: case 85:
            v24 = v5->f0x8_32;
            v25 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef00c0)((v25 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v25 & 7) << 3) - 40), (v24 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v24 & 7) << 3) - 64), v5->f0xc_32, v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 10: case 86:
            v26 = v5->f0x8_32;
            v27 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143eefe10)((v27 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v27 & 7) << 3) - 40), (v26 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v26 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 11: case 87:
            v28 = v5->f0x8_32;
            v29 = v5->f0x4_32;
            v30 = v5->f0x10_32;
            v31 = v5->f0xc_32;
            v32 = (v28 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v28 & 7) << 3) - 64);
            v33 = (v29 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v29 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0220)(v33, v32, v31, v30, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 12: case 88:
            v35 = v5->f0x8_32;
            v36 = v5->f0x4_32;
            v37 = v5->f0x10_32;
            v38 = v5->f0xc_32;
            v39 = (v35 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v35 & 7) << 3) - 64);
            v40 = (void *)((v36 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v36 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0270)(v40, v39, v38, v37, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 13: case 89:
            v41 = v5->f0x8_32;
            v42 = v5->f0x4_32;
            v43 = v5->f0x10_32;
            v44 = v5->f0xc_32;
            v45 = (v41 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v41 & 7) << 3) - 64);
            v46 = (void *)((v42 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v42 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0330)(v46, v45, v44, v43, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 14:
            v47 = v5->f0x8_32;
            v48 = v5->f0xc_32;
            v49 = v5->f0x10_32;
            v50 = (void *)((v47 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v47 & 7) << 3) - 64));
            v51 = v5->f0x4_32;
            v52 = (void *)((v48 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v48 & 7) << 3) - 40));
            v53 = (void *)((v51 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v51 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint8_t *)(v6 - 8) = v5->f0x14_8;
            *(uint16_u *)(v6 - 16) = (uint16_t)(v49 >> 16);
            sub_143ef03d0(v53, ((struct s_14395d500_35 *)(v52)), v50, (uint16_t)v49, __unset(stack_28), __unset(stack_30));
            xmm0 = __clobbered_xmm0;
            goto L_b342;
        case 15:
            v54 = v5->f0x8_32;
            v55 = v5->f0xc_32;
            v56 = v5->f0x10_32;
            v57 = (void *)((v54 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v54 & 7) << 3) - 64));
            v58 = v5->f0x4_32;
            v59 = (void *)((v55 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v55 & 7) << 3) - 40));
            v60 = (void *)((v58 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v58 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint16_u *)(v6 - 8) = v5->f0x14_16;
            *(uint16_u *)(v6 - 16) = (uint16_t)(v56 >> 16);
            sub_143ef0530(v60, ((struct s_143ef0530_1 *)(v59)), v57, (uint16_t)v56, __unset(stack_28), __unset(stack_30));
            xmm0 = __clobbered_xmm0;
            goto L_b342;
        case 16:
            v61 = v5->f0xc_32;
            v62 = v5->f0x8_32;
            v63 = v5->f0x4_32;
            v9 = v6 - 32;
            sub_140c57840(((void *)((v63 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v63 & 7) << 3) - 40))), ((void *)((v62 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v62 & 7) << 3) - 64))), ((void *)((v61 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v61 & 7) << 3) - 64))), v5->f0x10_32);
            goto L_b347;
        case 17: case 93:
            v64 = v5->f0xc_32;
            v65 = v5->f0x8_32;
            v66 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1455c83b0)((v66 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v66 & 7) << 3) - 40), (v65 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v65 & 7) << 3) - 64), (v64 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v64 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 18: case 94:
            v67 = v5->f0xc_32;
            v68 = v5->f0x8_32;
            v69 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1455c8440)((v69 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v69 & 7) << 3) - 40), (v68 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v68 & 7) << 3) - 64), (v67 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v67 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 19: case 95:
            v70 = v5->f0xc_32;
            v71 = v5->f0x8_32;
            v72 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1455c8500)((v72 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v72 & 7) << 3) - 40), (v71 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v71 & 7) << 3) - 64), (v70 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v70 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 20: case 96:
            v73 = v5->f0xc_32;
            v74 = v5->f0x8_32;
            v75 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef08a0)((v75 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v75 & 7) << 3) - 40), (v74 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v74 & 7) << 3) - 64), (v73 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v73 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 21:
            v76 = v5->f0x10_32;
            v77 = v5->f0xc_32;
            v78 = v5->f0x8_32;
            v79 = (void *)((v76 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v76 & 7) << 3) - 64));
            v80 = (v78 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v78 & 7) << 3) - 64);
            v81 = (v77 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v77 & 7) << 3) - 64);
            v82 = v5->f0x4_32;
            v83 = (v82 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v82 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0900)(v83, v80, v81, v79, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 22:
            v84 = v5->f0x10_32;
            v85 = v5->f0xc_32;
            v86 = v5->f0x8_32;
            v87 = (void *)((v84 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v84 & 7) << 3) - 64));
            v88 = (v86 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v86 & 7) << 3) - 64);
            v89 = (v85 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v85 & 7) << 3) - 64);
            v90 = v5->f0x4_32;
            v91 = (v90 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v90 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0970)(v91, v88, v89, v87, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 23:
            v92 = v5->f0x10_32;
            v93 = v5->f0xc_32;
            v94 = v5->f0x8_32;
            v95 = (void *)((v92 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v92 & 7) << 3) - 64));
            v96 = (v94 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v94 & 7) << 3) - 64);
            v97 = (v93 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v93 & 7) << 3) - 64);
            v98 = v5->f0x4_32;
            v99 = (v98 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v98 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef09e0)(v99, v96, v97, v95, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 24:
            v100 = v5->f0x10_32;
            v101 = v5->f0xc_32;
            v102 = v5->f0x8_32;
            v103 = (void *)((v100 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v100 & 7) << 3) - 64));
            v104 = (v102 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v102 & 7) << 3) - 64);
            v105 = (v101 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v101 & 7) << 3) - 64);
            v106 = v5->f0x4_32;
            v107 = (v106 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v106 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0a50)(v107, v104, v105, v103, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 25:
            v108 = v5->f0x30_16;
            if (v108 == 0) goto continue_b348;
            v109 = v5->f0x32_16;
            v110 = 0;
            v111 = 0;
            v112 = v109;
            v113 = v108;
            do {
                if ((uint16_t)v109 == 0) {
                    v109 = 0;
                } else {
                    v114 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v110;
                    *(uint32_u *)&local_a8[20] = v114 * v110;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v110;
                    v115 = v5->f0x34_16;
                    v116 = 0;
                    v117 = v115;
                    do {
                        if ((uint16_t)v115 == 0) {
                            v115 = 0;
                        } else {
                            v118 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v116;
                            *(uint32_u *)local_a8 = v118 * v116 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v116 + *(uint32_u *)&local_a8[24];
                            v119 = v5->f0x36_16;
                            v120 = 0;
                            do {
                                if (v119 != 0) {
                                    v121 = v5->f0x18_32 * v120 + *(uint32_u *)local_a8;
                                    v122 = v5->f0x28_32 * v120 + *(uint32_u *)&local_a8[8];
                                    v123 = 0;
                                    do {
                                        v124 = v5->f0x4_32;
                                        v125 = v5->f0x8_32;
                                        v126 = v5->f0xc_32;
                                        v127 = v5->f0x3a_8;
                                        v128 = v124 & 7;
                                        v129 = (v111 << 4) + (v124 & 0xfffffff8);
                                        v130 = v125 & 7;
                                        v131 = ((v5->f0x1c_32 * v123 + v121) << 4) + (v125 & 0xfffffff8);
                                        v132 = v126 & 7;
                                        v133 = ((v5->f0x2c_32 * v123 + v122) << 4) + (v126 & 0xfffffff8);
                                        if (v127 == 0) {
                                            v134 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_1455c83b0)((v129 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v128 << 3) - 40), (v131 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v130 << 3) - 64), (v133 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v132 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        } else {
                                            v135 = v131 | v130;
                                            v136 = v133 | v132;
                                            v137 = v127 == 1;
                                            v138 = v137 ? v136 : v135;
                                            v139 = v137 ? v135 : v136;
                                            v134 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_1455c83f0)((v129 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v128 << 3) - 40), insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v139 & 7) << 3) - 64) + (v139 >> 3)), 0, 16), (v138 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v138 & 7) << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        }
                                        v6 = v134 + 32;
                                        v140 = v123 + 1;
                                        v111 = v111 + v5->f0x38_16;
                                        v141 = v5->f0x36_16;
                                        v123 = v140;
                                    } while (v123 < v141);
                                    v117 = v5->f0x34_16;
                                    v119 = v141;
                                }
                                v142 = v120 + 1;
                                v120 = v142;
                            } while (v120 < (uint16_t)v117);
                            v116 = *(uint32_u *)&local_a8[16];
                            v112 = v5->f0x32_16;
                            v115 = v117;
                        }
                        v143 = v116 + 1;
                        v116 = v143;
                    } while (v116 < (uint16_t)v112);
                    v110 = *(uint32_u *)&local_a8[28];
                    v113 = v5->f0x30_16;
                    v109 = v112;
                }
                v144 = v110 + 1;
                v110 = v144;
            } while (v110 < v113);
            goto continue_b348;
        case 26:
            v145 = v5->f0x30_16;
            if (v145 == 0) goto continue_b348;
            v146 = v5->f0x32_16;
            v147 = 0;
            v148 = 0;
            v149 = v146;
            v150 = v145;
            do {
                if ((uint16_t)v146 == 0) {
                    v146 = 0;
                } else {
                    v151 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v147;
                    *(uint32_u *)&local_a8[20] = v151 * v147;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v147;
                    v152 = v5->f0x34_16;
                    v153 = 0;
                    v154 = v152;
                    do {
                        if ((uint16_t)v152 == 0) {
                            v152 = 0;
                        } else {
                            v155 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v153;
                            *(uint32_u *)local_a8 = v155 * v153 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v153 + *(uint32_u *)&local_a8[24];
                            v156 = v5->f0x36_16;
                            v157 = 0;
                            do {
                                if (v156 != 0) {
                                    v158 = v5->f0x18_32 * v157 + *(uint32_u *)local_a8;
                                    v159 = v5->f0x28_32 * v157 + *(uint32_u *)&local_a8[8];
                                    v160 = 0;
                                    do {
                                        v161 = v5->f0x4_32;
                                        v162 = v5->f0x8_32;
                                        v163 = v5->f0xc_32;
                                        v164 = v5->f0x3a_8;
                                        v165 = v161 & 7;
                                        v166 = (v148 << 4) + (v161 & 0xfffffff8);
                                        v167 = v162 & 7;
                                        v168 = ((v5->f0x1c_32 * v160 + v158) << 4) + (v162 & 0xfffffff8);
                                        v169 = v163 & 7;
                                        v170 = ((v5->f0x2c_32 * v160 + v159) << 4) + (v163 & 0xfffffff8);
                                        if (v164 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_1455c8440)((v166 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v165 << 3) - 40), (v168 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v167 << 3) - 64), (v170 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v169 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        } else {
                                            v171 = v168 | v167;
                                            v172 = v170 | v169;
                                            v173 = v5->f0x38_16;
                                            v174 = v164 == 1;
                                            v175 = v174 ? v172 : v171;
                                            v176 = v174 ? v171 : v172;
                                            v177 = (v166 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v165 << 3) - 40);
                                            v178 = (v175 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v175 & 7) << 3) - 64);
                                            v179 = insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v176 & 7) << 3) - 64) + (v176 >> 3)), 0, 16);
                                            *(uint8_t *)(v6 - 16) = v164 != 1;
                                            ((void (*)(FD_ANYARGS))sub_1455c8480)(v177, v179, v178, (v173 + 7) & 0xfffffff8, __unset(stack_28),   &xmm0);
                                        }
                                        v180 = v160 + 1;
                                        v148 = v148 + v5->f0x38_16;
                                        v181 = v5->f0x36_16;
                                        v160 = v180;
                                    } while (v160 < v181);
                                    v154 = v5->f0x34_16;
                                    v156 = v181;
                                }
                                v182 = v157 + 1;
                                v157 = v182;
                            } while (v157 < (uint16_t)v154);
                            v153 = *(uint32_u *)&local_a8[16];
                            v149 = v5->f0x32_16;
                            v152 = v154;
                        }
                        v183 = v153 + 1;
                        v153 = v183;
                    } while (v153 < (uint16_t)v149);
                    v147 = *(uint32_u *)&local_a8[28];
                    v150 = v5->f0x30_16;
                    v146 = v149;
                }
                v184 = v147 + 1;
                v147 = v184;
            } while (v147 < v150);
            goto continue_b348;
        case 27:
            v185 = v5->f0x30_16;
            if (v185 == 0) goto continue_b348;
            v186 = v5->f0x32_16;
            v187 = 0;
            v188 = 0;
            v189 = v186;
            v190 = v185;
            do {
                if (__builtin_expect(!!((uint16_t)v186 == 0), 0)) {
                    v186 = 0;
                } else {
                    v191 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v187;
                    *(uint32_u *)&local_a8[20] = v191 * v187;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v187;
                    v192 = v5->f0x34_16;
                    v193 = 0;
                    v194 = v192;
                    do {
                        if ((uint16_t)v192 == 0) {
                            v192 = 0;
                        } else {
                            v195 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v193;
                            *(uint32_u *)local_a8 = v195 * v193 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v193 + *(uint32_u *)&local_a8[24];
                            v196 = v5->f0x36_16;
                            v197 = 0;
                            do {
                                if (v196 != 0) {
                                    v198 = v5->f0x18_32 * v197 + *(uint32_u *)local_a8;
                                    v199 = v5->f0x28_32 * v197 + *(uint32_u *)&local_a8[8];
                                    v200 = 0;
                                    do {
                                        v201 = v5->f0x4_32;
                                        v202 = v5->f0x8_32;
                                        v203 = v5->f0xc_32;
                                        v204 = v5->f0x3a_8;
                                        v205 = v201 & 7;
                                        v206 = (v188 << 4) + (v201 & 0xfffffff8);
                                        v207 = v202 & 7;
                                        v208 = ((v5->f0x1c_32 * v200 + v198) << 4) + (v202 & 0xfffffff8);
                                        v209 = v203 & 7;
                                        v210 = ((v5->f0x2c_32 * v200 + v199) << 4) + (v203 & 0xfffffff8);
                                        if (v204 == 0) {
                                            v211 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_1455c8500)((v206 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v205 << 3) - 40), (v208 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v207 << 3) - 64), (v210 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v209 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        } else {
                                            v212 = v208 | v207;
                                            v213 = v210 | v209;
                                            v214 = v204 == 1;
                                            v215 = v214 ? v213 : v212;
                                            v216 = v214 ? v212 : v213;
                                            v211 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_1455c8540)((v206 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v205 << 3) - 40), insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v216 & 7) << 3) - 64) + (v216 >> 3)), 0, 16), (v215 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v215 & 7) << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        }
                                        v6 = v211 + 32;
                                        v217 = v200 + 1;
                                        v188 = v188 + v5->f0x38_16;
                                        v218 = v5->f0x36_16;
                                        v200 = v217;
                                    } while (v200 < v218);
                                    v194 = v5->f0x34_16;
                                    v196 = v218;
                                }
                                v219 = v197 + 1;
                                v197 = v219;
                            } while (v197 < (uint16_t)v194);
                            v193 = *(uint32_u *)&local_a8[16];
                            v189 = v5->f0x32_16;
                            v192 = v194;
                        }
                        v220 = v193 + 1;
                        v193 = v220;
                    } while (v193 < (uint16_t)v189);
                    v187 = *(uint32_u *)&local_a8[28];
                    v190 = v5->f0x30_16;
                    v186 = v189;
                }
                v221 = v187 + 1;
                v187 = v221;
            } while (v187 < v190);
            goto continue_b348;
        case 28:
            v222 = v5->f0x30_16;
            if (v222 == 0) goto continue_b348;
            v223 = v5->f0x32_16;
            v224 = 0;
            v225 = 0;
            v226 = v223;
            v227 = v222;
            do {
                if ((uint16_t)v223 == 0) {
                    v223 = 0;
                } else {
                    v228 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v224;
                    *(uint32_u *)&local_a8[20] = v228 * v224;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v224;
                    v229 = v5->f0x34_16;
                    v230 = 0;
                    v231 = v229;
                    do {
                        if ((uint16_t)v229 == 0) {
                            v229 = 0;
                        } else {
                            v232 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v230;
                            *(uint32_u *)local_a8 = v232 * v230 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v230 + *(uint32_u *)&local_a8[24];
                            v233 = v5->f0x36_16;
                            v234 = 0;
                            do {
                                if (v233 != 0) {
                                    v235 = v5->f0x18_32 * v234 + *(uint32_u *)local_a8;
                                    v236 = v5->f0x28_32 * v234 + *(uint32_u *)&local_a8[8];
                                    v237 = 0;
                                    do {
                                        v238 = v5->f0x4_32;
                                        v239 = v5->f0x8_32;
                                        v240 = v5->f0xc_32;
                                        v241 = v5->f0x3a_8;
                                        v242 = v238 & 7;
                                        v243 = (v225 << 4) + (v238 & 0xfffffff8);
                                        v244 = v239 & 7;
                                        v245 = ((v5->f0x1c_32 * v237 + v235) << 4) + (v239 & 0xfffffff8);
                                        v246 = v240 & 7;
                                        v247 = ((v5->f0x2c_32 * v237 + v236) << 4) + (v240 & 0xfffffff8);
                                        if (v241 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_143ef08a0)((v243 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v242 << 3) - 40), (v245 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v244 << 3) - 64), (v247 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v246 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        } else {
                                            v248 = v245 | v244;
                                            v249 = v247 | v246;
                                            v250 = v5->f0x38_16;
                                            v251 = v241 == 1;
                                            v252 = v251 ? v249 : v248;
                                            v253 = v251 ? v248 : v249;
                                            v254 = (v243 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v242 << 3) - 40);
                                            v255 = (v252 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v252 & 7) << 3) - 64);
                                            v256 = insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v253 & 7) << 3) - 64) + (v253 >> 3)), 0, 16);
                                            *(uint8_t *)(v6 - 16) = v241 != 1;
                                            ((void (*)(FD_ANYARGS))sub_1455c85a0)(v254, v256, v255, (v250 + 7) & 0xfffffff8, __unset(stack_28),   &xmm0);
                                        }
                                        v257 = v237 + 1;
                                        v225 = v225 + v5->f0x38_16;
                                        v258 = v5->f0x36_16;
                                        v237 = v257;
                                    } while (v237 < v258);
                                    v231 = v5->f0x34_16;
                                    v233 = v258;
                                }
                                v259 = v234 + 1;
                                v234 = v259;
                            } while (v234 < (uint16_t)v231);
                            v230 = *(uint32_u *)&local_a8[16];
                            v226 = v5->f0x32_16;
                            v229 = v231;
                        }
                        v260 = v230 + 1;
                        v230 = v260;
                    } while (v230 < (uint16_t)v226);
                    v224 = *(uint32_u *)&local_a8[28];
                    v227 = v5->f0x30_16;
                    v223 = v226;
                }
                v261 = v224 + 1;
                v224 = v261;
            } while (v224 < v227);
            goto continue_b348;
        case 29:
            v262 = v5->f0x30_16;
            if (v262 == 0) goto continue_b348;
            v263 = v5->f0x32_16;
            v264 = 0;
            v265 = 0;
            v266 = v263;
            v267 = v262;
            do {
                if ((uint16_t)v263 == 0) {
                    v263 = 0;
                } else {
                    v268 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v264;
                    *(uint32_u *)&local_a8[20] = v268 * v264;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v264;
                    v269 = v5->f0x34_16;
                    v270 = 0;
                    v271 = v269;
                    do {
                        if ((uint16_t)v269 == 0) {
                            v269 = 0;
                        } else {
                            v272 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v270;
                            *(uint32_u *)local_a8 = v272 * v270 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v270 + *(uint32_u *)&local_a8[24];
                            v273 = v5->f0x36_16;
                            v274 = 0;
                            do {
                                if (v273 != 0) {
                                    v275 = v5->f0x18_32 * v274 + *(uint32_u *)local_a8;
                                    v276 = v5->f0x28_32 * v274 + *(uint32_u *)&local_a8[8];
                                    v277 = v5->f0x38_16;
                                    v278 = 0;
                                    do {
                                        v279 = v5->f0x8_32;
                                        v280 = v5->f0x4_32;
                                        v281 = v5->f0xc_32;
                                        v282 = ((uint32_t)v277 + 7) & 0xfffffff8;
                                        v283 = v279 & 7;
                                        v284 = (void *)((((v265 << 4) + v280) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v280 & 7) << 3) - 40));
                                        v285 = ((v5->f0x1c_32 * v278 + v275) << 4) + (v279 & 0xfffffff8);
                                        v286 = v281 & 7;
                                        v287 = ((v5->f0x2c_32 * v278 + v276) << 4) + (v281 & 0xfffffff8);
                                        v288 = v5->f0x3a_8;
                                        if (__builtin_expect(!!(v288 == 1), 0)) {
                                            v289 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_143ef0c80)(v284, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v283 << 3) - 64) + (v285 >> 3)), 0, 16), (v287 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v286 << 3) - 64), v282,   &xmm0);
                                        } else if (v288 != 0) {
                                            v290 = (v285 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v283 << 3) - 64);
                                            v289 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_143ef0cf0)(v284, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v286 << 3) - 64) + (v287 >> 3)), 0, 16), v290, v282,   &xmm0);
                                        } else {
                                            v289 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_143ef0af0)(v284, (v285 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v283 << 3) - 64), (v287 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v286 << 3) - 64), v282,   &xmm0);
                                        }
                                        v6 = v289 + 32;
                                        v291 = v5->f0x38_16;
                                        v292 = v5->f0x36_16;
                                        v293 = v278 + 1;
                                        v265 = v265 + v291;
                                        v277 = v291;
                                        v278 = v293;
                                    } while (v278 < v292);
                                    v271 = v5->f0x34_16;
                                    v273 = v292;
                                }
                                v294 = v274 + 1;
                                v274 = v294;
                            } while (v274 < (uint16_t)v271);
                            v270 = *(uint32_u *)&local_a8[16];
                            v266 = v5->f0x32_16;
                            v269 = v271;
                        }
                        v295 = v270 + 1;
                        v270 = v295;
                    } while (v270 < (uint16_t)v266);
                    v264 = *(uint32_u *)&local_a8[28];
                    v267 = v5->f0x30_16;
                    v263 = v266;
                }
                v296 = v264 + 1;
                v264 = v296;
            } while (v264 < v267);
            goto continue_b348;
        case 30:
            v297 = v5->f0x30_16;
            if (v297 == 0) goto continue_b348;
            v298 = v5->f0x32_16;
            v299 = 0;
            v300 = 0;
            v301 = v298;
            v302 = v297;
            do {
                if ((uint16_t)v298 == 0) {
                    v298 = 0;
                } else {
                    v303 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v299;
                    *(uint32_u *)&local_a8[20] = v303 * v299;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v299;
                    v304 = v5->f0x34_16;
                    v305 = 0;
                    v306 = v304;
                    do {
                        if ((uint16_t)v304 == 0) {
                            v304 = 0;
                        } else {
                            v307 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v305;
                            *(uint32_u *)local_a8 = v307 * v305 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v305 + *(uint32_u *)&local_a8[24];
                            v308 = v5->f0x36_16;
                            v309 = 0;
                            do {
                                if (v308 != 0) {
                                    v310 = v5->f0x18_32 * v309 + *(uint32_u *)local_a8;
                                    v311 = v5->f0x28_32 * v309 + *(uint32_u *)&local_a8[8];
                                    v312 = v5->f0x38_16;
                                    v313 = 0;
                                    do {
                                        v314 = v5->f0x8_32;
                                        v315 = v5->f0x4_32;
                                        v316 = v5->f0xc_32;
                                        v317 = ((uint32_t)v312 + 7) & 0xfffffff8;
                                        v318 = v314 & 7;
                                        v319 = (void *)((((v300 << 4) + v315) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v315 & 7) << 3) - 40));
                                        v320 = ((v5->f0x1c_32 * v313 + v310) << 4) + (v314 & 0xfffffff8);
                                        v321 = v316 & 7;
                                        v322 = ((v5->f0x2c_32 * v313 + v311) << 4) + (v316 & 0xfffffff8);
                                        v323 = v5->f0x3a_8;
                                        if (__builtin_expect(!!(v323 == 1), 0)) {
                                            v324 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_143ef0cf0)(v319, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v318 << 3) - 64) + (v320 >> 3)), 0, 16), (v322 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v321 << 3) - 64), v317,   &xmm0);
                                        } else if (v323 != 0) {
                                            v325 = (v320 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v318 << 3) - 64);
                                            v324 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_143ef0c80)(v319, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v321 << 3) - 64) + (v322 >> 3)), 0, 16), v325, v317,   &xmm0);
                                        } else {
                                            v324 = v6 - 32;
                                            ((void (*)(FD_ANYARGS))sub_143ef0d60)(v319, (v320 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v318 << 3) - 64), (v322 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v321 << 3) - 64), v317,   &xmm0);
                                        }
                                        v6 = v324 + 32;
                                        v326 = v5->f0x38_16;
                                        v327 = v5->f0x36_16;
                                        v328 = v313 + 1;
                                        v300 = v300 + v326;
                                        v312 = v326;
                                        v313 = v328;
                                    } while (v313 < v327);
                                    v306 = v5->f0x34_16;
                                    v308 = v327;
                                }
                                v329 = v309 + 1;
                                v309 = v329;
                            } while (v309 < (uint16_t)v306);
                            v305 = *(uint32_u *)&local_a8[16];
                            v301 = v5->f0x32_16;
                            v304 = v306;
                        }
                        v330 = v305 + 1;
                        v305 = v330;
                    } while (v305 < (uint16_t)v301);
                    v299 = *(uint32_u *)&local_a8[28];
                    v302 = v5->f0x30_16;
                    v298 = v301;
                }
                v331 = v299 + 1;
                v299 = v331;
            } while (v299 < v302);
            goto continue_b348;
        case 31:
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1406e9ba0)(76,   &xmm0);
            goto L_b347;
        case 32:
            v332 = v5->f0x10_32;
            if (v332 == 0) goto continue_b348;
            v333 = v5->f0x8_32;
            v334 = v5->f0x4_32;
            v335 = v5->f0x18_32;
            v336 = (void *)((v333 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v333 & 7) << 3) - 64));
            v337 = (void *)((v334 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v334 & 7) << 3) - 40));
            v338 = 0;
            v339 = v332;
            do {
                if ((uint32_t)v335 == 0) {
                    v335 = 0;
                } else {
                    v340 = v336;
                    v341 = NULL;
                    do {
                        v342 = v5->f0xc_32;
                        if ((uint32_t)v335 != 1) {
                            ((void (*)(FD_ANYARGS))sub_1455c7dc0)(v337, v340, v335, v342,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eecbe0)(v337, v340, v342,   &xmm0);
                        }
                        v335 = v5->f0x18_32;
                        v337 = ((char *)(v337)) + 2;
                        v341 = ((char *)(v341)) + 1;
                        v340 = ((char *)(v340)) + 2;
                    } while ((uint64_t)v341 < v335);
                    v339 = v5->f0x10_32;
                }
                v343 = v338 + 1;
                v336 = ((char *)(v336)) + ((uint64_t)v5->f0x14_32 << 1);
                v338 = v343;
            } while (v338 < v339);
            goto continue_b348;
        case 33:
            v344 = v5->f0x10_32;
            if (v344 == 0) goto continue_b348;
            v345 = v5->f0x8_32;
            v346 = v5->f0x4_32;
            v347 = v5->f0x18_32;
            v348 = (void *)((v345 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v345 & 7) << 3) - 64));
            v349 = (void *)((v346 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v346 & 7) << 3) - 40));
            v350 = 0;
            v351 = v344;
            do {
                if ((uint32_t)v347 == 0) {
                    v347 = 0;
                } else {
                    v352 = v348;
                    v353 = NULL;
                    do {
                        v354 = v5->f0xc_32;
                        if ((uint32_t)v347 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eecd60)(v349, v352, v347, v354,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eecc90)(v349, v352, v354,   &xmm0);
                        }
                        v347 = v5->f0x18_32;
                        v349 = ((char *)(v349)) + 2;
                        v353 = ((char *)(v353)) + 1;
                        v352 = ((char *)(v352)) + 2;
                    } while ((uint64_t)v353 < v347);
                    v351 = v5->f0x10_32;
                }
                v355 = v350 + 1;
                v348 = ((char *)(v348)) + ((uint64_t)v5->f0x14_32 << 1);
                v350 = v355;
            } while (v350 < v351);
            goto continue_b348;
        case 34:
            v356 = v5->f0x10_32;
            if (v356 == 0) goto continue_b348;
            v357 = v5->f0x8_32;
            v358 = v5->f0x4_32;
            v359 = v5->f0x18_32;
            v360 = (void *)((v357 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v357 & 7) << 3) - 64));
            v361 = (void *)((v358 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v358 & 7) << 3) - 40));
            v362 = 0;
            v363 = v356;
            do {
                if ((uint32_t)v359 == 0) {
                    v359 = 0;
                } else {
                    v364 = v360;
                    v365 = NULL;
                    do {
                        v366 = v5->f0xc_32;
                        if ((uint32_t)v359 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eecf90)(v361, v364, v359, v366,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eeced0)(v361, v364, v366,   &xmm0);
                        }
                        v359 = v5->f0x18_32;
                        v361 = ((char *)(v361)) + 2;
                        v365 = ((char *)(v365)) + 1;
                        v364 = ((char *)(v364)) + 2;
                    } while ((uint64_t)v365 < v359);
                    v363 = v5->f0x10_32;
                }
                v367 = v362 + 1;
                v360 = ((char *)(v360)) + ((uint64_t)v5->f0x14_32 << 1);
                v362 = v367;
            } while (v362 < v363);
            goto continue_b348;
        case 35:
            v368 = v5->f0x10_32;
            if (v368 == 0) goto continue_b348;
            v369 = v5->f0x8_32;
            v370 = v5->f0x4_32;
            v371 = v5->f0x18_32;
            v372 = (void *)((v369 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v369 & 7) << 3) - 64));
            v373 = (void *)((v370 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v370 & 7) << 3) - 40));
            v374 = 0;
            v375 = v368;
            do {
                if ((uint32_t)v371 == 0) {
                    v371 = 0;
                } else {
                    v376 = v372;
                    v377 = NULL;
                    do {
                        v378 = v5->f0xc_32;
                        if (__builtin_expect(!!((uint32_t)v371 != 1), 1)) {
                            ((void (*)(FD_ANYARGS))sub_143eed550)(v373, v376, v371, v378,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eed480)(v373, v376, v378,   &xmm0);
                        }
                        v371 = v5->f0x18_32;
                        v373 = ((char *)(v373)) + 2;
                        v377 = ((char *)(v377)) + 1;
                        v376 = ((char *)(v376)) + 2;
                    } while ((uint64_t)v377 < v371);
                    v375 = v5->f0x10_32;
                }
                v379 = v374 + 1;
                v372 = ((char *)(v372)) + ((uint64_t)v5->f0x14_32 << 1);
                v374 = v379;
            } while (v374 < v375);
            goto continue_b348;
        case 36:
            v380 = v5->f0x10_32;
            if (v380 == 0) goto continue_b348;
            v381 = v5->f0x8_32;
            v382 = v5->f0x4_32;
            v383 = v5->f0x18_32;
            v384 = (void *)((v381 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v381 & 7) << 3) - 64));
            v385 = (void *)((v382 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v382 & 7) << 3) - 40));
            v386 = 0;
            v387 = v380;
            do {
                if ((uint32_t)v383 == 0) {
                    v383 = 0;
                } else {
                    v388 = v384;
                    v389 = NULL;
                    do {
                        v390 = v5->f0xc_32;
                        if ((uint32_t)v383 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eedb20)(v385, v388, v383, v390,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eeda50)(v385, v388, v390,   &xmm0);
                        }
                        v383 = v5->f0x18_32;
                        v385 = ((char *)(v385)) + 2;
                        v389 = ((char *)(v389)) + 1;
                        v388 = ((char *)(v388)) + 2;
                    } while ((uint64_t)v389 < v383);
                    v387 = v5->f0x10_32;
                }
                v391 = v386 + 1;
                v384 = ((char *)(v384)) + ((uint64_t)v5->f0x14_32 << 1);
                v386 = v391;
            } while (v386 < v387);
            goto continue_b348;
        case 37:
            v392 = v5->f0x10_32;
            if (v392 == 0) goto continue_b348;
            v393 = v5->f0x8_32;
            v394 = v5->f0x4_32;
            v395 = v5->f0x18_32;
            v396 = (void *)((v393 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v393 & 7) << 3) - 64));
            v397 = (void *)((v394 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v394 & 7) << 3) - 40));
            v398 = 0;
            v399 = v392;
            do {
                if ((uint32_t)v395 == 0) {
                    v395 = 0;
                } else {
                    v400 = v396;
                    v401 = NULL;
                    do {
                        v402 = v5->f0xc_32;
                        if ((uint32_t)v395 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eedce0)(v397, v400, v395, v402,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eedc90)(v397, v400, v402,   &xmm0);
                        }
                        v395 = v5->f0x18_32;
                        v397 = ((char *)(v397)) + 2;
                        v401 = ((char *)(v401)) + 1;
                        v400 = ((char *)(v400)) + 2;
                    } while ((uint64_t)v401 < v395);
                    v399 = v5->f0x10_32;
                }
                v403 = v398 + 1;
                v396 = ((char *)(v396)) + ((uint64_t)v5->f0x14_32 << 1);
                v398 = v403;
            } while (v398 < v399);
            goto continue_b348;
        case 38:
            v404 = v5->f0x10_32;
            if (v404 == 0) goto continue_b348;
            v405 = v5->f0x8_32;
            v406 = v5->f0x4_32;
            v407 = v5->f0x18_32;
            v408 = (void *)((v405 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v405 & 7) << 3) - 64));
            v409 = (void *)((v406 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v406 & 7) << 3) - 40));
            v410 = 0;
            v411 = v404;
            do {
                if ((uint32_t)v407 == 0) {
                    v407 = 0;
                } else {
                    v412 = v408;
                    v413 = NULL;
                    do {
                        v414 = v5->f0xc_32;
                        if (__builtin_expect(!!((uint32_t)v407 != 1), 1)) {
                            ((void (*)(FD_ANYARGS))sub_143eede30)(v409, v412, v407, v414,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eedd30)(v409, v412, v414,   &xmm0);
                        }
                        v407 = v5->f0x18_32;
                        v409 = ((char *)(v409)) + 2;
                        v413 = ((char *)(v413)) + 1;
                        v412 = ((char *)(v412)) + 2;
                    } while ((uint64_t)v413 < v407);
                    v411 = v5->f0x10_32;
                }
                v415 = v410 + 1;
                v408 = ((char *)(v408)) + ((uint64_t)v5->f0x14_32 << 1);
                v410 = v415;
            } while (v410 < v411);
            goto continue_b348;
        case 39:
            v416 = v5->f0x10_32;
            if (v416 == 0) goto continue_b348;
            v417 = v5->f0x8_32;
            v418 = v5->f0x4_32;
            v419 = v5->f0x18_32;
            v420 = (void *)((v417 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v417 & 7) << 3) - 64));
            v421 = (void *)((v418 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v418 & 7) << 3) - 40));
            v422 = 0;
            v423 = v416;
            do {
                if ((uint32_t)v419 == 0) {
                    v419 = 0;
                } else {
                    v424 = v420;
                    v425 = NULL;
                    do {
                        v426 = v5->f0xc_32;
                        if ((uint32_t)v419 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eee000)(v421, v424, v419, v426,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eedfc0)(v421, v424, v426,   &xmm0);
                        }
                        v419 = v5->f0x18_32;
                        v421 = ((char *)(v421)) + 2;
                        v425 = ((char *)(v425)) + 1;
                        v424 = ((char *)(v424)) + 2;
                    } while ((uint64_t)v425 < v419);
                    v423 = v5->f0x10_32;
                }
                v427 = v422 + 1;
                v420 = ((char *)(v420)) + ((uint64_t)v5->f0x14_32 << 1);
                v422 = v427;
            } while (v422 < v423);
            goto continue_b348;
        case 40:
            v428 = v5->f0x10_32;
            if (v428 == 0) goto continue_b348;
            v429 = v5->f0x8_32;
            v430 = v5->f0x4_32;
            v431 = v5->f0x18_32;
            v432 = (void *)((v429 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v429 & 7) << 3) - 64));
            v433 = (void *)((v430 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v430 & 7) << 3) - 40));
            v434 = 0;
            v435 = v428;
            do {
                if ((uint32_t)v431 == 0) {
                    v431 = 0;
                } else {
                    v436 = v432;
                    v437 = NULL;
                    do {
                        v438 = v5->f0xc_32;
                        if ((uint32_t)v431 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eed250)(v433, v436, v431, v438,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eed0f0)(v433, v436, v438,   &xmm0);
                        }
                        v431 = v5->f0x18_32;
                        v433 = ((char *)(v433)) + 4;
                        v437 = ((char *)(v437)) + 1;
                        v436 = ((char *)(v436)) + 2;
                    } while ((uint64_t)v437 < v431);
                    v435 = v5->f0x10_32;
                }
                v439 = v434 + 1;
                v432 = ((char *)(v432)) + ((uint64_t)v5->f0x14_32 << 1);
                v434 = v439;
            } while (v434 < v435);
            goto continue_b348;
        case 41:
            v440 = v5->f0x10_32;
            if (v440 == 0) goto continue_b348;
            v441 = v5->f0x8_32;
            v442 = v5->f0x4_32;
            v443 = v5->f0x18_32;
            v444 = (void *)((v441 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v441 & 7) << 3) - 64));
            v445 = (void *)((v442 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v442 & 7) << 3) - 40));
            v446 = 0;
            v447 = v440;
            do {
                if ((uint32_t)v443 == 0) {
                    v443 = 0;
                } else {
                    v448 = v444;
                    v449 = NULL;
                    do {
                        v450 = v5->f0xc_32;
                        if ((uint32_t)v443 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eed820)(v445, v448, v443, v450,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eed6c0)(v445, v448, v450,   &xmm0);
                        }
                        v443 = v5->f0x18_32;
                        v445 = ((char *)(v445)) + 4;
                        v449 = ((char *)(v449)) + 1;
                        v448 = ((char *)(v448)) + 2;
                    } while ((uint64_t)v449 < v443);
                    v447 = v5->f0x10_32;
                }
                v451 = v446 + 1;
                v444 = ((char *)(v444)) + ((uint64_t)v5->f0x14_32 << 1);
                v446 = v451;
            } while (v446 < v447);
            goto continue_b348;
        case 42:
            v452 = v5->f0xc_32;
            v453 = v5->f0x8_32;
            v454 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef1030)((v454 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v454 & 7) << 3) - 40), (v453 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v453 & 7) << 3) - 64), (v452 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v452 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 43:
            v455 = v5->f0xc_32;
            v456 = v5->f0x10_32;
            v457 = v5->f0x8_32;
            v458 = (v455 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v455 & 7) << 3) - 64);
            v459 = v5->f0x4_32;
            v460 = (v456 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v456 & 7) << 3) - 64);
            v461 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v457 & 7) << 3) - 64) + (v457 >> 3));
            v462 = (void *)((v459 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v459 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef1040)(v462, v461, v458, v460, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 44:
            v463 = v5->f0x10_32;
            v464 = v5->f0xc_32;
            v465 = v5->f0x8_32;
            v466 = (v463 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v463 & 7) << 3) - 64);
            v467 = (void *)((v465 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v465 & 7) << 3) - 64));
            v468 = (void *)((v464 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v464 & 7) << 3) - 64));
            v469 = v5->f0x4_32;
            v470 = (void *)((v469 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v469 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef1060)(v470, v467, v468, v466, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 45:
            v471 = v5->f0x14_32;
            v472 = v5->f0x10_32;
            v473 = v5->f0xc_32;
            v474 = v5->f0x8_32;
            v475 = (v471 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v471 & 7) << 3) - 64);
            v476 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v474 & 7) << 3) - 64) + (v474 >> 3));
            v477 = (void *)((v472 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v472 & 7) << 3) - 64));
            v478 = (void *)((v473 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v473 & 7) << 3) - 64));
            v479 = v5->f0x4_32;
            v480 = (void *)((v479 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v479 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 8) = v5->f0x18_32;
            *(uint64_u *)(v6 - 16) = v475;
            ((void (*)(FD_ANYARGS))sub_143ef1070)(v480, v476, v478, v477, __unset(stack_28), __unset(stack_30),   &xmm0);
            goto L_b342;
        case 46:
            if (v5->f0x1c_32 == 2) {
                v481 = v5->f0xc_32;
                v482 = v5->f0x8_32;
                v483 = v5->f0x4_32;
                v9 = v6 - 32;
                ((void (*)(FD_ANYARGS))sub_143ef10a0)((v483 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v483 & 7) << 3) - 40), (v482 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v482 & 7) << 3) - 64), (v481 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v481 & 7) << 3) - 64), ((char *)((void *)v5)) + 16,   &xmm0);
                goto L_b347;
            }
            if (v5->f0x20_32 == 0) goto continue_b348;
            v484 = 0;
            do {
                v485 = v5->f0x1c_32;
                v486 = v485 - 2;
                if (v485 == 2) {
                    v487 = 0;
                    v488 = 0;
                    goto continue_b373;
                }
                v489 = 0;
                v490 = v484;
                v487 = 0;
                v488 = 0;
                do {
                    v491 = ((char *)((void *)v5)) + (v489 << 2);
                    v492 = *(uint32_u *)(((char *)(v491)) + 36);
                    v493 = v490 / v492;
                    v490 = v490 % v492;
                    if (*(uint32_u *)(((char *)(v491)) + 48) >= 2) {
                        v487 = v487 + *(uint32_u *)(((char *)(v491)) + 60) * v493;
                    }
                    if (*(uint32_u *)(((char *)(v491)) + 72) >= 2) {
                        v488 = v488 + v493 * *(uint32_u *)(((char *)(v491)) + 84);
                    }
                    v489 = v489 + 1;
                } while (v486 != v489);
            continue_b373:
                v494 = v5->f0x10_32;
                v495 = v5->f0x18_32;
                v496 = v5->f0x14_32;
                v497 = v5->f0x4_32;
                v498 = v5->f0x8_32;
                v499 = v5->f0xc_32;
                ((void (*)(FD_ANYARGS))sub_143ef10a0)(((((v484 * v494 * v495) << 4) + (v497 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v497 & 7) << 3) - 40), ((((v487 * v494 * v496) << 4) + (v498 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v498 & 7) << 3) - 64), ((((v488 * v495 * v496) << 4) + (v499 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v499 & 7) << 3) - 64), ((char *)((void *)v5)) + 16,   &xmm0);
                v500 = v484 + 1;
                v484 = v500;
            } while (v484 < v5->f0x20_32);
            goto continue_b348;
        case 47:
            if (v5->f0x1c_32 == 2) {
                v501 = v5->f0xc_32;
                v502 = v5->f0x8_32;
                v503 = (void *)((v501 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v501 & 7) << 3) - 64));
                v504 = v5->f0x4_32;
                v505 = (v502 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v502 & 7) << 3) - 64);
                v506 = (void *)((v504 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v504 & 7) << 3) - 40));
                v507 = v6 - 80;
                *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 116;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 136;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 96;
                *(uint32_u *)(v6 - 16) = 2;
                *(uint32_u *)(v6 - 24) = 0;
                ((void (*)(FD_ANYARGS))sub_143ef11f0)(v506, v505, v503, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                goto L_b395;
            }
            if (v5->f0x20_32 == 0) goto continue_b348;
            v508 = ((char *)((void *)v5)) + 136;
            v509 = ((char *)((void *)v5)) + 96;
            *(ptr_u *)local_a8 = ((char *)((void *)v5)) + 16;
            *(ptr_u *)&local_a8[8] = ((char *)((void *)v5)) + 116;
            v510 = 0;
            do {
                v511 = v5->f0x1c_32;
                v512 = v511 - 2;
                if (v511 == 2) {
                    v513 = 0;
                    v514 = 0;
                    goto continue_b384;
                }
                v515 = 0;
                v516 = v510;
                v513 = 0;
                v514 = 0;
                do {
                    v517 = ((char *)((void *)v5)) + (v515 << 2);
                    v518 = *(uint32_u *)(((char *)(v517)) + 36);
                    v519 = v516 / v518;
                    v516 = v516 % v518;
                    if (*(uint32_u *)(((char *)(v517)) + 48) >= 2) {
                        v513 = v513 + *(uint32_u *)(((char *)(v517)) + 60) * v519;
                    }
                    if (*(uint32_u *)(((char *)(v517)) + 72) >= 2) {
                        v514 = v514 + v519 * *(uint32_u *)(((char *)(v517)) + 84);
                    }
                    v515 = v515 + 1;
                } while (v512 != v515);
            continue_b384:
                v520 = v5->f0x10_32;
                v521 = v5->f0x18_32;
                v522 = v5->f0x4_32;
                v523 = v5->f0x8_32;
                v524 = v5->f0xc_32;
                v525 = (void *)(((((v510 * v520 * v521) << 4) + (v522 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v522 & 7) << 3) - 40));
                v526 = ((((v513 * v520 * v5->f0x14_32) << 4) + (v523 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v523 & 7) << 3) - 64);
                v527 = (void *)((v524 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v524 & 7) << 3) - 64));
                v528 = *(uint64_u *)&local_a8[8];
                *(uint32_u *)(v6 - 16) = v511;
                *(uint32_u *)(v6 - 24) = v521 * v520 * v514;
                *(ptr_u *)(v6 - 40) = v508;
                *(ptr_u *)(v6 - 48) = v509;
                *(uint64_u *)(v6 - 32) = v528;
                ((void (*)(FD_ANYARGS))sub_143ef11f0)(v525, v526, v527, *(uint64_u *)local_a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                v529 = v510 + 1;
                v510 = v529;
            } while (v510 < v5->f0x20_32);
            goto continue_b348;
        case 48:
            if (v5->f0x20_32 == 2) {
                v530 = v5->f0x10_32;
                v531 = v5->f0xc_32;
                v532 = v5->f0x8_32;
                v533 = (v530 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v530 & 7) << 3) - 64);
                v534 = (v532 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v532 & 7) << 3) - 64);
                v535 = (void *)((v531 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v531 & 7) << 3) - 64));
                v536 = v5->f0x4_32;
                v537 = (v536 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v536 & 7) << 3) - 40);
                v34 = v6 - 48;
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
                ((void (*)(FD_ANYARGS))sub_1455c8650)(v537, v534, v535, v533, __unset(stack_28),   &xmm0);
                goto L_b342;
            }
            if (v5->f0x24_32 == 0) goto continue_b348;
            v538 = 0;
            do {
                v539 = v5->f0x20_32;
                v540 = v539 - 2;
                if (v539 == 2) {
                    v541 = 0;
                    v542 = 0;
                    goto continue_b362;
                }
                v543 = 0;
                v544 = v538;
                v541 = 0;
                v542 = 0;
                do {
                    v545 = ((char *)((void *)v5)) + (v543 << 2);
                    v546 = *(uint32_u *)(((char *)(v545)) + 40);
                    v547 = v544 / v546;
                    v544 = v544 % v546;
                    if (*(uint32_u *)(((char *)(v545)) + 52) >= 2) {
                        v541 = v541 + *(uint32_u *)(((char *)(v545)) + 64) * v547;
                    }
                    if (*(uint32_u *)(((char *)(v545)) + 76) >= 2) {
                        v542 = v542 + v547 * *(uint32_u *)(((char *)(v545)) + 88);
                    }
                    v543 = v543 + 1;
                } while (v540 != v543);
            continue_b362:
                v548 = v5->f0x14_32;
                v549 = v5->f0x1c_32;
                v550 = v5->f0x4_32;
                v551 = v5->f0xc_32;
                v552 = v5->f0x10_32;
                v553 = v5->f0x8_32;
                v554 = v5->f0x18_32;
                v555 = ((((v538 * v548 * v549) << 4) + (v550 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v550 & 7) << 3) - 40);
                v556 = (void *)(((((v541 * v548 * v554) << 4) + (v551 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v551 & 7) << 3) - 64));
                v557 = ((((v542 * v549 * v554) << 4) + (v552 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v552 & 7) << 3) - 64);
                v558 = (v553 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v553 & 7) << 3) - 64);
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
                ((void (*)(FD_ANYARGS))sub_1455c8650)(v555, v558, v556, v557, __unset(stack_28),   &xmm0);
                v559 = v538 + 1;
                v538 = v559;
            } while (v538 < v5->f0x24_32);
            goto continue_b348;
        case 49:
            v560 = v5->f0x10_32;
            v561 = v5->f0xc_32;
            v562 = v5->f0x8_32;
            v563 = (v560 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v560 & 7) << 3) - 64);
            v564 = (void *)((v562 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v562 & 7) << 3) - 64));
            v565 = (void *)((v561 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v561 & 7) << 3) - 64));
            v566 = v5->f0x4_32;
            v567 = (v566 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v566 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
            ((void (*)(FD_ANYARGS))sub_143ef1ba0)(v567, v564, v565, v563, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 50:
            v568 = v5->f0x14_32;
            v569 = v5->f0x10_32;
            v570 = v5->f0xc_32;
            v571 = v5->f0x8_32;
            v572 = (v568 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v568 & 7) << 3) - 64);
            v573 = (v571 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v571 & 7) << 3) - 64);
            v574 = (void *)((v569 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v569 & 7) << 3) - 64));
            v575 = (void *)((v570 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v570 & 7) << 3) - 64));
            v576 = v5->f0x4_32;
            v577 = (v576 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v576 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 24;
            *(uint64_u *)(v6 - 16) = v572;
            ((void (*)(FD_ANYARGS))sub_143ef1d10)(v577, v573, v575, v574, __unset(stack_28), __unset(stack_30),   &xmm0);
            goto L_b342;
        case 51:
            v578 = v5->f0xc_32;
            v579 = v5->f0x8_32;
            v580 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef1e50)((v580 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v580 & 7) << 3) - 40), (v579 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v579 & 7) << 3) - 64), (v578 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v578 & 7) << 3) - 64), ((char *)((void *)v5)) + 16,   &xmm0);
            goto L_b347;
        case 52:
            v581 = v5->f0x10_32;
            v582 = v5->f0xc_32;
            v583 = v5->f0x8_32;
            v584 = (v581 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v581 & 7) << 3) - 64);
            v585 = (void *)((v583 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v583 & 7) << 3) - 64));
            v586 = (void *)((v582 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v582 & 7) << 3) - 64));
            v587 = v5->f0x4_32;
            v588 = (v587 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v587 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
            ((void (*)(FD_ANYARGS))sub_143ef1fb0)(v588, v585, v586, v584, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 53:
            v589 = v5->f0x8_32;
            v590 = (uint32_t)(((uint64_t)v589 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v591 = v6 - v590;
            if (v589 == 0) {
                v592 = 0;
            } else {
                v593 = ((char *)((void *)v5)) + 24;
                v594 = 0;
                do {
                    v595 = *(uint32_u *)(((char *)(v593)) + (v594 << 2));
                    *(uint64_u *)(v591 + (v594 << 3)) = (v595 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v595 & 7) << 3) - 64);
                    v594 = v594 + 1;
                } while (v589 != v594);
                v592 = v589;
            }
            v596 = v5->f0x4_32;
            v597 = v5->f0x14_32;
            v598 = v5->f0xc_32 & 0xf;
            v599 = (void *)((v596 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v596 & 7) << 3) - 40));
            v600 = v591 - 64;
            *(uint32_u *)(v591 - 16) = v5->f0x10_32;
            *(uint32_u *)(v591 - 24) = v597;
            *(uint32_u *)(v591 - 32) = v598;
            ((void (*)(FD_ANYARGS))sub_143ef2130)(v599, v591, ((char *)((void *)v5)) + ((uint64_t)v589 << 2) + 24, v592, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &xmm0);
            v6 = v600 + 64;
            goto continue_b348;
        case 54:
            v601 = v5->f0x60_32;
            if (v601 == 0) {
                v602 = 0;
            } else {
                v603 = ((char *)((void *)v5)) + 140;
                v604 = ((uint64_t)v601 + 7) & 0xfffffffffffffff8;
                v605 = zext256_64((uint64_t)v601 - 1);
                v606 = 0;
                v607 = 0;
                v608 = 0;
                do {
                    v609 = v_shuffle64x4(zext256_64(v606), zext256_64(v606), 0, 0, 0, 0);
                    v610 = xor256(v_shuffle64x4(v605, v605, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v611 = v_sgt64x4(xor256(or256(v609, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v610);
                    v612 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v609, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v610)), v_truncsats32to16x8(v611));
                    v613 = v_shuffle64x4(v612, v612, 0, 2, 1, 3);
                    v614 = xor256(v613, v_eq32x8(v611, v611));
                    v615 = ((uint128_t)v_truncsats32to16x4(extract128_256(v614, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v614));
                    v616 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v615, v615, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v603,   v606,   trunc128_256(v616),   extract128_256(v616, 128),   &v617,   &v618);
                    __unknown("unlifted vpmaskmovd mem=read",   v603,   v606,   trunc128_256(v616),   extract128_256(v616, 128),   &v619,   &v620);
                    v606 = v606 + 8;
                    v621 = concat256_128(v608, v607);
                    v622 = v_add32x8(v_mul32x8(concat256_128(v619, v620), concat256_128(v617, v618)), v621);
                    v607 = trunc128_256(v622);
                    v608 = extract128_256(v622, 128);
                } while (v604 != v606);
                v623 = v_select32x8(v_shuffle64x4(v613, v613, 0, 2, 1, 3), v621, v622);
                v624 = v_add32x4(v_shuffle32x4(extract128_256(v623, 128), trunc128_256(v623), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v623, 128), trunc128_256(v623), 1, 3, 5, 7));
                v625 = v_add32x4(v_shuffle32x4(v624, v624, 0, 2, 4, 6), v_shuffle32x4(v624, v624, 1, 3, 5, 7));
                v602 = v_add32x4(v_shuffle32x4(v625, v625, 0, 2, 4, 6), v_shuffle32x4(v625, v625, 1, 3, 5, 7));
            }
            v626 = v5->f0x8_32;
            v627 = v5->f0x4_32;
            v628 = (void *)((v626 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v626 & 7) << 3) - 64));
            v629 = (v627 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v627 & 7) << 3) - 40);
            v630 = v6 - 64;
            *(uint32_u *)(v6 - 16) = v602;
            *(uint32_u *)(v6 - 24) = v601;
            *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 140;
            ((void (*)(FD_ANYARGS))sub_14535df20)(v629, v628, ((char *)((void *)v5)) + 100, ((char *)((void *)v5)) + 120, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &xmm0);
            v6 = v630 + 64;
            goto continue_b348;
        case 55: case 56: case 58: case 66:
            goto continue_b348;
        case 57:
            v631 = v5->f0x8_32;
            v632 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1455c7f80)((v632 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v632 & 7) << 3) - 40), (v631 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v631 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 59:
            v633 = v5->f0x8_32;
            v634 = v5->f0x4_32;
            v635 = (void *)((v633 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v633 & 7) << 3) - 64));
            v636 = (void *)((v634 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v634 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 8) = v5->f0xc_32;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 76;
            ((void (*)(FD_ANYARGS))sub_143eee040)(v636, v635, ((char *)((void *)v5)) + 56, ((char *)((void *)v5)) + 36, __unset(stack_28), __unset(stack_30),   &xmm0);
            goto L_b342;
        case 60:
            v637 = v5->f0xc_32;
            v638 = v5->f0x8_32;
            v639 = v5->f0x5c_32;
            v640 = v5->f0x58_32;
            v641 = v5->f0x40_32;
            v642 = v5->f0x28_32;
            v643 = v5->f0x10_32;
            v644 = (v637 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v637 & 7) << 3) - 64);
            v645 = v5->f0x4_32;
            v646 = (v638 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v638 & 7) << 3) - 64);
            v647 = (v645 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v645 & 7) << 3) - 40);
            v648 = v6 - 96;
            *(uint32_u *)(v6 - 8) = v5->f0x60_32;
            *(uint32_u *)(v6 - 16) = v639;
            *(uint32_u *)(v6 - 24) = v640;
            *(uint32_u *)(v6 - 32) = v641;
            *(uint32_u *)(v6 - 40) = v642;
            *(uint32_u *)(v6 - 48) = v643;
            *(ptr_u *)(v6 - 56) = ((char *)((void *)v5)) + 68;
            *(ptr_u *)(v6 - 64) = ((char *)((void *)v5)) + 44;
            ((void (*)(FD_ANYARGS))sub_14529e560)(v647, v646, v644, ((char *)((void *)v5)) + 20, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60),   &xmm0);
            break;
        case 61:
            v649 = v5->f0x10_32;
            v650 = v5->f0xc_32;
            v651 = v5->f0x8_32;
            v652 = v5->f0x48_32;
            v653 = v5->f0x44_32;
            v654 = v5->f0x2c_32;
            v655 = v5->f0x14_32;
            v656 = (void *)((v649 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v649 & 7) << 3) - 64));
            v657 = (void *)((v651 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v651 & 7) << 3) - 64));
            v658 = (void *)((v650 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v650 & 7) << 3) - 64));
            v659 = v5->f0x4_32;
            v660 = (void *)((v659 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v659 & 7) << 3) - 40));
            v648 = v6 - 96;
            *(uint32_u *)(v6 - 16) = v5->f0x4c_32;
            *(uint32_u *)(v6 - 24) = v652;
            *(uint32_u *)(v6 - 32) = v653;
            *(uint32_u *)(v6 - 40) = v654;
            *(uint32_u *)(v6 - 48) = v655;
            *(ptr_u *)(v6 - 56) = ((char *)((void *)v5)) + 48;
            *(ptr_u *)(v6 - 64) = ((char *)((void *)v5)) + 24;
            sub_143ef0690(v660, v657, v658, v656, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            xmm0 = __clobbered_xmm0;
            break;
        case 62:
            if (v5->f0x48_32 != 1 || v5->f0x4c_32 != 1) {
                v661 = v5->f0xc_32;
                v662 = v5->f0x8_32;
                v663 = (v661 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v661 & 7) << 3) - 64);
                v664 = (void *)((v662 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v662 & 7) << 3) - 64));
                v665 = v5->f0x4_32;
                v666 = (void *)((v665 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v665 & 7) << 3) - 40));
                if (v5->f0x50_32 == 0) {
                    v507 = v6 - 80;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
                    *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 64;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 56;
                    *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 48;
                    *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 32;
                    ((void (*)(FD_ANYARGS))sub_143eee720)(v666, v664, v663, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                    goto L_b395;
                }
                v667 = ((char *)((void *)v5)) + 64;
                v668 = ((char *)((void *)v5)) + 56;
                v669 = ((char *)((void *)v5)) + 48;
                v670 = ((char *)((void *)v5)) + 32;
                v671 = ((struct s_140465aa0_0 *)(((char *)((void *)v5)) + 16));
            } else {
                v672 = v5->f0xc_32;
                v673 = v5->f0x8_32;
                v663 = (v672 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v672 & 7) << 3) - 64);
                v664 = (void *)((v673 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v673 & 7) << 3) - 64));
                v674 = v5->f0x4_32;
                v666 = (void *)((v674 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v674 & 7) << 3) - 40));
                if (v5->f0x50_32 == 0) {
                    v675 = v6 - 64;
                    *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 64;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 56;
                    *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 48;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 32;
                    ((void (*)(FD_ANYARGS))sub_143eee2b0)(v666, v664, v663, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40),   &xmm0);
                    v6 = v675 + 64;
                    goto continue_b348;
                }
                v667 = ((char *)((void *)v5)) + 64;
                v668 = ((char *)((void *)v5)) + 56;
                v669 = ((char *)((void *)v5)) + 48;
                v670 = ((char *)((void *)v5)) + 32;
                v671 = ((struct s_140465aa0_0 *)(((char *)((void *)v5)) + 16));
            }
            v507 = v6 - 80;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
            *(ptr_u *)(v6 - 24) = v667;
            *(ptr_u *)(v6 - 32) = v668;
            *(ptr_u *)(v6 - 40) = v669;
            *(ptr_u *)(v6 - 48) = v670;
            ((void (*)(FD_ANYARGS))sub_143eee490)(v666, v664, v663, v671, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
            goto L_b395;
        case 63:
            v676 = v5->f0xc_32;
            v677 = v5->f0x8_32;
            v678 = (v676 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v676 & 7) << 3) - 64);
            v679 = (void *)((v677 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v677 & 7) << 3) - 64));
            v680 = v5->f0x4_32;
            v681 = (void *)((v680 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v680 & 7) << 3) - 40));
            if (v5->f0x50_32 == 0) {
                v507 = v6 - 80;
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
                *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 64;
                *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 56;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 48;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 32;
                ((void (*)(FD_ANYARGS))sub_143eee930)(v681, v679, v678, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                goto L_b395;
            }
            v507 = v6 - 80;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
            *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 64;
            *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 56;
            *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 48;
            *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 32;
            ((void (*)(FD_ANYARGS))sub_143eeec40)(v681, v679, v678, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
            goto L_b395;
        case 64:
            if (v5->f0x4c_32 != 1 || v5->f0x50_32 != 1) {
                v682 = v5->f0x10_32;
                v683 = v5->f0xc_32;
                v684 = v5->f0x8_32;
                v685 = ((char *)((void *)v5)) + 60;
                v686 = (v682 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v682 & 7) << 3) - 64);
                v687 = (void *)((v683 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v683 & 7) << 3) - 64));
                v688 = (void *)((v684 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v684 & 7) << 3) - 64));
                v689 = v5->f0x4_32;
                v690 = (void *)((v689 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v689 & 7) << 3) - 40));
                if (v5->f0x54_32 == 0) {
                    v507 = v6 - 80;
                    *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
                    *(ptr_u *)(v6 - 24) = v685;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
                    *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
                    *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
                    ((void (*)(FD_ANYARGS))sub_143eef3f0)(v690, v688, v687, v686, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
                    goto L_b395;
                }
                v691 = ((char *)((void *)v5)) + 68;
                v692 = ((char *)((void *)v5)) + 52;
                v693 = ((char *)((void *)v5)) + 36;
                v694 = ((char *)((void *)v5)) + 20;
            } else {
                v695 = v5->f0x10_32;
                v696 = v5->f0xc_32;
                v697 = v5->f0x8_32;
                v685 = ((char *)((void *)v5)) + 60;
                v686 = (v695 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v695 & 7) << 3) - 64);
                v687 = (void *)((v696 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v696 & 7) << 3) - 64));
                v688 = (void *)((v697 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v697 & 7) << 3) - 64));
                v698 = v5->f0x4_32;
                v690 = (void *)((v698 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v698 & 7) << 3) - 40));
                if (v5->f0x54_32 == 0) {
                    v507 = v6 - 80;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
                    *(ptr_u *)(v6 - 24) = v685;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
                    *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
                    *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
                    ((void (*)(FD_ANYARGS))sub_143eeef50)(v690, v688, v687, v686, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                    goto L_b395;
                }
                v691 = ((char *)((void *)v5)) + 68;
                v692 = ((char *)((void *)v5)) + 52;
                v693 = ((char *)((void *)v5)) + 36;
                v694 = ((char *)((void *)v5)) + 20;
            }
            v507 = v6 - 80;
            *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
            *(ptr_u *)(v6 - 16) = v691;
            *(ptr_u *)(v6 - 24) = v685;
            *(ptr_u *)(v6 - 32) = v692;
            *(ptr_u *)(v6 - 40) = v693;
            *(ptr_u *)(v6 - 48) = v694;
            ((void (*)(FD_ANYARGS))sub_143eef140)(v690, v688, v687, v686, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
            goto L_b395;
        case 65:
            v699 = v5->f0x10_32;
            v700 = v5->f0xc_32;
            v701 = v5->f0x8_32;
            v702 = ((char *)((void *)v5)) + 60;
            v703 = (v699 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v699 & 7) << 3) - 64);
            v704 = (void *)((v700 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v700 & 7) << 3) - 64));
            v705 = (void *)((v701 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v701 & 7) << 3) - 64));
            v706 = v5->f0x4_32;
            v707 = (void *)((v706 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v706 & 7) << 3) - 40));
            if (v5->f0x54_32 == 0) {
                v507 = v6 - 80;
                *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
                *(ptr_u *)(v6 - 24) = v702;
                *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
                ((void (*)(FD_ANYARGS))sub_143eef600)(v707, v705, v704, v703, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
                goto L_b395;
            }
            v507 = v6 - 80;
            *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
            *(ptr_u *)(v6 - 24) = v702;
            *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
            *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
            *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
            ((void (*)(FD_ANYARGS))sub_143eef930)(v707, v705, v704, v703, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
            goto L_b395;
        case 67:
            v708 = v5->f0x8_32;
            v709 = v5->f0x4_32;
            v710 = v5->f0x10_32;
            v711 = v5->f0xc_32;
            v712 = (void *)((v708 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v708 & 7) << 3) - 64));
            v713 = (void *)((v709 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v709 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            sub_143ef0740(v713, v712, v711, v710, __unset(stack_28));
            xmm0 = __clobbered_xmm0;
            goto L_b342;
        case 68:
            v714 = v5->f0x8_32;
            v715 = v5->f0x4_32;
            v716 = v5->f0x10_32;
            v717 = v5->f0xc_32;
            v718 = (void *)((v714 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v714 & 7) << 3) - 64));
            v719 = (void *)((v715 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v715 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0760)(v719, v718, v717, v716, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 69: case 70:
            v720 = v5->f0x8_32;
            v721 = v720;
            v722 = (uint32_t)((v721 << 3) + 15) & 0xfffffff0;
            ((void (*)(FD_ANYARGS))__chkstk)(v720);
            v723 = v6 - v722;
            if (__builtin_expect(!!(v720 == 0), 0)) {
                v721 = 0;
            } else {
                v724 = 0;
                do {
                    v725 = *(uint32_u *)(((char *)((void *)v5)) + (v724 << 2) + 16);
                    *(uint64_u *)(v723 + (v724 << 3)) = (v725 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v725 & 7) << 3) - 64);
                    v724 = v724 + 1;
                } while (v721 != v724);
            }
            v726 = v5->f0x4_32;
            v727 = v5->f0xc_32;
            v728 = (void *)((v726 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v726 & 7) << 3) - 40));
            v9 = v723 - 32;
            if ((uint8_t)__clobbered_r10 != 70) {
                ((void (*)(FD_ANYARGS))sub_1455c8830)(v728, v723, v721, v727,   &xmm0);
                goto L_b347;
            }
            ((void (*)(FD_ANYARGS))sub_1455c8760)(v728, v723, v721, v727,   &xmm0);
            goto L_b347;
        case 71:
            v729 = v5->f0xc_32;
            v730 = v5->f0x8_32;
            v731 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef0af0)((v731 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v731 & 7) << 3) - 40), (v730 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v730 & 7) << 3) - 64), (v729 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v729 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 72:
            v732 = v5->f0xc_32;
            v733 = v5->f0x8_32;
            v734 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef0d60)((v734 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v734 & 7) << 3) - 40), (v733 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v733 & 7) << 3) - 64), (v732 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v732 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 73:
            v735 = v5->f0xc_32;
            v736 = v5->f0x8_32;
            v737 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef0f50)((v737 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v737 & 7) << 3) - 40), (v736 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v736 & 7) << 3) - 64), (v735 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v735 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 74:
            v738 = v5->f0xc_32;
            v739 = v5->f0x8_32;
            v740 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef0fc0)((v740 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v740 & 7) << 3) - 40), (v739 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v739 & 7) << 3) - 64), (v738 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v738 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 75:
            v741 = v5->f0x8_32;
            v742 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_143ef0ef0)((v742 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v742 & 7) << 3) - 40), (v741 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v741 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            goto L_b347;
        case 76:
            v743 = v5->f0x10_32;
            v744 = v5->f0xc_32;
            v745 = v5->f0x8_32;
            v746 = (v743 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v743 & 7) << 3) - 64);
            v747 = (void *)((v745 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v745 & 7) << 3) - 64));
            v748 = (void *)((v744 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v744 & 7) << 3) - 64));
            v749 = v5->f0x4_32;
            v750 = (void *)((v749 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v749 & 7) << 3) - 40));
            v34 = v6 - 48;
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_1413106b0)(v750, v747, v748, v746, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 77:
            v751 = v5->f0xc_32;
            v752 = v5->f0x8_32;
            v753 = v5->f0x4_32;
            v9 = v6 - 32;
            ((void (*)(FD_ANYARGS))sub_1413ede60)((v753 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v753 & 7) << 3) - 40), (v752 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v752 & 7) << 3) - 64), (v751 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v751 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            goto L_b347;
        case 78:
            v754 = v5->f0x10_32;
            v755 = v5->f0xc_32;
            v756 = v5->f0x8_32;
            v757 = v5->f0x14_32;
            v758 = (void *)((v757 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v757 & 7) << 3) - 40));
            v759 = (void *)((v755 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v755 & 7) << 3) - 64));
            v760 = (void *)((v756 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v756 & 7) << 3) - 64));
            v761 = v5->f0x4_32;
            v762 = (v761 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v761 & 7) << 3) - 40);
            v34 = v6 - 48;
            *(uint64_u *)(v6 - 16) = (v754 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v754 & 7) << 3) - 64);
            ((void (*)(FD_ANYARGS))sub_143ef2230)(v762, v758, v760, v759, __unset(stack_28),   &xmm0);
            goto L_b342;
        case 90:
            v763 = v5->f0x24_32;
            v764 = v5->f0x20_32;
            v765 = v5->f0x1c_32;
            v766 = v5->f0x18_32;
            v767 = v5->f0x14_32;
            v768 = v5->f0x10_32;
            v769 = v5->f0xc_32;
            v770 = (v763 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v763 & 7) << 3) - 64);
            v771 = (void *)((v769 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v769 & 7) << 3) - 64));
            v772 = (v764 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v764 & 7) << 3) - 64);
            v773 = (v765 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v765 & 7) << 3) - 64);
            v774 = (v766 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v766 & 7) << 3) - 64);
            v775 = (void *)((v767 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v767 & 7) << 3) - 64));
            v776 = (void *)((v768 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v768 & 7) << 3) - 64));
            v777 = v5->f0x4_32;
            v778 = (void *)((v777 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v777 & 7) << 3) - 40));
            v507 = v6 - 80;
            *(uint32_u *)(v6 - 16) = v5->f0x28_32;
            *(uint64_u *)(v6 - 24) = v770;
            *(uint64_u *)(v6 - 32) = v772;
            *(uint64_u *)(v6 - 40) = v773;
            *(uint64_u *)(v6 - 48) = v774;
            ((void (*)(FD_ANYARGS))sub_141310610)(v778, v771, v776, v775, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
            goto L_b395;
        case 91:
            v779 = v5->f0x1c_32;
            v780 = v5->f0x18_32;
            v781 = v5->f0x14_32;
            v782 = v5->f0xc_32;
            v783 = v5->f0x8_32;
            v784 = (v779 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v779 & 7) << 3) - 64);
            v785 = (void *)((v783 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v783 & 7) << 3) - 64));
            v786 = (v780 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v780 & 7) << 3) - 64);
            v787 = (void *)((v781 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v781 & 7) << 3) - 64));
            v788 = (void *)((v782 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v782 & 7) << 3) - 64));
            v789 = v5->f0x4_32;
            v790 = (void *)((v789 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v789 & 7) << 3) - 40));
            v791 = v6 - 64;
            *(uint32_u *)(v6 - 16) = v5->f0x20_32;
            *(uint64_u *)(v6 - 24) = v784;
            *(uint64_u *)(v6 - 32) = v786;
            sub_140c577c0(v790, v785, v788, v787, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v6 = v791 + 64;
            goto continue_b348;
        case 92:
            v792 = v5->f0x1c_32;
            v793 = v5->f0x18_32;
            v794 = v5->f0x14_32;
            v795 = v5->f0xc_32;
            v796 = v5->f0x8_32;
            v797 = (v792 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v792 & 7) << 3) - 64);
            v798 = (void *)((v796 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v796 & 7) << 3) - 64));
            v799 = (v793 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v793 & 7) << 3) - 64);
            v800 = (void *)((v794 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v794 & 7) << 3) - 64));
            v801 = (void *)((v795 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v795 & 7) << 3) - 64));
            v802 = v5->f0x4_32;
            v803 = (void *)((v802 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v802 & 7) << 3) - 40));
            v804 = v6 - 64;
            *(uint32_u *)(v6 - 16) = v5->f0x20_32;
            *(uint64_u *)(v6 - 24) = v797;
            *(uint64_u *)(v6 - 32) = v799;
            ((void (*)(FD_ANYARGS))sub_1413edde0)(v803, v798, v801, v800, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &xmm0);
            v6 = v804 + 64;
            goto continue_b348;
        default:
            __unreachable();
        }
        v6 = v648 + 96;
        goto continue_b348;
    L_b395:
        v6 = v507 + 80;
        goto continue_b348;
    L_b342:
        v6 = v34 + 48;
        goto continue_b348;
    L_b347:
        v6 = v9 + 32;
    continue_b348:
        v5 = (struct s_141055e90_35 *)sub_144e892f0(v5);
    }
}

void sub_141058b60(struct s_141058b60_0 *a1, struct s_141058b60_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v12, v13, v16, v21, v24, v25, v28, v29, v30, v32, v34, v35, v37, v42;
    struct s_141058b60_33 *v4, *v5;
    uint32_t v6, v7, v8, v9, v10, v17, v19, v36, v41;
    struct s_142510130_0 *v11, *v18, *v20, *v22, *v23;
    void *v14, *v15, *v26, *v27, *v31, *v38, *v39, *v40;
    struct s_141058b60_0 *v33;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)(((char *)((void *)a1)) + 12) = v2;
    v3 = a2->f0x20_64;
    *(uint128_u *)a1 = v1;
    if (__builtin_expect(!!(a1->f0x20_64 != v3), 0)) {
        v4 = (struct s_141058b60_33 *)a2->f0x28_64;
        v5 = (struct s_141058b60_33 *)a1->f0x28_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5, v2);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        a1->f0x20_64 = v3;
        a1->f0x28_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v8 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
    }
    v9 = a2->f0x50_32;
    a1->f0x50_32 = v9;
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
    v10 = a1->f0x5c_32;
    if (__builtin_expect(!!(v10 >= v9), 0)) {
        if (v10 > v9) {
            v11 = (struct s_142510130_0 *)a1->f0x60_64;
            v12 = (uint64_t)v10 << 4;
            v13 = (uint64_t)v9 << 4;
            do {
                v14 = ((char *)((void *)v11)) + v13;
                *(uint32_u *)(((char *)(v14)) + 4) = 0;
                v15 = ((char *)(v14)) + 8;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 16;
            } while (v12 != v13);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x58_32 >= v9), 1)) {
            v17 = v10;
            v18 = (struct s_142510130_0 *)a1->f0x60_64;
        } else {
            v18 = (struct s_142510130_0 *)sub_144d9c140(8, (uint64_t)v9 << 4);
            v19 = a1->f0x5c_32;
            if (v19 != 0) {
                v20 = (struct s_142510130_0 *)a1->f0x60_64;
                v21 = (uint64_t)v19 << 4;
                v22 = v18;
                v23 = v20;
                v24 = v21;
                do {
                    if (v22 != NULL) {
                        *(uint128_u *)v22 = 0;
                        sub_142510130(v22, v23);
                    }
                    v22 = ((struct s_140058f30_0 *)(((char *)((void *)v22)) + 16));
                    v23 = ((struct s_140058f30_0 *)(((char *)((void *)v23)) + 16));
                    v24 = v24 - 16;
                } while (v24 != 0);
                v25 = 0;
                do {
                    v26 = ((char *)((void *)v20)) + v25;
                    *(uint32_u *)(((char *)(v26)) + 4) = 0;
                    v27 = ((char *)(v26)) + 8;
                    v28 = *(uint64_u *)v27;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)v26 = 0;
                    *(uint64_u *)v27 = 0;
                    v25 = v25 + 16;
                } while (v21 != v25);
            }
            v29 = a1->f0x60_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            a1->f0x60_64 = (uint64_t)v18;
            a1->f0x58_32 = v9;
            v17 = a1->f0x5c_32;
        }
        if (v17 != v9) {
            v30 = (uint64_t)v17 << 4;
            v31 = ((char *)((void *)v18)) + v30;
            v32 = ((uint64_t)v9 << 4) - v30;
            do {
                if (v31 != NULL) {
                    *(uint128_u *)v31 = 0;
                }
                v31 = ((char *)(v31)) + 16;
                v32 = v32 - 16;
            } while (v32 != 0);
        }
    }
    a1->f0x5c_32 = v9;
    if (a1->f0x50_32 == 0) {
        return;
    }
    v33 = a1;
    v34 = 8;
    v35 = 0;
    do {
        v36 = *(uint32_u *)(v33->f0x0_64 + 48);
        v37 = a1->f0x60_64 + v34;
        v38 = (void *)(v37 - 4);
        if (*(uint32_u *)v38 >= v36) goto continue_141058c82;
        v39 = (void *)(v37 - 8);
        if (*(uint32_u *)v39 >= v36) goto continue_141058c82;
        v40 = (void *)sub_144d9c140(1, v36);
        v41 = *(uint32_u *)v38;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            memcpy(v40, ((void *)(*(uint64_u *)v37)), v41);
        }
        v42 = *(uint64_u *)v37;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        *(ptr_u *)v37 = v40;
        *(uint32_u *)v39 = v36;
    continue_141058c82:
        *(uint32_u *)v38 = v36;
        memset(((void *)(*(uint64_u *)v37)), 0, v36);
        v35 = v35 + 1;
        v33 = (struct s_141058b60_0 *)v33->f0x20_64;
        v34 = v34 + 16;
    } while (v35 < a1->f0x50_32);
    return;
}
