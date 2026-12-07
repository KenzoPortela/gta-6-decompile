#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

void sub_141700ee0(struct s_141700ee0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x20_32 = 0x1ffff;
    v1 = a1->f0x24_32;
    local_28 = 0;
    local_18 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_18, &local_28) == 0) {
        a1->f0x24_32 = 0;
    }
    return;
}
