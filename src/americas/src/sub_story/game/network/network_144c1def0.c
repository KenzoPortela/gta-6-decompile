#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c1def0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c070.h"
#include "americas/src/sub_story/game/network/network_1429e1210.h"
#include "americas/src/sub_story/game/network/network_143dca020.h"

void sub_144c1def0(void *a1, struct s_14186c090_0 *a2)
{
    uint8_t local_28[16];

    sub_140091b50(local_28);
    if ((uint8_t)sub_143dca0e0(local_28, a1) != 0) {
        sub_1429e1210(local_28, a2);
    }
    return;
}
