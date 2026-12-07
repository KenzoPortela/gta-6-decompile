#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161dad0.h"
#include "americas/src/sub_story/game/network/network_14172b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b5c0.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"

void sub_141f9ed70(struct s_14172b3d0_0 *a1, void *a2, struct s_14172b5c0_1 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    struct class_14641c978 *v2;
    uint128_t local_28;

    v1 = a5;
    v2 = (struct class_14641c978 *)a6;
    local_28 = *(uint128_t *)a7;
    sub_14172b3d0(a1, a2, a4, 0, 0, v1, v2, 0, 0, 0, &local_28, 0xffffffff00000000, 0x7f7fffff);
    if ((uint8_t)sub_14172b5c0(a1, a3) == 0) {
        return;
    }
    sub_14161dad0(a1, a3);
    sub_141c06840(a1, a3); return;
}
