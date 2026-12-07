#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"

uint64_t sub_143c23ee0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 > 11) {
        return   rax;
    }
    v1 = *(uint32_u *)&g_146c24490;
    v2 = (uint64_t)a1 << 2;
    v3 = *(uint32_u *)(g_146536c84 + v2);
    *(uint32_u *)&g_146c24490 = v3;
    if (((uint32_t)2925 >> (a1 & 0x1f)) & 1) {
        *(uint32_u *)&g_146c24490 = v3 | *(uint32_u *)(g_146536cb4 + v2);
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_143c23f30)();
    }
    rax = v1;
    return   rax;
}

void sub_143c23f30(void)
{
    *(uint8_t *)&g_146c24490 = *(uint8_t *)&g_146c24490 | 0x20;
    return;
}
