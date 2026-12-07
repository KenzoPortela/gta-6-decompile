#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144380a00.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_1406b1bc0.h"

void *sub_144380a00(void *a1, struct s_144380a00_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t local_1c;

    v1 = (void *)a5;
    *(ptr_u *)a1 = a2;
    a2->f0x8_32 = a4;
    sub_1406b1c00(&local_1c, a3);
    *(uint32_u *)(*(uint64_u *)a1 + 12) = local_1c;
    *(uint128_t *)(*(uint64_u *)a1 + 16) = *(uint128_t *)v1;
    return a1;
}
