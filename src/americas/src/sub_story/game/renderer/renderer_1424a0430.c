#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0430.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424a0430_16 *sub_1424a0430(void)
{
    struct s_1424a0430_16 *v1;

    v1 = (struct s_1424a0430_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x3c_32 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return v1;
}
