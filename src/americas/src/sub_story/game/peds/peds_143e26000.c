#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e26000.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e26000(uint64_t a1, struct s_143e26000_1 *a2)
{
    uint64_t v1;
    uint16_t v2;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_143e25c40(a2->f0x8_64, v2); return;
}
