#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14227b860.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a90.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_14227b860(void *a1)
{
    uint128_t v1, v2, v3, v4, v8;
    uint16_t v5, v7;
    uint64_t v6, v9, v11;
    void *v10;
    uint32_t v12, v14, v15;
    struct s_14227b860_32 *v13, *v16;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_147455e90);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v4 = *(uint128_t *)a1;
    v5 = *(uint16_u *)&g_147455ec0;
    *(uint32_u *)&g_147455ec8 = *(uint32_u *)&g_147455ec8 + 1;
    *(uint128_t *)&g_147455e90 = v4;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(uint128_t *)&g_147455e90;
            v9 = *(uint64_u *)&g_147455eb8 + v6 * 80;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)(v9 + 32)) & v_fcmp_ole32x4(*(uint128_t *)(v9 + 16), v8)) & 7) == 0) {
                v10 = (void *)(v9 + 56);
                if (*(uint16_u *)v10 != 0) {
                    v11 = 0;
                    do {
                        sub_14227b990(*(uint64_u *)(*(uint64_u *)(v9 + 48) + (v11 << 3)));
                        v11 = v11 + 1;
                    } while (v11 < *(uint16_u *)v10);
                    v7 = *(uint16_u *)&g_147455ec0;
                }
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v12 = *(uint32_u *)&g_147455ea4;
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_147455ea8;
    v14 = *(uint32_u *)&g_147455ec8;
    v15 = v12;
    v16 = v13;
    for (;;) {
        if (v13->f0x10_32 >= v14) {
            v13 = (void *)v13 + 24;
        } else {
            sub_14227bb30(v13);
            v15 = *(uint32_u *)&g_147455ea4;
            v16 = *(ptr_u *)&g_147455ea8;
            v14 = *(uint32_u *)&g_147455ec8;
        }
        if ((uint64_t)v13 == (uint64_t)v16 + (uint64_t)v15 * 24) break;
    }
    return;
}

void sub_14227b990(uint64_t a1)
{
    uint32_t v1, v4, v7, v8;
    struct s_14227b990_32 *v2;
    uint64_t v3, v5, v10, v13, v14;
    struct s_14227b990_33 *v6, *v11;
    struct s_14227b990_34 *v9, *v12;
    void *v15;
    uint8_t local_50[20];

    v1 = *(uint32_u *)&g_147455ea4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147455ea8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            if (v2->f0x0_64 == a1) {
                sub_144fc59d0(v2);
                v2->f0x10_32 = *(uint32_u *)&g_147455ec8;
                return;
            }
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    *(uint64_u *)local_50 = 0;
    *(uint16_u *)&local_50[8] = 1;
    if ((uint8_t)sub_140c528f0(local_50, a1, 2, 1) == 0) {
        sub_14501e9e0(local_50);
        return;
    }
    *(uint32_u *)&local_50[16] = *(uint32_u *)&g_147455ec8;
    v4 = *(uint32_u *)&g_147455ea4;
    if (v4 != *(uint32_u *)&g_147455ea0) {
        v5 = v4;
        v6 = *(ptr_u *)&g_147455ea8;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (struct s_14227b990_33 *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
        v8 = *(uint32_u *)&g_147455ea4;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_147455ea8;
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            v11 = v6;
            v12 = v9;
            v13 = v10;
            do {
                if (v11 != NULL) {
                    sub_140c52940(v11, v12);
                    v11->f0x10_32 = v12->f0x10_32;
                }
                v11 = (void *)v11 + 24;
                v12 = (void *)v12 + 24;
                v13 = v13 - 24;
            } while (v13 != 0);
            do {
                sub_14501e9e0(v9);
                v9 = (void *)v9 + 24;
                v10 = v10 - 24;
            } while (v10 != 0);
        }
        v14 = *(uint64_u *)&g_147455ea8;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(ptr_u *)&g_147455ea8 = v6;
        *(uint32_u *)&g_147455ea0 = v7;
        v5 = *(uint32_u *)&g_147455ea4;
    }
    *(uint32_u *)&g_147455ea4 = v5 + 1;
    if (v6 != NULL) {
        v15 = (void *)v6 + (uint64_t)(uint32_t)v5 * 24;
        sub_14258e860(v15, local_50);
        *(uint32_u *)(v15 + 16) = *(uint32_u *)&local_50[16];
    }
    sub_14501e9e0(local_50);
    return;
}

struct s_14227bb30_0 *sub_14227bb30(struct s_14227bb30_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147455ea8;
    v2 = *(uint32_u *)&g_147455ea4 - 1;
    v3 = v1 + v2 * 24;
    if (v3 != a1) {
        sub_1408f6a90(a1, v3);
        a1->f0x10_32 = *(uint32_u *)(v3 + 16);
        v2 = *(uint32_u *)&g_147455ea4 - 1;
        v1 = *(ptr_u *)&g_147455ea8;
    }
    *(uint32_u *)&g_147455ea4 = v2;
    sub_14501e9e0(v1 + v2 * 24);
    return a1;
}
