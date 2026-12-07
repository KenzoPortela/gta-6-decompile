#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"

int8_t sub_1418d2cc0(struct s_1418d2cc0_0 *a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(a3 != 0 || a1->f0x1f8_8 == 0), 0)) {
            return a1->f0x8_64 == (uint64_t)a2;
        }
    }
    return 0;
}
