#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"

int8_t sub_144517ad0(uint32_t a1)
{
    struct s_144517ad0_32 *v1;
    uint64_t v2, v4, v6, v8, v10, v12;
    struct s_144517ad0_33 *v3;
    struct s_144517ad0_34 *v5;
    struct s_144517ad0_35 *v7;
    struct s_144517ad0_36 *v9;
    struct s_144517ad0_37 *v11;

    if (((uint8_t)a1 & 1) != 0) {
        v1 = *(ptr_u *)&g_14a9b3e18;
        v2 = sub_140bc3240(v1->f0xbf4_32, v1->f0xbf8_64, 0xf556f2b6);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a1 & 2) != 0) {
        v3 = *(ptr_u *)&g_14a9b3e18;
        v4 = sub_140bc3240(v3->f0xbf4_32, v3->f0xbf8_64, 0xef0c005c);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a1 & 4) != 0) {
        v5 = *(ptr_u *)&g_14a9b3e18;
        v6 = sub_140bc3240(v5->f0xbf4_32, v5->f0xbf8_64, 0xa0a304fe);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a1 & 8) != 0) {
        v7 = *(ptr_u *)&g_14a9b3e18;
        v8 = sub_140bc3240(v7->f0xbf4_32, v7->f0xbf8_64, 0x18476421);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a1 & 0x10) != 0) {
        v9 = *(ptr_u *)&g_14a9b3e18;
        v10 = sub_140bc3240(v9->f0xbf4_32, v9->f0xbf8_64, 0x86e1231d);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a1 & 0x20) != 0) {
        v11 = *(ptr_u *)&g_14a9b3e18;
        v12 = sub_140bc3240(v11->f0xbf4_32, v11->f0xbf8_64, 0xd225ebf6);
        if ((uint8_t)v12 != 0) {
            return 1;
        }
    }
    return 0;
}
