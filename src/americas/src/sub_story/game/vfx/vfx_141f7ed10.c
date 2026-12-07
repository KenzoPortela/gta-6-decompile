#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ed10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5bd0.h"

void sub_141f7ed10(struct s_141f7ed10_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x199bd_8 != 0) {
        v1 = 0;
        for (;;) {
            sub_1458a5bd0(a1, v1);
            v2 = v1 + 1;
            if (v2 >= a1->f0x199bd_8) break;
            v1 = v2;
        }
    }
    a1->f0x199bd_8 = 0;
    return;
}
