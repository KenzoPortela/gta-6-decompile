#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ca7f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_142f531f0.h"

uint64_t sub_1426ca7f0(struct s_1426ca7f0_0 *a1)
{
    struct s_142f531f0_0 *v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = (struct s_142f531f0_0 *)a1->f0x0_64;
    v2 = a1->f0x20_8;
    local_18 = *(uint128_t *)((void *)a1 + 16);
    return sub_142f531f0(v1, &local_18, v2);
}
