#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f5e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14364f530.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"

void class_14647c050::vf1()
{
    uint64_t v1;
    struct s_14364f5e0_32 *v2;
    struct s_14364f5e0_33 *v3;
    uint32_t v4, v5, v6;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v3 = (struct s_14364f5e0_33 *)sub_1453b77f0(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1);
    if (v3 == NULL) {
        return;
    }
    v4 = -(uint32_t)this->f0x1c_8;
    v5 = 0;
    do {
        if ((this->f0x18_32 >> (v5 & 0x1f)) & 1) {
            v6 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            v3->f0x70_32 = (v6 & v4) | (~v6 & v3->f0x70_32);
        }
        v5 = v5 + 1;
    } while (v5 != 32);
    return;
}
