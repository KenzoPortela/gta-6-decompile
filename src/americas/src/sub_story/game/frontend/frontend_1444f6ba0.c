#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f6ba0(struct s_1444f6ba0_0 *a1, struct s_1444f6ba0_1 *a2)
{
    uint64_t v1, v2, v11;
    struct s_1444f6ba0_32 *v3;
    struct s_1444f6ba0_34 *v4;
    int32_t v5;
    uint32_t v6, v7, v8, v13;
    uint16_t v9;
    void *v10, *v12;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f6ba0_32 *)sub_14526e340(local_50);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444f6ba0_34 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616), 221);
    if (a2 == NULL || v4 == NULL) {
        return;
    }
    v5 = a2->f0x8_32;
    if (v5 < 1) {
        return;
    }
    local_54 = v5;
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v6 + 40);
        if (v8 == 0) goto continue_b15;
        v9 = v4->f0x4c0_16;
        v10 = (void *)v4->f0x4b8_64;
        if (v9 != v4->f0x4c2_16) {
            v11 = v9;
            v12 = v10;
        } else {
            v12 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + 64);
            if (v9 != 0) {
                memcpy(v12, v10, (uint32_t)v9 << 2);
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v7 = local_54;
            v4->f0x4c2_16 = v9 + 16;
            v4->f0x4b8_64 = (uint64_t)v12;
            v11 = v4->f0x4c0_16;
        }
        v4->f0x4c0_16 = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)(uint16_t)v11 << 2)) = v8;
    continue_b15:
        v13 = v6 + 1;
        v6 = v13;
    } while (v7 != v6);
    return;
}
