#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429ca630.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429ca630_16 *sub_1429ca630(void)
{
    struct s_1429ca630_16 *v1;

    v1 = (struct s_1429ca630_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        sub_140cf22c0((void *)v1 + 48);
    }
    return v1;
}
