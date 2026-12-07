#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421063d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

struct s_14004d0d0_32 *class_146656b30::vf133(struct s_14002ff10_1 *a2)
{
    struct s_1421063d0_32 *v1;
    struct s_1421063d0_16 *v2;

    v1 = (struct s_1421063d0_32 *)this->f0x10_64;
    v2 = (struct s_1421063d0_16 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x62f9_8 != 1), 0)) {
        return v2;
    }
    return ((struct s_14004d0d0_32 *)(sub_140030310(v1, a2)));
}
