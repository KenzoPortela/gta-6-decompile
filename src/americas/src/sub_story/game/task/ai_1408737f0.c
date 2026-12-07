#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1408737f0.h"

void sub_1408737f0(struct s_1408737f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 == 4), 0)) {
            ((fn_t)a1->f0x8_64)(a1->f0x18_64, a2, a3); return;
        }
        if (v1 == 6) {
            ((fn_t)a1->f0x8_64)(a2, a3, a2); return;
        }
    } else {
        if (__builtin_expect(!!(v1 == 6), 1)) {
            ((fn_t)a1->f0x8_64)(v2, a2, a3); return;
        }
        if (v1 == 4) {
            ((fn_t)a1->f0x8_64)(v2, a1->f0x18_64, a2, a3); return;
        }
    }
    return;
}
