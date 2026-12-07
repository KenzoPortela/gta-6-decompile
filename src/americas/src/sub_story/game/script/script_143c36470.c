#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c36470.h"
#include "americas/src/sub_story/game/script/script_1429e11e0.h"
#include "americas/src/sub_story/game/script/script_1429e78c0.h"

int8_t sub_143c36470(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = sub_1429e11e0(&local_18);
    return sub_1429e78c0((uint32_t)v1);
}
