#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142cef140_16 *sub_142cef140(void)
{
    struct s_142cef140_16 *v1;

    v1 = (struct s_142cef140_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0xffffffff;
        v1->f0x20_16 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
        *(uint64_u *)((void *)v1 + 36) = 0xffffffff;
        *(uint64_u *)((void *)v1 + 44) = 0;
    }
    return v1;
}
