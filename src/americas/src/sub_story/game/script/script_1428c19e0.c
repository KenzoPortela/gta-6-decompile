#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c19e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/script/script_1428c18f0.h"

void sub_1428c19e0(struct s_1428c19e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x4_32;
    if (v1 < a1->f0x0_32) {
        if (a1->f0x14_32 < a1->f0x10_32) {
            v2 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v1 + 1;
            *(uint32_u *)(v2 + ((uint64_t)v1 << 2)) = a2;
            v4 = (void *)a1->f0x18_64;
            v3 = a1->f0x14_32;
            a1->f0x14_32 = v3 + 1;
            *(uint32_u *)(v4 + ((uint64_t)v3 << 2)) = a3;
        }
    }
    return;
}
