#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f8a50.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"

uint64_t sub_1457f8a50(struct s_1457f8a50_0 *a1, struct s_1457f8a50_1 *a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_145014060(*(uint64_u *)(a1->f0x8_64 + 88) + 472, a2->f0x0_32, a2->f0x8_64);
        v1 = (void *)a1->f0x0_64;
    }
    *(uint8_t *)v1 = v2;
    return v2;
}
