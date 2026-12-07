#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_145126350(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_c[4];

    *(uint128_t *)a2 = *(uint128_t *)(sub_144da1090(a1, a3, local_c) + 16);
    return;
}
