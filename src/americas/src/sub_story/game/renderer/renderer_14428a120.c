#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14428a120_16 *sub_14428a120(void)
{
    struct s_14428a120_16 *v1;

    v1 = (struct s_14428a120_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f8000003f800000;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 32) = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 40) = 0xffffffffffffffff;
        v1->f0x38_64 = 0;
        v1->f0x40_16 = 0;
    }
    return v1;
}
