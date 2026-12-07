#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0e80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

struct s_1400e0280_47 *class_146544f20::vf26()
{
    struct s_1456c0e80_16 *v1;
    float v2;

    v1 = (struct s_1456c0e80_16 *)this->f0x38_64;
    v2 = v1->f0x18_f32;
    if (__builtin_expect(!!(!(v2 >= 0.0f)), 0)) {
        return ((struct s_1400e0280_47 *)(this->vt->vf25__purecall(this, v2)));
    }
    return v1;
}
