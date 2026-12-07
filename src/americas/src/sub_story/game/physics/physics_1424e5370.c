#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e5370.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"

int8_t sub_1424e5370(struct s_1424e5370_0 *a1)
{
    uint8_t v1;
    int16_t v2;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x6e0_8;
    sub_140019da0(a1->f0x630_32, local_40);
    local_38 = 0;
    local_3c = 0;
    sub_1407a0f90((void *)a1 + 1840, local_40, &g_14aaeb6ec, &local_3c, v1, 1, 0, &local_38);
    v2 = a1->f0x730_16;
    if (v2 >= 0 && a1->f0x129_8 == 1) {
        sub_143815580((void *)a1 + 216, a1->f0x630_32);
    }
    return v2 > -1;
}
