#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453222b0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"

void *sub_1453222b0(struct s_1453222b0_0 *a1, void *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x200_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1;
    do {
        if ((a1->f0x6_8 & 3) == 2 && a1->f0x0_16 == a3) {
            return *(ptr_u *)(a2 + ((uint64_t)a1->f0x5_8 << 3));
        }
        a1 = (void *)a1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return NULL;
}
