#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142394da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"

void sub_142394da0(struct s_142394da0_0 *a1)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x70_8 = a1->f0x70_8 ^ 1;
    v1 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, (void *)a1 + 112, local_1c, 2);
    return;
}
