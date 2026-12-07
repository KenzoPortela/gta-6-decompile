#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab480.h"
#include "americas/src/sub_story/game/control/control_14112d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab480_16 *sub_1420ab480(void)
{
    struct s_1420ab480_16 *v1;

    v1 = (struct s_1420ab480_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
