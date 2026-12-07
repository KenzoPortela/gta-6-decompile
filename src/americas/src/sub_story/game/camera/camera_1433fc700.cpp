#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433fc700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

struct s_1400d5340_47 *class_146401620::vf6()
{
    struct s_1433fc700_16 *v1;

    v1 = (struct s_1433fc700_16 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156));
    if ((v1->f0x214_8 & 0x20) == 0) {
        this->f0x1a_8 = 0;
    }
    return v1;
}
