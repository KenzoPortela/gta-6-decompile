#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420c1110.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/task/ai_141ac2c20.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/network_1458ddee0.h"
#include "americas/src/sub_story/game/network/network_1458ddf00.h"

uint64_t class_1465cc1b0::vf4()
{
    struct s_1420c1110_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (sub_140567cc0(((struct class_1465cc290 *)(this))) != 0) {
        v1 = (struct s_1420c1110_32 *)sub_140567cc0(((struct class_1465cc290 *)(this)));
        *(ptr_u *)local_68 = (void *)sub_1458ddf00;
        *(uint32_u *)&local_68[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, local_68, 16);
        *(ptr_u *)&local_38[24] = (void *)sub_1458ddee0;
        v2 = *(uint128_u *)local_38;
        v3 = *(uint64_u *)&local_38[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint64_u *)&local_58[24] = v3;
        *(uint128_u *)local_58 = v2;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), *(uint32_u *)(this->f0x8_64 + 16), local_58, 1);
    }
    return sub_140bdc940(this);
}
