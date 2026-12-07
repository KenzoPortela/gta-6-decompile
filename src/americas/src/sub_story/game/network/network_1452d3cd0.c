#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/network/network_1452d3d60.h"

int8_t sub_1452d3cd0(struct s_1452d3cd0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xc80_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452d3d60((void *)a1 + 96) == 0 || a1->f0x18d8_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452d3d60((void *)a1 + 3256) == 0 || a1->f0x2530_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452d3d60((void *)a1 + 6416) == 0 || a1->f0x3188_64 == 0) {
        return 0;
    }
    v1 = sub_1452d3d60((void *)a1 + 9576);
    if ((uint8_t)v1 != 0) {
        return a1->f0x4_32 == 3;
    }
    return 0;
}
