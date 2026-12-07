#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142391c60.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_142391c60(struct s_142391c60_0 *a1, uint8_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0xa_8 = a2;
    sub_144ec8b40();
    v1 = (struct s_141517f60_0 *)sub_140787a40();
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, (void *)a1 + 10, local_1c, 0);
    return;
}
