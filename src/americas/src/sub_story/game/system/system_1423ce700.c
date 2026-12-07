#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423ce700_16 *sub_1423ce700(void)
{
    struct s_1423ce700_16 *v1;

    v1 = (struct s_1423ce700_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        v1->f0x83_32 = 0;
        v1->f0x80_32 = 0;
    }
    return v1;
}
