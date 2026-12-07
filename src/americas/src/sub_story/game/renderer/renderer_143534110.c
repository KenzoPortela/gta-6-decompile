#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143534110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143534110_16 *sub_143534110(void)
{
    struct s_143534110_16 *v1;

    v1 = (struct s_143534110_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0xc4_32 = 0;
    }
    return v1;
}
