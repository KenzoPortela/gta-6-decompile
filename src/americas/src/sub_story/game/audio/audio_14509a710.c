#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

int32_t sub_14509a710(struct s_14509a710_0 *a1, int32_t a2, void *a3)
{
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    *(uint32_u *)((void *)a1 + ((int64_t)a2 << 3)) = *(uint32_u *)a3;
    return a2;
}
