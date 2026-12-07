#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ae9f0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1423ae9f0(struct s_1423ae9f0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    sub_144ec8b40();
    v1 = (struct s_141517f60_0 *)sub_140787a40();
    if (a1->f0x10_64 != a2) {
        a1->f0x10_64 = a2;
        sub_1414f55e0(local_2c);
        sub_141517f60(v1, (void *)a1 + 16, local_2c, 2);
    }
    if (a1->f0x18_32 != a3) {
        a1->f0x18_32 = a3;
        sub_1414f55e0(local_30);
        sub_141517f60(v1, (void *)a1 + 24, local_30, 2);
    }
    return;
}

void sub_1423aea80(struct s_1423ae9f0_0 *a1)
{
    sub_1423ae9f0(a1, 0, 0); return;
}
