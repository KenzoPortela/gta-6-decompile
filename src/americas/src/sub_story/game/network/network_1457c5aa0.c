#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c5aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

int8_t sub_1457c5aa0(void *a1, struct s_1457c5aa0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 && (a2->f0xed_8 & 1) != 0) {
        v1 = sub_144fe4680(a2);
        v2 = v1 == (uint64_t)a1;
    } else {
        v2 = 0;
    }
    return v2;
}
