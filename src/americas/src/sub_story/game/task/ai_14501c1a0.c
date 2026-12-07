#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c1a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t sub_14501c1a0(struct s_14501c1a0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;

    v1 = a1->f0x80_16;
    if (v1 > a2) {
        v2 = 0;
    } else {
        v3 = a2;
        if (a1->f0x82_16 + (uint32_t)v1 <= v3) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x78_64;
            v2 = *(uint32_u *)(v4 + (uint64_t)(v3 - v1) * 24) == a3;
        }
    }
    return v2;
}
