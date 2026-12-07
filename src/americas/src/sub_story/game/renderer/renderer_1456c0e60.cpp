#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0e60.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

struct s_140004220_32 *class_146544f20::vf24()
{
    struct s_1456c0e60_16 *v1;
    float v2;

    v1 = (struct s_1456c0e60_16 *)this->f0x38_64;
    v2 = v1->f0x10_f32;
    if (__builtin_expect(!!(!(v2 >= 0.0f)), 0)) {
        return ((struct s_140004220_32 *)(this->vt->vf23__purecall(this, v2)));
    }
    return v1;
}
