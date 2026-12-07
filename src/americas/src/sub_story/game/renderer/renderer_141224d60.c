#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140eef7d0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/audio/audio_141070bc0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6620.h"
#include "americas/src/sub_story/game/scene/scene_1415853b0.h"
#include "americas/src/sub_story/game/physics/physics_1416b0860.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/network/network_141a5c080.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/camera/camera_1440edd90.h"
#include "americas/src/sub_story/game/task/ai_1440edde0.h"
#include "americas/src/sub_story/game/task/ai_14415a7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3afc0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451e2f90.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141224d60(struct s_141224d60_0 *a1, struct s_140eef7d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_141224d60_34 *v2;
    struct s_141224d60_33 *v3;
    uint64_t v7, v13, v14, v16, v18, v19;
    struct s_141224d60_37 *v8;
    void *v11;
    struct s_142cc3fe0_0 *v12;
    struct s_141224d60_38 *v15;
    uint16_t v17;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 != NULL) {
        if ((uint8_t)sub_1451ab600((void *)a1 + 64, a2, 1.1920929e-7f) != 0) {
            return;
        }
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141224d60_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_141225120((void *)a1 + 4744);
    if ((uint8_t)sub_144f3ad40(a1) != 0) {
        sub_141a45ea0((void *)a1 + 4740);
    }
    if ((uint8_t)sub_144f3add0(a1, 43) != 0) {
        sub_1440edde0((void *)a1 + 4748);
    }
    if ((a1->f0x12d8_8 & 4) != 0) {
        sub_140afcd60(a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_2c = 0;
    }
    sub_1412250d0(a1, &local_2c);
    sub_140eef7d0((void *)a1 + 32, a2, v2, &local_2c);
    v6 = a1->f0x68_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                        if ((uint8_t)sub_144f3afc0(a1, v12) == 0) {
                            sub_1412253d0(a1, v12);
                        }
                        if (a3 == 0 || !(((uint32_t)28 >> (*(uint32_u *)((void *)v12 + 48) & 0x1f)) & 1)) goto L_b23;
                        sub_145302b30(&local_30, 1);
                        sub_141225b20(a1, v12);
                        v13 = (uint64_t)&local_30;
                        sub_140133500(*(uint8_t *)v13, *(uint8_t *)(v13 + 1));
                        goto L_b23;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_145302b30(&local_30, 1);
        sub_1412250c0(a1);
        v14 = (uint64_t)&local_30;
        sub_140133500(*(uint8_t *)v14, *(uint8_t *)(v14 + 1));
    }
L_b23:
    v15 = (struct s_141224d60_38 *)sub_144f200a0(a1->f0x68_32);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((uint8_t)sub_1452cbad0(v15->f0x9c_32) != 0) {
            sub_1412251c0(&local_30, v15);
            a1->f0x1288_32 = local_30;
            if (__builtin_expect(!!((uint8_t)sub_144f3ad40(a1) != 0), 0)) {
                sub_141a5c3a0(&local_30, v15);
                a1->f0x1284_32 = local_30;
            }
            if (__builtin_expect(!!((uint8_t)sub_144f3add0(a1, 43) != 0), 0)) {
                sub_1440edd90(&local_30, v15);
                a1->f0x128c_32 = local_30;
            }
            v16 = sub_144f013e0(v2->f0x9c_32) + 1440;
            v17 = *(uint16_u *)v16;
            if (__builtin_expect(!!((v17 >> 9) & 1), 0)) {
                *(uint16_u *)v16 = v17 & 0xfdff;
            }
        }
        v18 = sub_144e3fa30(v15->f0x9c_32);
        v19 = ((uint32_t)(uint8_t)v18 << 4) | (a1->f0x12d8_64 & 0xffffffffffffffef);
        a1->f0x12d8_64 = v19;
    } else {
        v19 = a1->f0x12d8_64;
    }
    if (__builtin_expect(!!(((uint8_t)v19 & 4) != 0), 0)) {
        sub_142cc3f00(a1);
    }
    return;
}

void sub_1412250c0(struct s_141225210_0 *a1)
{
    sub_141225210(a1, 0, 1); return;
}

void sub_1412250d0(struct s_1412250d0_0 *a1, void *a2)
{
    struct s_1412250d0_33 *v1;

    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        v1 = (struct s_1412250d0_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v1 != NULL) {
            *(uint32_u *)a2 = *(uint32_u *)(v1->f0x8_64 + 60);
        }
    }
    return;
}

void sub_141225120(void *a1)
{
    uint32_t v1;
    struct s_141225120_32 *v2;
    uint64_t v3;
    struct s_14415a7c0_0 *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    local_2c = v1;
    sub_140f94b40(local_28, &local_2c);
    v2 = (struct s_141225120_32 *)sub_145042180(local_28);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144f92f40(v2->f0xc_32, v2->f0x10_64, v2->f0x1c_32);
    }
    sub_1450422a0(local_28);
    sub_145324580(local_28, v3);
    v4 = (struct s_14415a7c0_0 *)sub_145324560(local_28);
    if (v4 != NULL) {
        sub_14415a7c0(v4);
    }
    *(uint32_u *)a1 = 0x1ffff;
    sub_145324a90(local_28);
    return;
}

void sub_1412251c0(void *a1, void *a2)
{
    struct s_1412251c0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_20[16];

    sub_145324580(local_20, a2);
    v1 = (struct s_1412251c0_32 *)sub_145324560(local_20);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x28_32, 1);
        v2 = v1->f0x30_32;
    }
    *(uint32_u *)a1 = v2;
    sub_145324a90(local_20);
    return;
}

__regs_t sub_141225210(struct s_141225210_0 *a1, struct s_1412252f0_0 *a2, uint64_t a3)
{
    uint128_t xmm0;
    void *v1, *v6, *v7;
    uint32_t v2, v4, v5;
    struct s_141225210_32 *v3;

    v1 = (void *)a1->f0x1020_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141225520)(v1, v7,   &v1,   &xmm0);
        a3 = (uint32_t)a3;
    }
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1412252e0)(a2, v7,   &xmm0,   &v1);
        if ((uint8_t)a3 == 0) {
            return __tailcall(sub_1412253c0(a1, a2));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_1412252e0(struct s_1412252f0_0 *a1, struct s_1412252f0_1 *a2)
{
    sub_1412252f0(a1, a2); return;
}

void sub_1412252f0(struct s_1412252f0_0 *a1, struct s_1412252f0_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8) == 0), 1)) {
        if ((uint8_t)sub_141225690((void *)a1 + 16, a2) != 0) {
            sub_141225340(a1, a2->f0x9c_32); return;
        }
    }
    return;
}

void sub_141225340(void *a1, uint32_t a2)
{
    sub_141225380(a1, a2); return;
}

int8_t sub_141225350(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140005970(a1) != 0), 0)) {
        return 1;
    }
    return sub_1404e3730(a1);
}

uint64_t sub_141225380(uint64_t a1, uint32_t a2)
{
    struct s_14532e230_0 *v1;

    v1 = (struct s_14532e230_0 *)sub_144f013e0(a2);
    if (v1 != NULL) {
        v1 = (struct s_14532e230_0 *)sub_14532e230(v1);
        if (v1 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1412253c0)(v1, a1);
        }
    }
    return   (uint64_t)v1;
}

void sub_1412253c0(struct s_1412253c0_0 *a1, void *a2)
{
    a1->f0x1020_64 = (uint64_t)a2;
    return;
}

void sub_1412253d0(struct s_1412253d0_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint8_t local_a8[64];
    uint64_t local_68;
    uint8_t local_58[64];

    if (a1->f0x94_32 == a1->f0x90_32) {
        return;
    }
    sub_1412254e0(local_c8);
    sub_145224aa0(local_58, a2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_cc = 0;
    }
    sub_140eef7d0(local_c8, local_58, 0, &local_cc);
    v1 = a1->f0x94_32;
    a1->f0x94_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 112;
    *(v256_u *)(v2 + 160) = *(v256_u *)local_c8;
    sub_145072400(v2 + 192, local_a8);
    v3 = v2 + 256;
    *(uint64_u *)v3 = 0;
    sub_1452a3c20(v3, local_68);
    sub_1452a2430(&local_68);
    return;
}

struct s_1412254e0_0 *sub_1412254e0(struct s_1412254e0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    sub_145071840((void *)a1 + 32);
    a1->f0x60_64 = 0;
    sub_140eefad0(a1);
    return a1;
}

void sub_141225520(void *a1, struct s_141225530_1 *a2)
{
    sub_141225530(a1, a2); return;
}

void sub_141225530(void *a1, struct s_141225530_1 *a2)
{
    if ((uint8_t)sub_141225580(a1 + 16, a2) == 0) {
        return;
    }
    sub_141225570(a1, a2->f0x9c_32); return;
}

void sub_141225570(void *a1, uint32_t a2)
{
    sub_1412255b0(a1, a2); return;
}

int8_t sub_141225580(struct s_141225580_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_141225610(a1->f0x14_32, a1->f0x18_64, a2);
    return sub_141225800(a1, (uint32_t)v1);
}

uint64_t sub_1412255b0(uint64_t a1, uint32_t a2)
{
    struct s_14532e230_0 *v1;

    v1 = (struct s_14532e230_0 *)sub_144f013e0(a2);
    if (v1 != NULL) {
        v1 = (struct s_14532e230_0 *)sub_14532e230(v1);
        if (v1 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1412255f0)(v1, a1);
        }
    }
    return   (uint64_t)v1;
}

void sub_1412255f0(struct s_1412255f0_0 *a1, uint64_t a2)
{
    if (a1->f0x1020_64 == a2) {
        a1->f0x1020_64 = 0;
    }
    return;
}

int32_t sub_141225610(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_141225610_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2;
    v3 = (uint64_t)a1 << 4;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_14122566f;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v1->f0x8_32 + v1->f0x0_64 == a3) {
            return (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 4);
        }
    continue_14122566f:
        v2 = v2 + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return 0xffffffff;
}

int8_t sub_141225690(struct s_141225690_0 *a1, void *a2)
{
    uint64_t v1, v4, v8, v9, v12;
    uint32_t v2, v3, v5;
    void *v6, *v7, *v10, *v11, *v13;
    uint8_t local_30[16];

    v1 = sub_1451e2f90(a1->f0x14_32, a1->f0x18_64, a2);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return v1 == 0;
    }
    sub_1412257a0(local_30, a2);
    v2 = a1->f0x14_32;
    if (v2 == a1->f0x10_32) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = sub_144d9c140(4, (uint64_t)v3 << 4);
        v5 = a1->f0x14_32;
        v6 = (void *)a1->f0x18_64;
        if (v5 != 0) {
            v7 = v6 + 4;
            v8 = (uint64_t)v5 << 4;
            v9 = 0;
            do {
                v10 = (void *)(v4 + v9);
                if (v10 != NULL) {
                    v11 = v7 + v9;
                    *(uint32_u *)v10 = *(uint32_u *)(v11 - 4);
                    *(uint64_u *)(v10 + 4) = *(uint64_u *)v11;
                    *(uint32_u *)(v10 + 12) = *(uint32_u *)(v11 + 8);
                }
                v9 = v9 + 16;
            } while (v8 != v9);
            v6 = (void *)a1->f0x18_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x18_64 = v4;
        a1->f0x10_32 = v3;
        v12 = a1->f0x14_32;
    } else {
        v12 = v2;
        v4 = a1->f0x18_64;
    }
    a1->f0x14_32 = v12 + 1;
    if (v4 != 0) {
        v13 = (void *)(v4 + ((uint64_t)(uint32_t)v12 << 4));
        *(uint32_u *)v13 = *(uint32_u *)local_30;
        *(uint64_u *)(v13 + 4) = *(uint64_u *)&local_30[4];
        *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_30[12];
    }
    return v1 == 0;
}

struct s_1412257a0_0 *sub_1412257a0(struct s_1412257a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1412257a0_32 *v2;

    a1->f0x0_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x0_32 = v1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    a1->f0x4_32 = v4;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = 0;
    return a1;
}

int8_t sub_141225800(struct s_141225800_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v11, v13, v15, v16, v19, v21, v22, v23, v24, v26, v27, v29, v31, v32,
        v35, v37, v38, v39, v40;
    uint64_t v2, v3, v8, v9, v41, v45;
    struct s_141225800_32 *v5;
    void *v12, *v17, *v20, *v25, *v28, *v33, *v36, *v42, *v43, *v44;
    uint128_t v14, v18, v30, v34;
    uint32_t local_44;

    v1 = a1->f0x14_32;
    if (v1 <= a2) {
        return v1 > a2;
    }
    v2 = (uint64_t)a2 << 4;
    v3 = a1->f0x18_64 + v2;
    v4 = *(uint32_u *)v3;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v5->f0x0_64;
            if (v8 != 0) {
                v9 = v8 + v6 * v5->f0x8_32;
                v10 = a1->f0x0_32;
                if (v10 != 0) {
                    v11 = *(uint32_u *)(v3 + 4);
                    v12 = (void *)a1->f0x8_64;
                    v13 = v10 - 1;
                    local_44 = a2;
                    v14 = (uint8_t)v11 & 0x7f;
                    v15 = v11 >> 7;
                    for (;;) {
                        v16 = v15 & v13;
                        v17 = v12 + (uint64_t)v16 * 784;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            v20 = v17 + 16;
                            v21 = (uint16_t)v19;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint32_u *)(v20 + v22 * 48) != v11) goto continue_141225901;
                                v23 = (v16 << 4) | v22;
                                if (v23 == -1) {
                                    v24 = v10;
                                    v25 = (void *)a1 + 8;
                                    goto L_b13;
                                }
                                sub_141225ad0(v12 + (uint64_t)(v23 >> 4) * 784 + (v22 & 0xf) * 48 + 24, v9);
                                v24 = a1->f0x0_32;
                                v25 = (void *)a1 + 8;
                                goto L_b13;
                            continue_141225901:
                                v26 = (v21 - 1) & v21;
                                v21 = v26;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                        v15 = v16 + 1;
                    }
                }
                v24 = v10;
                v25 = (void *)a1 + 8;
            L_b13:
                if (v24 != 0) {
                    v27 = *(uint32_u *)(v3 + 8);
                    v28 = *(ptr_u *)v25;
                    v29 = v24 - 1;
                    v30 = (uint8_t)v27 & 0x7f;
                    v31 = v27 >> 7;
                    for (;;) {
                        v32 = v31 & v29;
                        v33 = v28 + (uint64_t)v32 * 784;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = v33 + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(v36 + v38 * 48) != v27) goto continue_141225988;
                                v39 = (v32 << 4) | v38;
                                if (v39 == -1) goto break_b20;
                                sub_141225a80(v28 + (uint64_t)(v39 >> 4) * 784 + (v38 & 0xf) * 48 + 24, v9);
                                goto break_b20;
                            continue_141225988:
                                v40 = (v37 - 1) & v37;
                                v37 = v40;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                        v31 = v32 + 1;
                    }
                }
            }
        }
    }
break_b20:
    v41 = a1->f0x14_32;
    v42 = (void *)a1->f0x18_64;
    v43 = v42 + v2;
    v44 = v43 + 16;
    v45 = v41 << 4;
    if ((uint64_t)v44 != (uint64_t)v42 + v45) {
        memmove(v43, v44, v45 - v2 - 16);
        v41 = a1->f0x14_32;
    }
    a1->f0x14_32 = (uint32_t)v41 - 1;
    return v1 > a2;
}

void sub_141225a80(struct s_141225a80_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = sub_1415854d0(v1, v2, a2);
    if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
        v4 = v1 - 1;
        if (v4 != (uint32_t)v3) {
            *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 2)) = *(uint32_u *)(v2 + ((uint64_t)v4 << 2));
            v3 = a1->f0x14_32 - 1;
        }
        a1->f0x14_32 = v3;
    }
    return;
}

void sub_141225ad0(struct s_141225ad0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_1416b0980(v1, v2, a2);
    if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
        v4 = v1 - 1;
        if (v4 != (uint32_t)v3) {
            *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 2)) = *(uint32_u *)(v2 + ((uint64_t)v4 << 2));
            v3 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v3;
    }
    return;
}

void sub_141225b20(struct s_141225b20_0 *a1, struct s_142cc3fe0_0 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141225b20_32 *v2;
    void *v5, *v6;
    struct s_141070bc0_2 *v7;
    uint64_t v8;
    struct s_144f01450_0 *v9;
    uint8_t v10;
    struct s_141070bc0_0 *v11;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_141070bc0_2 *)sub_1411d6a30(a1);
    v8 = sub_144f3add0(a1, 40);
    v9 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(v6 + 156));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = sub_144f01450(v9) == (uint64_t)a1;
    }
    v11 = (struct s_141070bc0_0 *)sub_142cc3fe0(a2, (uint8_t)v8);
    if (v11 != NULL) {
        sub_141225210(a1, v11, v10);
        if (v7 != NULL) {
            sub_141070bc0(v11, v6, v7); return;
        }
    }
    return;
}
