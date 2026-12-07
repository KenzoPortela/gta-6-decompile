#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541370.h"

int8_t sub_143541370(void *a1, void *a2)
{
    return (v_fcmp_uge32x4(*(uint128_t *)a1, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
