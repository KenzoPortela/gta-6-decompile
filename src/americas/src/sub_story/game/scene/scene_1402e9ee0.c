#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1402e9ee0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c39b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

uint64_t sub_1402e9ee0(struct s_1402e9ee0_0 *a1)
{
    struct s_1402e9ee0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    if (__builtin_expect(!!(a1->f0x4b8_64 == 0), 0)) {
        v1 = (struct s_1402e9ee0_32 *)sub_1410c3d60(a1->f0x8_64);
        a1->f0x4b8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1402e9ee0_32 *)sub_1402e9fb0(a1);
    v2 = v1->f0x10_32;
    *(uint128_t *)((void *)a1 + 1248) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = v1->f0x14_32;
    *(uint128_t *)((void *)a1 + 1264) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v4 = v1->f0x18_32;
    *(uint128_t *)((void *)a1 + 1280) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v5 = v1->f0x1c_32;
    *(uint128_t *)((void *)a1 + 1296) = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v6 = v1->f0x20_32;
    *(uint128_t *)((void *)a1 + 1312) = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v7 = v1->f0x24_32;
    *(uint128_t *)((void *)a1 + 1328) = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v8 = v1->f0x4_32;
    *(uint128_t *)((void *)a1 + 1344) = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v9 = (uint128_t)as_u32((float)(int32_t)v1->f0x8_32);
    *(uint128_t *)((void *)a1 + 1360) = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    a1->f0x560_8 = (a1->f0x560_8 & 0xfe) | v1->f0xc_8;
    return (uint64_t)v1;
}

void *sub_1402e9fb0(struct s_1402e9fb0_0 *a1)
{
    struct s_1402e9fb0_32 *v1;
    uint8_t v2, v3, v6;
    void *v4, *v7;
    struct s_1402e9fb0_33 *v5;
    uint64_t v8, v10;
    uint32_t v9, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1402e9fb0_32 *)sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)((void *)a1 + 1552) = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v3 = (v1->f0x234_32 >> 17) & 1;
        local_58 = *(uint128_t *)((void *)v1 + 1632);
        sub_1451a8a60(&local_48, &local_58);
        v4 = (void *)a1 + 1552;
        *(uint128_t *)v4 = local_48;
        v2 = v_fcmp_ole32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v4) != 0;
    }
    v5 = (struct s_1402e9fb0_33 *)a1->f0x4b8_64;
    v6 = v5->f0x20_16;
    v7 = (void *)v5->f0x18_64;
    if (__builtin_expect(!!(a1->f0x67c_32 == 4), 0)) {
        v8 = sub_1402ea120(v7, v6, 0x209efef7);
        if ((uint8_t)v8 != 0) {
            v9 = 0xe4df46d5;
            a1->f0x634_32 = v9;
            return (void *)(((uint32_t)((uint64_t)(uint8_t)v8 * 5) << 3) + v5->f0x18_64);
        }
    }
    v10 = (int32_t)a1->f0x660_32;
    if ((v2 | v3) != 0) {
        v11 = *(uint32_u *)((v3 != 0 ? (uint64_t)&g_14651fc20 : (uint64_t)&g_14651fc50) + (v10 << 2));
        v8 = sub_1402ea120(v7, v6, v11);
        if ((uint8_t)v8 != 0) {
            v9 = v11;
            a1->f0x634_32 = v9;
            return (void *)(((uint32_t)((uint64_t)(uint8_t)v8 * 5) << 3) + v5->f0x18_64);
        }
    }
    v12 = *(uint32_u *)(g_14651fc80 + (v10 << 2));
    v8 = sub_1402ea120(v7, v6, v12);
    if ((uint8_t)v8 == 0) {
        a1->f0x634_32 = 0xe4df46d5;
        return (void *)v5->f0x18_64;
    }
    v9 = v12;
    a1->f0x634_32 = v9;
    return (void *)(((uint32_t)((uint64_t)(uint8_t)v8 * 5) << 3) + v5->f0x18_64);
}

uint64_t sub_1402ea120(void *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            if (*(uint32_u *)a1 == a3) {
                return v1;
            }
            v1 = v1 + 1;
            a1 = a1 + 40;
        } while (a2 != v1);
    }
    return 0;
}
