#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875060.h"
#include "americas/src/sub_story/game/script/script_144875090.h"

uint64_t sub_144875060(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    return sub_144875090(a1, a2, a3, 0, &local_18, 0);
}
