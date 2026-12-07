#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed23d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140ed2400_0 *sub_140ed23d0(void)
{
    struct s_140ed2400_0 *v1;

    v1 = (struct s_140ed2400_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_140ed2400(v1);
    }
    return v1;
}

struct s_140ed2400_0 *sub_140ed2400(struct s_140ed2400_0 *a1)
{
    a1->f0x14_32 = 0xffffffff;
    a1->f0x18_16 = 0;
    return a1;
}
