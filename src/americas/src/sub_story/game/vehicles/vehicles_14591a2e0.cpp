#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_142cdc620.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a360.h"

struct s_14020b720_32 *class_14634ea80::vf19(struct s_14055b390_1 *a2)
{
    struct s_14591a2e0_32 *v1;
    struct s_14591a2e0_16 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_14591a2e0_16 *)sub_14591a360(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156)) + 1616))));
    if (v2 != NULL) {
        sub_14591a350(((struct class_1464029b0 *)(((char *)((void *)v2)) + 304)), this->f0x8_32);
        if (this->f0xc_8 == 1) {
            v2->f0x2d8_32 = 0;
        }
    }
    return v2;
}
