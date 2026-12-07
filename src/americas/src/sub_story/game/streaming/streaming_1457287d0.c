#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457287d0.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457287d0(struct s_1457287d0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        if (v2 != 1) {
            if (v2 != 2) {
                memcpy(v1, v3, (uint64_t)v2 << 3);
            } else {
                *(uint128_u *)v1 = *(uint128_u *)v3;
            }
        } else {
            *(uint64_u *)v1 = *(uint64_u *)v3;
        }
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
