#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdce10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

__regs_t sub_143cdce10(struct s_1452da260_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2;

    v1 = a1 == NULL;
    if (((a2 < 1) | v1) == 0) {
        v2 = ((void * (*)(FD_ANYARGS))sub_1452da260)(a1,   &xmm0);
        if (v2 != 0) {
            return __tailcall(sub_1427862c0(v2 + 4256, (float)a2 * 0.01f, a3));
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return __regs(  v2,   xmm0);
}
