#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfb8b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"

uint64_t sub_143dfb8b0(struct s_143dfb8b0_0 *a1, struct s_143dfb8b0_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_14143d5c0(a2->f0x0_64, *(uint64_u *)&g_1498c8538) != 0) {
            if (a1->f0x8_32 == a2->f0x10_32) {
                return VCALL(a1, 4)(a1, (void *)a2 + 8);
            }
        }
    }
    return 0;
}

int8_t sub_143dfb900(struct s_143dfb900_0 *a1)
{
    struct s_143dfb900_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143dfb900_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143dfb900_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143dfb8b0(v3 + 8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
