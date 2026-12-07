#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea6e0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/system/system_143cdc770.h"
#include "americas/src/sub_story/game/system/system_143cdc7f0.h"
#include "americas/src/sub_story/game/system/system_143cdc810.h"

void sub_143cea6e0(uint32_t a1, uint32_t a2)
{
    if (a2 > 6) {
        sub_142f6bdb0(a1, a2); return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_143cdc7f0)(a1, 0, 84); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_143cdc770)(a1, 0, 84); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_143cdc810)(a1, 0, 84); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_143cdc8b0)(a1, 0, 84); return;
    case 4: case 5:
        ((uint64_t (*)(FD_ANYARGS))sub_142f69f50)(a1, 0, 84); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_142f6bdb0)(a1, 6, 84); return;
    default:
        __unreachable();
    }
}
