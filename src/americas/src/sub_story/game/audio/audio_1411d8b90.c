#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d8b90.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/audio/audio_141613890.h"

uint64_t sub_1411d8b90(struct s_1411d8ba0_0 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1411d8ba0)(a1);
}

__regs_t sub_1411d8ba0(struct s_1411d8ba0_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x1c7_8 == 1) {
        a1->f0x1c7_8 = 0;
    }
    v1 = a1->f0x1c4_8;
    if (v1 != 9) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        BinkPause(a1->f0x50_64, 1,   &xmm0,   &v2);
        if (a1->f0x1d4_8 == 1) {
            v3 = *(uint32_u *)(a1->f0x50_64 + 16);
            return __tailcall(sub_141613890(a1, v3 != -1 ? v3 : 1));
        }
    }
    return __regs(  v2,   xmm0);
}
