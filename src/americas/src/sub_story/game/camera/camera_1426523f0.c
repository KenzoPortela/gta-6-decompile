#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426523f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1426523f0_16 *sub_1426523f0(void)
{
    struct s_1426523f0_16 *v1;

    v1 = (struct s_1426523f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x1c_32 = 0;
        v1->f0x24_32 = 0;
    }
    return v1;
}
