#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"

void *sub_142d2ee30(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142d2ee30_32 *v2;
    void *v6, *v7;

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = *(ptr_u *)&g_149df7ab0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v3 * v2->f0x8_32;
        if (__builtin_expect(!!(*(int32_u *)(v7 + 136) >= 1 && *(uint32_u *)(v7 + 100) == 3), 1)) {
            *(uint128_t *)a2 = *(uint128_t *)(v7 + 64);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
