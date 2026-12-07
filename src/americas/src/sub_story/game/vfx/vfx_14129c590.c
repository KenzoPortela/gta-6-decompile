#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14129c590.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14129c590(struct s_14129c590_0 *a1, void *a2)
{
    uint32_t v1, v2, v8, v11, v13, v15;
    struct s_14129c590_32 *v3;
    struct s_14129c590_33 *v4;
    struct s_14129c590_34 *v5;
    struct s_144dd3390_0 *v6;
    struct s_14129c750_0 *v7;
    uint32_t v9;
    uint64_t v10, v14, v16, v17;
    uint8_t v12;
    struct s_14129c590_35 *v18;
    uint128_t local_48;
    uint64_t local_38;

    v1 = a1->f0x48_32;
    v2 = *(uint32_u *)a2;
    if (v1 != 0) {
        v3 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(v2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == v2) {
                return;
            }
        }
    }
    v4 = (struct s_14129c590_33 *)sub_14129c780(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14129c590_34 *)v4->f0x8_64;
    if (v5 == NULL) {
        return;
    }
    if ((v4->f0x0_8 & 1) == 0) {
        return;
    }
    local_48 = 0;
    v6 = (struct s_144dd3390_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_144dd3360(v6, v5->f0x8_32, &local_48) == 0) {
        return;
    }
    v7 = (struct s_14129c750_0 *)VCALL(a1, 31)(a1, &local_48);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        local_38 = 0xffffffff00000000;
        sub_1409a0d60(a2, 5, &local_38);
        return;
    }
    sub_14129c750(v7, a1, *(uint32_u *)a2, &local_48);
    v8 = a1->f0x48_32;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = (uint32_t)sub_1400f6200(10);
        a1->f0x48_32 = v9;
        a1->f0x40_64 = sub_144f97130(v9 > -1 ? (uint64_t)(uint32_t)v9 << 3 : 0xffffffffffffffff);
        if (v9 != 0) {
            v10 = 0;
            do {
                *(uint64_u *)(a1->f0x40_64 + (v10 << 3)) = 0;
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
        }
        a1->f0x57_8 = 1;
        v11 = v9;
        v12 = 0;
    } else {
        v11 = v8;
        v12 = a1->f0x57_8 == 0;
    }
    v13 = a1->f0x50_32 + 1;
    a1->f0x50_32 = v13;
    if (__builtin_expect(!!(v13 == v11 && v12 == 0), 0)) {
        v14 = sub_1400f6200(v11);
        sub_141b0f0f0((void *)a1 + 64, (uint32_t)v14);
        v11 = a1->f0x48_32;
    }
    v15 = *(uint32_u *)a2;
    v16 = a1->f0x40_64 + ((uint64_t)(v15 % v11) << 3);
    v17 = *(uint64_u *)v16;
    v18 = (struct s_14129c590_35 *)sub_144f97130(24);
    if (v18 != NULL) {
        v18->f0x0_32 = v15;
        v18->f0x8_64 = (uint64_t)v7;
        v18->f0x10_64 = v17;
    }
    *(ptr_u *)v16 = v18;
    return;
}

void sub_14129c750(struct s_14129c750_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    if (a1->f0x14_32 == 0) {
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_32 = a3;
        VCALL(a1, 4)(a1, a4);
        a1->f0x14_32 = 1;
    }
    return;
}

void *sub_14129c780(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14129c780_32 *v3;

    v1 = (int64_t)*(int32_u *)&g_149e38b98 * 24;
    v2 = *(uint32_u *)(g_149e38bf0 + v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(g_149e38be8 + v1) + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_14129c780_32 *)v3->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return NULL;
        }
    }
    return (void *)v3 + 8;
}
