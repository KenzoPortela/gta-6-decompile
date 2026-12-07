#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9d00.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"

int8_t sub_1445e9d00(uint8_t a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t local_18;
    uint8_t local_10;

    if ((a1 & 3) != 0) {
        v1 = 1;
    } else if (a2 == 0) {
        v1 = 0;
    } else {
        local_18 = a2;
        local_10 = 0;
        sub_140bd4f00(&local_18, &local_10);
        v1 = (local_10 & 0xf) == 6;
    }
    return v1;
}
