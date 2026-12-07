#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t class_1464fff50::vf11(struct s_14004dc20_0 *a2, struct s_143709250_2 *a3)
{
    struct s_14037d730_1 *v1;
    struct s_143709250_32 *v2;
    struct s_14037d680_0 *v3;
    uint128_t v4;
    uint8_t local_70[32];
    uint8_t local_50[33];

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = (struct s_14037d730_1 *)sub_14047ce60(a2, this->f0x20_32);
    v2 = (struct s_143709250_32 *)sub_1451ad2b0(a3->f0x2a78_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 23;
        *(uint128_u *)&local_70[12] = 0;
        *(uint32_u *)&local_70[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_50)));
        *(uint32_u *)&local_50[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_50[16] = 0;
        *(uint8_t *)&local_50[32] = *(uint8_t *)&local_50[32] & 0xf8;
        sub_14037d730(((struct s_140086070_2 *)(local_70)), v1, 0);
        v3 = (struct s_14037d680_0 *)sub_141fea620(a3->f0xb238_32, v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_14037d680(v3, ((struct s_140086070_33 *)(local_70)));
            if (as_f32((uint32_t)v4) > 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}
