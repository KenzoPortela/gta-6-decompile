#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14211a900.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_14211a900(struct s_14211a900_0 *a1, uint32_t a2)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x118_64;
    v2 = a1->f0x134_32;
    v3 = (uint64_t)(a2 >> 16) << 3;
    v4 = *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v3 + 2);
    if (v2 == a1->f0x130_32) {
        sub_145791040((void *)a1 + 304, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = a1->f0x134_32;
    } else {
        v5 = v2;
    }
    v6 = (void *)a1->f0x138_64;
    a1->f0x134_32 = v5 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = *(uint64_u *)(v1 + (v4 << 3));
    *(uint64_u *)(a1->f0x118_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v3 + 2) << 3)) = 0;
    return;
}
