#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14235b670.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f1f0.h"
#include "americas/src/sub_story/game/network/network_142a4f620.h"

void sub_14235b670(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = 0;
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_142a4f6c0(a1); return;
    case 1:
        sub_142a4f620(a1); return;
    case 2:
        sub_142a299a0(a1); return;
    case 3:
        sub_142a4f290(a1); return;
    case 4:
        sub_142a4f1f0(a1); return;
    case 5:
        sub_142a4efa0(a1); return;
    case 6:
        sub_142a299c0(a1); return;
    default:
        __unreachable();
    }
}
