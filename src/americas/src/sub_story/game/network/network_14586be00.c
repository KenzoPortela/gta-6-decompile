#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586be00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"

int8_t sub_14586be00(struct s_14586be10_0 *a1, uint16_t a2)
{
    return sub_14586be10(a1, a2);
}

int8_t sub_14586be10(struct s_14586be10_0 *a1, uint16_t a2)
{
    struct s_14586be10_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_14586be10_34 *v5;

    v1 = *(ptr_u *)&g_1499ab0e0;
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(v2 + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
                return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
            }
        }
    }
    return 0;
}
