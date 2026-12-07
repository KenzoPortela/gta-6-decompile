#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

void sub_144fb5b70(struct s_144fb5b70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint16_t v3;
    void *v4;

    if ((a1->f0x1a_8 & 2) != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a3 = (uint32_t)a3;
        }
    }
    if ((uint8_t)a3 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
        v2 = sub_144fc2280(a2, 0);
        v3 = (uint32_t)a1->f0x1a_16 & 0xfffffffd;
    } else {
        v4 = (void *)sub_144fb5bf0(a2, 0xffffffff);
        a1->f0x0_64 = (uint64_t)v4;
        v2 = sub_144fc2280(v4, 0);
        v3 = (uint32_t)a1->f0x1a_16 | 2;
    }
    a1->f0x20_32 = v2;
    a1->f0x1a_16 = v3;
    return;
}
