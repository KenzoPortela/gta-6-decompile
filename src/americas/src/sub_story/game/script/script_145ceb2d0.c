#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceb2d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ceb2d0_16 *sub_145ceb2d0(void)
{
    struct s_145ceb2d0_16 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_145ceb2d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(164, 4);
    if (v1 != NULL) {
        v2 = 36;
        do {
            v3 = (void *)v1 + v2;
            *(v256_u *)(v3 - 36) = v256(0, 0, 0, 0);
            *(uint64_u *)(v3 - 4) = 0;
            v2 = v2 + 40;
        } while (v2 != 196);
        v1->f0xa0_32 = 0;
    }
    return v1;
}
