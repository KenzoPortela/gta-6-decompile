#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449000.h"
#include "americas/src/sub_story/game/network/network_141906810.h"

uint64_t sub_142449000(struct s_142449000_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_20[20];

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 45)(v1, 0);
    if (v2 != NULL) {
        v3 = a1->f0x10_32;
        *(uint64_u *)local_20 = a1->f0x8_64;
        *(uint32_u *)&local_20[8] = v3;
        *(uint64_u *)&local_20[12] = a1->f0x18_64;
        v2 = (void *)VCALL(v2, 36)(v2, 0);
        if (v2 != NULL) {
            v2 = (void *)VCALL(v2, 1)(v2, local_20);
        }
    }
    return (uint64_t)v2;
}
