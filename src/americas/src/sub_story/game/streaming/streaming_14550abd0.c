#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14550abd0(struct s_14550abd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    bool v3;
    void *v5;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x0_64 = 0;
    a1->f0xa_16 = a2;
    v2 = (uint32_t)a2 + 31;
    a1->f0x8_16 = (uint16_t)(v2 >> 5);
    v3 = (v2 & 0x1fffe0) == 0;
    if (v3 || (uint16_t)a2 == 0) {
        if (!v3) {
            v4 = (uint32_t)(uint16_t)(v2 >> 5) << 2;
            v5 = (void *)sub_144f97130(v4);
            a1->f0x0_64 = (uint64_t)v5;
            if ((uint16_t)a2 != 0) {
                memset(v5, 0, v4); return;
            }
        }
        return;
    }
    v4 = (uint32_t)(uint16_t)(v2 >> 5) << 2;
    v5 = (void *)sub_144f97130(v4);
    a1->f0x0_64 = (uint64_t)v5;
    memset(v5, 0, v4); return;
}
