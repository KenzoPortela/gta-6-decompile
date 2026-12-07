#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143beb050.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"

void sub_143beb050(struct s_143beb050_0 *a1)
{
    struct s_141500bb0_0 *v1;

    v1 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_141500bb0(v1, a1->f0x0_32, 1, 1, a1->f0x4_8);
    }
    return;
}
