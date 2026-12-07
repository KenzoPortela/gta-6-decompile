#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144838e00.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

void sub_144838e00(void *a1, struct s_144838e00_1 *a2, uint32_t a3)
{
    struct s_144838e00_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_144838e00_32 *)a2->f0x8_64;
        if ((uint8_t)sub_1401cfec0(a2->f0x0_64, v1->f0x0_64, v1->f0x30_32, 0x7aaa9f60, a3, a1) != 0) {
            return;
        }
    }
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    return;
}
