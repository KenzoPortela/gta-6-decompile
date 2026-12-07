#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf0e0.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"

void sub_141faf0e0(struct s_141faf0e0_0 *a1, uint64_t a2, void *a3)
{
    if (*(uint8_t *)a3 == 1) {
        sub_141a33f10(0, a2, a1->f0xc_32 != 0);
    }
    if (*(uint8_t *)(a3 + 1) == 1) {
        sub_141a33f10(1, a2, a1->f0x1c_32 != 0);
    }
    if (*(uint8_t *)(a3 + 2) == 1) {
        sub_141a33f10(2, a2, a1->f0x2c_32 != 0);
    }
    if (*(uint8_t *)(a3 + 3) == 1) {
        sub_141a33f10(3, a2, a1->f0x3c_32 != 0);
    }
    if (*(uint8_t *)(a3 + 4) == 1) {
        sub_141a33f10(4, a2, a1->f0x4c_32 != 0);
    }
    if (*(uint8_t *)(a3 + 5) == 1) {
        sub_141a33f10(5, a2, a1->f0x5c_32 != 0);
    }
    if (*(uint8_t *)(a3 + 6) == 1) {
        sub_141a33f10(6, a2, a1->f0x6c_32 != 0);
    }
    if (*(uint8_t *)(a3 + 7) == 1) {
        sub_141a33f10(7, a2, a1->f0x7c_32 != 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a3 + 8) == 1), 0)) {
        sub_141a33f10(8, a2, a1->f0x8c_32 != 0); return;
    }
    return;
}
