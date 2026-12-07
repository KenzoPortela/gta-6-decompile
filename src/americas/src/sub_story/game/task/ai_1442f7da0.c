#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f7da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

uint64_t class_1465d5380__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_140dcf0a0_2 *v1;
    uint64_t v2, v3;
    struct s_1440c9cf0_0 *v4;
    struct s_1442f7da0_32 *v5;
    uint8_t local_88[44];
    uint32_t local_5c;
    uint8_t local_58[48];

    v1 = (struct s_140dcf0a0_2 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_14522cfc0(v1, local_58, 6);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = (struct s_1440c9cf0_0 *)v2;
    do {
        v5 = *(ptr_u *)(local_88 + (v3 << 3) + 48);
        if (v5 == NULL) goto continue_b8;
        if ((v5->f0x34_8 & 1) == 0) goto continue_b8;
        sub_140dcf0a0(&local_5c, v5, v1);
        v4 = (struct s_1440c9cf0_0 *)sub_140087aa0(local_5c);
        if ((uint8_t)(uint64_t)v4 == 0) goto continue_b8;
        v4 = (struct s_1440c9cf0_0 *)sub_1450da490(v5->f0x9c_32);
        if (v4 != NULL) {
            v4 = (struct s_1440c9cf0_0 *)sub_1440c9cf0(v4, 0);
        }
    continue_b8:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v4;
}
