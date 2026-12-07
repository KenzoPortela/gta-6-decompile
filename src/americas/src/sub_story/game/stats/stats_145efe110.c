#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe110.h"

int8_t sub_145efe110(void *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_145efe110_32 *v2;

    v1 = (a2 + 7) & 0xfffffffffffffff8;
    v2 = a1 + 176;
    do {
        v2 = (struct s_145efe110_32 *)v2->f0x0_64;
        if (v2 == NULL) break;
    } while (v2->f0x18_64 - v2->f0x10_64 < v1);
    return v2 != NULL;
}
