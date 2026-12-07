#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423af2b0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/control/control_1423aee30.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1423af2b0(struct s_1423af2b0_0 *a1, uint8_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    if (a1->f0x260_8 != a2) {
        a1->f0x260_8 = a2;
        sub_144ec8b40();
        v1 = (struct s_141517f60_0 *)sub_140787a40();
        sub_1414f55e0(local_1c);
        sub_141517f60(v1, (void *)a1 + 608, local_1c, 2);
    }
    return;
}
