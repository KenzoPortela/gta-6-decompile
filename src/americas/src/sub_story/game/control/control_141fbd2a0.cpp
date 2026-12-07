#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141fbd2a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

uint64_t class_14630f060::sub_141fbd2a0()
{
    uint8_t v1;
    uint64_t local_50;
    uint8_t local_40[25];

    v1 = this->f0x153_8;
    ((struct class_146315380 *)((struct class_146315380 *)&local_50))->ctor(this);
    local_50 = (uint64_t)&g_1463165e0;
    *(uint128_u *)local_40 = 0;
    *(uint64_u *)&local_40[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_40))->ctor_14();
    *(uint8_t *)&local_40[24] = v1;
    *(ptr_u *)local_40 = (void *)&g_146625380;
    *(ptr_u *)&local_40[16] = (void *)&g_1461af0a8;
    sub_140591110(((struct s_14050c330_0 *)(this)), ((uint64_t)(&local_50)));
    *(ptr_u *)local_40 = (void *)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(local_40)));
}
