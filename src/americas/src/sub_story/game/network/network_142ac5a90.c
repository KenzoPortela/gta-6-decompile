#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ac5a90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_145811120.h"

void sub_142ac5a90(uint64_t a1, struct s_142ac5a90_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_145811120((void *)a2 + v1);
            v1 = v1 + 32;
        } while (v1 != 64);
        a2->f0x40_32 = 0;
    }
    return;
}
