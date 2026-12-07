#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/renderer/renderer_144301200.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_1465c8660::vf4()
{
    struct s_145e09370_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145e09370_33 *v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_145e09370_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_1452cd3a0(v2);
    if ((uint8_t)v3 != 0) {
        v4 = (struct s_145e09370_33 *)sub_144dd7510(v2);
        if (v4 == NULL) {
            v1 = (struct s_145e09370_32 *)v4;
        } else {
            v1 = (struct s_145e09370_32 *)sub_143858e80(v1, ((struct s_14014da20_52 *)(v4->f0x20_64)), v4->f0x9c_32);
            if ((uint8_t)(uint64_t)v1 != 0) {
                local_20 = 0;
                local_28 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_20)));
                v1 = (struct s_145e09370_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_28);
            }
        }
    } else {
        v1 = (struct s_145e09370_32 *)v3;
    }
    return (uint64_t)v1;
}
