#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1425c9a80(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3ee8ba2ebf800000;
    }
    return v1;
}
