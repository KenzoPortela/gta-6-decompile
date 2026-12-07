#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

void sub_1452dff30(struct s_1452dff30_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_1452dff30_32 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_1452dff30_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)v1 + (v2 << 3) + 64;
        if (*(uint64_u *)v3 != a3) {
            *(uint64_u *)v3 = a3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144e2f870(v1, a2, 0);
            *(uint16_u *)((void *)v1 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}
