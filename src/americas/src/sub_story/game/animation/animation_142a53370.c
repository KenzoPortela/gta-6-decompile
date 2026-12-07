#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a53370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a53370(struct s_142a53370_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;
    uint64_t local_40;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v6 = v5 + 128;
        sub_144fc9930(&local_40, 0);
        v4 = (void *)sub_144d9c140(8, v6);
        sub_144fd9d80(local_40);
        memcpy(v4, v2, v5);
        sub_144fc9930(&local_40, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(local_40);
        a1->f0xa_16 = v1 + 16;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    v7 = *(uint64_u *)a2;
    a1->f0x8_16 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = v7;
    return;
}
