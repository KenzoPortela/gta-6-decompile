#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdce60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141b9c450.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

__regs_t sub_143cdce60(struct s_1452da260_0 *a1, uint128_t a2, uint32_t a3)
{
    uint128_t xmm0;
    void *rax;

    if (a1 != NULL) {
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            xmm0 = 0;
        } else {
            rax = (void *)((void * (*)(FD_ANYARGS))sub_1452da260)(a1,   &xmm0);
            if (rax != NULL) {
                return __tailcall(sub_141b9c450(rax + 4256, a2, a3));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
