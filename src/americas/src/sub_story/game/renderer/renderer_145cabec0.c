#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabec0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"

void sub_145cabec0(struct s_145cabec0_0 *a1, uint16_t a2, uint64_t a3, uint16_t a4)
{
    struct s_145cabec0_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_145cabec0_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144e6cda0(v1, a2, 0);
        *(uint64_u *)((void *)v1 + (v2 << 3) + 0x5540) = a3;
        *(uint16_u *)((void *)v1 + (v2 << 1) + 0x70c0) = a4;
        v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
    }
    return;
}
