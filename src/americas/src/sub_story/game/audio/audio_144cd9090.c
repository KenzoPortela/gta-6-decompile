#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd9090.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_141497560.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/network/network_141497590.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

__regs_t sub_144cd9090(struct s_144dc9cb0_0 *a1, struct s_144cd9090_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141497590_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141497590_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_141497590(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}
