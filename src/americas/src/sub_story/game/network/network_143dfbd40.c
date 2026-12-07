#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfbd40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf1b0.h"

uint64_t sub_143dfbd40(void *a1, uint8_t a2)
{
    return sub_1419cf1b0(a1 + 8, 0, 1, a2);
}

uint64_t sub_143dfbd60(struct s_143dfbd60_0 *a1)
{
    struct s_143dfbd60_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    uint32_t v3;
    uint8_t v5;
    uint64_t local_10;

    v1 = (struct s_143dfbd60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_32;
    v4 = v1->f0x0_64;
    local_10 = v4;
    v5 = v2 <= v4;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v4) & v5) != 1), 0)) {
        v6 = (v2 & 0xffffffffffffff00) | v5;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v7;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            v6 = v6 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
            v4 = local_10;
        }
    }
    v8 = sub_143dfbd40(v4, (v6 & 0xffffffffffffff00) | (uint8_t)(v3 != 0));
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}
