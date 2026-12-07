#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void __chkstk(void)
{
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint64_t v1, v2, v3;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8];

    local_10 = r10;
    local_8 = r11;
    v1 = (uint64_t)shadow_0 < rax ? 0 : (uint64_t)shadow_0 - rax;
    v2 = *(uint64_t __seg_gs *)0x10;
    if (v1 < v2) {
        v3 = (v1 & 0xffffffffffff0000) | ((uint16_t)v1 & 0xf000);
        do {
            v2 = v2 - 4096;
            *(uint8_t *)v2 = 0;
        } while (v3 != v2);
    }
    return;
}
