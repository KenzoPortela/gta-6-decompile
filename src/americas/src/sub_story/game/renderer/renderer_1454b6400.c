#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6400.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"

void sub_1454b6400(struct s_1454b6400_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_1454b6400_32 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_1454b6400_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)v1 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v3 != a3) {
            *(uint64_u *)v3 = a3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
            sub_144da8e20(v1, a2, 0);
            *(uint16_u *)((void *)v1 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
