#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0960.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145de0960(struct s_145de0960_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v12;
    uint64_t v2, v3, v10, v11, v13, v14;
    uint32_t v5, v6, v7, v8, v15;
    uint64_t local_30;

    v1 = (void *)a1->f0x10_64;
    v2 = a2;
    v3 = (v2 << 3) + (v2 << 4);
    sub_144fc9930(&local_30, 0);
    v4 = (void *)sub_144d9c140(8, v3);
    sub_144fd9d80(local_30);
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = a1->f0x8_32;
        v7 = a1->f0x0_32;
        v8 = v5 + v6;
        v9 = v1 + (uint64_t)v6 * 24;
        if (v8 > v7) {
            v10 = v7 - (uint64_t)v6;
            memcpy(v4, v9, (v10 << 3) + (v10 << 4));
            v11 = a1->f0xc_32;
            v12 = v4 + (uint64_t)(a1->f0x0_32 - a1->f0x8_32) * 24;
            v9 = v1;
            v13 = (v11 << 3) + (v11 << 4);
        } else {
            v14 = v8 - (uint64_t)v6;
            v12 = v4;
            v13 = (v14 << 3) + (v14 << 4);
        }
        memcpy(v12, v9, v13);
        a1->f0x8_32 = 0;
        v15 = a1->f0x4_32;
        a1->f0xc_32 = v15 - (v15 >= a2 ? a2 : 0);
    }
    sub_145507240(v1);
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x0_32 = a2;
    return;
}
