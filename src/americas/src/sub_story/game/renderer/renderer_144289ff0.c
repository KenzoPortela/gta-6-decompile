#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144289ff0_16 *sub_144289ff0(void)
{
    struct s_144289ff0_16 *v1;
    uint128_t v2;

    v1 = (struct s_144289ff0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4,   &v2);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 12) = v_eq32x4(v2, v2);
        v1->f0x24_32 = 0x3f800000;
        v1->f0x28_64 = 0;
        v1->f0x2e_64 = 0;
    }
    return v1;
}
