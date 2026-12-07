#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145de1be0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(68, 4);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 52) = 0;
    }
    return v1;
}
