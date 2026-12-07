#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4df90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142a4df90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 68) = v256(0, 0, 0, 0);
    }
    return v1;
}
