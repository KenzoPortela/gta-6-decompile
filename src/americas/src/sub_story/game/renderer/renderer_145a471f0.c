#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a471f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_145a471f0(struct s_145a471f0_0 *a1)
{
    void *v1;
    uint64_t local_18;

    if (a1->f0x8_64 == 0) {
        sub_144fc9930(&local_18, 0);
        a1->f0x0_32 = 0;
        a1->f0x4_16 = 384;
        a1->f0x18_64 = 0;
        a1->f0x8_64 = sub_144d9c140(0x4000, 0x600000);
        v1 = (void *)sub_145a47260();
        a1->f0x10_64 = (uint64_t)v1;
        memset(v1, 0, 768);
        sub_144fd9d80(local_18);
    }
    return;
}

uint64_t sub_145a47260(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(768, 2);
}
