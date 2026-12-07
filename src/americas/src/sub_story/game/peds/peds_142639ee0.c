#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639ee0.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_14262d0e0.h"

void sub_142639ee0(void)
{
    if (*(uint32_u *)&g_1476d1898 != 0x8000) {
        sub_141baf210(0x71c21326, 0, 0, 0, 0);
        sub_14262d0e0(0x8000); return;
    }
    return;
}
