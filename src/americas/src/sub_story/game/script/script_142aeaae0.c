#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aeaae0.h"
#include "americas/src/sub_story/game/peds/peds_14130e1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aeaae0(uint64_t a1, struct s_142aeaae0_1 *a2)
{
    uint64_t v1;

    a2->f0x4c_32 = 0;
    v1 = a2->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    return;
}
