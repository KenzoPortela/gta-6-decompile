#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434017d0.h"

uint64_t sub_1434017d0(struct s_1434017d0_0 *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0) {
            return a1->f0x130_64;
        }
    }
    return 0;
}
