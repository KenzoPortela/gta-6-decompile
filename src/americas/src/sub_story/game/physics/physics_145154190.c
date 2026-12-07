#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027ff00.h"
#include "americas/src/sub_story/game/physics/physics_140a2ec00.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc58a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145154190(struct s_145154190_0 *a1, struct s_145154190_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v19, v21, v22, v23, v24, v26, v28, v29,
        v30, v32, v34, v35, v36;
    uint32_t v2;
    void *v3;
    uint16_t v4, v8, v14, v20, v25, v27, v31, v33;
    struct s_144e6cf90_0 *v12;
    struct s_144e6cf90_0 *v18;
    uint128_t local_48;

    v1 = a3;
    if ((uint8_t)sub_144fd8570(a1, a3) == 0) {
        return;
    }
    v2 = a5;
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint16_u *)&g_1484063b8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(uint64_u *)(v3 + (v1 << 3));
        v6 = (uint32_t)v4 >> 2;
        v7 = (uint64_t)a2 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(a2, v4, 0);
            *(uint16_u *)((void *)a2 + (v6 << 1) + 0x6200) = 0;
            v3 = (void *)a1->f0x8_64;
        }
    }
    v8 = *(uint16_u *)&g_1484063ba;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = *(uint64_u *)(v3 + ((uint64_t)v2 << 3));
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)a2 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(a2, v8, 0);
            *(uint16_u *)((void *)a2 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(ptr_u *)(a1->f0x68_64 + (v1 << 3));
    v13 = sub_144e6cf90(v12);
    v14 = *(uint16_u *)&g_1484063be;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)((void *)v12 + ((uint64_t)(uint32_t)v13 << 3)) + 40);
        v17 = (uint64_t)a2 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(a2, v14, 0);
            *(uint16_u *)((void *)a2 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(ptr_u *)(a1->f0x68_64 + ((uint64_t)v2 << 3));
    v19 = sub_144e6cf90(v18);
    v20 = *(uint16_u *)&g_1484063c0;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (uint32_t)v20 >> 2;
        v22 = *(uint64_u *)(*(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v19 << 3)) + 40);
        v23 = (uint64_t)a2 + (v21 << 3) + 64;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(a2, v20, 0);
            *(uint16_u *)((void *)a2 + (v21 << 1) + 0x6200) = 0;
        }
    }
    v24 = *(uint64_u *)&g_14840dc88;
    if (v24 != 0) {
        v25 = *(uint16_u *)&g_14908f6ca;
        if (v25 != 0) {
            v26 = (uint32_t)v25 >> 2;
            sub_144d9dcc0(a2, v25, v24, 432, 24, 0);
            sub_144d9dcb0(a2, v25, 0);
            *(uint16_u *)((void *)a2 + (v26 << 1) + 0x6200) = 0;
        }
    }
    sub_1451544f0(a2);
    sub_145154850(a4);
    sub_145154950(a4);
    sub_145154500(a4);
    v27 = *(uint16_u *)&g_148f02db0;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = *(uint64_u *)&g_14876fea8;
        v29 = (uint32_t)v27 >> 2;
        v30 = (uint64_t)a2 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v28) {
            *(uint64_u *)v30 = v28;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(a2, v27, 0);
            *(uint16_u *)((void *)a2 + (v29 << 1) + 0x6200) = 0;
        }
    }
    v31 = *(uint16_u *)&g_148f02db2;
    if (v31 != 0) {
        v32 = (uint32_t)v31 >> 2;
        sub_144d9dcb0(a2, v31, sub_144e51990(a2, v31, *(uint64_u *)&g_148420870, 64, 64, 0));
        *(uint16_u *)((void *)a2 + (v32 << 1) + 0x6200) = 0;
    }
    v33 = *(uint16_u *)&g_148f02db6;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = sub_144efbcc0();
        v35 = (uint32_t)v33 >> 2;
        v36 = (uint64_t)a2 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v34) {
            *(uint64_u *)v36 = v34;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(a2, v33, 0);
            *(uint16_u *)((void *)a2 + (v35 << 1) + 0x6200) = 0;
        }
    }
    local_48 = 0;
    sub_144e2f970(&local_48);
    sub_145154a50(0);
    sub_14027ff00();
    sub_145154630();
    sub_1451546d0(0);
    return;
}

void sub_1451544f0(struct s_140006b10_0 *a1)
{
    sub_1451545e0(a1); return;
}

void sub_145154500(uint8_t a1)
{
    sub_145154520();
    sub_145154bb0(a1); return;
}

void sub_145154520(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_145154520_33 *v2;
    uint16_t v3;
    uint64_t v4, v5, v7;
    struct s_145154520_36 *v6;

    if (*(uint16_u *)&g_14983c138 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14983c140;
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_14983c138;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    if (v3 != 0) {
        v5 = (uint32_t)v3 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v7 = (uint64_t)v6 + (v5 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v7 != v4), 0)) {
            *(uint64_u *)v7 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1451545e0(struct s_140006b10_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148420822;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144da8e20(a1, v1, sub_144e3d460(a1, v1, &g_1487b6600, 28));
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_145154630(void)
{
    struct s_145154630_33 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    struct s_145154630_36 *v5;

    v1 = *(ptr_u *)&g_148d3b788;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)&g_148d3b788;
    }
    v2 = *(uint16_u *)&g_148d3b790;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v6 != v3), 0)) {
            *(uint64_u *)v6 = v3;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v5, v2, 0);
            *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1451546d0(uint8_t a1)
{
    uint16_t v1, v6;
    uint8_t v2;
    uint64_t v3, v7, v8, v9, v10, v12, v13;
    struct s_1451546d0_36 *v4;
    struct s_1451546d0_38 *v5;
    struct s_1451546d0_34 *v11;

    v1 = *(uint16_u *)&g_14a9d60ba;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 != 0) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        v5 = *(ptr_u *)&g_14a9d60d0;
        v6 = *(uint16_u *)&g_14a9d60ba;
        if (v5 == NULL) {
            v7 = 0;
        } else {
            v7 = v5->f0x28_64;
        }
        if (v6 == 0) {
            return;
        }
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v4 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 == v7) {
            return;
        }
        *(uint64_u *)v9 = v7;
        v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
        sub_144e2f870(v4, v6, 0);
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v10 = *(uint16_u *)&g_14a9d60ba;
        } else {
            v10 = v1;
        }
        v11 = *(ptr_u *)&g_14a9d60d0;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x28_64;
        }
        if ((uint16_t)v10 == 0) {
            return;
        }
        v8 = (uint32_t)(uint16_t)v10 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v13 = (uint64_t)v4 + (v8 << 3) + 64;
        if (*(uint64_u *)v13 == v12) {
            return;
        }
        *(uint64_u *)v13 = v12;
        v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
        sub_144d9dcb0(v4, v10, 0);
    }
    *(uint16_u *)((void *)v4 + (v8 << 1) + 0x6200) = 0;
    return;
}

void sub_145154850(uint64_t a1)
{
    struct s_145154850_34 *v1;
    struct s_145154850_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_1e[6];

    if (*(uint16_u *)&g_14983c0f0 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)&g_14983c0f8;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)a1 != 0) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_1e, 257);
            v1 = *(ptr_u *)&g_14983c0f8;
        }
    }
    v3 = *(uint16_u *)&g_14983c0f0;
    if (v3 != 0) {
        v4 = v1->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v2 + (v5 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v6 != v4), 0)) {
            *(uint64_u *)v6 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v2, v3, 0);
            *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_145154950(uint64_t a1)
{
    struct s_145154950_34 *v1;
    struct s_145154950_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_1e[6];

    if (*(uint8_t *)&g_149003438 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)&g_149003488;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)a1 != 0) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_1e, 257);
            v1 = *(ptr_u *)&g_149003488;
        }
    }
    v3 = *(uint16_u *)&g_14900342c;
    if (v3 != 0) {
        v4 = v1->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v2, v3, 0);
            *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_145154a50(struct s_145154a50_0 *a1)
{
    uint16_t v1, v4, v5, v9;
    uint64_t v2, v3, v6, v8, v10, v11, v13, v14;
    struct s_145154a50_35 *v7, *v12;

    v1 = *(uint16_u *)&g_148f05dc4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            v3 = (int32_t)a1->f0x8_32;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v4 = *(uint16_u *)&g_148f05dc4;
                if (v4 == 0) {
                    return;
                }
                v5 = v4;
                v2 = a1->f0x0_64;
            } else {
                v5 = v1;
            }
            v6 = (uint32_t)v5 >> 2;
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            sub_144d9dcc0(v7, v5, v2, v3 << 2, 4, 0);
            sub_144d9dcb0(v7, v5, 0);
            v8 = (uint64_t)v7 + (v6 << 1) + 0x6200;
            *(uint16_u *)v8 = 0;
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = *(uint16_u *)&g_148f05dc4;
        if (v9 == 0) {
            return;
        }
        v10 = v9;
    } else {
        v10 = v1;
    }
    v11 = (uint32_t)(uint16_t)v10 >> 2;
    v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v13 = *(uint64_u *)&g_148f23590;
    v14 = (uint64_t)v12 + (v11 << 3) + 64;
    if (*(uint64_u *)v14 != v13) {
        *(uint64_u *)v14 = v13;
        v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
        sub_144d9dcb0(v12, v10, 0);
        v8 = (uint64_t)v12 + (v11 << 1) + 0x6200;
        *(uint16_u *)v8 = 0;
    }
    return;
}

void sub_145154bb0(uint64_t a1)
{
    struct s_145154bb0_34 *v1;
    struct s_145154bb0_36 *v2;
    uint16_t v3, v7, v8, v35, v37, v59, v63, v88, v92, v96, v111;
    uint32_t v4, v5, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v25, v28, v30, v31,
        v33, v34, v36, v38, v39, v40, v41, v42, v46, v47, v49, v50, v51, v53, v54, v57, v58, v60, v61,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v77, v78, v80, v81, v82, v83, v84, v86,
        v87, v89, v91, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v110;
    struct s_145154bb0_37 *v6;
    struct s_145154bb0_40 *v14;
    uint8_t v18, v21, v26, v29;
    bool v27, v52, v55, v76, v90, v109;
    struct s_145154bb0_44 *v32;
    struct s_145154bb0_45 *v43;
    uint64_t v44, v56, v93, v112, v113, v114;
    void *v45, *v79;
    struct s_145154bb0_46 *v48;
    struct s_145154bb0_41 *v62;
    struct s_145154bb0_42 *v73;
    struct s_145154bb0_43 *v85;
    struct s_145154bb0_38 *v95;
    struct s_145154bb0_39 *v106;
    uint8_t local_f4[16];
    uint8_t local_e4[6];
    uint8_t local_de[10];
    uint8_t local_d4[6];
    uint8_t local_cc[76];
    uint8_t local_7e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)&g_148fc3248;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (__builtin_expect(!!((uint8_t)a1 != 0), 0)) {
        v3 = v1->f0x12_16;
        if (__builtin_expect(!!((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_e4 = 0xffffffff;
            *(uint16_u *)&local_e4[4] = 0xffff;
            if (v2->f0x1220c_8 == 1) {
                v4 = v2->f0x12190_32;
                v5 = v2->f0x12194_32;
                v6 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v7 = v6->f0x80_16;
                if (v7 != 1) {
                    sub_144dbe210(local_e4, local_cc, v1);
                    v8 = *(uint16_u *)&local_cc[2];
                    if (v8 < 32) goto L_b8;
                    v9 = *(uint16_u *)&local_cc[4];
                    v10 = *(uint16_u *)local_cc;
                    *(uint32_u *)&local_f4[8] = v8;
                    *(uint64_u *)&local_cc[52] = v4;
                    *(ptr_u *)&local_cc[60] = (void *)v6 + 132;
                    *(uint32_u *)&local_de[6] = v9;
                    v11 = v10 & 0xf;
                    v12 = v9 >> 12;
                    v13 = v10 >> 5;
                    *(uint64_u *)&local_cc[68] = v12;
                    *(uint32_u *)&local_f4[12] = v13;
                    v14 = (void *)v6 + ((uint64_t)(v7 * v4) << 3) + 132 + ((uint64_t)(v12 * v13 + v11) << 3);
                    v15 = (uint32_t)v8 & 0xf;
                    *(ptr_u *)&local_cc[20] = v14;
                    v16 = v15 + v11;
                    v17 = v12 - v15;
                    v18 = 0;
                    v19 = v11;
                    v20 = ((uint32_t)v8 >> 5) + v13;
                    v21 = 0;
                    v22 = v13;
                    for (;;) {
                        v23 = v14->f0x4_32;
                        v24 = v23 == v5 ? 1 : (uint32_t)v18;
                        v25 = v19 + 1;
                        v26 = v21 | (v23 != v5);
                        v27 = v25 == v16;
                        v28 = v22 + v27;
                        if (v28 != v20) {
                            v14 = (void *)v14 + ((uint64_t)(v27 ? v17 : 0) << 3) + 8;
                            v18 = v24;
                            v19 = v27 ? v11 : v25;
                            v20 = v20;
                            v21 = v26;
                            v22 = v28;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_cc[8] = v16;
                    if ((v26 & 1) != 0) {
                        v29 = (uint8_t)v24 & 1;
                        if (v29 != 0) {
                            v30 = *(uint32_u *)local_cc;
                            v31 = *(uint32_u *)&local_f4[12];
                            v32 = *(ptr_u *)&local_cc[20];
                            v33 = *(uint32_u *)&local_cc[8];
                            *(uint32_u *)&local_f4[8] = v11;
                            *(uint32_u *)&local_cc[32] = v17;
                            do {
                                if (v32->f0x4_32 == v5) goto continue_b41;
                                v34 = *(uint32_u *)&local_f4[8];
                                *(uint32_u *)&local_f4[12] = v31;
                                *(ptr_u *)&local_cc[20] = v32;
                                v35 = *(uint32_u *)&local_de[6];
                                v36 = (v30 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v31 << 5) | (v34 & 0xf)), 0, 16);
                                *(uint32_u *)local_d4 = v36;
                                *(uint32_u *)local_f4 = v36;
                                *(uint16_u *)&local_d4[4] = v35;
                                *(uint16_u *)&local_f4[4] = v35;
                                sub_144dbd700(v2, 0, v1, local_f4, 257);
                                *(uint64_u *)&local_cc[12] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_cc[44] = v2->f0x12190_32;
                                sub_144dbe170(local_d4, local_de, v1);
                                v37 = *(uint16_u *)&local_de[2];
                                if (v37 >= 32) {
                                    v38 = *(uint16_u *)local_de;
                                    v39 = (uint32_t)v37 & 0xf;
                                    v40 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                    v41 = v38 & 0xf;
                                    v42 = v38 >> 5;
                                    *(uint32_u *)&local_cc[36] = (uint16_t)(v38 >> 5);
                                    *(uint32_u *)&local_cc[40] = ((uint32_t)v37 >> 5) + v42;
                                    v43 = *(ptr_u *)&local_cc[12];
                                    v44 = (uint32_t)*(uint64_u *)&local_cc[44] * v43->f0x80_16;
                                    v45 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[12] = v39 + v41;
                                    v46 = v40 - v39;
                                    v47 = v41;
                                    v48 = v45 + (v44 << 3) + ((uint64_t)(v42 * v40 + v41) << 3) + 132;
                                    v49 = *(uint32_u *)&local_cc[36];
                                    do {
                                        v50 = v47 + 1;
                                        v51 = *(uint32_u *)&local_cc[12];
                                        v48->f0x0_32 = 0x10000001;
                                        v48->f0x4_32 = v5;
                                        v52 = v50 == v51;
                                        v53 = v49 + v52;
                                        v47 = v52 ? v41 : v50;
                                        v48 = (void *)v48 + ((uint64_t)(v52 ? v46 : 0) << 3) + 8;
                                        v49 = v53;
                                    } while (v49 != *(uint32_u *)&local_cc[40]);
                                }
                                v33 = *(uint32_u *)&local_cc[8];
                                v31 = *(uint32_u *)&local_f4[12];
                                v32 = *(ptr_u *)&local_cc[20];
                            continue_b41:
                                v54 = *(uint32_u *)&local_f4[8] + 1;
                                v55 = v54 == v33;
                                v56 = v55 ? *(uint32_u *)&local_cc[32] : 0;
                                v57 = v31 + v55;
                                *(uint32_u *)&local_f4[8] = v55 ? v11 : v54;
                                v32 = (void *)v32 + (v56 << 3) + 8;
                                v31 = v57;
                            } while (v31 != v20);
                            v58 = (uint16_t)(v30 >> 16);
                        } else {
                            v59 = *(uint16_u *)&local_e4[4];
                            v60 = *(uint32_u *)local_e4;
                            *(uint32_u *)local_d4 = v60;
                            *(uint32_u *)local_f4 = v60;
                            *(uint16_u *)&local_d4[4] = v59;
                            *(uint16_u *)&local_f4[4] = v59;
                            sub_144dbd700(v2, 0, v1, local_f4, 257);
                            v61 = v2->f0x12190_32;
                            v62 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_d4, local_de, v1);
                            v63 = *(uint16_u *)&local_de[2];
                            if (v63 >= 32) {
                                v64 = *(uint16_u *)local_de;
                                v65 = (uint32_t)v63 & 0xf;
                                v67 = v64 & 0xf;
                                v66 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                v68 = v64 >> 5;
                                v69 = v65 + v67;
                                v70 = ((uint32_t)v63 >> 5) + v68;
                                v71 = v66 - v65;
                                v72 = v67;
                                v73 = (void *)v62 + ((uint64_t)(v61 * v62->f0x80_16) << 3) + ((uint64_t)(v68 * v66 + v67) << 3) + 132;
                                v74 = (uint16_t)(v64 >> 5);
                                do {
                                    v75 = v72 + 1;
                                    v73->f0x0_32 = 0x10000001;
                                    v73->f0x4_32 = v5;
                                    v76 = v75 == v69;
                                    v77 = v74 + v76;
                                    v72 = v76 ? v67 : v75;
                                    v73 = (void *)v73 + ((uint64_t)(v76 ? v71 : 0) << 3) + 8;
                                    v74 = v77;
                                } while (v74 != v70);
                            }
                            v58 = *(uint32_u *)&local_f4[8];
                        }
                        if (v29 == 0) goto L_b8;
                        if ((uint16_t)v58 < 32) goto L_b8;
                        v78 = *(uint16_u *)local_cc;
                        v79 = *(ptr_u *)&local_cc[60];
                        v80 = *(uint64_u *)&local_cc[68];
                        *(uint32_u *)&local_de[6] = *(uint32_u *)&local_de[6] & 0xf000;
                        v81 = v58 & 0xf;
                        v83 = v78 >> 5;
                        v82 = v78 & 0xf;
                        *(uint32_u *)&local_f4[8] = v81 + v82;
                        *(uint32_u *)&local_f4[12] = ((uint32_t)(uint16_t)v58 >> 5) + v83;
                        v84 = v80 - v81;
                        v85 = v79 + ((uint64_t)(v6->f0x80_16 * *(uint32_u *)&local_cc[52]) << 3) + ((uint64_t)(v82 + v80 * v83) << 3);
                        v86 = v82;
                        v87 = (uint16_t)(v78 >> 5);
                        do {
                            if (v85->f0x4_32 == v5) {
                                v88 = *(uint32_u *)&local_de[6];
                                *(uint16_u *)local_f4 = (v87 << 5) | (v86 & 0xf);
                                *(uint16_u *)&local_f4[2] = 33;
                                *(uint16_u *)&local_f4[4] = v88;
                                sub_144dbd6c0(v2, 0, v1, local_f4, 257, 0);
                            }
                            v89 = v86 + 1;
                            v90 = v89 == *(uint32_u *)&local_f4[8];
                            v91 = v87 + v90;
                            v85 = (void *)v85 + ((uint64_t)(v90 ? v84 : 0) << 3) + 8;
                            v86 = v90 ? v82 : v89;
                            v87 = v91;
                        } while (v87 != *(uint32_u *)&local_f4[12]);
                        goto L_b8;
                    }
                    if (((uint8_t)v24 & 1) == 0) goto L_b8;
                    v92 = *(uint16_u *)&local_e4[4];
                    *(uint32_u *)local_f4 = *(uint32_u *)local_e4;
                    *(uint16_u *)&local_f4[4] = v92;
                    v93 = (uint64_t)local_f4;
                } else {
                    if (__builtin_expect(!!(*(uint32_u *)((void *)v6 + ((uint64_t)v4 << 3) + 136) != v5), 1)) {
                        *(uint32_u *)local_7e = 0xffffffff;
                        *(uint16_u *)&local_7e[4] = 0xffff;
                        sub_144dbd700(v2, 0, v1, local_7e, 257);
                        v94 = v2->f0x12190_32;
                        v95 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                        sub_144dbe170(local_7e, local_f4, v1);
                        v96 = *(uint16_u *)&local_f4[2];
                        if (v96 < 32) goto L_b8;
                        v97 = *(uint16_u *)local_f4;
                        v98 = (uint32_t)v96 & 0xf;
                        v99 = (uint32_t)*(uint16_u *)&local_f4[4] >> 12;
                        v100 = v97 & 0xf;
                        v101 = v97 >> 5;
                        v102 = v98 + v100;
                        v103 = ((uint32_t)v96 >> 5) + v101;
                        v104 = v99 - v98;
                        v105 = v100;
                        v106 = (void *)v95 + ((uint64_t)(v94 * v95->f0x80_16) << 3) + ((uint64_t)(v101 * v99 + v100) << 3) + 132;
                        v107 = (uint16_t)(v97 >> 5);
                        for (;;) {
                            v108 = v105 + 1;
                            v106->f0x0_32 = 0x10000001;
                            v106->f0x4_32 = v5;
                            v109 = v108 == v102;
                            v105 = v109 ? v100 : v108;
                            v110 = v107 + v109;
                            v106 = (void *)v106 + ((uint64_t)(v109 ? v104 : 0) << 3) + 8;
                            if (v110 == v103) goto L_b8;
                            v107 = v110;
                        }
                    }
                    *(uint32_u *)local_f4 = 0xffffffff;
                    *(uint16_u *)&local_f4[4] = 0xffff;
                    v93 = (uint64_t)local_f4;
                }
                sub_144dbd6c0(v2, 0, v1, v93, 257, 0);
            }
        L_b8:
            v1 = *(ptr_u *)&g_148fc3248;
        }
    }
    v111 = *(uint16_u *)&g_148fc3250;
    if (__builtin_expect(!!(v111 != 0), 0)) {
        v112 = v1->f0x28_64;
        v113 = (uint32_t)v111 >> 2;
        v114 = (uint64_t)v2 + (v113 << 3) + 64;
        if (*(uint64_u *)v114 != v112) {
            *(uint64_u *)v114 = v112;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v111 & 3));
            sub_144d9dcb0(v2, v111, 0);
            *(uint16_u *)((void *)v2 + (v113 << 1) + 0x6200) = 0;
        }
    }
    return;
}
