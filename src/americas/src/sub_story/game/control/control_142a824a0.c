#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a824a0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"

void sub_142a824a0(void *a1, struct s_142a28fc0_0 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 85))(a1)   == 0) {
        return;
    }
    sub_142a28fc0(a2, 1);
    VCALL(a1, 87)(a1, a2, 1); return;
}
