#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145077ac0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_145077b50.h"

uint64_t sub_145077ac0(uint32_t a1, void *a2, struct s_145077b10_1 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        for (;;) {
            if ((uint8_t)sub_145077b10(*(uint64_u *)*(uint64_u *)a2, a3) != 0) break;
            if (v2 == 8) {
                return 0;
            }
            a2 = a2 + 8;
            v2 = v2 - 8;
        }
        v1 = *(uint64_u *)a2;
    }
    return v1;
}

int8_t sub_145077b10(struct s_145077b10_0 *a1, struct s_145077b10_1 *a2)
{
    uint32_t v1;

    if (a1->f0x0_32 == a2->f0x0_32) {
        if ((uint8_t)sub_145077b50(a1->f0x8_64, a2->f0x8_64) != 0) {
            v1 = *(uint32_u *)(a1->f0x10_64 + 24);
            return v1 == *(uint32_u *)(a2->f0x10_64 + 24);
        }
    }
    return 0;
}
