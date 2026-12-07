#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415bbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14415bbe0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(v1 + 24) = 0xff7fffffff7fffff;
    }
    return v1;
}
