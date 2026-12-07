#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375ff20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375fec0.h"

void sub_14375ff20(uint64_t a1, struct s_14375ff20_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        sub_1401bd1f0((void *)a2 + 16, 0, 0);
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x47_8 = 0;
        a2->f0x40_32 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
    }
    return;
}
