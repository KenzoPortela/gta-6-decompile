#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445146e0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_1445146e0(uint32_t a1, void *a2)
{
    struct s_1436cf6c0_0 *v1;
    uint64_t local_38;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (struct s_1436cf6c0_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        sub_1416f5ee0(local_24);
        local_38 = *(uint64_u *)a2;
        sub_1416f5f00(local_24, &local_38);
        sub_14139b400(local_30, local_24);
        sub_1436cf6c0(v1, local_30);
        sub_14139b230(local_24);
    }
    return;
}
