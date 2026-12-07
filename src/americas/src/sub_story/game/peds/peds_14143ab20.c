#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ad70.h"

void sub_14143ab20(uint8_t a1)
{
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        *(uint8_t *)&g_149aea45d = *(uint8_t *)&g_149aea45c;
        *(uint8_t *)&g_149aea45c = 0;
        sub_14063ad70(a1); return;
    }
    return;
}
