#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a110.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_145077ac0.h"

uint64_t sub_14497a110(uint32_t a1, void *a2, struct s_145077b10_1 *a3)
{
    return sub_14497a120(a1, a2, a3);
}

uint64_t sub_14497a120(uint32_t a1, void *a2, struct s_145077b10_1 *a3)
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
