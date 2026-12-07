#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413c3180.h"
#include "americas/src/sub_story/game/task/ai_141868a60.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

__regs_t sub_1413c3180(uint32_t a1)
{
    uint128_t xmm0;
    struct s_1413c3180_32 *v1;
    uint64_t v2;

    v1 = (struct s_1413c3180_32 *)sub_14531ddb0(a1);
    if (v1 != NULL) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1413c31c0)(v1->f0xb8_64,   &xmm0);
        if ((uint8_t)v2 != 0) {
            return __tailcall(sub_141868c80(v1->f0xb8_64));
        }
        v1 = (struct s_1413c3180_32 *)v2;
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

int32_t sub_1413c31c0(void *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 == NULL) {
        v1 = (uint64_t)a1;
    } else {
        rax = VCALL(a1, 10)(a1);
        v1 = __clobbered_rcx;
    }
    return (v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}
