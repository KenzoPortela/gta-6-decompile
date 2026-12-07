#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437192a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_143719210.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t class_1464f80f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437192a0_32 *v1;
    uint8_t v2, v5;
    uint32_t v3;
    struct s_1437192a0_33 *v4;
    uint8_t local_78[28];

    v1 = (struct s_1437192a0_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14037d980(((struct s_14037d980_0 *)(local_78)));
        sub_14037e810(((struct s_14037d980_0 *)(local_78)), v1);
        v3 = *(uint32_u *)&local_78[24];
        v4 = (struct s_1437192a0_33 *)sub_14506c3d0(v1->f0x9c_32);
        v5 = 1;
        if (v4 != NULL && v4->f0x33c_32 == 3) {
            v4 = (struct s_1437192a0_33 *)v4->f0x690_64;
            if (v4 != NULL) {
                v5 = (v4->f0x4_8 & 0xc) == 0;
            }
        }
        v2 = (v3 < 10) & v5;
    }
    return v2;
}
