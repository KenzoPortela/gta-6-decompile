#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1444d12c0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/peds/peds_145a74bb0.h"

void sub_1444d12c0(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_145a74c90_0 *v2;
    uint64_t local_20;
    uint32_t local_14;

    local_20 = 0;
    v1 = sub_141c294f0(a2, &local_20);
    if ((uint32_t)v1 != 0) {
        v2 = (struct s_145a74c90_0 *)sub_140787a40();
        v3 = local_20;
        local_14 = a1;
        sub_145a74c00(v2, &local_14, (uint32_t)v1, v3);
    }
    return;
}
