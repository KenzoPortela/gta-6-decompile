#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f09b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140810c70.h"
#include "americas/src/sub_story/game/audio/audio_140be70b0.h"
#include "americas/src/sub_story/game/control/control_140dea310.h"
#include "americas/src/sub_story/game/control/control_140dea6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/task/ai_144ff66e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722270.h"

void sub_140f09b80(struct s_140f09b80_0 *a1, uint64_t a2)
{
    struct s_140f09b80_32 *v1;
    uint32_t v2, v6, v8, v16, v20, v22;
    uint64_t v3, v9, v11, v12, v13, v14, v17;
    struct s_140f09b80_33 *v4;
    struct s_140f09b80_0 *v5, *v7, *v21;
    struct s_140f09b80_34 *v10;
    bool v15;
    void *v18, *v19;

    v1 = (struct s_140f09b80_32 *)a1->f0x10_64;
    v2 = v1->f0x44_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    if (a1->f0x20_32 >= v2) {
        v3 = (uint64_t)v2 * 104;
        v4 = (struct s_140f09b80_33 *)v1->f0x48_64;
    } else {
        v5 = (struct s_140f09b80_0 *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v6 = a1->f0x24_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(a1->f0x28_64)), (uint64_t)v6 << 3);
        }
        v7 = (struct s_140f09b80_0 *)a1->f0x28_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x28_64 = (uint64_t)v5;
        a1->f0x20_32 = v2;
        v8 = v1->f0x44_32;
        if (v8 == 0) {
            sub_140f09fd0(a1); return;
        }
        v3 = (uint64_t)v8 * 104;
        v4 = (struct s_140f09b80_33 *)v1->f0x48_64;
        a2 = __clobbered_rdx;
    }
    v9 = v3 + (uint64_t)v4;
    do {
        a2 = (a2 & 0xffffffffffffff00) | v4->f0x60_8;
        if ((uint8_t)sub_144ff66e0(v4->f0x24_8, a2) != 0) goto continue_b11;
        if (v4->f0x48_64 == 0) goto continue_b11;
        if (v4->f0x8_32 != *(uint32_u *)(a1->f0x18_64 + 112)) goto continue_b11;
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276d08));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 != 0xfffffe) goto continue_140f09c44;
            __trap("bp");
        continue_140f09c44:
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (__builtin_expect(!!(v11 != v14), 1)) {
                v11 = v15 ? v11 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
        v17 = v10->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
        v18 = (void *)v10->f0x0_64;
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            __trap("bp");
        }
        v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
        if (v10->f0x18_64 != 0) {
            sub_14004c030(v10, v19);
        }
        sub_140f09d10(((struct s_140711700_32 *)(v19)), a1, ((struct s_14000b830_32 *)(v4)));
        v21 = (struct s_140f09b80_0 *)a1->f0x28_64;
        v20 = a1->f0x24_32;
        v22 = v20 + 1;
        a1->f0x24_32 = v22;
        *(ptr_u *)(((char *)((void *)v21)) + ((uint64_t)v20 << 3)) = v19;
        a2 = v22;
    continue_b11:
        v4 = ((struct s_140f09b80_33 *)(((char *)((void *)v4)) + 104));
    } while ((uint64_t)v4 != v9);
    sub_140f09fd0(a1); return;
}

struct s_140f09d10_0 *sub_140f09d10(struct s_140f09d10_0 *a1, void *a2, struct s_140f09d10_2 *a3)
{
    v256_t v1, v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v2 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v2;
    a1->f0x68_64 = a3->f0x60_64;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 121) = 0;
    sub_140f09d70(((struct s_140f09d70_0 *)(a1)));
    sub_144ebb440(((struct s_144ebb440_0 *)(a1)));
    return a1;
}

void sub_140f09d70(struct s_140f09d70_0 *a1)
{
    struct s_140f09d70_32 *v1;
    uint32_t v2, v3, v5, v12;
    void *v4, *v7, *v10, *v13;
    uint64_t v6, v8, v9, v11;

    v1 = (struct s_140f09d70_32 *)a1->f0x50_64;
    v2 = v1->f0x34_32;
    if (a1->f0x78_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x7c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x80_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x80_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x80_64 = (uint64_t)v4;
        a1->f0x78_32 = v2;
        v3 = v1->f0x34_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = (void *)v1->f0x38_64;
    v8 = (uint64_t)v3 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(((char *)(v7)) + v9);
        v11 = VCALL(v10, 5)(v10, a1);
        if (v11 == 0) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x95de60a9)   != 0), 0)) {
                a1->f0x88_8 = 1;
            }
        } else {
            v13 = (void *)a1->f0x80_64;
            v12 = a1->f0x7c_32;
            a1->f0x7c_32 = v12 + 1;
            *(uint64_u *)(((char *)(v13)) + ((uint64_t)v12 << 3)) = v11;
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}

uint64_t class_14652d320::vf5(uint64_t a2)
{
    struct s_140f09e70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa78));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
                ((struct class_14652bed0 *)((struct class_14652bed0 *)v10))->ctor(a2, this);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

uint64_t class_14652d3e0::vf5(uint64_t a2)
{
    struct s_140f09f20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa68));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
                ((struct class_14652bd10 *)((struct class_14652bd10 *)v10))->ctor(a2, this);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

void sub_140f09fd0(void *a1)
{
    uint32_t v1, v4, v10, v13, v15, v19, v21, v22, v24;
    uint64_t v2, v3, v5, v6, v8, v9, v16, v23;
    bool v7, v18;
    int16_t v11, v17;
    void *v12, *v25;
    struct s_140f09fd0_32 *v14;
    struct s_140f09fd0_33 *v20;

    v1 = *(uint32_u *)&g_149271db4;
    v2 = *(uint64_u *)&g_149271da8;
    v3 = *(uint64_u *)&g_149271da0;
    while ((~v3 & 0xffff00000000) != 0) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149271da0, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 != v6) goto continue_140f0a0e7;
        v9 = *(uint64_u *)&g_149271da8;
        v10 = *(uint32_u *)&g_149271db4;
        v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
        if (v11 == 0xffff) break;
        if (v9 != 0) {
            v12 = (void *)(v9 + v10 * v11);
            *(uint32_u *)v12 = 0x1ffff;
            if (__builtin_expect(!!(a1 == NULL), 0)) {
                v13 = 0x1ffff;
            } else {
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14928d888));
                v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            }
            *(uint32_u *)v12 = v13;
        }
        v16 = *(uint16_u *)&g_149271db8;
        for (;;) {
            *(uint16_u *)(*(uint64_u *)&g_149271dc0 + ((uint64_t)v11 << 1)) = v16;
            v17 = atomic_cas16((uint64_t)&g_149271db8, (uint16_t)v16, v11);
            v18 = (uint16_t)v16 == v17;
            if ((uint16_t)v16 == v17) {
                *(uint8_t *)&g_149273f18 = 1;
                return;
            }
            v16 = v18 ? v16 : (v16 & 0xffffffffffff0000) | v17;
        }
    continue_140f0a0e7:
        v3 = v8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149272280)));
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v19 = 0x1ffff;
    } else {
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14928d888));
        v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    }
    v22 = *(uint32_u *)&g_1492722a4;
    if (v22 != *(uint32_u *)&g_1492722a0) {
        v23 = v22;
    } else {
        v24 = v22 >> 1;
        ((void (*)(FD_ANYARGS))sub_145722270)((v22 > 1 ? v24 : 1) + v22, (uint8_t)v24);
        v23 = *(uint32_u *)&g_1492722a4;
    }
    v25 = *(ptr_u *)&g_1492722a8;
    *(uint32_u *)&g_1492722a4 = v23 + 1;
    *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v23 << 2)) = v19;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149272280, __noarg);
    *(uint8_t *)&g_149273f18 = 1;
    return;
}
