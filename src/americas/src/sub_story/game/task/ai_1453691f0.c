#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453691f0.h"

void sub_1453691f0(uint32_t a1, void *a2, struct s_1453691f0_2 *a3)
{
    void *v1;
    uint16_t v2, v3;
    uint8_t v4, v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a2 + ((uint64_t)(a1 - 1) << 4);
        v2 = *(uint16_u *)v1;
        v3 = *(uint16_u *)(v1 + 4);
        v4 = *(uint8_t *)(v1 + 2);
        v5 = *(uint8_t *)(v1 + 3);
        a3->f0x8_64 = *(uint64_u *)(v1 + 8);
    } else {
        a3->f0x8_64 = 0;
        v2 = 0xffff;
        v4 = 0;
        v5 = 0;
        v3 = 0;
    }
    a3->f0x0_16 = v2;
    a3->f0x2_8 = v4;
    a3->f0x3_8 = v5;
    a3->f0x4_16 = v3;
    return;
}
