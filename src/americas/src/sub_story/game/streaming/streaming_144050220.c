#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144050220.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144050220(uint64_t a1, struct s_144050220_1 *a2)
{
    uint64_t v1;

    if (a2->f0x4a_16 != 0) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
