#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b0b0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

__regs_t sub_14478b0b0(struct s_14478b0b0_0 *a1, struct s_14478b0b0_1 *a2)
{
    uint128_t xmm0;
    struct s_14478b0b0_32 *rax;
    struct s_14478b0b0_0 *v1;

    v1 = (struct s_14478b0b0_0 *)a2->f0x60_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144ea36f0)(v1,   &xmm0,   &rax);
        a2->f0x60_64 = 0;
    }
    if (a1 != NULL) {
        rax = (struct s_14478b0b0_32 *)a1->f0x6e8_64;
        if (rax->f0x34_32 == 0) {
            a2->f0x60_64 = (uint64_t)a1;
            return __tailcall(sub_144ff22e0(a1));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
