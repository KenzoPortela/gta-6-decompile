#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225be10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

uint64_t sub_14225be10(struct s_14225be10_0 *a1, uint32_t a2)
{
    if (a1->f0x1c_32 <= a2) {
        return 0;
    }
    return *(uint64_u *)(a1->f0x20_64 + ((uint64_t)a2 << 3));
}
