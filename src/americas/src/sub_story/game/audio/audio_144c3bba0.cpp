#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3bba0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_144c3b760.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void class_146716910::vf16(struct s_14023cbc0_0 *a2)
{
    uint32_t v1;
    struct s_144c3bba0_32 *v2;

    v1 = this->f0x9c_32;
    if (v1 != -1) {
        sub_1456d02e0(v1);
        this->f0x9c_32 = 0xffffffff;
    }
    v2 = (struct s_144c3bba0_32 *)this->f0xa0_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 4) {
            sub_140667820(a2, v2);
        }
        this->f0xa0_64 = 0;
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 168))); return;
}
