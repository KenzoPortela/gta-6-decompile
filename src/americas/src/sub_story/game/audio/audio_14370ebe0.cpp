#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ebe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_14370eb50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464fd7f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370ebe0_32 *v1;
    uint32_t v2, v7;
    struct s_14370ebe0_33 *v3, *v4, *v6;
    uint8_t v5;
    uint64_t v8;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[33];

    v1 = (struct s_14370ebe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14370ebe0_33 *)sub_144dd7510(v2);
        if (v3 == NULL) {
            v4 = v3;
            v5 = 0;
            return (uint8_t)(uint64_t)v4 & v5;
        }
        v6 = (struct s_14370ebe0_33 *)sub_144f68b80(v2);
        if (v6 == NULL) {
            v3 = v6;
            v4 = v3;
            v5 = 0;
            return (uint8_t)(uint64_t)v4 & v5;
        }
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 23;
        *(uint128_u *)&local_70[12] = 0;
        *(uint32_u *)&local_70[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_50)));
        *(uint32_u *)&local_50[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_50[16] = 0;
        *(uint8_t *)&local_50[32] = *(uint8_t *)&local_50[32] & 0xf8;
        sub_14037d730(((struct s_140086070_2 *)(local_70)), ((struct s_1400016d0_33 *)(v3)), 0);
        v7 = this->f0x14_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            sub_140019da0(v6->f0xcc00_32, &local_74);
            v8 = local_74;
        }
        v3 = (struct s_14370ebe0_33 *)sub_140086070(((struct s_140007210_32 *)(v6)), v8, ((struct s_140086070_2 *)(local_70)), &local_78, 1, 1, 1);
        if (v3 != NULL && (v3->f0x40_8 & 1) != 0) {
            v4 = (struct s_14370ebe0_33 *)sub_14037d590(v3, ((struct s_140086070_33 *)(local_70)));
            v5 = 1;
            return (uint8_t)(uint64_t)v4 & v5;
        }
        v4 = v3;
        v5 = 0;
        return (uint8_t)(uint64_t)v4 & v5;
    }
    return 0;
}
