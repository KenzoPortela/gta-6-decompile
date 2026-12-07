#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347e290.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"

struct s_14347e290_0 *sub_14347e290(struct s_14347e290_0 *a1)
{
    struct s_14347e290_0 *v1;

    v1 = NULL;
    for (;;) {
        v1 = *(ptr_u *)((v1 == NULL ? (uint64_t)a1 : (uint64_t)v1) + 24);
        if (v1 == NULL) break;
        if ((v1->f0xd0_32 & 0x7ff) == 14) {
            return v1;
        }
    }
    return NULL;
}
