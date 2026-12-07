#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"

void *sub_14044fe00(void *a1, void *a2, void *a3)
{
    void *v1;
    struct s_14044fe00_32 *v2;
    uint64_t v3;

    if (a3 != NULL) {
        v1 = a3 + 48;
    } else {
        v1 = a1 + 72;
    }
    v2 = *(ptr_u *)v1;
    while (v2 != NULL) {
        v3 = v2->f0x0_64;
        if ((uint32_t)strcmp(a2, v3 == 0 ? (uint64_t)"Item" : v3) == 0) {
            return (void *)v2;
        }
        v2 = (struct s_14044fe00_32 *)v2->f0x30_64;
    }
    return NULL;
}
