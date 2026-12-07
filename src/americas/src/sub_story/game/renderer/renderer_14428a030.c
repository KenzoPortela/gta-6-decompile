#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a030.h"
#include "americas/src/sub_story/game/renderer/renderer_144289ff0.h"

uint128_t sub_14428a030(uint128_t a1, struct s_14428a030_1 *a2)
{
    if (a2 != NULL) {
        a1 = v_eq32x4(a1, a1);
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 12) = a1;
        a2->f0x24_32 = 0x3f800000;
        a2->f0x28_64 = 0;
        a2->f0x2e_64 = 0;
    }
    return a1;
}
