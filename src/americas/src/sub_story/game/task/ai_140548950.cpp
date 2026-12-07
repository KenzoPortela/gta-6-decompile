#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"

int8_t class_146725b40::vf17()
{
    struct s_140548950_32 *v1;
    uint64_t v2;
    uint8_t local_19;

    v1 = (struct s_140548950_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x334_8 = local_19;
    v2 = sub_1451461e0(v1);
    if ((uint8_t)v2 != 0) {
        v2 = 0;
    } else {
        if (this->f0x334_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(v1, 0);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v2 = (v2 & 0xffffffffffffff00) | 255;
    }
    this->f0x334_8 = v2;
    return v2;
}
