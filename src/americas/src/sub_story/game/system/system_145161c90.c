#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145161c90.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

void sub_145161c90(struct s_145161c90_0 *a1, uint16_t a2, struct s_145161c90_2 *a3)
{
    uint64_t v1, v3, v4;
    struct s_145161c90_33 *v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(a3->f0x8_64 + 40);
    }
    if (a2 != 0) {
        v2 = (struct s_145161c90_33 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        v4 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != v1) {
            *(uint64_u *)v4 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144e2f870(v2, a2, 0);
            *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}
