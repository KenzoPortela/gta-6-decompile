#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dc60.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"

void sub_144d9dc60(struct s_140004430_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a2 != 0) {
        v2 = (uint32_t)a2 >> 2;
        sub_144d9dcc0(a1, a2, a3, a4, v1, 0);
        sub_144d9dcb0(a1, a2, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}
