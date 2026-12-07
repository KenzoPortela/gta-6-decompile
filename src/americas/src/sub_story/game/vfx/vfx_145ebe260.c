#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ebe260.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eccb0.h"

void sub_145ebe260(void)
{
    uint32_t local_4;

    local_4 = 0x7fc00000;
    if ((uint16_t)_fdtest(&local_4)   != 2) {
        sub_1428eccb0();
    }
    return;
}
