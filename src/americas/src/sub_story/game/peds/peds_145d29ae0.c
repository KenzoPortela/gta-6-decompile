#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

int8_t sub_145d29ae0(void *a1, struct s_145d29ae0_1 *a2, void *a3)
{
    uint64_t v1;

    if (a2 != a1) {
        if (sub_1452c9e40(a2) != (uint64_t)a1) {
            v1 = sub_144f12450(a2->f0x9c_32);
            return ((uint8_t)v1 ^ 1) & (a3 != a2);
        }
    }
    return 0;
}
