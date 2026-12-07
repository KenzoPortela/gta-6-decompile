#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a22570.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_143a22570(struct s_140004430_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(a1, a2, sub_144e51990(a1, a2, a3, 256, 4, 0));
        *(uint16_u *)((void *)a1 + (v1 << 1) + 0x6200) = 0;
    }
    return;
}
