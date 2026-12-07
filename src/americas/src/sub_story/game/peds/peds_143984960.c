#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984960.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143984960(uint64_t a1, struct s_143984960_1 *a2)
{
    uint64_t v1, v2;

    sub_1416aa610((void *)a2 + 80);
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x58_64 = 0;
    sub_14087d240((void *)a2 + 64);
    v2 = a2->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x48_64 = 0;
    return;
}
