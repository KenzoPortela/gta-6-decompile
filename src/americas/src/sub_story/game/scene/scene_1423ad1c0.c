#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423ad1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/scene/scene_142390520.h"

void sub_1423ad1c0(struct s_1423ad1c0_0 *a1)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x1b88_32 = (uint8_t)sub_142390520((void *)a1 + 5456) != 0 ? (uint32_t)0x29da2b37 : 0x923d5e01;
    v1 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, (void *)a1 + 7048, local_1c, 2);
    return;
}
