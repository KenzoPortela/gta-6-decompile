#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14141d730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d770.h"
#include "americas/src/sub_story/game/peds/peds_141d8ae00.h"

int8_t sub_14141d730(struct s_14141d730_0 *a1)
{
    uint8_t local_c[4];

    if ((uint8_t)sub_1406261c0(a1, local_c) != 0) {
        if ((uint8_t)sub_14141d770(a1->f0x9c_32) != 0) {
            sub_141d8ae00(a1);
            return 1;
        }
    }
    return 0;
}
