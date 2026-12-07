#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457269a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde580.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_1454dce20.h"

void sub_1457269a0(struct s_1457269a0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_141bde580(a1);
    a1->f0xd8_64 = 8;
    a1->f0xb0_64 = 8;
    v1 = (struct s_1450cb0e0_0 *)a1->f0xa0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 160);
    }
    a1->f0xa0_64 = 0;
    sub_1454dce20(a1->f0x68_64);
    sub_1454dce20(a1->f0x60_64);
    a1->f0x18_64 = 4;
    return;
}
