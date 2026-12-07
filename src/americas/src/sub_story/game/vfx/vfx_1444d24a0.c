#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1444d24a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"

void sub_1444d24a0(uint32_t a1, uint8_t a2)
{
    struct s_1444d24a0_32 *v1;

    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_1415003e0(v1, a1, (v1->f0x48_8 & 2) >> 1) == 0) {
        return;
    }
    sub_142b26520(v1, a1, a2); return;
}
