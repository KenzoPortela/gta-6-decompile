#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141159430.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

__regs_t sub_141159430(struct s_1450b3ee0_0 *a1, struct s_141159430_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141159470_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141159470_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, a5, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_141159470(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_141159470(struct s_141159470_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        a2 = 0;
    }
    a1->f0xda4_32 = a2;
    return;
}
