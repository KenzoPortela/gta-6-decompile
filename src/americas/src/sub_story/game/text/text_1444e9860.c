#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e9860.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"

int32_t sub_1444e9860(void *a1, struct s_1444d5d90_1 *a2)
{
    struct s_141980f20_1 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_141980f20_1 *)sub_1444d5d90(&local_28, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_38 = *(uint128_u *)a1;
        v2 = sub_1444d60b0(&local_38, a2, v1);
    }
    return v2;
}
