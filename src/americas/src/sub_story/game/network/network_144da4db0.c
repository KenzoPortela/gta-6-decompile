#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"

int32_t sub_144da4db0(struct s_144da4db0_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint32_t v4;

    v1 = a1->f0x1d4_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint16_u *)(v2 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + (v3 << 1) + 48) != 0xffff) {
            sub_144da4e20(a1, (uint32_t)v3);
            v4 = a1->f0x1d4_32;
            v2 = (void *)a1->f0x0_64;
        }
        v3 = v3 + 1;
    } while (v3 < (int32_t)v4);
    return v4;
}
