#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_1409e4b70.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"

void sub_141b60820(struct s_141b60820_0 *a1, uint32_t a2)
{
    struct s_14121cb60_0 *v1;

    v1 = (struct s_14121cb60_0 *)sub_1409e4b70(a1, a2, 0);
    if (v1 != NULL) {
        sub_14121cb60(v1);
        if ((uint64_t)v1 == a1->f0x8_64) {
            a1->f0x64_8 = 0;
            a1->f0x10_64 = (uint64_t)a1 + 32;
        }
    }
    return;
}
