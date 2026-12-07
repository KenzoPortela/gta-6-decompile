#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1b170.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/audio/audio_141f8b860.h"

void class_1465449e0::sub_141a1b170()
{
    struct s_141a1b170_32 *v1;
    struct s_1406bce60_0 *v2;

    v1 = (struct s_141a1b170_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1406bce60_0 *)v1->f0x28_64;
        v1->f0x28_64 = 0;
        sub_141f8b860(v1);
        this->f0x10_64 = 0;
        if (v2 != NULL) {
            sub_1406bce60(v2); return;
        }
    }
    return;
}
