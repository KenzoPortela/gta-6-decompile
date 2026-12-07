#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

struct s_1443c6eb0_16 *sub_1443c6eb0(uint64_t a1)
{
    struct s_1443c6eb0_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1218_64 = a1;
    return v1;
}
