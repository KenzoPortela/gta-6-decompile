#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144051780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144051780_16 *sub_144051780(void)
{
    struct s_144051780_16 *v1;

    v1 = (struct s_144051780_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(140, 4);
    if (v1 != NULL) {
        v1->f0x18_32 = 0;
        v1->f0x40_32 = 0;
        v1->f0x58_32 = 0;
        v1->f0x70_32 = 0;
        v1->f0x88_32 = 0;
    }
    return v1;
}
