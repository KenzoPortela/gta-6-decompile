#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3a70.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1441c3a70_16 *sub_1441c3a70(void)
{
    struct s_1441c3a70_16 *v1;

    v1 = (struct s_1441c3a70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        v1->f0x0_16 = 0xffff;
        v1->f0x4_32 = 0;
    }
    return v1;
}
