#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_140073420.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/animation/animation_145536d60.h"

int32_t sub_1411cd990(struct s_1411cd990_0 *a1, struct s_1411cd990_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v7;
    uint128_t v2, v3;
    struct s_1411cd990_32 *v4;
    uint64_t v8, v9, v10;
    void *v11, *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x30_8 != 4), 1)) {
        return v1;
    }
    if ((uint8_t)sub_1411cdad0(a1) == 0) {
        return v1;
    }
    VCALL(a1, 65)(a1, &local_38);
    v2 = *(uint128_t *)((void *)a2 + 3088);
    v3 = local_38;
    local_58 = *(uint128_t *)((void *)a2 + 3104);
    local_48 = v2;
    local_68 = v3;
    local_78 = u128(0x41a0000041a00000, 0x41a0000041a00000);
    if ((uint8_t)sub_140073420(&local_48, &local_58, &local_68, &local_78) == 0) {
        return v1;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = a2->f0x9d4_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (uint64_t)v7 << 5;
        v10 = 0;
        do {
            if (*(uint32_u *)((void *)a2 + v10 + 2520) == v6) {
                return v1;
            }
            v10 = v10 + 32;
        } while (v9 != v10);
        v8 = v7;
    }
    v11 = (void *)a2 + (v8 << 5);
    v12 = v11 + 2520;
    a2->f0x9d4_32 = v7 + 1;
    *(uint64_u *)(v11 + 2528) = 0;
    *(uint64_u *)(v11 + 2536) = 0x1ffff;
    *(uint16_u *)(v11 + 2544) = 0;
    *(uint32_u *)v12 = v6;
    sub_1411cdb20(v12);
    a2->f0xb04_32 = 0;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x9d4_32 != a2->f0x9d0_32);
}

int8_t sub_1411cdad0(struct s_1411cdad0_0 *a1)
{
    struct s_1411cdad0_32 *v1;
    struct s_1411cdad0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1411cdad0_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1411cdad0_33 *)v1->f0x40_64;
    } else {
        v2 = (struct s_1411cdad0_33 *)sub_14110fe00(a1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
    }
    v3 = v2->f0x20_32 - 5;
    return (v3 & 0xfffb) == 0;
}

void sub_1411cdb20(struct s_1411cdb20_0 *a1)
{
    uint32_t v1, v3, v4, v11, v14, v15;
    struct s_1411cdb20_32 *v2;
    void *v5;
    struct s_1411cdb20_33 *v6;
    struct s_1411cdc90_1 *v7;
    int32_t v8;
    uint64_t v9, v10, v12, v13;
    uint8_t local_48[8];
    uint8_t local_40[20];

    a1->f0x14_32 = 0;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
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
    v6 = (struct s_1411cdb20_33 *)sub_144e7de50(v5 + v3 * v2->f0x8_32, 0xffffffff);
    if (v6 != NULL) {
        *(uint64_u *)local_40 = 0;
        *(uint64_u *)&local_40[8] = 0xffffffff00000000;
        *(uint32_u *)&local_40[16] = 0;
        if (__builtin_expect(!!((uint8_t)sub_1453c08a0(local_40, v6->f0x24_64) != 0), 0)) {
            v7 = *(ptr_u *)local_40;
            v8 = (uint32_t)sub_145536d60(v7, 0x34db9bc8);
            if (v8 >= 0) {
                v9 = (uint64_t)local_48;
                v10 = (uint32_t)v8;
                goto L_b17;
            }
        }
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    if ((uint8_t)sub_14132ad80(local_40, 0x1d107834) == 0) {
        return;
    }
    v7 = *(ptr_u *)local_40;
    v11 = (uint32_t)sub_1451fcdb0(v7);
    if (__builtin_expect(!!(v11 == 0 || v7 == NULL), 0)) {
        return;
    }
    v12 = 0;
    v13 = v11 - 1;
    do {
        v14 = (uint32_t)(v12 + v13) >> 1;
        v15 = (uint32_t)sub_1451fcd90(v7, v14);
        if (v15 < 0xe4df46d5) {
            v12 = v14 + 1;
        } else {
            if (v15 == 0xe4df46d5) {
                v9 = (uint64_t)local_48;
                v10 = v14;
                goto L_b17;
            }
            v13 = v14 - 1;
        }
    } while ((int32_t)v12 <= (int32_t)v13);
    return;
L_b17:
    sub_1411cdc90(v9, v7, v10);
    a1->f0x14_32 = (uint32_t)sub_144e66270(*(uint32_u *)v9);
    return;
}

void sub_1411cdc90(void *a1, struct s_1411cdc90_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        if (a2->f0x5_16 > a3) {
            *(uint64_u *)a1 = *(uint64_u *)((void *)a2 + (uint64_t)a3 * 12 + 11);
            return;
        }
    }
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}
