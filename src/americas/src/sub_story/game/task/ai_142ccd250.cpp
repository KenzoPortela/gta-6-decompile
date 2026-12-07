#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ccd250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_142ccd1e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/task/ai_1457f3a70.h"

void class_14634fca0::vf19(struct s_14055b390_1 *a2)
{
    struct s_142ccd250_32 *v1;
    struct s_142ccd250_33 *v2;
    struct s_142ccd250_34 *v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_20[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142ccd250_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0 || (v2->f0x10_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_142ccd250_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    if (this->f0xe_8 != 1) {
        sub_1457f3a70(v3->f0x9c_32); return;
    }
    v4 = this->f0xc_8;
    if (v4 != 1 || this->f0xd_8 != 0) {
        v5 = 0xffffffff;
    } else {
        v5 = this->f0x8_32;
    }
    *(uint32_u *)local_20 = 1;
    *(uint32_u *)&local_20[4] = v5;
    *(uint32_u *)&local_20[8] = 0;
    *(uint8_t *)&local_20[12] = v4 ^ 1;
    *(uint16_u *)&local_20[13] = 0;
    *(uint8_t *)&local_20[15] = 0;
    sub_1457617d0(v3, ((struct s_1457617d0_1 *)(local_20)));
    return;
}
