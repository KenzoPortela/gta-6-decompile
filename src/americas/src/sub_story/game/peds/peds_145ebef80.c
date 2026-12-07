#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ebef80.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_145ebef80(struct s_145ebef80_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_145ebef80_32 *v2;
    uint64_t v3, v5;
    uint8_t v7;
    uint8_t local_3c[12];

    v1 = a1->f0x174_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1 + 376;
    v3 = 0;
    v4 = v1;
    for (;;) {
        if (v2->f0x1c_8 == 3) {
            if (v2->f0x14_32 == 0) {
                v5 = v2->f0xc_64;
                v2->f0x14_64 = v5;
                v6 = v5 >> 32;
            } else {
                v5 = v2->f0xc_32;
                v6 = v2->f0x10_32;
            }
            v7 = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 612)) ^ 1;
            sub_141a67930(local_3c, (uint32_t)v5, v7, v6);
            if ((uint8_t)sub_1419e4dc0(local_3c) == 0) {
                v2->f0x1c_8 = 0;
            } else {
                sub_1419e4ba0(a1, v2, 1);
            }
            v4 = a1->f0x174_32;
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 56;
        if (v3 >= v4) break;
    }
    return v4;
}
