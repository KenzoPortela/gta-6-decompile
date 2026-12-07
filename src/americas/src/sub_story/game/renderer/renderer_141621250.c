#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141621250.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

__regs_t sub_141621250(struct s_141621250_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a1->f0x12e0_32 != 0) {
        ((void (*)(FD_ANYARGS))sub_140c3c670)((void *)a1 + 4832,   &xmm0,   &rax);
        sub_1451e8820((void *)a1 + 4832);
    }
    if (a1->f0x12d4_32 != 0) {
        sub_1440b7fd0((void *)a1 + 4820);
        return __tailcall(sub_1451e8820((void *)a1 + 4820));
    }
    return __regs(  rax,   xmm0);
}
