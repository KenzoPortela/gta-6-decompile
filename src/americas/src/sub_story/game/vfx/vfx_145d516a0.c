#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d516a0.h"

int8_t sub_145d516a0(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a2 == 12) | (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == a2);
    return v1;
}
