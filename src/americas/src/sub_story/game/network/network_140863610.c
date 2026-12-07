#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"

int32_t sub_140863610(struct s_140863610_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;

    if (a5 != 0 && a1->f0xa0_32 == a4) {
        sub_1404deb60(a1);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v1 = sub_1406b0800(a1, a2, a3);
    if ((uint8_t)v1 != 0) {
        a1->f0xa0_32 = a4;
    }
    return v1;
}
