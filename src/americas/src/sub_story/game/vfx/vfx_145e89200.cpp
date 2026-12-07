#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e89200.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"

struct s_140fa4240_0 *class_1466b2310::vf138()
{
    struct s_145e89200_16 *v1;
    uint32_t v2;

    v1 = (struct s_145e89200_16 *)sub_14066f0d0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v2 != 1) {
        if (v2 == 3) {
            v1->f0x1c0_8 = v1->f0x1c0_8 & 0xfb;
        }
    } else {
        v1->f0x1c0_8 = v1->f0x1c0_8 | 4;
    }
    return v1;
}
