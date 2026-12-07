#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_142cdc030.h"
#include "americas/src/sub_story/game/peds/peds_14471a560.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"

uint64_t class_14634eb30::vf19(struct s_14055b390_1 *a2)
{
    struct s_142cdc0d0_32 *v1;
    uint32_t v2;
    struct s_14471a560_0 *v3;
    uint64_t v4;
    uint8_t local_50[48];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156);
    v3 = (struct s_14471a560_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 153);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_1450e1520(v2)));
        if (v4 != 0) {
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = 0;
            *(uint16_u *)&local_50[13] = 257;
            *(uint64_u *)local_50 = 0x300000000;
            *(uint32_u *)&local_50[15] = 0;
            *(uint16_u *)&local_50[19] = 0;
            *(uint128_u *)&local_50[24] = 0;
            *(uint64_u *)&local_50[40] = 0;
            sub_1457b85a0(v4 + 16, 0, ((struct s_140532b80_3 *)(local_50)));
            v3 = (struct s_14471a560_0 *)sub_14471a560(v3, this->f0x8_32, ((struct s_14048a690_39 *)(a2->f0x108_64 + 64)));
        } else {
            v3 = (struct s_14471a560_0 *)v4;
        }
    }
    return (uint64_t)v3;
}
