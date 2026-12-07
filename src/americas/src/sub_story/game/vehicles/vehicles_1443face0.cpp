#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443face0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fac50.h"

int8_t class_146617e30::vf11(struct s_1443face0_1 *a2, void *a3)
{
    struct s_1443face0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_9;

    v1 = (struct s_1443face0_32 *)a2->f0xd0_64;
    if (v1 != NULL && v1->f0x0_64 != 0) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            local_9 = 0;
            v3 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v2)), a2, a3, ((uint64_t)(&local_9)));
            if ((uint8_t)v3 == 0) {
                v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v5 = sub_1405d1710(((void *)(this->f0x10_64)), v4);
                return (uint8_t)v5 & 1;
            }
            return (uint8_t)((v3 & 0xffffffffffffff00) | local_9) & 1;
        }
    }
    v4 = 0;
    v5 = sub_1405d1710(((void *)(this->f0x10_64)), v4);
    return (uint8_t)v5 & 1;
}
