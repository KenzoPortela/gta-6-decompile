#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb49d0.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_143bb49d0(struct s_143bb49d0_0 *a1)
{
    if (a1->f0x24_32 != 3) {
        return;
    }
    a1->f0x24_32 = 1;
    a1->f0x1c_32 = 0;
    sub_143bb49f0(a1); return;
}

void sub_143bb49f0(struct s_143bb49f0_0 *a1)
{
    a1->f0x8_32 = (uint32_t)sub_144fd53c0();
    a1->f0x29_8 = 0;
    return;
}
