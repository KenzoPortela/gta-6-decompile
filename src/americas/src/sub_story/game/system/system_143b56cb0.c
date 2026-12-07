#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b56cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143b56cb0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}
