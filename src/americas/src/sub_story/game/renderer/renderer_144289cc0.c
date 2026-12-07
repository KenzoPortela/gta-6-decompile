#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144289cc0_16 *sub_144289cc0(void)
{
    struct s_144289cc0_16 *v1;

    v1 = (struct s_144289cc0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0xb8_64 = 0x3f800000;
        v1->f0xc2_16 = 0;
        v1->f0xc4_8 = 0;
    }
    return v1;
}
