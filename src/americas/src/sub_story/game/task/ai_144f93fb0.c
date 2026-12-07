#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_145246850.h"
#include "americas/src/sub_story/game/peds/peds_1455b70c0.h"

int32_t sub_144f93fb0(void *a1, struct s_144f93fb0_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v6, v10, v11;
    uint64_t v2, v7;
    struct s_144f93fb0_32 *v4;
    int32_t v5;
    struct s_144f93fb0_33 *v8, *v12;
    void *v9;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x28_32;
    if (v1 != 0 && *(int32_u *)(*(uint64_u *)&g_1492def88 + ((uint64_t)v1 << 2) + 40) <= 0) {
        return 0;
    }
    local_58 = *(uint128_t *)a1;
    v2 = sub_1400f8c10(&local_58, a2, a3);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_1492def88;
    if (v4->f0xd9_8 == 0) {
        local_68 = *(uint128_t *)a1;
        v3 = (uint32_t)sub_1400f8e20(&local_68, a2, a3);
        return v3;
    }
    if ((uint8_t)sub_1455b70c0(a2) != 0) {
        return 0;
    }
    v5 = v4->f0x4_32;
    local_80 = v5;
    if (v5 < 1) {
        return 0;
    }
    v6 = a2->f0x2c_32;
    local_90 = 0;
    local_84 = v6;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4->f0x8_64 + (v7 << 3));
        v9 = (void *)v8->f0x10_64;
        if (v9 == NULL) goto continue_b17;
        if ((uint8_t)sub_145246850(v8, a2) == 0) goto continue_b17;
        local_78 = *(uint128_t *)a1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 22))(v9, &local_78)   == 0) goto continue_b17;
        if (a3 == NULL) {
            return v3;
        }
        v10 = local_84;
        *(ptr_u *)a3 = v8;
        if (v10 == 0 || (v11 = v8->f0x9c_32, !((*(uint32_u *)((void *)a2 + ((uint64_t)(v11 >> 5) << 2) + 44) >> (v11 & 0x1f)) & 1))) {
            return v3;
        }
        v12 = (struct s_144f93fb0_33 *)local_90;
        local_90 = v12 == NULL ? (uint64_t)v8 : (uint64_t)v12;
    continue_b17:
        v7 = v7 + 1;
    } while (local_80 != v7);
    if (local_90 != 0) {
        *(uint64_u *)a3 = local_90;
        return v3;
    }
    return 0;
}
