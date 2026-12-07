#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1408c6c90.h"

int8_t sub_1408c6c60(struct s_1408c6c60_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1408c6c90(a1->f0x30_8, a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
