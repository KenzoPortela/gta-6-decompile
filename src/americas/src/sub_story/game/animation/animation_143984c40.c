#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143984c40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

struct s_143984c40_16 *sub_143984c40(void)
{
    struct s_143984c40_16 *v1;

    v1 = (struct s_143984c40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457429e0(v1);
        v1->f0xc_32 = 0;
    }
    return v1;
}
