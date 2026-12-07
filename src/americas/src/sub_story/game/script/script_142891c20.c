#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142891c20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142891c20_16 *sub_142891c20(void)
{
    struct s_142891c20_16 *v1;

    v1 = (struct s_142891c20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
    }
    return v1;
}
