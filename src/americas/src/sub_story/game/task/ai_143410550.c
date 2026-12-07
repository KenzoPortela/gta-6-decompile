#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143410550_16 *sub_143410550(void)
{
    struct s_143410550_16 *v1;

    v1 = (struct s_143410550_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x4100000040000000;
        v1->f0x8_32 = 0x41800000;
    }
    return v1;
}
