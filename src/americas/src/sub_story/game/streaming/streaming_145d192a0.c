#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d192a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d192a0(struct s_145d192a0_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x78_64 = 0;
    return;
}
