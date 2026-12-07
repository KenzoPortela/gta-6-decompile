#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

struct s_144e585e0_16 *sub_144e585e0(uint64_t a1)
{
    struct s_144e585e0_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1298_64 = a1;
    return v1;
}
