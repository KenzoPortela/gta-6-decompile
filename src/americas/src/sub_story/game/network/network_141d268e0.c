#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d268e0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

struct s_144fd9d80_16 *sub_141d268e0(struct s_141d268e0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;
    struct s_144fd9d80_16 *v7;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 104;
        v4 = v2 + 15;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v2 + v5 + 96);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 104;
        } while (v3 != v5);
    }
    v7 = (struct s_144fd9d80_16 *)sub_145507240(v2);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return v7;
}
