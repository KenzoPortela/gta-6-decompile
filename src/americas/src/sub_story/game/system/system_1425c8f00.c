#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c8f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1425c8f00(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_1401bd1f0(v1 + 40, 0, 0);
        *(uint128_u *)(v1 + 108) = 0;
        *(uint128_u *)(v1 + 96) = 0;
    }
    return v1;
}
