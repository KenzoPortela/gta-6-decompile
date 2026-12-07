#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526b440.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"

void *sub_14526b440(struct s_14526b440_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14526b440_32 *v2;
    uint64_t v3;

    v1 = a1->f0x50c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1 + 1296;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5);
    do {
        if (v2->f0x0_32 == a2 && v2->f0x20_8 == a3) {
            return (void *)v2;
        }
        v2 = (void *)v2 + 36;
        v3 = v3 - 36;
    } while (v3 != 0);
    return NULL;
}
