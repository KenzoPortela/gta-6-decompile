#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfbb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"

uint64_t sub_143dfbb80(void *a1, uint64_t a2)
{
    uint64_t r8;

    return VCALL(a1, 8)(a1, ((uint32_t)a2 & 3) == 1 ? (uint64_t)&g_14abc4750 : a2 & 0xfffffffffffffff8, r8);
}

int8_t sub_143dfbbb0(struct s_143dfbbb0_0 *a1)
{
    struct s_143dfbbb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    int32_t v6;
    struct s_143dfbbb0_33 *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143dfbbb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143dfbbb0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_18;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143dfbbb0_33 *)v1->f0x8_64;
    local_10 = (uint64_t)v7;
    if (((v2 + 0x1fffff >= (uint64_t)v7) & (v2 <= (uint64_t)v7)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = (struct s_143dfbbb0_33 *)local_10;
        }
    }
    v10 = ((uint64_t (*)(FD_ANYARGS))sub_143dfbb80)(v3 + 8, v7->f0x10_64, ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}
