#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/system/system_141c80180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14595fb70_16 *sub_14595fb70(void)
{
    uint64_t v1;
    struct s_14595fb70_16 *v2;

    sub_141c80180();
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 312);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2->f0x138_64 = 0;
    return v2;
}
