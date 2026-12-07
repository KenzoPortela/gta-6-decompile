#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b840.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140f2c3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"

uint64_t class_14619e180::vf12(struct s_140481920_32 *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_140f2c3d0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 != 0) {
        v1 = a2->f0x10_64;
        this->f0x38_64 = v1;
    }
    return v1;
}
