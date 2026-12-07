#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144289dd0_16 *sub_144289dd0(void)
{
    struct s_144289dd0_16 *v1;

    v1 = (struct s_144289dd0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 84) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x74_64 = 0x3f800000;
        v1->f0x7e_16 = 0;
    }
    return v1;
}
