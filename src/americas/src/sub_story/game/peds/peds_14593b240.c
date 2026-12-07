#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b240.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"

void sub_14593b240(uint64_t a1, uint64_t a2, struct class_146188928 *a3)
{
    if (a2 == 0) {
        return;
    }
    if (a1 == 0) {
        ((fn_t)a2)(a3, a2, a3); return;
    }
    ((fn_t)a2)(a1, a3, a3); return;
}
