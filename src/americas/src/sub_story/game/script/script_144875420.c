#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_144875090.h"
#include "americas/src/sub_story/game/vfx/vfx_145e741e0.h"

uint64_t sub_144875420(uint32_t a1, struct s_145e741e0_3 *a2, void *a3, uint32_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_144875090(0xffffffff, a1, 0x11de9f6c, a2, &local_18, a4);
}
