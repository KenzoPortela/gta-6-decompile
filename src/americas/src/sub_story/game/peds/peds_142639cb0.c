#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639cb0.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"

void sub_142639cb0(uint8_t a1)
{
    uint8_t local_1;

    local_1 = a1;
    if (a1 != 0) {
        sub_141baf210(0xf5a638b9, 0, 0, 0, 0);
        sub_14262d0e0(2048);
    }
    sub_141ddd490(0x2751a740, &local_1, 0);
    return;
}
