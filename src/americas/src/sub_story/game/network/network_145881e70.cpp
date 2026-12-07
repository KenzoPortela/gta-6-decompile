#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145881e70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/network/network_141b86a60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145881f00.h"

void sub_145881e70(uint32_t a1, uint8_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_168;
    uint8_t local_148[312];

    v1 = a8;
    v2 = a9;
    v3 = a5;
    local_168 = ((uint128_t)a7 << 64) | a6;
    ((struct class_14655d520 *)((struct class_14655d520 *)local_148))->ctor(a1, a2, a3, ((uint64_t)(a4)), v3, __unset(stack_38), __unset(stack_40), v1, v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
    sub_141b86a60(((struct class_14655d520 *)(local_148)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    ((struct class_14655d4c0 *)((struct class_14655d4c0 *)local_148))->dtor();
    return;
}
