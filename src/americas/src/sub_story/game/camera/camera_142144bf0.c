#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142144bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_142144bf0(struct s_142144bf0_0 *a1)
{
    uint8_t v1;
    struct s_142144bf0_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142144bf0_32 *)sub_144e59150(a1->f0x9c_32);
        v1 = (v2->f0x2b_8 & 8) >> 3;
    }
    return v1;
}
