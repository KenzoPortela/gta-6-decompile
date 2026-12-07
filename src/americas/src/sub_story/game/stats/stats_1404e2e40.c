#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int8_t sub_1404e2e40(struct s_1404e2e40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1404e2e40_32 *v3;
    void *v4;

    if ((uint8_t)sub_1404e2ed0(a1->f0x40_32) == 0) {
        if ((uint8_t)sub_1404e2f30(a1->f0x38_64) == 0) {
            v1 = a1->f0x5c_32;
            if (v1 - 1 >= 0xfffffffe || v1 == a1->f0x58_32) {
                return 0;
            }
            v2 = sub_142ec1600(v1, a2);
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    v3 = (struct s_1404e2e40_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x70_64;
    if (v4 == NULL) {
        return 0;
    }
    for (;;) {
        a1 = (struct s_1404e2e40_0 *)a1->f0x30_64;
        v3 = (struct s_1404e2e40_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1 != NULL));
        if (a1 == NULL) {
            return (uint64_t)v3;
        }
        if (*(uint128_u *)(v4 + 32) == *(uint128_u *)((void *)a1 + 32)) {
            return (uint64_t)v3;
        }
    }
}
