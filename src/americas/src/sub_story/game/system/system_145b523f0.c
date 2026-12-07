#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b523f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140073420.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_145b523f0(struct s_145b523f0_0 *a1, struct s_145b523f0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v10, v11;
    uint32_t v2, v7, v8, v9, v12;
    uint128_t v3, v4;
    uint8_t v5;
    struct s_145b523f0_32 *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_145b52500(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    VCALL(a1, 65)(a1, &local_38);
    v3 = *(uint128_t *)((void *)a2 + 3088);
    v4 = local_38;
    local_58 = *(uint128_t *)((void *)a2 + 3104);
    local_48 = v3;
    local_68 = v4;
    local_78 = u128(0x41a0000041a00000, 0x41a0000041a00000);
    if ((uint8_t)sub_140073420(&local_48, &local_58, &local_68, &local_78) == 0) {
        return v2;
    }
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = a2->f0xadc_32;
    v9 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = 0;
        do {
            if (*(uint32_u *)((void *)a2 + (v11 << 2) + 2784) == v9) {
                return v2;
            }
            v11 = v11 + 1;
        } while (v8 != v11);
        v10 = v8;
    }
    v12 = v8 + 1;
    a2->f0xadc_32 = v12;
    *(uint32_u *)((void *)a2 + (v10 << 2) + 2784) = v9;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v12 != a2->f0xad8_32);
}

int8_t sub_145b52500(struct s_144e8f3d0_0 *a1)
{
    return sub_144e8f2f0(a1, &g_148ef7c40);
}
