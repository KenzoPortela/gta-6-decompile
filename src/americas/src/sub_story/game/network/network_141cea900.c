#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cea900.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/tunablePool.h"

struct s_141cea900_0 *sub_141cea900(struct s_141cea900_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_c;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a2;
    local_c = 0;
    if (a2 != 0) {
        if ((uint8_t)sub_143ecb280(a2 + 0xe3afc5bd, &local_c) != 0) {
            a1->f0x4_32 = local_c;
        }
    }
    return a1;
}
