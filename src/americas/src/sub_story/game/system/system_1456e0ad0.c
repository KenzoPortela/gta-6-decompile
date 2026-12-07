#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0ad0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/network/network_1452d29d0.h"

uint64_t sub_1456e0ad0(struct s_1456e0ad0_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1404d84c0(a1, 1);
    if (a2 == 0) {
        if (a1->f0x4_8 == a3) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1);
        }
        sub_14179c970(a1, 0, 1);
        a1->f0x4_8 = a3;
    } else {
        if (a1->f0x5_8 == a3) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1);
        }
        sub_14179c970(a1, 1, 1);
        a1->f0x5_8 = a3;
    }
    sub_1452d29d0(a1, a2, 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1);
}
