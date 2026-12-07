#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1a20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/script/script_1428c18f0.h"

int8_t sub_1428c1a20(struct s_1428c1a20_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = (a1->f0x14_32 > a2) & (a1->f0x4_32 > a2);
    if (v1 == 1) {
        v2 = (uint64_t)a2 << 2;
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x8_64 + v2);
        *(uint32_u *)a4 = *(uint32_u *)(a1->f0x18_64 + v2);
    }
    return v1;
}
