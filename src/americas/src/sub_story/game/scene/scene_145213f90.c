#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

struct s_145213f90_0 *sub_145213f90(struct s_145213f90_0 *a1, struct s_145213f90_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffffffffffff;
        return a1;
    }
    if (a2->f0x5_16 > a4) {
        if ((uint32_t)(a3 + 2) > 2) {
            a1->f0x0_32 = a3;
            a1->f0x4_32 = a4 | 0x900000;
            return a1;
        }
        v1 = (void *)a2 + (uint64_t)a4 * 12;
        return sub_145213fe0((uint8_t)*(uint32_u *)(v1 + 11), *(uint32_u *)(v1 + 15), a1);
    }
    a1->f0x0_64 = 0xffffffffffffffff;
    return a1;
}
