#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab420_16 *sub_1420ab420(void)
{
    struct s_1420ab420_16 *v1;

    v1 = (struct s_1420ab420_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x18_16 = 0xffff;
        v1->f0x1a_8 = 255;
        v1->f0x1c_32 = 0xffffffff;
    }
    return v1;
}
