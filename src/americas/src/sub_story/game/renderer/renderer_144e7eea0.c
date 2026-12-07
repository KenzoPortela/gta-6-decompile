#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"

void sub_144e7eea0(struct s_144e7eea0_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_ae1;
    uint8_t local_ae0[16];
    uint8_t local_ad0[976];
    uint8_t local_700[136];
    uint8_t local_678[528];
    uint8_t local_468[528];
    uint8_t local_258[529];

    v1 = a1->f0x28_64 + (uint64_t)a2 * 72;
    v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 240) + 128) + 184);
    *(ptr_u *)&local_ae0[8] = local_ad0;
    *(uint64_u *)local_ae0 = 120;
    local_ae1 = 0;
    *(ptr_u *)&local_ad0[968] = local_700;
    *(uint64_u *)&local_ad0[960] = 120;
    *(ptr_u *)&local_700[128] = local_678;
    *(uint64_u *)&local_700[120] = 64;
    *(ptr_u *)&local_678[520] = local_468;
    *(uint64_u *)&local_678[512] = 64;
    *(ptr_u *)&local_468[520] = local_258;
    *(uint64_u *)&local_468[512] = 64;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = v2;
    *(uint8_t *)&local_258[528] = 0;
    if (a4 >= 1) {
        v3 = 0;
        do {
            sub_144e7f150(a1, ((uint32_t)*(uint16_u *)(a3 + (v3 << 1)) << 3) + *(uint64_u *)(v1 + 16), local_ae0, &local_ae1);
            v3 = v3 + 1;
        } while ((uint32_t)a4 != v3);
        if ((local_ae1 & 1) != 0) {
            sub_1400560b0(local_ae0, 0, 7, 4);
        }
    }
    *(uint32_u *)&local_468[516] = 0;
    v4 = *(uint64_u *)&local_468[520];
    if ((uint64_t)local_258 != v4 && v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_468[512] = 64;
    *(uint64_u *)&local_468[520] = 0;
    *(uint32_u *)&local_678[516] = 0;
    v5 = *(uint64_u *)&local_678[520];
    if ((uint64_t)local_468 != v5 && v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_678[512] = 64;
    *(uint64_u *)&local_678[520] = 0;
    *(uint32_u *)&local_700[124] = 0;
    v6 = *(uint64_u *)&local_700[128];
    if ((uint64_t)local_678 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_700[120] = 64;
    *(uint64_u *)&local_700[128] = 0;
    *(uint32_u *)&local_ad0[964] = 0;
    v7 = *(uint64_u *)&local_ad0[968];
    if ((uint64_t)local_700 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_ad0[960] = 120;
    *(uint64_u *)&local_ad0[968] = 0;
    *(uint32_u *)&local_ae0[4] = 0;
    v8 = *(uint64_u *)&local_ae0[8];
    if ((uint64_t)local_ad0 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_144e7f150(struct s_144e7f170_0 *a1, struct s_144e7f150_1 *a2, void *a3, void *a4)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a2->f0x4_8, 255);
    if (v1 == 1) {
        a2->f0x5_8 = 0;
        if (a2->f0x0_32 != 0xffff) {
            sub_144e7f170(a1, a2, a3, a4); return;
        }
    }
    return;
}

void sub_144e7f170(struct s_144e7f170_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144e7f170_32 *v1;
    uint32_t v2, v4, v5, v6, v14, v15, v16, v17, v19, v21;
    struct s_144e7f170_33 *v3;
    struct s_144e7f170_34 *v7;
    int32_t v8, v10;
    struct s_144e7f170_35 *v9;
    bool v11, v23;
    uint64_t v12, v18, v20, v22;
    uint16_t v13;

    v1 = *(ptr_u *)&g_147649c50;
    v2 = *(uint32_u *)a2 & 0x1ffff;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) != 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144e7f170_33 *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    v4 = v3->f0x4_32;
    *(uint32_u *)a2 = 0xffff;
    v5 = v4;
    for (;;) {
        v6 = v5 & 0x1ffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_144e7f170_34 *)(v6 * v1->f0x8_32 + v1->f0x0_64);
        }
        v8 = (int16_t)v7->f0x2_16;
        v9 = *(ptr_u *)(a1->f0x28_64 + (uint64_t)(uint32_t)(int16_t)v7->f0x0_16 * 72);
        v10 = v9->f0x20_16;
        v11 = v10 > v8;
        v12 = *(uint64_u *)(v11 ? (uint64_t)v9 + 24 : (uint64_t)v9 + 48) + ((uint64_t)(uint32_t)(v8 - (v11 ? 0 : v10)) << 5) + 24;
        v13 = atomic_add16(v12, 0xffff);
        if (v13 == 1) {
            if ((uint8_t)sub_144e6a510(v9, (uint32_t)v8, a3) != 0) {
                *(uint8_t *)a4 = 1;
            }
        }
        v14 = v7->f0x4_32;
        v15 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
        v16 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        if (v16 > 0xfffdffff) {
            v17 = (v15 & 0x1ffff) | 0x20000;
        } else {
            v17 = v16 + 0x20000;
        }
        v18 = v1->f0x20_64;
        v19 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        v20 = v17 & 0x1ffff;
        v21 = v17 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v1->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
            v22 = atomic_cas64((uint64_t)&v1->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v20) + 0x100000000);
            v23 = v18 == v22;
            if (v18 != v22) {
                v18 = v23 ? v18 : v22;
            } else {
                break;
            }
        }
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, v7);
        }
        if (v14 == v4) {
            return;
        }
        v5 = v14;
    }
}
