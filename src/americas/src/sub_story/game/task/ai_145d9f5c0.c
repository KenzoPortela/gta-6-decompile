#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9f5c0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf62f0.h"

void sub_145d9f5c0(struct s_145d9f5c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(&g_14924f850, v1);
        if (v2 != 0 && *(uint64_u *)v2 != 0) {
            a1->f0x8_8 = 1;
        }
    }
    return;
}
