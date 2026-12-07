#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

int32_t sub_14509de40(struct s_14509de40_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else if (a2 > 30 || a1->f0x8_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x0_64 + (uint64_t)a2 * 112 + 64);
    }
    return v1;
}
