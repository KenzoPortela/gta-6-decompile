#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145030d30.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/audio/audio_1401784e0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"

uint64_t sub_145030d30(struct s_145030d30_0 *a1)
{
    if (a1->f0x698_32 != 0) {
        sub_1401784d0(*(uint64_u *)a1->f0x688_64);
    }
    return sub_1401784e0((void *)a1 + 1696);
}
