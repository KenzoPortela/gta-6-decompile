#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

uint64_t sub_140545f50(struct s_140545f50_0 *a1, struct s_140545f50_1 *a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a2 != NULL) {
        v1 = (rax & 0xffffffffffffff00) | ((a2->f0xd_8 & 0x10) >> 4);
    } else {
        v1 = 0;
    }
    if (a1 != NULL) {
        v1 = (uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | (((a1->f0x3f_8 & 0x10) >> 4) | (uint8_t)v1));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
