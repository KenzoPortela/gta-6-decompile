#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141142fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3330.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"

void sub_1411ca9e0(struct s_1411ca9e0_0 *a1)
{
    void *v1;
    struct s_1411ca9e0_32 *v2;
    bool v3;
    uint32_t local_1c;

    sub_1411cb020(&local_1c, a1);
    v1 = (void *)sub_1402b5650(local_1c);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411ca9e0_32 *)sub_145180bd0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
            v3 = (uint8_t)sub_1405dd210(v2) != 0;
            if (!v3 && a1->f0xc_8 != 0) {
                return;
            }
            if (!v3) {
                sub_1411caae0(v2, a1->f0x10_32, a1->f0x4_32, a1->f0x8_32);
                sub_1411caa90(0, v2); return;
            }
        }
    }
    v2 = (struct s_1411ca9e0_32 *)sub_1411cab70(v1, a1->f0x44_32);
    if (v2 != NULL) {
        sub_1411caae0(v2, a1->f0x10_32, a1->f0x4_32, a1->f0x8_32);
        sub_1411caa90(0, v2); return;
    }
    return;
}

void sub_1411caa90(uint32_t a1, void *a2)
{
    struct s_1411caa90_32 *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(ptr_u *)*(uint64_u *)a2;
        if (v1->f0x138_32 != -1) {
            if ((uint8_t)sub_14290ffc0(v1->f0x12c_32, a1) != 0) {
                sub_14290fab0(a2, a1); return;
            }
        }
    }
    return;
}

void sub_1411caae0(struct s_1411caae0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    sub_1411cad40((void *)a1 + 32);
    a1->f0x10_32 = a3;
    a1->f0x20_32 = ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32);
    a1->f0x14_32 = a2;
    a1->f0x18_32 = (uint32_t)sub_1405dd7b0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)a1->f0x0_64 + 296));
    a1->f0x1c_32 = 0;
    a1->f0xe0_8 = 0;
    a1->f0xe4_64 = 0;
    sub_1411cae80(a1); return;
}

void *sub_1411cab70(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1411cab70_32 *v3;
    uint8_t v4;
    uint32_t v5;
    struct s_1411cab70_33 *v6;
    uint8_t local_128[256];

    v1 = *(uint64_u *)&g_14ab765b8;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab765b8 = v2;
    v3 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v3->f0x134_32 != 0 && v3->f0x138_32 != -1), 0)) {
        v4 = (uint8_t)sub_14290ffc0(v3->f0x12c_32, 2);
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)v2 & 0x7fffffff;
    v6 = (struct s_1411cab70_33 *)sub_145180bd0(a1);
    if (v6 != NULL) {
        v6->f0x8_32 = v5;
        v6->f0xc_8 = v4;
    } else if ((uint32_t)sub_1411cac30() == 0) {
        v6 = NULL;
    } else {
        sub_1411cac60(local_128, a1, a2, v5, v4);
        v6 = (struct s_1411cab70_33 *)sub_1411cadb0(local_128);
    }
    return (void *)v6;
}

int32_t sub_1411cac30(void)
{
    struct s_1411cac30_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab76488;
    for (v2 = 0; (void *)v1 != &g_14ab76490; v1 = v1->f0x108_64, v2 = v2 + 1) {
    }
    return v2;
}

struct s_1411cac60_0 *sub_1411cac60(struct s_1411cac60_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint128_t xmm0;
    uint8_t v1;
    void *v2;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a4;
    v2 = (void *)a1 + 32;
    a1->f0xc_8 = v1;
    *(uint128_u *)((void *)a1 + 60) = v_eq32x4(xmm0, xmm0);
    a1->f0x4c_64 = 0xffffffffffffffff;
    sub_140496120((void *)a1 + 128);
    a1->f0xd0_8 = 0;
    a1->f0xd4_32 = 0;
    sub_1411cad40(v2);
    a1->f0xec_32 = a3;
    a1->f0xf0_32 = *(uint32_u *)&g_14a94378c;
    sub_1411cace0(a1);
    return a1;
}

void sub_1411cace0(struct s_1411cace0_0 *a1)
{
    struct s_1411cace0_32 *v1;

    *(uint128_t *)((void *)a1 + 16) = 0;
    sub_1411cad40((void *)a1 + 32);
    a1->f0xe0_8 = 0;
    a1->f0xe4_64 = 0;
    v1 = (struct s_1411cace0_32 *)a1->f0x0_64;
    sub_1411cad20(v1->f0x1c_32, v1->f0x20_64); return;
}

void sub_1411cad20(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            *(uint16_u *)(a2 + v2 + 4) = 0;
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}

void sub_1411cad40(struct s_1411cad40_0 *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    a1->f0x10_64 = 0x3f8000003f800000;
    a1->f0x18_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 28) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 52) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_140496140((void *)a1 + 96);
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xac_8 = 0;
    a1->f0xb0_8 = 0;
    a1->f0xb4_32 = 0;
    return;
}

uint64_t sub_1411cadb0(void *a1)
{
    struct s_1411cadb0_32 *v1;
    struct s_1411cadb0_35 *v2;

    v1 = (struct s_1411cadb0_32 *)&g_14ab76160;
    do {
        v1 = (struct s_1411cadb0_32 *)v1->f0x108_64;
        if ((void *)v1 == &g_14ab76270) break;
    } while (*(uint8_t *)(*(uint64_u *)v1->f0x0_64 + 4) > *(uint8_t *)(*(uint64_u *)*(uint64_u *)a1 + 4));
    v2 = *(ptr_u *)&g_14ab76488;
    if (__builtin_expect(!!((void *)v2 == &g_14ab76490), 0)) {
        v2 = NULL;
    } else {
        memcpy(v2, a1, 256);
        sub_1411cae40(v2->f0x100_64, v2->f0x108_64);
        sub_1411cae50(v1->f0x100_64, v2);
    }
    return (uint64_t)v2;
}

void sub_1411cae40(struct s_1411cae40_0 *a1, struct s_1411cae40_1 *a2)
{
    a2->f0x100_64 = (uint64_t)a1;
    a1->f0x108_64 = (uint64_t)a2;
    return;
}

void sub_1411cae50(struct s_1411cae50_0 *a1, struct s_1411cae50_0 *a2)
{
    struct s_1411cae50_0 *v1;

    v1 = (struct s_1411cae50_0 *)a1->f0x108_64;
    a2->f0x108_64 = (uint64_t)v1;
    v1->f0x100_64 = (uint64_t)a2;
    a2->f0x100_64 = (uint64_t)a1;
    a1->f0x108_64 = (uint64_t)a2;
    return;
}

void sub_1411cae80(struct s_1411cae80_0 *a1)
{
    struct s_1411cae80_32 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1->f0x11c_32 == 0) {
        v2 = sub_140495c30(a1);
        sub_1411caf90(*(uint32_u *)*(uint64_u *)a1->f0x0_64, v2); return;
    }
    v3 = 104;
    v4 = 0;
    do {
        v5 = v1->f0x120_64 + v3;
        v6 = *(uint32_u *)(v5 + 4);
        if (__builtin_expect(!!(v6 != 3), 0)) {
            if (v6 != 12) goto continue_b5;
            if ((uint8_t)sub_1405dd380(v1, (uint32_t)v4) != 0) {
                sub_14290ea40((uint64_t)*(uint32_u *)v5 * 96 + *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 224));
            }
        } else if ((uint8_t)sub_1405dd380(v1, (uint32_t)v4) != 0) {
            sub_1411caf50(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint64_t)*(uint32_u *)v5 << 7)));
        }
    continue_b5:
        v4 = v4 + 1;
        v1 = *(ptr_u *)a1->f0x0_64;
        v3 = v3 + 128;
    } while (v4 < v1->f0x11c_32);
    v2 = sub_140495c30(a1);
    sub_1411caf90(*(uint32_u *)*(uint64_u *)a1->f0x0_64, v2); return;
}

void sub_1411caf50(uint32_t a1)
{
    sub_1411caf60(*(uint64_u *)&g_14ab730b8, a1); return;
}

void sub_1411caf60(struct s_1411caf60_0 *a1, uint32_t a2)
{
    struct s_141142fe0_2 *v1;

    v1 = (struct s_141142fe0_2 *)sub_1425e1500(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_141142fe0(a1->f0x40_64, a1->f0x48_32, v1); return;
}

void sub_1411caf90(int32_t a1, uint128_t a2)
{
    uint64_t v1;
    struct s_1411caf90_32 *v2;

    v1 = sub_14246d290((uint32_t)a1);
    if ((uint32_t)v1 <= 10) {
        if ((uint8_t)sub_14246d300((uint32_t)v1) != 0) {
            sub_14246d240((uint32_t)v1, a2);
        }
    }
    if (a1 == 2000133047 || a1 == -455161083) {
        sub_144ec8b40();
        v2 = (struct s_1411caf90_32 *)sub_1422d3330();
        if ((uint8_t)sub_140450900(v2->f0x8_64, v2->f0x10_16, 0xa69693e6) != 0) {
            return;
        }
    }
    sub_14246d380((uint32_t)a1, 0, a2); return;
}

void sub_1411cb020(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v9;
    uint64_t v3, v5, v11;
    uint8_t v7;
    void *v8, *v10;
    uint8_t local_30[17];

    v1 = *(uint32_u *)&g_147b984a0;
    if (v1 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        return;
    }
    v2 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        return;
    }
    v3 = *(uint64_u *)&g_147b984a8;
    v4 = v1 - 1;
    v5 = v2 & v4;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 != 0;
    if (((v6 == v2) | (v6 == 0)) == 0) {
        v8 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - v3) >> 3) & v4;
            v9 = *(uint32_u *)(v3 + (v5 << 3));
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != v2);
    }
    if (v7 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        return;
    }
    sub_14013dc10(&g_147b984a0, local_30, a2);
    if (*(uint8_t *)&local_30[16] == 0) {
        v10 = *(ptr_u *)local_30;
        v11 = *(uint32_u *)&local_30[12];
    } else {
        v10 = *(ptr_u *)local_30;
        v11 = *(uint32_u *)&local_30[12];
        *(uint32_u *)(v10 + (v11 << 3) + 4) = 0;
    }
    a2 = v10 + (v11 << 3) + 4;
    *(uint32_u *)a1 = *(uint32_u *)a2;
    return;
}
