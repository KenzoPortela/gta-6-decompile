#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639e60.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"

void sub_142639e60(void)
{
    if (*(uint32_u *)&g_1476d1898 != 8) {
        sub_141baf210(0xf5a638b9, 0, 0, 0, 0);
        sub_14262d0e0(8); return;
    }
    return;
}
