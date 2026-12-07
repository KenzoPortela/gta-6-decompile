#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145246990(struct s_145246990_0 *a1, struct s_145246990_1 *a2)
{
    uint64_t v1, v2, v7;
    void *v3;
    uint32_t v4, v5, v6;
    uint32_t local_14;

    v1 = a2->f0x10_64;
    if (a2->f0x0_32 == 0 && a2->f0x4_32 == 0 && v1 == 0 && a2->f0x8_32 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (v2 != 0) {
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x4c_32 != 0 || a1->f0x58_64 != 0), 1)) {
            return 0;
        }
        if (a1->f0x64_32 != 0) {
            return 0;
        }
    } else {
        if (v2 != 0 || a1->f0x4c_32 != 0) {
            if ((uint8_t)sub_1403d4aa0(a1, v1) == 0) {
                return 0;
            }
        }
        if (a1->f0x58_64 != 0 || a1->f0x64_32 != 0) {
            if ((uint8_t)sub_1403d4b20(a1, a2->f0x10_64) != 0) {
                return 0;
            }
        }
    }
    v3 = (void *)a1->f0x70_64;
    if (v3 != NULL && a2->f0x4_32 != *(uint32_u *)v3) {
        return 0;
    }
    v4 = a1->f0x3c_32;
    if (v4 != 0) {
        v5 = a2->f0x8_32;
        if (v5 != v4) {
            if ((uint8_t)sub_142af03d0(v5, v4) == 0) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = a2->f0x0_32;
    local_14 = v6;
    if (v6 == 0) {
        v7 = v6;
        return 1;
    }
    if (a1->f0x0_32 != 0) {
        v7 = sub_145246bd0(a1, &local_14);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    } else {
        v7 = v6;
    }
    if (a1->f0x4_32 != 0) {
        v7 = sub_1403d4640((void *)a1 + 4, &local_14);
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_145246b30(struct s_145246b30_0 *a1, struct s_145246b30_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 != NULL) {
            local_18 = *(uint128_t *)a3;
            v1 = (void *)a1->f0x18_64;
            if (v1 != NULL) {
                v2 = VCALL(v1, 8)(v1, &local_18);
                return (void *)v2;
            }
        }
        v2 = 0;
    } else {
        local_28 = *(uint128_t *)a3;
        v3 = *(uint64_u *)(a2->f0x0_64 + 176);
        if (__builtin_expect(!!(v3 != (uint64_t)class_146719470__vf22), 0)) {
            if (v3 != (uint64_t)class_1466dfc30__vf22) {
                v2 = ((fn_t)v3)(a2, &local_28);
            } else {
                v2 = class_1466dfc30__vf22((struct class_1466dfc30 *)a2, &local_28);
            }
        } else {
            v2 = class_146719470__vf22((struct class_146719470 *)a2, &local_28);
        }
    }
    return (void *)v2;
}

int8_t sub_145246bd0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v7;
    uint8_t v6;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];

    sub_145246cb0(local_2c, 0);
    sub_145246cc0(&local_30, a1, local_2c);
    sub_145246cc0(&local_34, a2, local_2c);
    v1 = local_30;
    v2 = local_34;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) == 1), 0)) {
        if ((uint8_t)sub_144ec11b0(v1, v2) == 0) {
            return 0;
        }
    }
    sub_145246cb0(local_2c, 1);
    sub_145246cc0(&local_30, a1, local_2c);
    v3 = sub_145246cc0(&local_34, a2, local_2c);
    v4 = local_30;
    v5 = local_34;
    v6 = v4 != 0;
    if (__builtin_expect(!!(((v5 != 0) & v6) == 1), 1)) {
        v7 = sub_144ec11b0(v4, v5);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    } else {
        v7 = (v3 & 0xffffffffffffff00) | v6;
    }
    return 1;
}

uint64_t sub_145246cb0(struct s_1403d45d0_0 *a1, uint32_t a2)
{
    return sub_1403d45d0(a1, (uint32_t)(a2 == 0) + 4);
}

int32_t sub_145246cc0(void *a1, void *a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a3 & *(uint32_u *)a2;
    *(uint32_u *)a1 = v1;
    return v1;
}
