#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140613230.h"
#include "americas/src/sub_story/game/renderer/renderer_140613290.h"
#include "americas/src/sub_story/game/vfx/vfx_1406132a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"

int8_t sub_141fc29b0(uint32_t a1)
{
    struct s_141fc29b0_32 *v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_140613290(v1->f0x48_8) != 0) {
        if ((uint8_t)sub_1406132a0(v1, a1) != 0) {
            return sub_1406132b0(v1, a1, 2);
        }
    }
    return 0;
}
