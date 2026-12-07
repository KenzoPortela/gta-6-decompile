#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96300.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c4960.h"

int32_t sub_143e96300(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = 0;
    if ((uint8_t)sub_142776b30(a2, &local_1c, &local_20) == 0 || (local_1c == a1 && local_20 == a3)) {
        return sub_1427c4960(a1, a2, a3);
    }
    return 0;
}
