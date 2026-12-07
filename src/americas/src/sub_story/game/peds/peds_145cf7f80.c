#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7f80.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_145cf7f80(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 + 16;
    if (__builtin_expect(!!((uint8_t)sub_145311e60(v1) != 0), 0)) {
        sub_144ff9ee0(v1, &local_48, 0);
        v2 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, local_48)) & 7) == 0) {
            return;
        }
    } else {
        v2 = *(uint128_t *)a2;
    }
    local_38 = v2;
    sub_145338810(a1 + 48, &local_38);
    return;
}
