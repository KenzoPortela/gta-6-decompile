#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125cc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

__regs_t sub_141125cc0(struct s_144dc9cb0_0 *a1, struct s_141125cc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141125d00_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141125d00_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_141125d00(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_141125d00(struct s_141125d00_0 *a1, float a2)
{
    a1->f0xd5c_32 = as_u32(a2);
    return;
}
