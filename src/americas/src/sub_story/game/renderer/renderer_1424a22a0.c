#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424a22a0_16 *sub_1424a22a0(void)
{
    struct s_1424a22a0_16 *v1;

    v1 = (struct s_1424a22a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
