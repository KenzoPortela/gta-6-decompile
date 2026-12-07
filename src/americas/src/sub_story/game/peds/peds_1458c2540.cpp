#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c2540.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42790.h"
#include "americas/src/sub_story/game/peds/peds_1458c25b0.h"

void class_146310820::vf25()
{
    struct s_1458c2540_32 *v1;
    uint32_t v2;
    uint8_t local_28[17];

    v1 = (struct s_1458c2540_32 *)sub_1458c25b0(((void *)(this->f0xe8_64)));
    v2 = this->f0x1c0_32;
    if (v2 != 0 && (int32_t)(*(uint32_u *)&g_14a943768 - v2) >= (int32_t)v1->f0x34_32) {
        this->f0x1c0_32 = 0;
        this->f0x148_8 = this->f0x148_8 & 0xf7;
        ((struct class_146315380 *)((struct class_146315380 *)local_28))->ctor(this);
        *(ptr_u *)local_28 = (void *)&g_146316de0;
        *(uint8_t *)&local_28[16] = 1;
        sub_140591110(((struct s_14050c330_0 *)(this)), ((uint64_t)(local_28)));
    }
    return;
}
