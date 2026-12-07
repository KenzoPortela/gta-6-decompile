#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0a90.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/network/network_1452d29d0.h"

uint64_t sub_1456e0a90(struct s_1456e0a90_0 *a1)
{
    sub_1404d84c0(a1, 1);
    if (a1->f0x5_8 != 0) {
        sub_14179c970(a1, 1, 1);
        a1->f0x5_8 = 0;
        sub_1452d29d0(a1, 1, 1);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1);
}
