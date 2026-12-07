#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a6d50.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"

int8_t sub_1458a6d50(struct s_1458a6d50_0 *a1)
{
    uint64_t rax;
    int32_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 1;
    }
    v1 = a1->f0x40_32;
    if (v1 - 1 >= 2) {
        v2 = v1 - 3;
        if (v2 >= 2 || a1->f0x70_32 != 1) {
            rax = v2;
            return 1;
        }
    }
    return 0;
}
