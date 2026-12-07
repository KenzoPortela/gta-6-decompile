#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423aebb0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1423aebb0(void *a1, void *a2)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    v1 = a1 + 40;
    sub_140c1b970(v1, a2);
    sub_144ec8b40();
    v2 = (struct s_141517f60_0 *)sub_140787a40();
    sub_1414f55e0(local_1c);
    sub_141517f60(v2, v1, local_1c, 2);
    return;
}
