#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423aec00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1423aec00(struct s_1423aec00_0 *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x20_32 = a2;
    sub_144ec8b40();
    v1 = (struct s_141517f60_0 *)sub_140787a40();
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, (void *)a1 + 32, local_1c, 2);
    return;
}
