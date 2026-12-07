#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14286ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"

int8_t sub_14286ca40(uint32_t a1)
{
    struct s_14286ca40_32 *v1;
    uint8_t v2;

    v1 = (struct s_14286ca40_32 *)sub_140417e10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x49_8 & 0x20) >> 5;
    }
    return v2;
}
