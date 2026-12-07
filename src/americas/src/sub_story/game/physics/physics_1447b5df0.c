#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5df0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5df0_16 *sub_1447b5df0(void)
{
    struct s_1447b5df0_16 *v1;

    v1 = (struct s_1447b5df0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 16);
    if (v1 != NULL) {
        v1->f0xc_32 = 0x7f7fffff;
        *(uint128_t *)v1 = 0;
    }
    return v1;
}
