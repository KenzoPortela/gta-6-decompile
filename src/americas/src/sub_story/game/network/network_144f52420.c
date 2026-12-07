#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

uint64_t sub_144f52420(struct s_1400bf7d0_0 *a1, void *a2)
{
    uint64_t local_10;

    *(uint32_u *)a2 = 0x3fffff;
    sub_1400bf7d0(a1, &local_10);
    return sub_1400bf810(local_10, a2, 0);
}
