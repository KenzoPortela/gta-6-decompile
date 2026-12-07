#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6050.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140bb9f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"

void sub_141fb6050(struct s_141fb6050_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_147b9a400;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = (uint64_t)a1 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v3 != 0) {
            *(uint64_u *)v3 = 0;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
