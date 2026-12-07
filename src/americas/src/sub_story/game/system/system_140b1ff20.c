#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1ff20.h"
#include "americas/src/sub_story/game/peds/peds_145475f90.h"

int8_t sub_140b1ff20(void *a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_145475f90(a2, &local_18, 0x1ffff);
}
