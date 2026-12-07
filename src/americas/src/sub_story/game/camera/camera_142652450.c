#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142652450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142652450_16 *sub_142652450(void)
{
    struct s_142652450_16 *v1;

    v1 = (struct s_142652450_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}
