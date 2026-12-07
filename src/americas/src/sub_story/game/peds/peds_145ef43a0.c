#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef43a0.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"

void sub_145ef43a0(uint32_t a1, struct s_145ef43a0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 5;
    while (a2->f0x10_32 != a3) {
        if (v1 == 32) {
            return;
        }
        a2 = (void *)a2 + 32;
        v1 = v1 - 32;
    }
    a2->f0x18_8 = 1;
    return;
}
