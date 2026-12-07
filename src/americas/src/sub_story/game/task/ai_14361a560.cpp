#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361a560.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132e00.h"
#include "americas/src/sub_story/game/animation/animation_14315afb0.h"
#include "americas/src/sub_story/game/animation/animation_14315c5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

int8_t class_14647a910::vf5(uint32_t a2, struct class_14670d520 *a3)
{
    uint32_t v1;
    bool v2;
    uint8_t local_d8[28];
    uint8_t local_78[72];

    if ((uint8_t)sub_1454c57a0(a3) != 0) {
        sub_14315c5e0(a3, local_d8);
        v1 = *(uint32_u *)local_d8;
        v2 = v1 != 0;
        sub_140e2db90(((struct s_140e2db90_0 *)(local_d8)));
        if ((uint32_t)sub_140e2dbe0(a3, a2, v2, ((struct s_140e2dbe0_3 *)(local_d8)), 1, 0) == 1) {
            if ((uint8_t)sub_140e2dad0(*(uint32_u *)&local_d8[8], *(uint32_u *)&local_d8[24]) != 0) {
                sub_14315afb0(local_78, local_d8, v1 == 0);
                ((struct class_146687ed0 *)((struct class_146687ed0 *)this))->vf7(local_78);
                return 1;
            }
        }
    }
    return 0;
}
