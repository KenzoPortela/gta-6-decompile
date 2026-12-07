#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b56ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b56ee0_16 *sub_143b56ee0(void)
{
    struct s_143b56ee0_16 *v1;

    v1 = (struct s_143b56ee0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xffffffff00000000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f800000ffffffff;
        v1->f0x10_64 = 0;
    }
    return v1;
}
