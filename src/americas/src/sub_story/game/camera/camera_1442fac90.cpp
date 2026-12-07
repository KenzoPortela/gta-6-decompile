#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fac90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/camera/camera_1442fac40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_14001b020_1 *class_1465d50a0::vf1(struct s_14001b020_1 *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442fac90_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_84[12];
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_1442fac90_32 *)sub_144e6ea00(a3, 0);
    v2 = this->f0x8_32;
    if (((v1 != NULL) & (v2 != 0)) != 0) {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        local_78 = 0;
        sub_14075e940(((struct s_1405e81e0_0 *)(local_84)), *(uint32_u *)(v1->f0x20_64 + 92), v2);
        sub_1407a0e80(a2, ((struct s_1401807d0_0 *)(local_84)), 0, &local_78, ((uint64_t)(local_68)), ((uint64_t)(local_48)));
    } else {
        v3 = *(uint64_u *)&g_14aaeb6ec;
        a2->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        a2->f0x0_64 = v3;
    }
    return a2;
}
