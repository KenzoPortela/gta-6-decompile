#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdc790.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/system/system_143cdc770.h"
#include "americas/src/sub_story/game/system/system_143cdc7f0.h"
#include "americas/src/sub_story/game/system/system_143cdc810.h"

void sub_143cdc790(uint32_t a1, uint32_t a2)
{
    if (a2 > 6) {
        sub_142f6bd70(a1, a2); return;
    }
    if (a2 > 5) {
        sub_142f6bd70(a1, a2); return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_143cdc7f0)(a1, 1, 60); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_143cdc770)(a1, 1, 60); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_143cdc810)(a1, 1, 60); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_143cdc8b0)(a1, 1, 60); return;
    case 4:
        ((uint64_t (*)(FD_ANYARGS))sub_142f69f50)(a1, 1, 60); return;
    case 5:
        ((uint64_t (*)(FD_ANYARGS))sub_142f69f50)(a1, 2, 60); return;
    default:
        __unreachable();
    }
}
