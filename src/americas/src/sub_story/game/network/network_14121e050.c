#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_14121e050(struct s_14121e050_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_14121e050_32 *v1, *v8;
    void *v2;
    int32_t v3, v5;
    uint64_t v4, v9, v11;
    struct s_140bdbfb0_2 *v6;
    struct s_14121e1d0_16 *v7;
    struct s_14121e050_33 *v10, *v12;

    v1 = (struct s_14121e050_32 *)a1->f0x50_64;
    v2 = (void *)v1 + 112;
    if (__builtin_expect(!!(a2 == 4), 0)) {
        v3 = v1->f0x80_32 - 1;
        v1->f0x80_32 = v3;
        v4 = 4;
        v5 = a2;
        v6 = *(ptr_u *)(v1->f0xb0_64 + ((uint64_t)v3 << 3));
    } else {
        if (__builtin_expect(!!(a2 == 5), 0)) {
            v7 = (struct s_14121e1d0_16 *)sub_14121e1d0((void *)v1 + 328, *(uint64_u *)(v1->f0xd0_64 + ((int64_t)a4 << 3)));
            v8 = (struct s_14121e050_32 *)a1->f0x50_64;
            if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc8390(5) << 1)) & 0x10) != 0), 1)) {
                v9 = sub_140bdbe70(a1);
            } else {
                v9 = 0;
            }
            v10 = (struct s_14121e050_33 *)sub_14121e1f0(v8->f0x268_64, 5, v2, v7, a4, v9);
            sub_140f6b790(v2, (void *)v10 + 80);
            goto L_b5;
        }
        v4 = a2;
        v5 = v4;
        v6 = NULL;
    }
    if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc8390(v4) << 1)) & 0x10) == 0) {
        v11 = 0;
    } else {
        v11 = sub_140bdbe70(a1);
    }
    v10 = (struct s_14121e050_33 *)sub_14121e1f0(v1->f0x268_64, v5, v2, a3, a4, v11);
    sub_140f6b790(v2, (void *)v10 + 80);
    if (v5 == 4) {
        sub_140bdbfb0((void *)v10 + 48, v10, v6);
    }
L_b5:
    v12 = (struct s_14121e050_33 *)(a1->f0x58_64 + 64);
    v10->f0x0_64 = v12->f0x0_64;
    v10->f0x8_64 = (uint64_t)v12;
    *(ptr_u *)(v12->f0x0_64 + 8) = v10;
    v12->f0x0_64 = (uint64_t)v10;
    return;
}

struct s_14121e1d0_16 *sub_14121e1d0(struct s_1445e5d50_0 *a1, struct s_14121e1d0_1 *a2)
{
    struct s_14121e1d0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14121e1d0_16 *)a2->f0x8_64;
    v2 = v1->f0x0_32;
    if (((uint8_t)v2 & 1) != 0) {
        return sub_1445e5d50(a1, v2, v1->f0x8_64, 0);
    }
    return v1;
}

struct s_14121e2b0_0 *sub_14121e1f0(struct s_14121e1f0_0 *a1, uint32_t a2, struct s_14121e1f0_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v7;
    uint32_t v2, v3;
    bool v4;
    struct s_14121e2b0_0 *v5;
    struct s_140bdbfb0_0 *v6;

    v1 = a6;
    v2 = a5;
    if (a2 == 5) {
        v3 = v2 + 1;
    } else {
        v3 = a3->f0x14_32;
    }
    v4 = v3 == 0;
    v5 = (struct s_14121e2b0_0 *)sub_140aa0b20(a1, ((uint64_t)(v4 ? 0 : v3 - 1) << 5) + 144, a1->f0x0_8);
    if (v5 != NULL) {
        sub_14121e2b0(v5, a2, v3, a4, v2, v1);
    }
    if (!v4) {
        v6 = (void *)v5 + 112;
        v7 = 0;
        do {
            sub_140bdbfb0(v6, v5, *(uint64_u *)(a3->f0x60_64 + (v7 << 3)));
            v7 = v7 + 1;
            v6 = (void *)v6 + 32;
        } while (v3 != v7);
    }
    return v5;
}

struct s_14121e2b0_0 *sub_14121e2b0(struct s_14121e2b0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a5;
    v2 = a6;
    v3 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)a1 = v3;
    a1->f0x10_32 = 10;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = v1;
    a1->f0x20_64 = v2;
    a1->f0x28_32 = a3;
    *(uint128_u *)((void *)a1 + 48) = v3;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = (uint64_t)a1;
    a1->f0x58_64 = a4;
    a1->f0x60_64 = (uint64_t)&a1->f0x60_64;
    a1->f0x68_64 = (uint64_t)&a1->f0x60_64;
    *(uint128_u *)((void *)a1 + 112) = v3;
    *(uint128_u *)((void *)a1 + 128) = 0;
    return a1;
}
