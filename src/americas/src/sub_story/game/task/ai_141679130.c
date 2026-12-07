#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141679130.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

__regs_t sub_141679130(struct s_144dc9cb0_0 *a1, struct s_141679130_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141679170_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141679170_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_141679170(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_141679170(struct s_141679170_0 *a1, uint128_t a2)
{
    struct s_141727400_0 *v1;

    a1->f0x6c_32 = a2;
    v1 = (struct s_141727400_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141727400(v1, a2); return;
    }
    return;
}
