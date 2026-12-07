#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50be0.h"
#include "americas/src/sub_story/game/system/system_1425c70b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede260.h"

void sub_143e50be0(uint64_t a1, struct s_143e50be0_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_145ede260(a2); return;
}
