#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62bb0.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b62bb0_16 *sub_143b62bb0(void)
{
    struct s_143b62bb0_16 *v1;

    v1 = (struct s_143b62bb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
    }
    return v1;
}
