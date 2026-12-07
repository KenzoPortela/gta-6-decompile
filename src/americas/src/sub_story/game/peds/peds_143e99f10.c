#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99f10.h"
#include "americas/src/sub_story/game/peds/peds_1427a4a80.h"

int32_t sub_143e99f10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if ((uint16_t)a1 != 0xffff) {
        return sub_1427a4a80(a1, a2, a3);
    }
    return 0;
}
