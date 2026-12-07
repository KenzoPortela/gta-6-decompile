#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/script/script_141972920.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/physics/physics_1432825c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/animation/animation_14554f7c0.h"
#include "americas/src/sub_story/game/audio/audio_145576a30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"

void sub_145b28110(void)
{
    struct s_145b28110_32 *v1;
    uint32_t v2;

    v1 = (struct s_145b28110_32 *)sub_14504c1b0();
    *(uint8_t *)&g_1484ce860 = v1->f0x141_8;
    v2 = v1->f0x13c_32;
    *(uint8_t *)&g_148d59c28 = 0;
    *(uint8_t *)&g_148d59c29 = 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint8_t *)&g_148d59c28 = 1;
        *(uint8_t *)&g_148d59c29 = 1;
        *(uint8_t *)&g_148d7aae0 = 1;
    }
    ((void (*)(FD_ANYARGS))sub_145b28160)(0); return;
}

void sub_145b28160(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v6, v7, v13, v14, v22;
    uint32_t v2, v3, v4, v5;
    v256_t v8, v9, v10, v11, v12, v15, v16, v17, v19;
    uint128_t v18;
    struct s_145b28160_32 *v20;
    uint8_t v21;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm7;
    local_48 = xmm6;
    if (__builtin_expect(!!(*(uint8_t *)&g_148d59c28 == 1), 0)) {
        *(uint8_t *)&g_146add8f8 = *(uint8_t *)&g_146add8f8 | 0x10;
        v1 = 4000;
        v2 = 8000;
    } else {
        v1 = 1536;
        v2 = 3072;
    }
    v3 = v1 << 1;
    if (*(uint32_u *)&g_1484ce0c0 < v3) {
        sub_145b28450(&g_1484ce0c0, v3);
    }
    if (*(uint32_u *)&g_1484ce0d0 < v3) {
        sub_145b28450(&g_1484ce0d0, v3);
    }
    if (*(uint32_u *)&g_1484ce840 < v3) {
        sub_145b28450(&g_1484ce840, v3);
    }
    if (*(uint32_u *)&g_1484ce850 < (uint32_t)v1) {
        sub_141b9b280(&g_1484ce850, (uint32_t)v1);
    }
    if (*(uint32_u *)&g_1484ce0e0 < (uint32_t)v1) {
        sub_145791040(&g_1484ce0e0, (uint32_t)v1);
    }
    if (*(uint32_u *)&g_1484ce110 < (uint32_t)v1) {
        sub_145b28580((uint32_t)v1);
    }
    if (*(uint32_u *)&g_1484ce0f0 < (uint32_t)v1) {
        sub_145928cd0(&g_1484ce0f0, (uint32_t)v1);
    }
    if (*(uint32_u *)&g_1484ce100 < (uint32_t)v1) {
        sub_145791040(&g_1484ce100, (uint32_t)v1);
    }
    sub_145520620(&g_1484ce120, (uint32_t)v1);
    sub_145520620(&g_1484ce130, (uint32_t)v1);
    sub_145520620(&g_1484ce820, (uint32_t)v1);
    if (*(uint32_u *)&g_1484ce140 < (uint32_t)v1) {
        sub_145b284c0(&g_1484ce140, (uint32_t)v1);
    }
    if (*(uint32_u *)&g_1484ce150 < (uint32_t)v1) {
        sub_145b284c0(&g_1484ce150, (uint32_t)v1);
    }
    if (*(uint64_u *)&g_1484cea58 != 0) {
        return;
    }
    v4 = (uint32_t)*(uint8_t *)&g_148d59c28 << 5;
    v5 = v4 + 1;
    v6 = (uint32_t)(((uint64_t)v4 << 2) + 19) & 0xffffff90;
    __chkstk();
    v7 = (uint64_t)&local_48 - v6;
    v8 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v9 = zext256_64((uint64_t)v5 - 1);
    v10 = zext256_32(v2);
    v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = or256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    do {
        v14 = v13 + 1;
        v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v_eq32x8(v8, v8));
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v7,   v13,   trunc128_256(v11),   trunc128_256(v19),   extract128_256(v11, 128),   extract128_256(v19, 128));
        v13 = v13 + 8;
    } while (v14 != v5);
    *(uint32_u *)(v7 - 24) = v5;
    *(uint64_u *)(v7 - 16) = v7;
    *(uint32_u *)(v7 - 32) = v1;
    v20 = (struct s_145b28160_32 *)sub_145b285f0(513, 513, 520, 516, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v21 = *(uint8_t *)&g_148d59c28;
    *(ptr_u *)&g_1484cea58 = v20;
    if (__builtin_expect(!!(v21 != 0 || *(uint8_t *)&g_148d59c29 == 1), 1)) {
        v20->f0xeb_16 = 1;
        v22 = 4;
    } else {
        v20->f0xeb_16 = 256;
        v22 = 0;
    }
    sub_145b28af0(v20, v22);
    return;
}

void sub_145b28450(struct s_145b28450_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145b284c0(struct s_145b284c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v11;
    void *v3, *v5, *v8, *v9;
    uint32_t v4;
    v256_t v10;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = v3 + 32;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    *(uint128_t *)v8 = *(uint128_t *)(v9 - 32);
                    *(uint128_t *)(v8 + 16) = *(uint128_t *)(v9 - 16);
                    v10 = *(v256_u *)v9;
                    *(v256_u *)(v8 + 48) = *(v256_u *)(v9 + 16);
                    *(v256_u *)(v8 + 32) = v10;
                }
                v7 = v7 + 80;
            } while (v6 != v7);
        }
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145b28580(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(2, (uint64_t)a1 << 1);
    v2 = *(uint32_u *)&g_1484ce114;
    v3 = *(ptr_u *)&g_1484ce118;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 1);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1484ce118 = v1;
    *(uint32_u *)&g_1484ce110 = a1;
    return;
}

struct s_145b286f0_0 *sub_145b285f0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v8, v10;
    uint64_t v6, v9, v11;
    struct s_145b286f0_0 *v7;

    v1 = (void *)a7;
    v2 = a5;
    v3 = a6;
    v4 = *(uint32_u *)&g_14840a4f4;
    v6 = (uint64_t)v4 * 1120;
    v5 = v4 + 1;
    *(uint32_u *)&g_14840a4f4 = v5;
    v7 = (void *)&g_14840a500 + v6;
    ((struct s_145b286f0_0 * (*)(FD_ANYARGS))sub_145b286f0)(v7, (uint8_t)v5);
    sub_145b28840(v7, v3);
    *(uint32_u *)(g_14840a5f0 + v6) = a1;
    *(uint32_u *)(g_14840a5f4 + v6) = a2;
    *(uint32_u *)(g_14840a5f8 + v6) = a3;
    *(uint32_u *)(g_14840a5fc + v6) = a4;
    *(uint32_u *)(g_14840a600 + v6) = 0;
    if (v2 != 0) {
        v8 = v2;
    } else {
        v8 = (uint32_t)sub_145b286d0();
    }
    *(uint32_u *)(g_14840a604 + v6) = v8;
    v9 = 0;
    do {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v10 = *(uint32_u *)(v1 + (v9 << 2));
            if (v10 != 0) {
                v11 = v10;
                goto continue_b5;
            }
        }
        v11 = sub_14554f7c0();
    continue_b5:
        *(uint32_u *)(*(uint64_u *)(g_14840a588 + v6) + (v9 << 2)) = v11;
        v9 = v9 + 1;
    } while (v3 != v9);
    return v7;
}

int32_t sub_145b286d0(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140075140() != 0 ? (uint32_t)5120 : 8192;
    return v1;
}

struct s_145b286f0_0 *sub_145b286f0(struct s_145b286f0_0 *a1)
{
    a1->f0xee_8 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 205) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 240) = 0;
    *(uint128_u *)((void *)a1 + 252) = 0;
    a1->f0x10c_32 = 1;
    a1->f0x17c_32 = 0;
    a1->f0x18c_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x11c_16 = 0;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x1b8_64 = 0x4090000000000000;
    a1->f0x1e0_8 = 0;
    a1->f0x254_64 = 0;
    a1->f0x290_64 = 0x41200000;
    a1->f0x298_8 = 1;
    a1->f0x2a4_32 = 0;
    a1->f0x2ec_32 = 0;
    a1->f0x2fc_32 = 0;
    a1->f0x2a1_16 = 0;
    a1->f0x299_64 = 0;
    a1->f0x328_64 = 0x4090000000000000;
    a1->f0x350_8 = 0;
    a1->f0x3c4_64 = 0;
    a1->f0x400_64 = 0x41200000;
    a1->f0x408_8 = 1;
    a1->f0x414_32 = 0;
    a1->f0x409_64 = 0;
    a1->f0x411_16 = 0;
    *(v256_u *)((void *)a1 + 1056) = v256(0x57f0000057f, 0x57f0000057f, 0x57f0000057f, 0x57f0000057f);
    *(uint64_u *)((void *)a1 + 1088) = 0x57f0000057f;
    *(uint64_u *)((void *)a1 + 1096) = 0x57f0000057f;
    a1->f0x450_64 = 0x57f0000057f;
    a1->f0x458_32 = 1407;
    return a1;
}

void sub_145b28840(struct s_145b28840_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v10, v13, v16, v19;
    uint32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18;

    a1->f0x10c_32 = a2;
    v1 = a2;
    v2 = a1->f0x4_32;
    if (v2 < a2) {
        if (a1->f0x0_32 >= a2) {
            v3 = v2;
        } else {
            sub_140fdaec0(a1, a2);
            v3 = a1->f0x4_32;
        }
        if (v3 != a2) {
            v4 = (uint64_t)v3 << 3;
            memset(a1->f0x8_64 + v4, 0, (v1 << 3) - v4);
        }
    }
    a1->f0x4_32 = a2;
    sub_145b289f0((void *)a1 + 16, a2);
    v5 = a1->f0x34_32;
    if (v5 < a2) {
        if (a1->f0x30_32 >= a2) {
            v6 = v5;
        } else {
            sub_1455350b0((void *)a1 + 48, a2);
            v6 = a1->f0x34_32;
        }
        if (v6 != a2) {
            v7 = (uint64_t)v6 << 2;
            memset(a1->f0x38_64 + v7, 0, (v1 << 2) - v7);
        }
    }
    a1->f0x34_32 = a2;
    v8 = a1->f0x54_32;
    if (v8 < a2) {
        if (a1->f0x50_32 >= a2) {
            v9 = v8;
        } else {
            sub_1455350b0((void *)a1 + 80, a2);
            v9 = a1->f0x54_32;
        }
        if (v9 != a2) {
            v10 = (uint64_t)v9 << 2;
            memset(a1->f0x58_64 + v10, 0, (v1 << 2) - v10);
        }
    }
    a1->f0x54_32 = a2;
    v11 = a1->f0x64_32;
    if (v11 < a2) {
        if (a1->f0x60_32 >= a2) {
            v12 = v11;
        } else {
            sub_145791040((void *)a1 + 96, a2);
            v12 = a1->f0x64_32;
        }
        if (v12 != a2) {
            v13 = (uint64_t)v12 << 3;
            memset(a1->f0x68_64 + v13, 0, (v1 << 3) - v13);
        }
    }
    a1->f0x64_32 = a2;
    v14 = a1->f0x74_32;
    if (v14 < a2) {
        if (a1->f0x70_32 >= a2) {
            v15 = v14;
        } else {
            sub_145791040((void *)a1 + 112, a2);
            v15 = a1->f0x74_32;
        }
        if (v15 != a2) {
            v16 = (uint64_t)v15 << 3;
            memset(a1->f0x78_64 + v16, 0, (v1 << 3) - v16);
        }
    }
    a1->f0x74_32 = a2;
    v17 = a1->f0x84_32;
    if (v17 >= a2) {
        a1->f0x84_32 = a2;
        return;
    }
    if (a1->f0x80_32 >= a2) {
        v18 = v17;
    } else {
        sub_1455350b0((void *)a1 + 128, a2);
        v18 = a1->f0x84_32;
    }
    if (v18 != a2) {
        v19 = (uint64_t)v18 << 2;
        memset(a1->f0x88_64 + v19, 0, (v1 << 2) - v19);
    }
    a1->f0x84_32 = a2;
    return;
}

void sub_145b289f0(struct s_145b289f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v5;
    struct s_145b289f0_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145b28a90(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 * 112;
    v4 = (struct s_145b289f0_32 *)(a1->f0x8_64 + v3);
    v5 = (uint64_t)a2 * 112 - v3;
    do {
        if (v4 != NULL) {
            *(v256_u *)((void *)v4 + 8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v4 + 24) = v256(0, 0, 0, 0);
            v4->f0x38_64 = 0xffff000000000000;
            v6 = v4->f0x0_32;
            *(v256_u *)((void *)v4 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v4 + 80) = v256(0, 0, 0, 0);
            v4->f0x0_32 = (v6 & 0x180) | 0xffff0000;
        }
        v4 = (void *)v4 + 112;
        v5 = v5 - 112;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}

void sub_145b28a90(struct s_145b28a90_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 * 112);
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_145b28af0(struct s_145b28af0_0 *a1, uint64_t a2)
{
    struct s_145b28af0_32 *v1;
    uint32_t v2;
    uint128_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_145b28af0_32 *)sub_1407b5750(a1);
    v2 = a1->f0x10c_32;
    if (v2 != 0) {
        memset((void *)v1 + 300, (a2 & 0xffffffffffffff00) | 1, v2);
    }
    *(v256_u *)v1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    v1->f0x30_64 = 0x3f8000003f800000;
    v1->f0x38_32 = 0x3f800000;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        *(uint64_u *)((void *)v1 + 32) = 0x3f0000003f800000;
        *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f000000;
        v1->f0x44_8 = 1;
        v1->f0x58_8 = 1;
        v1->f0x63_16 = 1;
        v1->f0x60_16 = 0;
        v1->f0x50_8 = 0;
        v1->f0x62_8 = ~((*(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28) & *(uint8_t *)&g_148d7aae0) & 1;
        v1->f0x48_32 = 0x42400000;
        v1->f0x54_32 = 0x42000000;
        v1->f0x5c_32 = 0x43000000;
        v1->f0x68_64 = 0x4280000042800000;
        v1->f0x80_32 = 16;
        v1->f0xa0_8 = 1;
        v1->f0x161_16 = 257;
        v1->f0x70_64 = 0x438000000000004b;
        *(uint64_u *)((void *)v1 + 144) = 0x4180000041000000;
        *(uint64_u *)((void *)v1 + 152) = 0x4400000042000000;
        *(uint64_u *)((void *)v1 + 176) = 0x4180000041000000;
        *(uint64_u *)((void *)v1 + 184) = 0x4100000044000000;
        v3 = u128(0x42a0000041c80000, 0x4120000040400000);
    } else {
        *(uint64_u *)((void *)v1 + 32) = 0x3fa000003f800000;
        *(uint64_u *)((void *)v1 + 40) = 0x3f8000003fa00000;
        v1->f0x58_8 = 0;
        v1->f0x50_8 = 0;
        v1->f0x44_8 = 0;
        v1->f0x64_8 = 1;
        v1->f0x5c_64 = 0x100010000000000;
        v1->f0x54_32 = 0;
        v1->f0x48_32 = 0;
        v1->f0x70_64 = 0x4300000000000008;
        v1->f0x68_64 = 0x4200000042000000;
        v1->f0x80_32 = 8;
        *(uint64_u *)((void *)v1 + 144) = 0x4140000040c00000;
        *(uint64_u *)((void *)v1 + 152) = 0x4400000041c00000;
        *(uint64_u *)((void *)v1 + 176) = 0x4180000040c00000;
        *(uint64_u *)((void *)v1 + 184) = 0x40c0000044000000;
        v3 = u128(0x4180000041400000, 0x4100000040800000);
    }
    *(uint128_t *)((void *)v1 + 192) = v3;
    *(uint64_u *)((void *)v1 + 224) = 0x4396000000000000;
    *(uint64_u *)((void *)v1 + 232) = 0;
    *(uint64_u *)((void *)v1 + 240) = 0x4496000000000000;
    *(uint64_u *)((void *)v1 + 248) = 0;
    v1->f0x11c_64 = 0x43960000;
    v1->f0x40_32 = 0x43960000;
    v1->f0x128_32 = a2;
    return;
}
