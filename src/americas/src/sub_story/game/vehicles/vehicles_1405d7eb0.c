#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7eb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7e90.h"

int32_t sub_1405d7eb0(struct s_1405d7e90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1405d7e90(a1, a2);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + 18);
        if (*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 ^ 1) << 2) + 8) == a3) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        if (*(uint8_t *)(v1 + 19) == 1) {
            return (uint32_t)(*(uint32_u *)(v1 + ((uint64_t)v2 << 2) + 8) == a3);
        }
    }
    return 0;
}
