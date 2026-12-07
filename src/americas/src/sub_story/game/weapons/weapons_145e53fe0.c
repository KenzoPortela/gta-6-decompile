#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e53fe0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"

int32_t sub_145e53fe0(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14126ceb0_0 *v2;
    uint32_t local_1c;
    uint128_t local_18;

    local_1c = 0xffffffff;
    if ((int32_t)a2 < 0 || *(uint16_u *)&g_14a951d10 <= a2) {
        v1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a2 << 3));
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            local_18 = *(uint128_t *)a1;
            sub_14126ceb0(v2, &local_18, &local_1c);
            v1 = local_1c;
        }
    }
    return v1;
}
