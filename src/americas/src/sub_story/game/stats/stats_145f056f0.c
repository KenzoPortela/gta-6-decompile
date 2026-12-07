#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145f056f0.h"

uint64_t sub_145f056f0(void *a1, struct s_145f056f0_1 *a2, uint64_t a3)
{
    struct s_145f056f0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
        v1 = NULL;
    } else {
        do {
            if (v1->f0xd0_64 == a3) {
                v2 = (uint64_t)v1;
                goto L_b3;
            }
            v1 = (struct s_145f056f0_32 *)v1->f0xf0_64;
        } while (v1 != NULL);
        v2 = (uint64_t)v1;
        v1 = NULL;
    }
L_b3:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = (uint64_t)a1;
    return v2;
}
