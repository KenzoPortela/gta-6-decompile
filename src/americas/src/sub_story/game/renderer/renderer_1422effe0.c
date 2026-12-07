#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422effe0.h"

uint128_t sub_1422effe0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        a1 = v_eq32x4(a1, a1);
        *(uint128_u *)a2 = a1;
    }
    return a1;
}
