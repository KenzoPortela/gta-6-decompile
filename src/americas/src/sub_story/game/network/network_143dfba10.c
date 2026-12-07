#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfba10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143dfba10(void *a1, uint32_t a2)
{
    return VCALL(a1, 7)(a1, 0, a2);
}

uint64_t sub_143dfba20(struct s_143dfba20_0 *a1)
{
    struct s_143dfba20_32 *v1;
    uint64_t v2, v3, v5, v6, v7;
    uint8_t v4;
    uint64_t local_10;

    v1 = (struct s_143dfba20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    v4 = v2 <= v3;
    if (((v2 + 0x1fffff >= v3) & v4) != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v6;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v6)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v3 = local_10;
            v1 = (struct s_143dfba20_32 *)a1->f0x0_64;
        }
    }
    v7 = sub_143dfba10(v3 + 8, (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0));
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}
