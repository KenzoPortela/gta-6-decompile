#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c1e3b0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/control/control_141979cb0.h"
#include "americas/src/sub_story/game/camera/camera_142c11320.h"

void sub_143c1e3b0(uint32_t a1, uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint8_t a6)
{
    struct s_142c11320_0 *v1;
    uint32_t local_1c;

    local_1c = a2;
    v1 = (struct s_142c11320_0 *)sub_141979cb0(a1);
    if (v1 != NULL) {
        sub_142c11320(v1, &local_1c, 0, a3, a4, a5, a6);
    }
    return;
}
