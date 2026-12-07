#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141febdd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"

void *sub_141febdd0(struct s_141293e30_0 *a1, struct s_141293e30_2 *a2, int32_t a3)
{
    void *v1;
    uint8_t local_138[40];
    uint8_t local_110[264];

    if (a2 == NULL) {
        return NULL;
    }
    if (a3 < 0) {
        v1 = NULL;
    } else if ((int32_t)sub_141293e30(a1, local_110, a2) <= a3) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(local_138 + ((uint64_t)(uint32_t)a3 << 3) + 48);
    }
    return v1;
}
