#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a5110.h"
#include "americas/src/sub_story/game/task/ai_142571130.h"

void sub_14013d370(void *a1, struct s_142571130_0 *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = a1 + 96;
    sub_1410a54f0(v1, &local_28);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        sub_1410a54f0(v1, a2); return;
    }
    *(uint128_t *)a2 = 0;
    return;
}
