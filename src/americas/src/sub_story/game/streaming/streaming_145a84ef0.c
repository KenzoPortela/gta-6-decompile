#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84f50.h"

void sub_145a84ef0(struct s_145a84ef0_0 *a1, uint64_t a2)
{
    sub_145a84f30((void *)a1 + 96);
    if (a1->f0x58_32 != 2) {
        return;
    }
    sub_145a84f50(a1->f0x40_64); return;
}

void sub_145a84f30(struct s_145a84f30_0 *a1)
{
    a1->f0x18_32 = *(uint32_u *)&g_14a94378c;
    a1->f0x1c_32 = 0;
    return;
}
