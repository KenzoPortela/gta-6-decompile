#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423cde20_16 *sub_1423cde20(void)
{
    struct s_1423cde20_16 *v1;

    v1 = (struct s_1423cde20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
