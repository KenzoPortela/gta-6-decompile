#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145719780.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bb70.h"

int8_t sub_145719780(struct s_145719780_0 *a1)
{
    struct s_145719780_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    struct s_145719780_34 *v4;

    v1 = (struct s_145719780_32 *)sub_140e90860(*(uint32_u *)a1->f0x88_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14113bbe0(*(uint32_u *)(a1->f0x80_64 + 76), a1->f0x194_16);
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_145719780_34 *)v1->f0x8_64;
    v5 = (uint64_t)v3 << 4;
    do {
        if (v4->f0xb_8 == 1) {
            v6 = sub_140e90a80(a1, v4, 0.0, (uint32_t)v2);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        v4 = (void *)v4 + 16;
        v5 = v5 - 16;
    } while (v5 != 0);
    return 0;
}
