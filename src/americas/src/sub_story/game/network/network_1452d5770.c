#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_1452d5770(struct s_1452d5770_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144eb3780(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_144db6390(v1 + 64, a2);
        }
    }
    return 0;
}
