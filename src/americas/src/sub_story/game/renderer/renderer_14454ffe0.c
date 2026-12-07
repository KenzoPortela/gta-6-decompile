#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14454ffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"

int8_t sub_14454ffe0(struct s_14454ffe0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x12c_32 == a2) | ((int32_t)a1->f0x130_32 < 1);
    if (v1 == 1) {
        a1->f0x130_32 = 0;
        a1->f0x12c_32 = a2;
    }
    return v1;
}
