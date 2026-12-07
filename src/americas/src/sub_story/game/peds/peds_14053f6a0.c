#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"

void *sub_14053f6a0(uint32_t a1, struct s_14053f6a0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        if (a2->f0x10_32 == a3) {
            return (void *)a2->f0x0_64;
        }
        a2 = (void *)a2 + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    return NULL;
}
