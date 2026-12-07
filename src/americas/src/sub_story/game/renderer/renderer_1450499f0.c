#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450499f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

int8_t sub_1450499f0(struct s_145049d20_0 *a1, uint32_t a2, uint32_t a3, struct s_145049ac0_0 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = a6;
    v3 = sub_145049a70(a4, a3, 206);
    if ((uint32_t)v3 == 0) {
        v4 = (v3 & 0xffffffffffff0000) | 0xffff;
    } else {
        v4 = sub_14504a830((uint32_t)v3);
    }
    local_48 = 0;
    return sub_145049d20(a1, a2, a3, v1, v2, (uint16_t)v4, __unset(stack_38), __unset(stack_40));
}
