#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f67c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f67c0(struct s_1444f67c0_0 *a1, struct s_1444f67c0_1 *a2)
{
    uint64_t v1, v2, v12;
    struct s_1444f67c0_32 *v3;
    struct s_1444f67c0_34 *v4;
    int32_t v5;
    uint32_t v6, v7, v10, v13, v14, v15;
    uint16_t v8;
    void *v9, *v11;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f67c0_32 *)sub_14526e340(local_50);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444f67c0_34 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616), 221);
    if (a2 == NULL || v4 == NULL) {
        return;
    }
    v5 = a2->f0x8_32;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    v7 = v4->f0x480_16;
    v8 = v4->f0x482_16;
    v9 = (void *)v4->f0x478_64;
    do {
        v10 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v6 + 40);
        if ((uint16_t)v7 != v8) {
            v11 = v9;
        } else {
            v12 = (uint64_t)v8 << 2;
            v11 = (void *)sub_144d9c140(4, v12 + 64);
            if (v8 != 0) {
                memcpy(v11, v9, v12);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v13 = (uint32_t)v8 + 16;
            v4->f0x482_16 = v13;
            v4->f0x478_64 = (uint64_t)v11;
            v7 = v4->f0x480_16;
            v8 = v13;
            v9 = v11;
        }
        v14 = v7 + 1;
        v15 = v6 + 1;
        v4->f0x480_16 = v14;
        *(uint32_u *)(v11 + ((uint64_t)(uint16_t)v7 << 2)) = v10;
        v6 = v15;
        v7 = v14;
    } while ((uint32_t)v5 != v6);
    return;
}
