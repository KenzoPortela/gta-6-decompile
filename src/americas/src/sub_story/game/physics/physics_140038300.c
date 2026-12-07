#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/peds/peds_144db65b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2600.h"

uint64_t sub_140038300(struct s_140038300_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140038300_32 *v1;
    void *v2;
    uint16_t v3, v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_140038300_32 *)a1->f0x8_64;
    v2 = (void *)a1->f0x20_64;
    v3 = v1->f0x20_16;
    v4 = (uint16_t)sub_1428cd240(v2, v3, a2);
    if (v4 != 0xffff) {
        v5 = (uint32_t)sub_144db65b0(a1, a3, v4);
        if (v5 != -1) {
            v6 = sub_1455b2600(a1->f0x30_64, a1->f0x40_64, v2, v3, v1->f0x22_16, v4, v5);
            return v6;
        }
    }
    return 0;
}
