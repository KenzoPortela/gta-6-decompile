#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140ecc120.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1453481f0.h"

int32_t class_14632efe0__vf6(uint64_t a1, struct s_14061bd10_1 *a2)
{
    uint32_t v1;

    if (a2->f0x0_64 == 0) {
        v1 = 2;
    } else {
        v1 = (uint32_t)sub_14061bd40(a2) == 0;
    }
    return v1;
}

uint64_t sub_14061bd40(struct s_14061bd40_0 *a1)
{
    struct s_14061bd40_32 *v1;
    uint64_t v2;
    uint8_t local_28[24];

    if ((a1->f0x28_32 & 0x1000002) != 0) {
        v1 = (struct s_14061bd40_32 *)a1->f0x0_64;
        if (sub_144f68b80(v1->f0x9c_32) == 0) {
            v2 = 0;
        } else {
            sub_1453481f0(a1->f0x10_64, a1->f0x18_64, local_28);
            v2 = (uint64_t)(uint8_t)sub_140ecc120(v1, local_28, 1, 0) * 3;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
