#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f640.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_14214f640(void *a1, struct s_144f64640_0 *a2, struct s_14214f640_2 *a3)
{
    uint128_t local_38;

    sub_144db6f00(a2, &local_38, a3->f0x0_32);
    *(uint128_t *)(a1 + 960) = local_38;
    sub_144db6f00(a2, &local_38, a3->f0x4_32);
    *(uint128_t *)(a1 + 976) = local_38;
    sub_144db6f00(a2, &local_38, a3->f0x8_32);
    *(uint128_t *)(a1 + 992) = local_38;
    sub_144db6f00(a2, &local_38, a3->f0xc_32);
    *(uint128_t *)(a1 + 1008) = local_38;
    sub_144db6f00(a2, &local_38, a3->f0x10_32);
    *(uint128_t *)(a1 + 1024) = local_38;
    return;
}
