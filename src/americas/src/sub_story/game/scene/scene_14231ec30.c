#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14231ec30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

int32_t sub_14231ec30(struct s_14231ec30_0 *a1, uint64_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(a1->f0x8_64 == a3), 0)) {
        *(uint64_u *)a1->f0x0_64 = a2;
        return 1;
    }
    return 0;
}
