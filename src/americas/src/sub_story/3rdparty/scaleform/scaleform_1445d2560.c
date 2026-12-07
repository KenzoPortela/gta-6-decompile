#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2560.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

int32_t sub_1445d2560(uint32_t a1)
{
    uint8_t local_c[3];

    sub_140019da0(a1, local_c);
    return *(uint8_t *)local_c | ((uint32_t)*(uint16_u *)&local_c[1] << 8);
}
