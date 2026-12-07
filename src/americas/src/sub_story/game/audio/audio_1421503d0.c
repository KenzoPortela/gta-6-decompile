#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421503d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/peds/peds_140de3100.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

__regs_t sub_1421503d0(struct s_144e62380_0 *a1, struct s_1421503d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140de3110_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140de3110_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140de3110(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}
