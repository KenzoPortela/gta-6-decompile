#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eff30.h"

void sub_1422eff30(uint128_t a1, struct s_1422eff30_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = v_eq32x4(a1, a1);
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x28_8 = 1;
    }
    return;
}
