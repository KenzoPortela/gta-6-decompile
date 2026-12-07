#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419db1e0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"

uint64_t sub_1419db1e0(struct s_1419db1e0_0 *a1)
{
    void *v1, *v2;

    if ((uint8_t)sub_1419db220(a1) == 0) {
        return 0;
    }
    v1 = (void *)sub_1405c63d0(a1->f0x16c_32, a1->f0x170_64, 0);
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 22)(v1, v2, 0);
}
