#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b39860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/scene/scene_141b398a0.h"
#include "americas/src/sub_story/game/scene/scene_145854d40.h"

void class_14633efe0::vf3(struct s_14000a5e0_0 *a2)
{
    uint32_t v1, v2;
    struct s_141b39860_32 *v3;
    uint8_t v4;

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    v3 = (struct s_141b39860_32 *)a2->f0x8_64;
    v4 = (uint32_t)1 << (v3->f0x30_8 & 0x1f);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((v4 & 0x1c) != 0) {
            sub_141b398a0(v3, v1, v2, 0); return;
        }
    } else if ((v4 & 0x1c) != 0) {
        sub_145854d40(v3->f0x9c_32, v1); return;
    }
    return;
}
