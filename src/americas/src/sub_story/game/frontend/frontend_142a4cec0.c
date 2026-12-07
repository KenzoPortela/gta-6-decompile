#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142a4cec0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3e800000000;
        *(uint64_u *)(v1 + 8) = 0;
    }
    return v1;
}
