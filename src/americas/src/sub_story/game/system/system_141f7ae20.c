#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7ae20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141f7ae20_16 *sub_141f7ae20(void)
{
    struct s_141f7ae20_16 *v1;

    v1 = (struct s_141f7ae20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x3f00000000000000;
        v1->f0x8_64 = 0;
    }
    return v1;
}
