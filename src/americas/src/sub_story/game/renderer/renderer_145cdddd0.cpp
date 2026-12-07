#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdddd0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceee0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd630.h"
#include "americas/src/sub_story/game/frontend/frontend_145949b30.h"

void class_1463112e0::vf26()
{
    struct s_140591110_0 *v1;
    struct s_145cdddd0_32 *v2;
    struct s_145949be0_0 *v3;
    struct s_145949be0_0 *v4;
    uint8_t local_28[16];

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    sub_141998570(local_28);
    v1 = (struct s_140591110_0 *)sub_140593f40(((struct s_14050c330_0 *)(this)), local_28);
    sub_141aceee0(local_28);
    v2 = (struct s_145cdddd0_32 *)sub_140593f40(((struct s_14050c330_0 *)(this)), local_28);
    if (v2 != NULL) {
        this->f0x1d8_32 = v2->f0x134_32;
    }
    *(ptr_u *)local_28 = (void *)&g_146316f60;
    *(ptr_u *)&local_28[8] = this;
    sub_140591110(v1, ((uint64_t)(local_28)));
    v3 = (struct s_145949be0_0 *)this->f0x1e8_64;
    if (v3 != NULL) {
        sub_145949be0(v3, ((struct class_146310f80 *)(this)));
    }
    v4 = (struct s_145949be0_0 *)this->f0x1f0_64;
    if (v4 != NULL) {
        sub_145949be0(v4, ((struct class_146310f80 *)(this)));
    }
    if (this->f0x1f9_8 == 1) {
        sub_140b844a0(((struct s_14050c330_0 *)(this)), 0);
    }
    return;
}
