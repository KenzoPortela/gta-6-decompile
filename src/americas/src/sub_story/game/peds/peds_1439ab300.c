#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1439ab300(uint64_t a1, struct s_1439ab300_1 *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | (a1 < 16)) == 0), 1)) {
        a2->f0x35bd8_32 = 0;
        *(uint64_u *)((void *)a2 + 0x35bb0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)a2 + 0x35bb8) = 0x7f8000007f800000;
        *(uint64_u *)((void *)a2 + 0x35bc0) = 0x7f8000007f800000;
        *(uint64_u *)((void *)a2 + 0x35bc8) = 0x7f8000007f800000;
    }
    return;
}
