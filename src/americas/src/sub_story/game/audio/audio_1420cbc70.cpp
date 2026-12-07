#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cbc70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/network/network_145097b50.h"

void class_1465e6290::vf21(struct s_1400715f0_33 *a2, struct s_145097b50_2 *a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 21)(v1);
    v2 = (void *)this->f0x38_64;
    VCALL(v2, 21)(v2, a2, a3);
    if (__builtin_expect(!!(this->f0x48_8 == 2), 0)) {
        sub_145097b50(a2, ((struct class_1465ea210 *)(this->f0x40_64)), a3); return;
    }
    return;
}
