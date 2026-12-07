#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144daa580.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int32_t sub_14496a830(struct s_14496a830_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == -1) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    *(ptr_u *)local_78 = v1;
    *(uint32_u *)&local_78[8] = a2;
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = (void *)(a1->f0x8_64 + 16);
        v3 = VCALL(v1, 30)(v1, *(uint32_u *)&local_78[8]);
        local_68 = u128(0x3400000034000000, 0x3400000034000000);
        v4 = sub_144daa580(v2, (uint32_t)v3, 0, &local_68);
        v5 = v4;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        ((void (*)(FD_ANYARGS))sub_14505ef20)(local_78, &local_58, 0);
        *(uint128_t *)local_78 = local_58;
        v1 = *(ptr_u *)local_78;
    } while (v1 != NULL);
    return v5;
}

int8_t sub_14496a8f0(struct s_14496a8f0_0 *a1)
{
    struct s_14496a8f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14496a8f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496a8f0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_14496a830(v3 + 8, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
