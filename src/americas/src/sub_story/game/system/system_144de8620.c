#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_140019b30.h"

uint64_t sub_144de8620(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1040;
    v2 = *(uint64_u *)v1;
    if (v2 == -1) {
        v2 = sub_140019b30();
        *(uint64_u *)v1 = v2;
    }
    return v2;
}
