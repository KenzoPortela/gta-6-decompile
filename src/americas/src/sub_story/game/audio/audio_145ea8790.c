#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea8790.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_145ea8790(struct s_145ea8790_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5;
    uint64_t local_38;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)a2 << 3;
        sub_144fc9930(&local_38, 0);
        v2 = sub_144d9c140(4, v3);
        sub_144fd9d80(local_38);
    }
    if (a3 != 0) {
        v4 = (uint64_t)a3 << 3;
        v5 = 0;
        for (;;) {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = *(uint64_u *)(v1 + v5);
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    sub_144fc9930(&local_38, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_38);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}
