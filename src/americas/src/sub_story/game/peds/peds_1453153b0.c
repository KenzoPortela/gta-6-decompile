#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453153b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1453153b0(void *a1, void *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_28;

    local_28 = 0;
    v1 = a1 + 160;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) {
            v3 = *(uint64_u *)(*(uint64_u *)v2 + 72);
            if (v3 != (uint64_t)sub_14503f490) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v2, &local_28, a1 + 16)   != 0) {
                    v4 = local_28;
                    *(uint128_t *)a2 = v4;
                    return;
                }
            }
        }
        v5 = a1 + 16;
        if ((uint8_t)sub_145311e80(v5) == 0) {
            v4 = local_28;
            *(uint128_t *)a2 = v4;
            return;
        }
        sub_144fa06b0(v5, &local_28);
        v4 = local_28;
        *(uint128_t *)a2 = v4;
        return;
    }
    v4 = *(uint128_t *)v1;
    *(uint128_t *)a2 = v4;
    return;
}
