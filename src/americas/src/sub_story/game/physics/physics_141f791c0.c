#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f791c0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"

void sub_141f791c0(struct s_141f791c0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_140004430_0 *v2;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140004430_0 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        sub_144d9dcc0(v2, a2, a3, a4, v1, 0);
        sub_144d9dcb0(v2, a2, 0);
        *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}
