#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6baa0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_141517cc0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_141f6baa0(struct s_141f6baa0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t local_68;
    uint8_t local_50[64];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        v1 = *(uint32_u *)(a1->f0x8_64 + 20);
        local_68 = *(uint64_u *)a2;
        sub_141517d30(local_50, v1, &local_68);
        sub_1406c5270(a1);
    }
    return;
}
