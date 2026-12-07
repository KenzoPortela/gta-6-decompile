#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286bfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

int32_t sub_14286bfe0(struct s_14286bfe0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v1) != 0) {
            return sub_1404f58f0(sub_1404f56c0(a1->f0x20_64, v1), v1);
        }
    }
    return 0;
}
