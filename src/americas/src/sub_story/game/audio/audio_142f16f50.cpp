#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f16f50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_142f16bf0.h"
#include "americas/src/sub_story/game/camera/camera_143332f00.h"

void class_14639cef0::vf51()
{
    void *v1;
    struct s_142f16f50_32 *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 51)(v1);
    }
    v2 = (struct s_142f16f50_32 *)this->f0x10_64;
    if (v2->f0x18_16 == 0) {
        return;
    }
    sub_143332f00(((char *)((void *)v2)) + 16); return;
}
