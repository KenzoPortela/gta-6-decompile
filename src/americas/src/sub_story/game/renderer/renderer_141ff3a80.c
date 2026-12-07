#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_141ff3a80(uint64_t a1, struct s_1452bf940_0 *a2, struct s_141ff3a80_2 *a3)
{
    struct s_1450a3ad0_0 *v1;

    v1 = (struct s_1450a3ad0_0 *)a3->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_1450a3ad0(v1) != 0) {
            sub_1452bf940(a2, a3, 9); return;
        }
    }
    return;
}
