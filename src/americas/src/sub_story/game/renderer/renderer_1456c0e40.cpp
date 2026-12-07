#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0e40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

struct s_140025f40_2 *class_146544f20::vf22()
{
    struct s_1456c0e40_16 *v1;
    float v2;

    v1 = (struct s_1456c0e40_16 *)this->f0x38_64;
    v2 = v1->f0x4_f32;
    if (__builtin_expect(!!(!(v2 >= 0.0f)), 0)) {
        return ((struct s_140025f40_2 *)(this->vt->vf21__purecall(this, v2)));
    }
    return v1;
}
