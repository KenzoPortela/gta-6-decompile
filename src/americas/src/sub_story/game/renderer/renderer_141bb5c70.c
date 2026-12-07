#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5c70.h"
#include "americas/src/sub_story/game/network/network_145911ac0.h"

int8_t sub_141bb5c70(struct s_141bb5d90_0 *a1, struct s_141bb5c70_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    v256_t v9;

    v1 = a6;
    v2 = a3;
    if (a5 != 0) {
        for (;;) {
            v3 = a2->f0x20_32;
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
                return 0;
            }
            if (*(uint64_u *)v4 == 0) {
                return 0;
            }
            if ((uint8_t)sub_145912560(v3) == 0) {
                v5 = sub_141c22960(a2, 0);
                if ((uint8_t)v5 == 0) break;
            }
            if (v2 == 1) {
                return 0;
            }
            a2 = (void *)a2 + 64;
            v2 = v2 - 1;
        }
    } else {
        v6 = 1;
        for (;;) {
            v7 = a2->f0x20_32;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                return 0;
            }
            if (*(uint64_u *)v8 == 0) {
                return 0;
            }
            v5 = sub_141bb5d90(a1, a2, v1);
            if ((uint8_t)v5 != 0) break;
            if ((uint8_t)sub_1458a5c70(a1, a2) == 0) {
                return 0;
            }
            if (v6 >= v2) {
                return 0;
            }
            a2 = (void *)a2 + 64;
            v6 = v6 + 1;
        }
    }
    v9 = *(v256_u *)a2;
    *(v256_u *)(a4 + 32) = *(v256_u *)&a2->f0x20_32;
    *(v256_u *)a4 = v9;
    return 1;
}
