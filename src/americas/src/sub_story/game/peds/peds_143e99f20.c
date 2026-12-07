#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99f20.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"

int32_t sub_143e99f20(uint32_t a1, uint32_t a2)
{
    if ((uint16_t)a1 != 0xffff) {
        if (a2 != 0) {
            return sub_142777040(a2, a1);
        }
    }
    return 0;
}
