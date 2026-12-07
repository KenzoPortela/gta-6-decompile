#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194480.h"

__regs_t sub_140194480(void *a1)
{
    uint64_t rax;
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1401944d0)(  &v1);
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 288) & 1) == 0), 0)) {
        if ((*(uint8_t *)(a1 + 1248) & 2) == 0) {
            rax = (uint64_t)g_1499fa9a0;
            v1 = (uint128_t)(uint32_t)-(int32_t)(*(float_u *)(g_1499fa9a0 + ((uint64_t)*(uint8_t *)&g_1499fa9ac << 2)) < as_f32((uint32_t)v1)) & 0x3f800000;
        }
    }
    return __regs(  rax,   v1);
}

void sub_1401944d0(void)
{
    return;
}
