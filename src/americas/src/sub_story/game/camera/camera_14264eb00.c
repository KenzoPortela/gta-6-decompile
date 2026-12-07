#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264eb00.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14264eb00_16 *sub_14264eb00(void)
{
    struct s_14264eb00_16 *v1;

    v1 = (struct s_14264eb00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x0_64 = 0xffffffff;
        v1->f0x10_32 = 0;
    }
    return v1;
}
