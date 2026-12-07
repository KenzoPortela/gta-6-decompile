#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79170.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"

void sub_141f79170(struct s_141f79170_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    struct s_140006b10_0 *v1;
    uint64_t v2;

    if (a2 != 0) {
        if (a4 != 0) {
            v1 = (struct s_140006b10_0 *)a1->f0x8_64;
            v2 = (uint32_t)a2 >> 2;
            sub_144da8e30(v1, a2, a3, a4);
            sub_144da8e20(v1, a2, 0);
            *(uint16_u *)((void *)v1 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
