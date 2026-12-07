#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e83780.h"
#include "americas/src/sub_story/game/audio/audio_1418aad30.h"

uint64_t sub_145e83780(void *a1, struct s_145e83780_1 *a2)
{
    struct s_1418aad80_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1418aad80_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        a1 = (void *)sub_1418aad80(v1, &local_18);
    }
    return (uint64_t)a1;
}
