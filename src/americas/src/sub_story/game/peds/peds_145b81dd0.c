#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b81dd0.h"

void *sub_145b81dd0(struct s_145b81dd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        a1 = NULL;
        return (void *)a1;
    }
    v1 = (uint64_t)a2 << 5;
    do {
        if ((~a1->f0x10_32 & 0x410) == 0 && a1->f0x12_16 == a3) {
            return (void *)a1;
        }
        a1 = (void *)a1 + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    a1 = NULL;
    return (void *)a1;
}
