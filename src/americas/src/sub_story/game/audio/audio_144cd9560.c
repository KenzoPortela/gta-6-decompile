#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd9560.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/audio/audio_1410d55c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d55d0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

__regs_t sub_144cd9560(struct s_144e62380_0 *a1, struct s_144cd9560_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1410d55d0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1410d55d0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1410d55d0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}
