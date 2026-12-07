#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd8400.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/control/control_141bc00c0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

__regs_t sub_144cd8400(struct s_1450b3ee0_0 *a1, struct s_144cd8400_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141bc00c0_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_141bc00c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_141bc00c0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}
