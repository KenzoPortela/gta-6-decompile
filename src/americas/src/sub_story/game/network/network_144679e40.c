#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144679e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_144679e40(struct s_1452da260_0 *a1)
{
    struct s_144679e40_32 *v1;
    uint32_t v2;

    v1 = (struct s_144679e40_32 *)sub_1452da260(a1);
    if (v1 != NULL) {
        sub_141b60820((void *)v1 + 7024, 3);
        v2 = v1->f0x15d0_32;
        v1->f0x15b0_32 = 2 - (uint32_t)((v2 >> 14) & 1);
        v1->f0x15d0_32 = v2 & 0xf7ffbfff;
    }
    return;
}
