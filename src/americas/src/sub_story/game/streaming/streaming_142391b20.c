#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142391b20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391c10.h"
#include "americas/src/sub_story/game/streaming/streaming_142391c60.h"
#include "americas/src/sub_story/game/streaming/streaming_142391cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_142391b20(struct s_142391bc0_0 *a1)
{
    sub_142391b70(a1, &g_14678d1bb);
    sub_142391bc0(a1, 0);
    sub_142391c10(a1, 0);
    sub_142391c60(a1, 0);
    sub_142391cb0(a1, 1); return;
}

void sub_142391b70(void *a1, void *a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    sub_140c1b970(a1, a2);
    sub_144ec8b40();
    v1 = (struct s_141517f60_0 *)sub_140787a40();
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, a1, local_1c, 0);
    return;
}
