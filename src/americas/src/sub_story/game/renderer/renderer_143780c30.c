#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143780c30.h"
#include "americas/src/sub_story/game/renderer/renderer_143780b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143780c30(struct s_143780c30_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x30_16 = 0;
    a1->f0x10_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = 0;
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
