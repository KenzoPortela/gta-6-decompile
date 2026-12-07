#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450bfc30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_142110290.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"

void class_146679be0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if ((v1 | 2) == 0x1000002) {
        sub_144ea36a0(((struct class_146675d60 *)(this))); return;
    }
    if (__builtin_expect(!!(this->f0x34_32 == v1), 0)) {
        sub_144ea49f0(((struct s_140034d40_0 *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 40) + 16))), this->f0x30_32, 1); return;
    }
    return;
}
