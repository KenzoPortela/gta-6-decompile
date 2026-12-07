#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144309290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ec40.h"
#include "americas/src/sub_story/game/stats/stats_1420c4070.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/network/network_1458ddee0.h"
#include "americas/src/sub_story/game/network/network_1458ddf50.h"

void class_1465c7ce0::vf4()
{
    struct s_144db7a60_0 *v1;
    struct s_144309290_32 *v2;
    struct s_144309290_33 *v3;
    uint32_t v4;
    struct s_144309290_34 *v5;
    uint128_t v6;
    uint64_t v7;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_144309290_32 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v3 = (struct s_144309290_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            if (!((v4 >> 23) & 1)) {
                v3->f0x10_32 = v4 | 0x800000;
                if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                    ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 23);
                    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
                }
            }
        }
    }
    v5 = (struct s_144309290_34 *)sub_14523f890(v1);
    *(ptr_u *)local_68 = (void *)sub_1458ddf80;
    *(uint32_u *)&local_68[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, local_68, 16);
    *(ptr_u *)&local_38[24] = (void *)sub_1458ddee0;
    v6 = *(uint128_u *)local_38;
    v7 = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[24] = v7;
    *(uint128_u *)local_58 = v6;
    sub_140a53010(((struct s_14020d810_34 *)(v5->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)), 0x8eecd25d, local_58, 1);
    sub_1420c4070(this);
    return;
}
