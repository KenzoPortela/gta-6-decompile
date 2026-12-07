#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214fec0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141086bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

__regs_t sub_14214fec0(struct s_144e62380_0 *a1, struct s_14214fec0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141086be0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_141086be0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_141086be0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}
