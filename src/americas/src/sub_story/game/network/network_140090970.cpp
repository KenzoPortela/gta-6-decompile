#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140090970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_14669af70::sub_140090970(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = this->f0x18_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(4, v1);
    } else {
        ((fn_t)v3)(v2, 4, v1);
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        return ((fn_t)v6)(5, v4);
    }
    return ((fn_t)v6)(v5, 5, v4);
}
